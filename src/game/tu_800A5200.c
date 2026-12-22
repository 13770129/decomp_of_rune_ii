#include "types.h"

/* THPVideoDecode.c (THP player sample, game variant) */

extern BOOL OSSendMessage(void *queue, u32 msg, s32 flags);
extern BOOL OSReceiveMessage(void *queue, s32 *msg, s32 flags);
extern void OSInitMessageQueue(void *, void *, s32);
extern s32 OSCreateThread(void *, void *(*)(void *), void *, void *, u32, s32, u16);
extern void OSCancelThread(void *thread);
extern s32 OSResumeThread(void *thread);
extern s32 OSSuspendThread(void *);
extern s32 OSDisableInterrupts(void);
extern s32 OSRestoreInterrupts(s32);
extern s32 THPVideoDecode(void *, void *, void *, void *, void *);
extern void fn_800A4768(s32);
extern void *fn_800A4F50(void);
extern void fn_800A4F84(void *);
extern void *fn_800A4FB4(void);

typedef struct {
    u8 pad0[0x50];
    u32 unk50;
    u8 pad54[0x6C - 0x54];
    u32 unk6C;
    u8 unk70[0x9C - 0x70];
    void *unk9C;
    u8 padA0[0xA6 - 0xA0];
    u8 unkA6;
    u8 unkA7;
    u8 padA8[0xAC - 0xA8];
    s32 unkAC;
    u8 padB0[0xB4 - 0xB0];
    u8 *unkB4;
    s32 unkB8;
    s32 unkBC;
    u32 unkC0;
    u8 padC4[0xD8 - 0xC4];
    s32 unkD8;
} Player_800A5200;

extern Player_800A5200 lbl_8028D060;

typedef struct {
    u8 *ptr;
    s32 frameNumber;
} ReadBuf_800A5200;

typedef struct {
    void *y;
    void *u;
    void *v;
    s32 frameNumber;
} TexSet_800A5200;

typedef struct {
    u8 pad[0x20];
} MsgQ_800A5200;

static s32 DecodedTextureSetMessage[3];
static s32 FreeTextureSetMessage[3];
static MsgQ_800A5200 DecodedTextureSetQueue;
static MsgQ_800A5200 FreeTextureSetQueue;
static u8 VideoDecodeThreadStack[0x1000];
static u8 VideoDecodeThread[0x310];

/* .sbss is laid out in reverse definition order */
static s32 First;
static s32 VideoDecodeThreadCreated;

/* unreferenced, stripped at link: sets the pooled .bss first-use order */
void fn_800A5200_bss(void) {
    DecodedTextureSetMessage[0] = 0;
    FreeTextureSetMessage[0] = 0;
    DecodedTextureSetQueue.pad[0] = 0;
    FreeTextureSetQueue.pad[0] = 0;
    VideoDecodeThreadStack[0] = 0;
    VideoDecodeThread[0] = 0;
}

void *fn_800A5200(s32 flags) {
    void *msg;

    if (OSReceiveMessage(&DecodedTextureSetQueue, (s32 *)&msg, flags) == 1) {
        return msg;
    }
    return NULL;
}

void fn_800A5244(void *set) {
    OSSendMessage(&FreeTextureSetQueue, (u32)set, 0);
}

static inline void *PopFree_800A5200(void) {
    void *msg;

    OSReceiveMessage(&FreeTextureSetQueue, (s32 *)&msg, 1);
    return msg;
}

static inline void VideoDecode_800A5200(ReadBuf_800A5200 *rb) {
    TexSet_800A5200 *set;
    u32 i;
    u32 *tileOffsets = (u32 *)(rb->ptr + 8);
    u8 *tile = rb->ptr + lbl_8028D060.unk6C * 4 + 8;
    s32 old;

    set = PopFree_800A5200();
    for (i = 0; i < lbl_8028D060.unk6C; i++) {
        switch (lbl_8028D060.unk70[i]) {
        case 0:
            lbl_8028D060.unkAC = THPVideoDecode(tile, set->y, set->u, set->v, lbl_8028D060.unk9C);
            if (lbl_8028D060.unkAC != 0) {
                if (First != 0) {
                    fn_800A4768(0);
                    First = 0;
                }
                OSSuspendThread(VideoDecodeThread);
            }
            set->frameNumber = rb->frameNumber;
            OSSendMessage(&DecodedTextureSetQueue, (u32)set, 1);
            old = OSDisableInterrupts();
            lbl_8028D060.unkD8++;
            OSRestoreInterrupts(old);
        }
        tile += *tileOffsets;
        tileOffsets++;
    }
    if (First != 0) {
        fn_800A4768(1);
        First = 0;
    }
}

void *fn_800A5274(void *ptr) {
    ReadBuf_800A5200 rb;
    s32 readSize = lbl_8028D060.unkBC;
    s32 frame = 0;
    s32 old;
    s32 remaining;

    rb.ptr = ptr;
    while (1) {
        if (lbl_8028D060.unkA7 != 0) {
            while (lbl_8028D060.unkD8 < 0) {
                old = OSDisableInterrupts();
                lbl_8028D060.unkD8++;
                OSRestoreInterrupts(old);
                remaining = (frame + lbl_8028D060.unkC0) % lbl_8028D060.unk50;
                if (remaining == lbl_8028D060.unk50 - 1) {
                    if (lbl_8028D060.unkA6 & 1) {
                        readSize = *(s32 *)rb.ptr;
                        rb.ptr = lbl_8028D060.unkB4;
                    } else {
                        break;
                    }
                } else {
                    s32 size = *(s32 *)rb.ptr;
                    rb.ptr += readSize;
                    readSize = size;
                }
                frame++;
            }
        }
        rb.frameNumber = frame;
        VideoDecode_800A5200(&rb);
        remaining = (frame + lbl_8028D060.unkC0) % lbl_8028D060.unk50;
        if (remaining == lbl_8028D060.unk50 - 1) {
            if (lbl_8028D060.unkA6 & 1) {
                readSize = *(s32 *)rb.ptr;
                rb.ptr = lbl_8028D060.unkB4;
            } else {
                OSSuspendThread(VideoDecodeThread);
            }
        } else {
            s32 size = *(s32 *)rb.ptr;
            rb.ptr += readSize;
            readSize = size;
        }
        frame++;
    }
}

void *fn_800A54A4(void *arg) {
    ReadBuf_800A5200 *rb;
    s32 old;
    s32 remaining;

    while (1) {
        if (lbl_8028D060.unkA7 != 0) {
            while (lbl_8028D060.unkD8 < 0) {
                rb = fn_800A4F50();
                remaining = (rb->frameNumber + lbl_8028D060.unkC0) % lbl_8028D060.unk50;
                if (remaining == lbl_8028D060.unk50 - 1 && !(lbl_8028D060.unkA6 & 1)) {
                    VideoDecode_800A5200(rb);
                }
                fn_800A4F84(rb);
                old = OSDisableInterrupts();
                lbl_8028D060.unkD8++;
                OSRestoreInterrupts(old);
            }
        }
        if (lbl_8028D060.unkA7 != 0) {
            rb = fn_800A4F50();
        } else {
            rb = fn_800A4FB4();
        }
        VideoDecode_800A5200(rb);
        fn_800A4F84(rb);
    }
}

void fn_800A5788(void) {
    if (VideoDecodeThreadCreated != 0) {
        OSCancelThread(VideoDecodeThread);
        VideoDecodeThreadCreated = 0;
    }
}

void fn_800A57C4(void) {
    if (VideoDecodeThreadCreated != 0) {
        OSResumeThread(VideoDecodeThread);
    }
}

s32 fn_800A57F8(s32 prio, void *ptr) {
    if (ptr != NULL) {
        if (OSCreateThread(VideoDecodeThread, fn_800A5274, ptr, VideoDecodeThreadStack + sizeof(VideoDecodeThreadStack), sizeof(VideoDecodeThreadStack), prio, 1) == 0) {
            return 0;
        }
    } else {
        if (OSCreateThread(VideoDecodeThread, fn_800A54A4, NULL, VideoDecodeThreadStack + sizeof(VideoDecodeThreadStack), sizeof(VideoDecodeThreadStack), prio, 1) == 0) {
            return 0;
        }
    }
    OSInitMessageQueue(&FreeTextureSetQueue, FreeTextureSetMessage, 3);
    OSInitMessageQueue(&DecodedTextureSetQueue, DecodedTextureSetMessage, 3);
    VideoDecodeThreadCreated = 1;
    First = 1;
    return 1;
}
