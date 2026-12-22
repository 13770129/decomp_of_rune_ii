#include "types.h"

extern void fn_80054F48(void);
extern void C_MTXFrustum(void *, f32, f32, f32, f32, f32, f32);
extern void C_MTXOrtho(void *, f32, f32, f32, f32, f32, f32);
extern void GXSetZMode(s32, s32, s32);
extern void GXSetZCompLoc(s32);
extern void GXSetAlphaCompare(s32, s32, s32, s32, s32);
extern char *lbl_802F24C8;

typedef struct {
    u16 unk0;
    u16 unk2;
    s32 unk4;
} Struct8020D628;

typedef struct {
    s16 unk0;
    s16 unk2;
    s32 unk4;
} StructS_8020D628;

typedef struct {
    u32 data;
    u32 unk4;
    u16 prev;
    u16 from;
    u8 mode;
    u8 sub;
    u8 padE[2];
    void (*cb)(s16, s16, s32);
} Param_800533E4;

typedef struct {
    u8 pad0[0x12];
    u16 next;
    u8 pad14;
    u8 sub;
} Desc_800533E4;

typedef struct {
    void *unk0;
    u32 unk4[3];
    Desc_800533E4 *unk10;
    u32 unk14;
    u8 unk18;
    u8 pad19;
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
    u32 unk20;
    u32 unk24;
    void (*fnI[3])(Desc_800533E4 *, Param_800533E4 *);
    void (*fnA[3])(void);
    s32 (*fnB[3])(u16, u16, s32);
    void (*fnC[3])(void *);
} Menu_800533E4;


const char lbl_8015CED0[] = "Labo_jp.mel";
const char lbl_8015CEDC[] = "game/menu";

static u16 lbl_8020D608[16];
static Struct8020D628 lbl_8020D628[8];
static Menu_800533E4 lbl_8020D668;
s32 lbl_802F27AC;
s32 lbl_802F27A8;

void fn_800533E4(void) {
    u16 *a = lbl_8020D608;
    Struct8020D628 *b = lbl_8020D628;
    Menu_800533E4 *c = &lbl_8020D668;
    s32 *d = &lbl_802F27A8;
    s32 *e = &lbl_802F27AC;

    fn_80054F48();
    C_MTXFrustum(lbl_802F24C8, 24.0f, -24.0f, -32.0f, 32.0f, 16.0f, 131072.0f);
    C_MTXOrtho(lbl_802F24C8 + 0x40, 0.0f, 480.0f, 0.0f, 640.0f, 0.0f, -100.0f);
    GXSetZMode(1, 1, 1);
    GXSetZCompLoc(0);
    GXSetAlphaCompare(4, 0, 1, 4, 0);
}

typedef struct {
    u32 viTVmode;
    u16 fbWidth;
    u16 efbHeight;
    u16 xfbHeight;
    u8 pad0A[0x19 - 0xA];
    u8 aa;
    u8 sample_pattern[12][2];
    u8 vfilter[7];
} RenderMode_800533E4;

typedef struct {
    RenderMode_800533E4 *rmode;
    void *xfb1;
    void *xfb2;
    void *cur;
    void *fifo;
    void *fifoObj;
} Disp_800533E4;

extern Disp_800533E4 lbl_80211BC0;
extern RenderMode_800533E4 GXNtsc480IntDf;
extern void *__OSCurrHeap;
extern void OSInit(void);
extern void DVDInit(void);
extern void VIInit(void);
extern void fn_80005A98(u32, s32);
extern void fn_80005F74(s32, s32, s8);
extern void fn_80005DDC(s32, s32, s16, s16);
extern void VIConfigure(RenderMode_800533E4 *);
extern void *OSGetArenaLo(void);
extern void *OSGetArenaHi(void);
extern void OSSetArenaLo(void *);
extern void *OSInitAlloc(void *, void *, s32);
extern void *OSCreateHeap(void *, void *);
extern void *OSSetCurrentHeap(void *);
extern void *OSAllocFromHeap(void *, u32);
extern void *GXInit(void *, u32);
extern void fn_800A1310(void);
extern void GXSetViewport(f32, f32, f32, f32, f32, f32);
extern void GXSetScissor(u32, u32, u32, u32);
extern void GXSetDispCopySrc(u16, u16, u16, u16);
extern void GXSetDispCopyDst(u16, u16);
extern u32 GXSetDispCopyYScale(f32);
extern void GXSetCopyFilter(u8, u8 (*)[2], u8, u8 *);
extern void GXSetPixelFmt(s32, s32);
extern void VISetNextFrameBuffer(void *);
extern void VIFlush(void);
extern void VIWaitForRetrace(void);

void fn_80053478(void) {
    Disp_800533E4 *d;
    u8 *lo;
    u8 *hi;
    u8 *arenaLo;
    u8 *arenaHi;
    u32 fbSize;

    OSInit();
    DVDInit();
    VIInit();
    fn_80005A98(0xF0000000, 0);
    fn_80005F74(0, 0x4000, 0x20);
    fn_80005F74(1, 0x4000, 0x20);
    fn_80005DDC(0, 0xFFFF, 0x1E, 1);
    fn_80005DDC(1, 0xFFFF, 0x1E, 1);
    lbl_80211BC0.rmode = &GXNtsc480IntDf;
    VIConfigure(lbl_80211BC0.rmode);
    lo = OSGetArenaLo();
    hi = OSGetArenaHi();
    d = &lbl_80211BC0;
    fbSize = (u16)(d->rmode->fbWidth + 15 & 0xFFF0) * d->rmode->xfbHeight * 2;
    d->xfb1 = (void *)(((u32)lo + 0x1F) & ~0x1F);
    d->xfb2 = (void *)(((u32)d->xfb1 + fbSize + 0x1F) & ~0x1F);
    arenaLo = (u8 *)(((u32)d->xfb2 + fbSize + 0x1F) & ~0x1F);
    OSSetArenaLo(arenaLo);
    arenaLo = (u8 *)(((u32)arenaLo + 0x1F) & ~0x1F);
    arenaHi = (u8 *)((u32)hi & ~0x1F);
    arenaLo = OSInitAlloc(arenaLo, arenaHi, 1);
    OSSetArenaLo(arenaLo);
    arenaLo = (u8 *)(((u32)arenaLo + 0x1F) & ~0x1F);
    OSSetCurrentHeap(OSCreateHeap(arenaLo, arenaHi));
    OSSetArenaLo(arenaLo = arenaHi);
    lbl_80211BC0.fifo = OSAllocFromHeap(__OSCurrHeap, 0x40000);
    lbl_80211BC0.fifoObj = GXInit(lbl_80211BC0.fifo, 0x40000);
    fn_800A1310();
    GXSetViewport(0.0f, 0.0f, lbl_80211BC0.rmode->fbWidth, lbl_80211BC0.rmode->xfbHeight, 0.0f, 1.0f);
    GXSetScissor(0, 0, lbl_80211BC0.rmode->fbWidth, lbl_80211BC0.rmode->efbHeight);
    GXSetDispCopySrc(0, 0, lbl_80211BC0.rmode->fbWidth, lbl_80211BC0.rmode->efbHeight);
    GXSetDispCopyDst(lbl_80211BC0.rmode->fbWidth, lbl_80211BC0.rmode->xfbHeight);
    GXSetDispCopyYScale((f32)lbl_80211BC0.rmode->xfbHeight / (f32)lbl_80211BC0.rmode->efbHeight);
    GXSetCopyFilter(lbl_80211BC0.rmode->aa, lbl_80211BC0.rmode->sample_pattern, 1, lbl_80211BC0.rmode->vfilter);
    if (lbl_80211BC0.rmode->aa) {
        GXSetPixelFmt(2, 0);
    } else {
        GXSetPixelFmt(1, 0);
    }
    VISetNextFrameBuffer(d->xfb1);
    lbl_80211BC0.cur = d->xfb2;
    VIFlush();
    VIWaitForRetrace();
    if (lbl_80211BC0.rmode->viTVmode & 1) {
        VIWaitForRetrace();
    }
}

void fn_80053770(s16 arg0, s16 arg1, s32 arg2) {
    s32 count;
    StructS_8020D628 *entry;

    count = lbl_802F27AC;
    if (count < 8) {
        lbl_802F27AC = count + 1;
        entry = &((StructS_8020D628 *)lbl_8020D628)[count];
        entry->unk0 = arg0;
        entry->unk2 = arg1;
        entry->unk4 = arg2;
    }
}

extern void *fn_80005FB8(s32);
extern void fn_80006074(void *);
extern void *memset(void *, s32, u32);

s32 fn_800537A4(void) {
    void *p = fn_80005FB8(lbl_8020D668.unk18);

    if (lbl_8020D668.unk0 == NULL) {
        return 1;
    }
    switch (lbl_8020D668.unk1A) {
    case 1:
        return 0;
    case 2:
        return 1;
    case 0:
        break;
    }
    lbl_8020D668.fnC[lbl_8020D668.unk1C](p);
    return 0;
}

extern void fn_80083350(void);

static inline u16 GetPrev_800533E4(s32 c) {
    if (c <= 1) {
        return 0xFFFF;
    }
    return lbl_8020D608[c - 2];
}

static inline u16 Nav_800533E4(u16 next) {
    do {
        if (next == 0xFFFF) {
            next = 0xFFFF;
            break;
        }
        if (next == 7) {
            if (lbl_802F27A8 <= 0) {
                next = 0xFFFF;
                break;
            }
            lbl_8020D608[--lbl_802F27A8] = next = 0xFFFF;
            if (lbl_802F27A8 <= 0) {
                return next;
            }
            next = lbl_8020D608[lbl_802F27A8 - 1];
            break;
        }
        if (next > 3) {
            next = (u16)(next - 4);
            while (lbl_802F27A8 > 0) {
                lbl_8020D608[--lbl_802F27A8] = 0xFFFF;
                if (next == lbl_8020D608[lbl_802F27A8 - 1]) {
                    return next;
                }
            }
            next = 0xFFFF;
            break;
        }
        if (lbl_802F27A8 >= 16) {
            return next;
        }
        lbl_8020D608[lbl_802F27A8++] = next;
    } while (0);
    return next;
}

s32 fn_8005383C(void) {
    s32 any;
    s32 i;
    s32 (*h)(u16, u16, s32);
    u16 next;
    Desc_800533E4 *d;
    Param_800533E4 prm;

    if (lbl_8020D668.unk0 == NULL) {
        return 1;
    }
    switch (lbl_8020D668.unk1A) {
    case 1:
        lbl_8020D668.unk1A = 0;
        lbl_8020D668.unk24 = 0;
        break;
    case 2:
        return 1;
    case 0:
        break;
    }
    lbl_8020D668.fnA[lbl_8020D668.unk1C]();
    h = lbl_8020D668.fnB[lbl_8020D668.unk1C];
    for (i = any = 0; i < lbl_802F27AC; i++) {
        if (h(lbl_8020D628[i].unk0, lbl_8020D628[i].unk2, lbl_8020D628[i].unk4) != 0) {
            any = 1;
        }
    }
    lbl_802F27AC = 0;
    if (h(0xFFFF, 0xFFFF, 0) != 0) {
        any = 1;
    }
    lbl_8020D668.unk20++;
    lbl_8020D668.unk24++;
    if (any != 0) {
        d = lbl_8020D668.unk10;
        next = Nav_800533E4(d->next);
        if (next == 0xFFFF) {
            lbl_8020D668.unk1A = 2;
            lbl_8020D668.unk24 = 0;
            fn_80083350();
        } else {
            prm.data = lbl_8020D668.unk4[next];
            prm.unk4 = lbl_8020D668.unk14;
            prm.prev = GetPrev_800533E4(lbl_802F27A8);
            prm.from = lbl_8020D668.unk1C;
            prm.mode = lbl_8020D668.unk18;
            prm.sub = d->sub;
            prm.cb = fn_80053770;
            lbl_8020D668.unk1C = next;
            lbl_8020D668.fnI[next](lbl_8020D668.unk10, &prm);
            lbl_8020D668.unk1A = 1;
            lbl_8020D668.unk24 = 0;
        }
    }
    return 0;
}

static inline void ResetMenu_800533E4(void) {
    lbl_8020D668.unk1C = 0;
    lbl_8020D668.unk1E = 0;
    lbl_8020D668.unk18 = 0;
    lbl_8020D668.unk1A = 0;
    lbl_8020D668.unk20 = 0;
    lbl_8020D668.unk24 = 0;
}

static inline void Reset_800533E4(void) {
    memset(lbl_8020D628, 0, 0x40);
    lbl_802F27AC = 0;
    memset(lbl_8020D608, 0xFFFF, 0x20);
    lbl_802F27A8 = 0;
}

void fn_80053B44(u8 mode, u16 id) {
    Param_800533E4 prm;

    if (id >= 3 || mode >= 2) {
        lbl_8020D668.unk1A = 2;
        lbl_8020D668.unk24 = 0;
        fn_80083350();
        return;
    }
    ResetMenu_800533E4();
    lbl_8020D668.unk18 = mode;
    lbl_8020D668.unk1C = id;
    lbl_8020D668.unk1E = id;
    Reset_800533E4();
    if (id != 0xFFFF && id != 7) {
        if (id > 3) {
            u16 n = id - 4;

            while (lbl_802F27A8 > 0) {
                lbl_8020D608[--lbl_802F27A8] = 0xFFFF;
                if (n == lbl_8020D608[lbl_802F27A8 - 1]) {
                    break;
                }
            }
        } else {
            lbl_8020D608[lbl_802F27A8++] = id;
        }
    }
    prm.data = lbl_8020D668.unk4[id];
    prm.unk4 = lbl_8020D668.unk14;
    prm.prev = 0xFFFF;
    prm.from = 0xFFFF;
    prm.mode = mode;
    prm.sub = 0;
    prm.cb = fn_80053770;
    lbl_8020D668.fnI[id](lbl_8020D668.unk10, &prm);
}

void fn_80053CF4(void) {
    Menu_800533E4 *m;
    s32 i;

    if (lbl_8020D668.unk0 != NULL) {
        fn_80006074(lbl_8020D668.unk0);
        lbl_8020D668.unk0 = NULL;
    }
    for (i = 0; i < 3; i++) {
        lbl_8020D668.unk4[i] = 0;
    }
    m = &lbl_8020D668;
    if (m->unk10 != NULL) {
        fn_80006074(m->unk10);
        m->unk10 = NULL;
    }
    lbl_8020D668.unk14 = 0;
    memset(&lbl_8020D668, 0, 0x58);
}

extern void DVDChangeDir(const char *);
extern void fn_80017D70(const char *, void *);
extern u32 fn_800EED6C(void);
extern u32 fn_800EF314(void);
extern u32 fn_800EDD90(void);
extern u8 *fn_800060A0(u32);
extern void fn_80061610(void);
extern void fn_800EF15C(Desc_800533E4 *, Param_800533E4 *);
extern void fn_800EF728(Desc_800533E4 *, Param_800533E4 *);
extern void fn_800EE1A4(Desc_800533E4 *, Param_800533E4 *);
extern void fn_800EF054(void);
extern void fn_800EF690(void);
extern void fn_800EE10C(void);
extern s32 fn_800EEF10(u16, u16, s32);
extern s32 fn_800EF570(u16, u16, s32);
extern s32 fn_800EDFEC(u16, u16, s32);
extern void fn_800EED74(void *);
extern void fn_800EF31C(void *);
extern void fn_800EDD98(void *);

const char lbl_802F3F38[6] = "../..";

static inline void SetHdr_800533E4(u32 *hdr) {
    u32 *o;
    u32 i;

    lbl_8020D668.unk0 = hdr;
    o = hdr + 2;
    for (i = 0; i < 3; i++, o++) {
        lbl_8020D668.unk4[i] = (u32)hdr + *o;
    }
}

void fn_80053DA4(void) {
    u32 *hdr;
    u32 sz[3];
    u32 *o;
    u32 i;
    s32 k;
    u32 max2;
    u32 max;
    u8 *buf;

    DVDChangeDir(lbl_8015CEDC);
    memset(&lbl_8020D668, 0, 0x58);
    fn_80017D70(lbl_8015CED0, &hdr);
    SetHdr_800533E4(hdr);
    max = 0;
    sz[0] = (fn_800EED6C() + 0x1F) & ~0x1F;
    sz[1] = (fn_800EF314() + 0x1F) & ~0x1F;
    sz[2] = (fn_800EDD90() + 0x1F) & ~0x1F;
    for (k = 0; k < 3; k++) {
        if (max < sz[k]) {
            max = sz[k];
        }
    }
    sz[0] = 0x20;
    sz[1] = 0x20;
    sz[2] = 0x20;
    for (k = 0; k < 3; k++) {
        max2 = max;
        if (max < sz[k]) {
            max2 = sz[k];
        }
    }
    lbl_8020D668.unk10 = (Desc_800533E4 *)fn_800060A0(max + max2);
    lbl_8020D668.unk14 = (u32)lbl_8020D668.unk10 + max;
    lbl_8020D668.fnI[0] = fn_800EF15C;
    lbl_8020D668.fnA[0] = fn_800EF054;
    lbl_8020D668.fnB[0] = fn_800EEF10;
    lbl_8020D668.fnC[0] = fn_800EED74;
    lbl_8020D668.fnI[1] = fn_800EF728;
    lbl_8020D668.fnA[1] = fn_800EF690;
    lbl_8020D668.fnB[1] = fn_800EF570;
    lbl_8020D668.fnC[1] = fn_800EF31C;
    lbl_8020D668.fnI[2] = fn_800EE1A4;
    lbl_8020D668.fnA[2] = fn_800EE10C;
    lbl_8020D668.fnB[2] = fn_800EDFEC;
    lbl_8020D668.fnC[2] = fn_800EDD98;
    fn_80061610();
    ResetMenu_800533E4();
    Reset_800533E4();
    DVDChangeDir(lbl_802F3F38);
}
