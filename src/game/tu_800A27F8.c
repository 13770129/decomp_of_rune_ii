#include "types.h"

/* THPPlayer.c (THP player sample, game variant) */

typedef struct {
    s16 *buffer;
    s16 *curPtr;
    u32 validSample;
} AudioBuf_800A27F8;

typedef struct {
    u8 *ptr;
    s32 frameNumber;
    s32 isValid;
} ReadBuf_800A27F8;

typedef struct {
    u8 *y;
    u8 *u;
    u8 *v;
    s32 frameNumber;
} TexSet_800A27F8;

typedef struct {
    u8 fileInfo[0x3C];
    char magic[4];
    u32 version;
    u32 unk44;
    u32 unk48;
    f32 unk4C;
    u32 unk50;
    u32 unk54;
    u32 unk58;
    u32 unk5C;
    u32 unk60;
    s32 unk64;
    u32 unk68;
    u32 unk6C;
    u8 unk70[0x10];
    u32 unk80;
    u32 unk84;
    u32 unk88;
    u32 unk8C;
    u32 unk90;
    u32 unk94;
    u32 unk98;
    void *unk9C;
    s32 unkA0;
    u8 unkA4;
    u8 unkA5;
    u8 unkA6;
    u8 unkA7;
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
    u8 *unkB4;
    s32 unkB8;
    s32 unkBC;
    u32 unkC0;
    u8 padC4[0xC8 - 0xC4];
    s64 unkC8;
    s32 unkD0;
    s32 unkD4;
    s32 unkD8;
    s32 unkDC;
    s32 unkE0;
    s32 unkE4;
    u32 *unkE8;
    AudioBuf_800A27F8 *unkEC;
    ReadBuf_800A27F8 readBuffer[10];
    TexSet_800A27F8 textureSet[3];
    AudioBuf_800A27F8 audioBuffer[3];
    u8 pad1BC[0x1C0 - 0x1BC];
} Player_800A27F8;

typedef struct {
    u8 pad[0x20];
} MsgQ_800A27F8;

extern void *memcpy(void *, const void *, u32);
extern void *memset(void *, s32, u32);
extern BOOL OSSendMessage(void *queue, u32 msg, s32 flags);
extern BOOL OSReceiveMessage(void *queue, s32 *msg, s32 flags);
extern void OSInitMessageQueue(void *, void *, s32);
extern BOOL DVDClose(void *);
extern s32 DVDCancel(void *);
extern void LCEnable(void);
extern void LCDisable(void);
extern s32 THPInit(void);
extern void GXDrawDone(void);
extern void *VISetPostRetraceCallback(void *);
extern void sndStreamFree(s32);
extern AudioBuf_800A27F8 *fn_800A1860(s32);
extern void fn_800A18A4(AudioBuf_800A27F8 *);
extern void fn_800A1E88(void *);
extern void fn_800A1CA8(u32, u32, u32, s16, s16, s16, s16, s16, s16);
extern void fn_800A235C(void);
extern void fn_800A1B64(void);
extern void fn_800A50F0(void);
extern void fn_800A5244(s32);
extern void fn_800A5788(void);
extern s32 sndStreamAllocEx(s32, void *, u32, u32, s32, s32, s32, s32, s32, s32, u32, u32 (*)(void *, u32, void *, u32, u32), u32, void *);
extern void sndStreamARAMUpdate(s32, u32, u32, u32, u32);
extern void DCFlushRange(void *, u32);
u32 fn_800A27F8(void *buf1, u32 len1, void *buf2, u32 len2, u32 user);
u32 fn_800A2DA0(s16 *left, s16 *right, u32 sample, s32 *reason);
extern BOOL DVDOpen(char *, void *);
extern s32 strcmp(const char *, const char *);
extern s32 DVDReadAsyncPrio(void *, void *, s32, s32, void (*)(s32), s32);
extern void UpdateWhileLoading(void);
extern void fn_800A4E74(s32);
extern s32 fn_800A57F8(s32, void *);
extern s32 fn_800A1BD4(s32, void *);
extern s32 fn_800A5160(s32);
extern void fn_800A4F84(void *);
extern void fn_800A57C4(void);
extern void fn_800A1BA0(void);
extern void fn_800A512C(void);
extern BOOL fn_800A3750(void);
void fn_800A3CC4(u32);
extern void *fn_800A5200(s32);
extern u32 VIGetNextField(void);
extern u32 VIGetTvFormat(void);
extern u32 sndStreamActivate(s32);
extern void sndStreamDeactivate(s32);
extern void DCInvalidateRange(void *, u32);
void fn_800A2EDC(void);

extern s32 lbl_802F2560;
extern s32 lbl_802F2564;

typedef struct {
    u64 times[5];
    s32 unk28;
    s32 idx;
    u64 unk30;
    u64 unk38;
    u64 total;
} Pool_800A27F8;
static Pool_800A27F8 lbl_8028C840;
static s32 UsedTextureSetMessage[3];
static MsgQ_800A27F8 UsedTextureSetQueue;
static MsgQ_800A27F8 PrepareReadyQueue;
static u8 lbl_8028C8D4[0xC];
static s16 WorkBuffer[0x3C0];
Player_800A27F8 lbl_8028D060;

/* .sbss is laid out in reverse definition order */
s32 lbl_802F2984;
s32 PrepareReadyMessage[2];
u8 lbl_802F2978;
u8 *lbl_802F2974;
u8 *lbl_802F2970;
void (*lbl_802F296C)(u32);
s32 lbl_802F2968;

/* unreferenced, stripped at link: sets the pooled .bss first-use order */
void fn_800A27F8_bss(void) {
    lbl_8028C840.unk28 = 0;
    UsedTextureSetMessage[0] = 0;
    UsedTextureSetQueue.pad[0] = 0;
    PrepareReadyQueue.pad[0] = 0;
    lbl_8028C8D4[0] = 0;
    WorkBuffer[0] = 0;
}

static inline void FillAudio_800A27F8(s16 *left, s16 *right, u32 samples) {
    u64 total;
    u32 remain;
    s16 *l;
    s16 *r;
    s32 reason;
    u32 n;

    remain = samples;
    l = left;
    r = right;
    total = lbl_8028C840.total;
    while (1) {
        n = fn_800A2DA0(l, r, remain, &reason);
        total += n;
        if (reason == 0) {
            break;
        }
        if (reason == 1) {
            remain -= n;
            l += n;
            if (r != NULL) {
                r += n;
            }
            lbl_8028C840.times[lbl_8028C840.idx] = total;
            if (++lbl_8028C840.idx >= 5) {
                lbl_8028C840.idx = 0;
            }
            continue;
        }
        memset(l, 0, remain * 2);
        if (r != NULL) {
            memset(r, 0, remain * 2);
        }
        break;
    }
    lbl_8028C840.total += samples;
}
u32 fn_800A27F8(void *buf1, u32 len1, void *buf2, u32 len2, u32 user) {
    u32 samples = lbl_8028D060.unk90 * 40 / 1000;
    u32 half;
    u64 cur;

    if (user != 0) {
    lbl_8028C840.unk38 = cur = lbl_8028C840.unk30 + len1 + len2;
    while (lbl_8028C840.unk28 != lbl_8028C840.idx) {
        if (cur < lbl_8028C840.times[lbl_8028C840.unk28]) {
            break;
        }
        if (++lbl_8028C840.unk28 >= 5) {
            lbl_8028C840.unk28 = 0;
        }
        lbl_8028D060.unkE4++;
    }
    if (len1 + len2 >= (half = samples / 2)) {
    if (buf1 == lbl_802F2970) {
        if (lbl_8028D060.unk8C == 2) {
            FillAudio_800A27F8((s16 *)lbl_802F2970, (s16 *)lbl_802F2974, half);
        } else {
            FillAudio_800A27F8((s16 *)lbl_802F2970, NULL, half);
        }
        DCFlushRange(lbl_802F2970, samples);
        sndStreamARAMUpdate(lbl_802F2560, 0, half, 0, 0);
        if (lbl_8028D060.unk8C == 2) {
            DCFlushRange(lbl_802F2974, samples);
            sndStreamARAMUpdate(lbl_802F2564, 0, half, 0, 0);
        }
    } else {
        if (lbl_8028D060.unk8C == 2) {
            FillAudio_800A27F8((s16 *)lbl_802F2970 + half, (s16 *)lbl_802F2974 + half, half);
        } else {
            FillAudio_800A27F8((s16 *)lbl_802F2970 + half, NULL, half);
        }
        DCFlushRange((s16 *)lbl_802F2970 + half, samples);
        sndStreamARAMUpdate(lbl_802F2560, half, half, 0, 0);
        if (lbl_8028D060.unk8C == 2) {
            DCFlushRange((s16 *)lbl_802F2974 + half, half);
            sndStreamARAMUpdate(lbl_802F2564, half, half, 0, 0);
        }
    }
    lbl_8028C840.unk30 += half;
    return half;
    }
    }
    return 0;
}

u32 fn_800A2DA0(s16 *left, s16 *right, u32 sample, s32 *reason) {
    Player_800A27F8 *p = &lbl_8028D060;
    u32 n;
    u32 i;
    s16 *src;

    if (p->unkEC == NULL) {
        if ((p->unkEC = fn_800A1860(0)) == NULL) {
            *reason = 2;
            return 0;
        }
    }
    if (p->unkEC->validSample != 0) {
        if (p->unkEC->validSample >= sample) {
            n = sample;
        } else {
            n = p->unkEC->validSample;
        }
        src = p->unkEC->curPtr;
        if (right == NULL) {
            for (i = 0; i < n; i++) {
                *left++ = src[1];
                src += 2;
            }
        } else {
            for (i = 0; i < n; i++) {
                *right++ = src[0];
                *left++ = src[1];
                src += 2;
            }
        }
        p->unkEC->validSample -= n;
        p->unkEC->curPtr = src;
        if (p->unkEC->validSample == 0) {
            fn_800A18A4(p->unkEC);
            p->unkEC = NULL;
            *reason = 1;
        } else {
            *reason = 0;
        }
    }
    return n;
}

void fn_800A2EDC(void) {
    u32 samples = (lbl_8028D060.unk90 * 40) / 1000;
    u64 cur = lbl_8028C840.unk38;
    u64 total = lbl_8028C840.total;
    u32 a;
    u32 workSize;
    u32 b;
    u32 size;
    u32 rest;
    s32 i;
    u64 t;
    s16 *srcL;
    s16 *dstL;
    s16 *dstR;
    s16 *srcR;

    if (cur == total) {
        lbl_8028C840.total = 0;
        if (lbl_8028D060.unk8C == 2) {
            FillAudio_800A27F8((s16 *)lbl_802F2970, (s16 *)lbl_802F2974, samples);
        } else {
            FillAudio_800A27F8((s16 *)lbl_802F2970, NULL, samples);
        }
    } else {
        a = (u32)(cur % samples);
        b = (u32)(total % samples);
        if (b == 0) {
            b = samples;
        }
        if (a < b) {
            size = (b - a) * 2;
            srcL = (s16 *)lbl_802F2970 + a;
            memcpy(lbl_802F2970, srcL, size);
            if (lbl_8028D060.unk8C == 2) {
                srcR = (s16 *)lbl_802F2974 + a;
                memcpy(lbl_802F2974, srcR, size);
            }
            for (i = lbl_8028C840.unk28; i != lbl_8028C840.idx;) {
                t = lbl_8028C840.times[i] % samples;
                lbl_8028C840.times[i] = t - a;
                if (++i >= 5) {
                    i = 0;
                }
            }
            rest = samples - (size / 2);
            lbl_8028C840.total = samples - rest;
            dstL = (s16 *)lbl_802F2970 + (size / 2);
            if (lbl_8028D060.unk8C == 2) {
                dstR = (s16 *)lbl_802F2974 + (size / 2);
                FillAudio_800A27F8(dstL, dstR, rest);
            } else {
                FillAudio_800A27F8(dstL, NULL, rest);
            }
        } else {
            workSize = samples / 4;
            memcpy(WorkBuffer, lbl_802F2970, workSize);
            size = (samples - a) * 2;
            srcL = (s16 *)lbl_802F2970 + a;
            memcpy(lbl_802F2970, srcL, size);
            dstL = (s16 *)lbl_802F2970 + (size / 2);
            memcpy(dstL, WorkBuffer, workSize);
            if (lbl_8028D060.unk8C == 2) {
                memcpy(WorkBuffer, lbl_802F2974, workSize);
                srcR = (s16 *)lbl_802F2974 + a;
                memcpy(lbl_802F2974, srcR, size);
                dstR = (s16 *)lbl_802F2974 + (size / 2);
                memcpy(dstR, WorkBuffer, workSize);
            }
            for (i = lbl_8028C840.unk28; i != lbl_8028C840.idx;) {
                t = lbl_8028C840.times[i] % samples;
                if (t > samples / 2) {
                    lbl_8028C840.times[i] = t - a;
                } else {
                    lbl_8028C840.times[i] = t + (samples - a);
                }
                if (++i >= 5) {
                    i = 0;
                }
            }
            rest = a - b;
            lbl_8028C840.total = samples - rest;
            dstL = ((s16 *)lbl_802F2970 + samples) - a + b;
            if (lbl_8028D060.unk8C == 2) {
                dstR = ((s16 *)lbl_802F2974 + samples) - a + b;
                FillAudio_800A27F8(dstL, dstR, rest);
            } else {
                FillAudio_800A27F8(dstL, NULL, rest);
            }
        }
    }
    lbl_8028C840.unk30 = 0;
    lbl_8028C840.unk38 = 0;
    DCFlushRange(lbl_802F2970, samples * 2);
    sndStreamARAMUpdate(lbl_802F2560, 0, samples, 0, 0);
    if (lbl_8028D060.unk8C == 2) {
        DCFlushRange(lbl_802F2974, samples * 2);
        sndStreamARAMUpdate(lbl_802F2564, 0, samples, 0, 0);
    }
}

static inline BOOL Prep_800A3750(u32 samples) {
    lbl_802F2560 = sndStreamAllocEx(0xFF, lbl_802F2970, samples, lbl_8028D060.unk90, 0x7F, lbl_8028D060.unk8C == 2 ? 0 : 0x40, 0, 0, 0, 0, 0x30000, fn_800A27F8, 1, NULL);
    if ((u32)lbl_802F2560 == 0xFFFFFFFF) {
        return 0;
    }
    if (lbl_8028D060.unk8C == 2) {
        lbl_802F2564 = sndStreamAllocEx(0xFF, lbl_802F2974, samples, lbl_8028D060.unk90, 0x7F, 0x7F, 0, 0, 0, 0, 0x30000, fn_800A27F8, 0, NULL);
        if ((u32)lbl_802F2564 == 0xFFFFFFFF) {
            sndStreamFree(lbl_802F2560);
            return 0;
        }
    }
    lbl_8028C840.unk28 = 0;
    lbl_8028C840.idx = 0;
    lbl_8028C840.unk30 = 0;
    lbl_8028C840.unk38 = 0;
    lbl_8028C840.total = 0;
    if (lbl_8028D060.unk8C == 2) {
        FillAudio_800A27F8((s16 *)lbl_802F2970, (s16 *)lbl_802F2974, samples);
    } else {
        FillAudio_800A27F8((s16 *)lbl_802F2970, NULL, samples);
    }
    DCFlushRange(lbl_802F2970, samples * 2);
    sndStreamARAMUpdate(lbl_802F2560, 0, samples, 0, 0);
    if (lbl_8028D060.unk8C == 2) {
        DCFlushRange(lbl_802F2974, samples * 2);
        sndStreamARAMUpdate(lbl_802F2564, 0, samples, 0, 0);
    }
    return 1;
}

BOOL fn_800A3750(void) {
    return Prep_800A3750(lbl_8028D060.unk90 * 40 / 1000);
}

void fn_800A3AD4(s32 *arg0, s32 *arg1)
{
    *arg0 = lbl_802F2560;
    *arg1 = lbl_802F2564;
}

static inline void *PopUsed_800A27F8(void) {
    void *msg;

    if (OSReceiveMessage(&UsedTextureSetQueue, (s32 *)&msg, 0) == 1) {
        return msg;
    }
    return NULL;
}

void fn_800A3AE8(void) {
    void *set;

    GXDrawDone();
    if (lbl_802F2968 != 0) {
        while (1) {
            set = PopUsed_800A27F8();
            if (set == NULL) {
                break;
            }
            fn_800A5244((s32)set);
        }
    }
}

u8 fn_800A3B4C(void)
{
    return lbl_8028D060.unkA4;
}

s32 fn_800A3B5C(void *arg0) {
    if (lbl_8028D060.unkA0 != 0) {
        memcpy(arg0, &lbl_8028D060.unk8C, 0x10);
        return 1;
    }
    return 0;
}

s32 fn_800A3BA4(void *arg0) {
    if (lbl_8028D060.unkA0 != 0) {
        memcpy(arg0, &lbl_8028D060.unk80, 0xC);
        return 1;
    }
    return 0;
}

s32 fn_800A3BEC(void *rmode, u32 x, u32 y, u32 w, u32 h) {
    Player_800A27F8 *p = &lbl_8028D060;

    if (p->unkA0 != 0 && p->unkA4 != 0 && p->unkE8 != NULL) {
        fn_800A1E88(rmode);
        fn_800A1CA8(p->unkE8[0], p->unkE8[1], p->unkE8[2], x, y, lbl_8028D060.unk80, lbl_8028D060.unk84, w, h);
        fn_800A235C();
        {
            s32 n = (p->unkE8[3] + lbl_8028D060.unkC0) % lbl_8028D060.unk50;
            return n;
        }
    }
    return -1;
}

static inline BOOL ProperTimingForStart_800A27F8(void) {
    if (lbl_8028D060.unk88 & 1) {
        if (VIGetNextField() == 0) {
            return 1;
        }
    } else if (lbl_8028D060.unk88 & 2) {
        if (VIGetNextField() == 1) {
            return 1;
        }
    } else {
        return 1;
    }
    return 0;
}

static inline BOOL ProperTimingForGettingNextFrame_800A27F8(void) {
    s32 frameRate;

    if (lbl_8028D060.unk88 & 1) {
        if (VIGetNextField() == 0) {
            return 1;
        }
    } else if (lbl_8028D060.unk88 & 2) {
        if (VIGetNextField() == 1) {
            return 1;
        }
    } else {
        frameRate = lbl_8028D060.unk4C * 100.0f;
        if (VIGetTvFormat() == 1) {
            lbl_8028D060.unkD4 = (lbl_8028D060.unkC8 * frameRate) / 5000;
        } else {
            lbl_8028D060.unkD4 = (lbl_8028D060.unkC8 * frameRate) / 5994;
        }
        if (lbl_8028D060.unkD0 != lbl_8028D060.unkD4) {
            lbl_8028D060.unkD0 = lbl_8028D060.unkD4;
            return 1;
        }
    }
    return 0;
}

static inline BOOL StartAudio_800A27F8(void) {
    if ((u32)lbl_802F2560 != 0xFFFFFFFF && sndStreamActivate(lbl_802F2560) != 0) {
        if ((u32)lbl_802F2564 != 0xFFFFFFFF) {
            if (sndStreamActivate(lbl_802F2564) != 0) {
                return 1;
            }
            sndStreamDeactivate(lbl_802F2560);
        } else {
            return 1;
        }
    }
    return 0;
}

void fn_800A3CC4(u32 retraceCount) {
    s32 diff;
    s32 frameNumber;
    TexSet_800A27F8 *textureSet;

    if (lbl_802F296C != NULL) {
        lbl_802F296C(retraceCount);
    }
    textureSet = (TexSet_800A27F8 *)0xFFFFFFFF;
    if (lbl_8028D060.unkA0 != 0 && lbl_8028D060.unkA4 == 2) {
        if (lbl_8028D060.unkA8 != 0 || lbl_8028D060.unkAC != 0) {
            lbl_8028D060.unkA4 = lbl_8028D060.unkA5 = 5;
            return;
        }
        lbl_8028D060.unkC8++;
        if (lbl_8028D060.unkC8 == 0) {
            if (ProperTimingForStart_800A27F8()) {
                if (lbl_8028D060.unkA7 != 0) {
                    diff = lbl_8028D060.unkE0 - lbl_8028D060.unkE4;
                    if (diff <= 1) {
                        textureSet = fn_800A5200(0);
                        lbl_8028D060.unkD8--;
                        lbl_8028D060.unkE0++;
                    } else {
                        if (StartAudio_800A27F8() == 0) {
                            lbl_8028D060.unkA4 = lbl_8028D060.unkA5 = 5;
                            return;
                        }
                        lbl_8028D060.unkA5 = 2;
                    }
                } else {
                    textureSet = fn_800A5200(0);
                }
            } else {
                lbl_8028D060.unkC8 = -1;
            }
        } else {
            if (lbl_8028D060.unkA7 != 0 && lbl_8028D060.unkC8 == 1 && lbl_8028D060.unkA5 != 2) {
                if (StartAudio_800A27F8() == 0) {
                    lbl_8028D060.unkA4 = lbl_8028D060.unkA5 = 5;
                    return;
                }
                lbl_8028D060.unkA5 = 2;
            }
            if (ProperTimingForGettingNextFrame_800A27F8()) {
                if (lbl_8028D060.unkA7 != 0) {
                    diff = lbl_8028D060.unkE0 - lbl_8028D060.unkE4;
                    if (diff <= 1) {
                        textureSet = fn_800A5200(0);
                        lbl_8028D060.unkD8--;
                        lbl_8028D060.unkE0++;
                    }
                } else {
                    textureSet = fn_800A5200(0);
                }
            }
        }
        if (textureSet != NULL && textureSet != (TexSet_800A27F8 *)0xFFFFFFFF) {
            if (lbl_8028D060.unkE8 != NULL) {
                OSSendMessage(&UsedTextureSetQueue, (u32)lbl_8028D060.unkE8, 0);
            }
            lbl_8028D060.unkE8 = (u32 *)textureSet;
        }
        if (!(lbl_8028D060.unkA6 & 1)) {
            if (lbl_8028D060.unkA7 != 0) {
                frameNumber = lbl_8028D060.unkE4 + lbl_8028D060.unkC0;
                if (frameNumber == lbl_8028D060.unk50 && lbl_8028D060.unkEC == NULL) {
                    lbl_8028D060.unkA4 = lbl_8028D060.unkA5 = 3;
                }
            } else {
                if (lbl_8028D060.unkE8 != NULL) {
                    frameNumber = ((TexSet_800A27F8 *)lbl_8028D060.unkE8)->frameNumber + lbl_8028D060.unkC0;
                } else {
                    frameNumber = lbl_8028D060.unkC0 - 1;
                }
                if (frameNumber == lbl_8028D060.unk50 - 1 && textureSet == NULL) {
                    lbl_8028D060.unkA4 = lbl_8028D060.unkA5 = 3;
                }
            }
        }
    }
}

void fn_800A41D8(void) {
    if (lbl_8028D060.unkA0 != 0 && lbl_8028D060.unkA4 != 0) {
        lbl_8028D060.unkA4 = lbl_8028D060.unkA5 = 0;
        VISetPostRetraceCallback(lbl_802F296C);
        if (lbl_8028D060.unkB0 == 0) {
            DVDCancel(&lbl_8028D060);
            fn_800A50F0();
        }
        fn_800A5788();
        if (lbl_8028D060.unkA7 != 0) {
            sndStreamFree(lbl_802F2560);
            lbl_802F2560 = -1;
            if ((u32)lbl_802F2564 != 0xFFFFFFFF) {
                sndStreamFree(lbl_802F2564);
                lbl_802F2564 = -1;
            }
            fn_800A1B64();
        }
        while (PopUsed_800A27F8() != NULL) {
        }
        lbl_8028D060.unkA8 = 0;
        lbl_8028D060.unkAC = 0;
    }
}

s32 fn_800A42D0(void) {
    Player_800A27F8 *p = &lbl_8028D060;

    if (p->unkA0 != 0 && (p->unkA4 == 1 || p->unkA4 == 4)) {
        if (p->unkA4 == 4 && lbl_8028D060.unkA7 != 0) {
            fn_800A2EDC();
        }
        p->unkA4 = 2;
        lbl_8028D060.unkD0 = 0;
        lbl_8028D060.unkD4 = 0;
        lbl_8028D060.unkC8 = -1;
        return 1;
    }
    return 0;
}

static inline s32 ReadSync_800A27F8(void *buf, s32 len, s32 off) {
    if (DVDReadAsyncPrio(&lbl_8028D060, buf, len, off, fn_800A4E74, 2) == 0) {
        return 0;
    }
    lbl_802F2978 = 0;
    while (lbl_802F2978 == 0) {
        UpdateWhileLoading();
    }
    return 1;
}

static inline BOOL WaitUntilPrepare_800A27F8(void) {
    s32 msg;
    s32 msg2;

    if (lbl_8028D060.unkA7 != 0) {
        OSReceiveMessage(&PrepareReadyQueue, &msg, 1);
        OSReceiveMessage(&PrepareReadyQueue, &msg2, 1);
        if (msg != 0 && msg2 != 0) {
            return 1;
        }
        return 0;
    } else {
        OSReceiveMessage(&PrepareReadyQueue, &msg, 1);
        if (msg != 0) {
            return 1;
        }
        return 0;
    }
}

BOOL fn_800A4378(s32 frameNum, s32 playFlag, s32 audioTrack) {
    s32 i;
    u8 *ptr;

    if (lbl_8028D060.unkA0 != 0 && lbl_8028D060.unkA4 == 0) {
        if (frameNum > 0) {
            if (lbl_8028D060.unk60 == 0) {
                return 0;
            }
            if (lbl_8028D060.unk50 > frameNum) {
                if (ReadSync_800A27F8(WorkBuffer, 0x20, lbl_8028D060.unk60 + (frameNum - 1) * 4) < 0) {
                    return 0;
                }
                lbl_8028D060.unkB8 = lbl_8028D060.unk64 + WorkBuffer[0];
                lbl_8028D060.unkC0 = frameNum;
                lbl_8028D060.unkBC = WorkBuffer[1] - WorkBuffer[0];
            } else {
                return 0;
            }
        } else {
            lbl_8028D060.unkB8 = lbl_8028D060.unk64;
            lbl_8028D060.unkBC = lbl_8028D060.unk54;
            lbl_8028D060.unkC0 = frameNum;
        }
        if (lbl_8028D060.unkA7 != 0) {
            if (audioTrack < 0 || audioTrack >= lbl_8028D060.unk98) {
                return 0;
            }
            lbl_8028D060.unkDC = audioTrack;
        }
        lbl_8028D060.unkA6 = playFlag & 1;
        lbl_8028D060.unkD8 = 0;
        if (lbl_8028D060.unkB0 != 0) {
            if (ReadSync_800A27F8(lbl_8028D060.unkB4, lbl_8028D060.unk58, lbl_8028D060.unk64) < 0) {
                return 0;
            }
            ptr = lbl_8028D060.unkB4 + lbl_8028D060.unkB8 - lbl_8028D060.unk64;
            fn_800A57F8(0x14, ptr);
            if (lbl_8028D060.unkA7 != 0) {
                fn_800A1BD4(0xC, ptr);
            }
        } else {
            fn_800A57F8(0x14, NULL);
            if (lbl_8028D060.unkA7 != 0) {
                fn_800A1BD4(0xC, NULL);
            }
            fn_800A5160(8);
        }
        if (lbl_8028D060.unkB0 == 0) {
            for (i = 0; i < 10; i++) {
                fn_800A4F84(&lbl_8028D060.readBuffer[i]);
            }
        }
        for (i = 0; i < 3; i++) {
            fn_800A5244((s32)&lbl_8028D060.textureSet[i]);
        }
        if (lbl_8028D060.unkA7 != 0) {
            for (i = 0; i < 3; i++) {
                fn_800A18A4(&lbl_8028D060.audioBuffer[i]);
            }
        }
        OSInitMessageQueue(&PrepareReadyQueue, PrepareReadyMessage, 2);
        fn_800A57C4();
        if (lbl_8028D060.unkA7 != 0) {
            fn_800A1BA0();
        }
        if (lbl_8028D060.unkB0 == 0) {
            fn_800A512C();
        }
        if (WaitUntilPrepare_800A27F8() == 0) {
            return 0;
        }
        lbl_8028D060.unkA4 = 1;
        lbl_8028D060.unkA5 = 0;
        lbl_8028D060.unkE8 = NULL;
        lbl_8028D060.unkEC = NULL;
        lbl_8028D060.unkE0 = -1;
        lbl_8028D060.unkE4 = 0;
        if (lbl_8028D060.unkA7 != 0) {
            fn_800A3750();
        }
        lbl_802F296C = VISetPostRetraceCallback(fn_800A3CC4);
        return 1;
    }
    return 0;
}

void fn_800A4768(s32 arg0) {
    OSSendMessage(&PrepareReadyQueue, arg0, 1);
}

#define ROUND32_800A27F8(x) (((u32)(x) + 0x1F) & ~0x1F)

BOOL fn_800A4798(u8 *buffer) {
    u32 i;
    u8 *ptr;
    u32 ysize;
    u32 uvsize;

    if (lbl_8028D060.unkA0 != 0 && lbl_8028D060.unkA4 == 0) {
        ptr = buffer;
        if (lbl_8028D060.unkB0 != 0) {
            lbl_8028D060.unkB4 = ptr;
            ptr += lbl_8028D060.unk58;
        } else {
            for (i = 0; i < 10; i++) {
                lbl_8028D060.readBuffer[i].ptr = ptr;
                ptr += ROUND32_800A27F8(lbl_8028D060.unk44);
            }
        }
        ysize = ROUND32_800A27F8(lbl_8028D060.unk80 * lbl_8028D060.unk84);
        uvsize = ROUND32_800A27F8(lbl_8028D060.unk80 * lbl_8028D060.unk84 / 4);
        for (i = 0; i < 3; i++) {
            lbl_8028D060.textureSet[i].y = ptr;
            DCInvalidateRange(ptr, ysize);
            ptr += ysize;
            lbl_8028D060.textureSet[i].u = ptr;
            DCInvalidateRange(ptr, uvsize);
            ptr += uvsize;
            lbl_8028D060.textureSet[i].v = ptr;
            DCInvalidateRange(ptr, uvsize);
            ptr += uvsize;
        }
        if (lbl_8028D060.unkA7 != 0) {
            for (i = 0; i < 3; i++) {
                lbl_8028D060.audioBuffer[i].buffer = (s16 *)ptr;
                lbl_8028D060.audioBuffer[i].curPtr = (s16 *)ptr;
                lbl_8028D060.audioBuffer[i].validSample = 0;
                ptr += ROUND32_800A27F8(lbl_8028D060.unk48 * 4);
            }
            {
                u32 sz;

                lbl_802F2970 = ptr;
                sz = ROUND32_800A27F8(lbl_8028D060.unk90 * 40 / 500);
                ptr += sz;
                if (lbl_8028D060.unk8C == 2) {
                    lbl_802F2974 = ptr;
                    ptr += sz;
                }
            }
        }
        lbl_8028D060.unk9C = ptr;
        return 1;
    }
    return 0;
}

u32 fn_800A498C(void) {
    u32 size;

    if (lbl_8028D060.unkA0 != 0) {
        if (lbl_8028D060.unkB0 != 0) {
            size = ROUND32_800A27F8(lbl_8028D060.unk58);
        } else {
            size = ROUND32_800A27F8(lbl_8028D060.unk44) * 10;
        }
        size += ROUND32_800A27F8(lbl_8028D060.unk80 * lbl_8028D060.unk84) * 3;
        size += ROUND32_800A27F8(lbl_8028D060.unk80 * lbl_8028D060.unk84 / 4) * 3;
        size += ROUND32_800A27F8(lbl_8028D060.unk80 * lbl_8028D060.unk84 / 4) * 3;
        if (lbl_8028D060.unkA7 != 0) {
            size += ROUND32_800A27F8(lbl_8028D060.unk48 * 4) * 3;
            size += lbl_8028D060.unk8C * ROUND32_800A27F8(lbl_8028D060.unk90 * 40 / 500);
        }
        size += 0x1000;
        return size;
    }
    return 0;
}

s32 fn_800A4A68(void) {
    if (lbl_8028D060.unkA0 != 0 && lbl_8028D060.unkA4 == 0) {
        lbl_8028D060.unkA0 = 0;
        DVDClose(&lbl_8028D060);
        return 1;
    }
    return 0;
}

const char lbl_802F4894[4] = "THP";

BOOL fn_800A4ABC(char *fileName, s32 onMemory) {
    s32 offset;
    u32 i;

    if (lbl_802F2968 == 0) {
        return 0;
    }
    if (lbl_8028D060.unkA0 != 0) {
        return 0;
    }
    memset(&lbl_8028D060.unk80, 0, 0xC);
    memset(&lbl_8028D060.unk8C, 0, 0x10);
    if (DVDOpen(fileName, &lbl_8028D060) == 0) {
        return 0;
    }
    if (ReadSync_800A27F8(WorkBuffer, 0x40, 0) < 0) {
        DVDClose(&lbl_8028D060);
        return 0;
    }
    memcpy(lbl_8028D060.magic, WorkBuffer, 0x30);
    if (strcmp(lbl_8028D060.magic, lbl_802F4894) != 0) {
        DVDClose(&lbl_8028D060);
        return 0;
    }
    if (lbl_8028D060.version != 0x11000) {
        DVDClose(&lbl_8028D060);
        return 0;
    }
    offset = lbl_8028D060.unk5C;
    if (ReadSync_800A27F8(WorkBuffer, 0x20, offset) < 0) {
        DVDClose(&lbl_8028D060);
        return 0;
    }
    memcpy(&lbl_8028D060.unk6C, WorkBuffer, 0x14);
    offset += 0x14;
    lbl_8028D060.unkA7 = 0;
    for (i = 0; i < lbl_8028D060.unk6C; i++) {
        switch (lbl_8028D060.unk70[i]) {
        case 0:
            if (ReadSync_800A27F8(WorkBuffer, 0x20, offset) < 0) {
                DVDClose(&lbl_8028D060);
                return 0;
            }
            memcpy(&lbl_8028D060.unk80, WorkBuffer, 0xC);
            offset += 0xC;
            break;
        case 1:
            if (ReadSync_800A27F8(WorkBuffer, 0x20, offset) < 0) {
                DVDClose(&lbl_8028D060);
                return 0;
            }
            memcpy(&lbl_8028D060.unk8C, WorkBuffer, 0x10);
            lbl_8028D060.unkA7 = 1;
            offset += 0x10;
            break;
        default:
            return 0;
        }
    }
    lbl_8028D060.unkA4 = lbl_8028D060.unkA5 = 0;
    lbl_8028D060.unkA6 = 0;
    lbl_8028D060.unkB0 = onMemory;
    lbl_8028D060.unkA0 = 1;
    return 1;
}

void fn_800A4E74(s32 arg0) {
    if (arg0 < 0) {
        return;
    }

    lbl_802F2978 = 1;
}

void fn_800A4E88(void) {
    LCDisable();
    lbl_802F2968 = 0;
}

s32 fn_800A4EB0(void) {
    memset(&lbl_8028D060, 0, sizeof(lbl_8028D060));
    LCEnable();
    OSInitMessageQueue(&UsedTextureSetQueue, UsedTextureSetMessage, 3);
    if (THPInit() == 0) {
        return 0;
    }
    lbl_802F2968 = 1;
    return 1;
}
