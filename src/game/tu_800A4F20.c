#include "types.h"

/* THPRead.c (THP player sample, game variant) */

extern BOOL OSSendMessage(void *queue, u32 msg, s32 flags);
extern BOOL OSReceiveMessage(void *queue, s32 *msg, s32 flags);
extern void OSInitMessageQueue(void *, void *, s32);
extern s32 OSCreateThread(void *, void *(*)(void *), void *, void *, u32, s32, u16);
extern void OSCancelThread(void *thread);
extern s32 OSResumeThread(void *thread);
extern s32 OSSuspendThread(void *);
extern s32 DVDReadPrio(void *, void *, s32, s32, s32);
extern void fn_800A4768(s32);

typedef struct {
    u8 pad0[0x50];
    u32 unk50;
    u8 pad54[0x64 - 0x54];
    s32 unk64;
    u8 pad68[0xA6 - 0x68];
    u8 unkA6;
    u8 padA7;
    s32 unkA8;
    u8 padAC[0xB8 - 0xAC];
    s32 unkB8;
    s32 unkBC;
    u32 unkC0;
} Player_800A4F20;

extern Player_800A4F20 lbl_8028D060;

typedef struct {
    u8 *ptr;
    s32 frameNumber;
} ReadBuf_800A4F20;

typedef struct {
    u8 pad[0x20];
} MsgQ_800A4F20;

static u8 ReadThreadStack[0x1000];
static u8 ReadThread[0x310];
static s32 ReadedBufferMessage2[10];
static s32 ReadedBufferMessage[10];
static s32 FreeReadBufferMessage[10];
static MsgQ_800A4F20 ReadedBufferQueue2;
static MsgQ_800A4F20 ReadedBufferQueue;
static MsgQ_800A4F20 FreeReadBufferQueue;
static s32 ReadThreadCreated;

/* unreferenced, stripped at link: sets the pooled .bss first-use order */
void fn_800A4F20_bss(void) {
    ReadThreadStack[0] = 0;
    ReadThread[0] = 0;
    ReadedBufferMessage2[0] = 0;
    ReadedBufferMessage[0] = 0;
    FreeReadBufferMessage[0] = 0;
    ReadedBufferQueue2.pad[0] = 0;
    ReadedBufferQueue.pad[0] = 0;
    FreeReadBufferQueue.pad[0] = 0;
}

void fn_800A4F20(s32 arg0) {
    OSSendMessage(&ReadedBufferQueue2, arg0, 1);
}

s32 fn_800A4F50(void) {
    s32 sp8;

    OSReceiveMessage(&ReadedBufferQueue2, &sp8, 1);
    return sp8;
}

void fn_800A4F84(s32 arg0) {
    OSSendMessage(&FreeReadBufferQueue, arg0, 1);
}

s32 fn_800A4FB4(void) {
    s32 sp8;

    OSReceiveMessage(&ReadedBufferQueue, &sp8, 1);
    return sp8;
}

static inline void *PopFree_800A4F20(void) {
    void *msg;

    OSReceiveMessage(&FreeReadBufferQueue, (s32 *)&msg, 1);
    return msg;
}

void *fn_800A4FE8(void *arg) {
    ReadBuf_800A4F20 *buf;
    s32 offset = lbl_8028D060.unkB8;
    s32 size = lbl_8028D060.unkBC;
    s32 frame = 0;
    s32 res;
    s32 remaining;

    while (1) {
        buf = PopFree_800A4F20();
        res = DVDReadPrio(&lbl_8028D060, buf->ptr, size, offset, 2);
        if (res != size) {
            if (res == -1) {
                lbl_8028D060.unkA8 = -1;
            }
            if (frame == 0) {
                fn_800A4768(0);
            }
            OSSuspendThread(ReadThread);
        }
        buf->frameNumber = frame;
        OSSendMessage(&ReadedBufferQueue, (u32)buf, 1);
        offset += size;
        size = *(s32 *)buf->ptr;
        remaining = (frame + lbl_8028D060.unkC0) % lbl_8028D060.unk50;
        if (remaining == lbl_8028D060.unk50 - 1) {
            if (lbl_8028D060.unkA6 & 1) {
                offset = lbl_8028D060.unk64;
            } else {
                OSSuspendThread(ReadThread);
            }
        }
        frame++;
    }
}

void fn_800A50F0(void) {
    if (ReadThreadCreated != 0) {
        OSCancelThread(ReadThread);
        ReadThreadCreated = 0;
    }
}

void fn_800A512C(void) {
    if (ReadThreadCreated != 0) {
        OSResumeThread(ReadThread);
    }
}

s32 fn_800A5160(s32 prio) {
    if (OSCreateThread(ReadThread, fn_800A4FE8, NULL, ReadThreadStack + sizeof(ReadThreadStack), sizeof(ReadThreadStack), prio, 1) == 0) {
        return 0;
    }
    OSInitMessageQueue(&FreeReadBufferQueue, FreeReadBufferMessage, 10);
    OSInitMessageQueue(&ReadedBufferQueue, ReadedBufferMessage, 10);
    OSInitMessageQueue(&ReadedBufferQueue2, ReadedBufferMessage2, 10);
    ReadThreadCreated = 1;
    return 1;
}
