#include "TRK_MINNOW_DOLPHIN/MetroTRK/Portable/serpoll.h"
#include "TRK_MINNOW_DOLPHIN/MetroTRK/Portable/nubevent.h"
#include "trk.h"

static struct {
    MessageBufferID msgBufID;
    TRKBuffer* buffer;
    u8 receiveState;
    BOOL isEscape;
    u8 fcsType;
} gTRKFramingState;

void* gTRKInputPendingPtr;

extern s32 TRKReadUARTPoll(u8* bytes);

static inline DSError serpoll_append(TRKBuffer* buffer, const u8 data) {
    if (buffer->position >= 0x880) {
        return DS_MessageBufferOverflow;
    }
    buffer->data[buffer->position++] = data;
    buffer->length++;
    return DS_NoError;
}

static inline BOOL serpoll_finish(TRKBuffer* b) {
    if (b->length < 2) {
        TRKStandardACK(b, 0xFF, 2);
        if (gTRKFramingState.msgBufID != -1) {
            TRKReleaseBuffer(gTRKFramingState.msgBufID);
            gTRKFramingState.msgBufID = -1;
        }
        gTRKFramingState.buffer = NULL;
        gTRKFramingState.receiveState = DSRECV_Wait;
        return FALSE;
    }
    b->position = 0;
    b->length--;
    return TRUE;
}

static inline BOOL serpoll_isflag(int c) {
    return c == 0x7E;
}

MessageBufferID TRKTestForPacket(void) {
    u8 c;
    int err;
    int ch;
    int r;
    MessageBufferID id;

    err = 0;
    r = TRKReadUARTPoll(&c);
    while (r == 0 && err == 0) {
        if (gTRKFramingState.receiveState != DSRECV_InFrame) {
            gTRKFramingState.isEscape = FALSE;
        }
        switch (gTRKFramingState.receiveState) {
        case DSRECV_Wait:
            if (serpoll_isflag(c)) {
                err = TRKGetFreeBuffer(&gTRKFramingState.msgBufID, &gTRKFramingState.buffer);
                gTRKFramingState.fcsType = 0;
                gTRKFramingState.receiveState = DSRECV_Found;
            }
            break;
        case DSRECV_Found:
            if (serpoll_isflag(c)) {
                break;
            }
            gTRKFramingState.receiveState = DSRECV_InFrame;
        case DSRECV_InFrame:
            ch = (s8)c;
            if (ch == 0x7E) {
                if (gTRKFramingState.isEscape) {
                    TRKStandardACK(gTRKFramingState.buffer, 0xFF, 4);
                    if (gTRKFramingState.msgBufID != -1) {
                        TRKReleaseBuffer(gTRKFramingState.msgBufID);
                        gTRKFramingState.msgBufID = -1;
                    }
                    gTRKFramingState.buffer = NULL;
                    gTRKFramingState.receiveState = DSRECV_Wait;
                    break;
                }
                if (serpoll_finish(gTRKFramingState.buffer)) {
                    id = gTRKFramingState.msgBufID;
                    gTRKFramingState.msgBufID = -1;
                    gTRKFramingState.buffer = NULL;
                    gTRKFramingState.receiveState = DSRECV_Wait;
                    return id;
                }
                gTRKFramingState.receiveState = DSRECV_Wait;
                break;
            }
            if (gTRKFramingState.isEscape) {
                c ^= 0x20;
                gTRKFramingState.isEscape = FALSE;
            } else if (ch == 0x7D) {
                gTRKFramingState.isEscape = TRUE;
                break;
            }
            err = serpoll_append(gTRKFramingState.buffer, c);
            gTRKFramingState.fcsType += c;
            break;
        case DSRECV_FrameOverflow:
            if (serpoll_isflag(c)) {
                if (gTRKFramingState.msgBufID != -1) {
                    TRKReleaseBuffer(gTRKFramingState.msgBufID);
                    gTRKFramingState.msgBufID = -1;
                }
                gTRKFramingState.buffer = NULL;
                gTRKFramingState.receiveState = DSRECV_Wait;
            }
            break;
        }
        r = TRKReadUARTPoll(&c);
    }
    return -1;
}

void TRKGetInput(void) {
    TRKBuffer* buffer;
    MessageBufferID bufferID;
    TRKEvent event;
    u8 command;

    bufferID = TRKTestForPacket();
    if (bufferID != -1) {
        buffer = TRKGetBuffer(bufferID);
        TRKSetBufferPosition(buffer, 0);
        TRKReadBuffer1_ui8(buffer, &command);
        if (command < 0x80U) {
            TRKConstructEvent(&event, 2);
            *(MessageBufferID*)((u8*)&event + 8) = bufferID;
            gTRKFramingState.msgBufID = -1;
            TRKPostEvent(&event);
        } else {
            TRKReleaseBuffer(bufferID);
        }
    }
}

void TRKProcessInput(int bufferIdx) {
    TRKEvent event;

    TRKConstructEvent(&event, NUBEVENT_Request);
    event.msgBufID = bufferIdx;
    gTRKFramingState.msgBufID = -1;
    TRKPostEvent(&event);
}

DSError TRKInitializeSerialHandler() {
    gTRKFramingState.msgBufID = -1;
    ((u8 *)&gTRKFramingState)[8] = 0;
    gTRKFramingState.isEscape = FALSE;


    return DS_NoError;
}

DSError TRKTerminateSerialHandler(void) {
    return DS_NoError;
}
