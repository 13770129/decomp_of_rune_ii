#include "types.h"

u8 lbl_802F2729;
u8 gFileReadDone;

extern void UpdatePads(void);
extern void fn_8005694C(void);
extern s32 CheckDiscError(void);
extern void fn_80057698(void);
extern void fn_8007E604(void);
extern void fn_8007E660(void);
extern void fn_8007FE34(void);
extern void fn_8007FF00(void);
extern void fn_8009A8C4(void);
extern void StreamResumeAfterDiscError(void);
extern void fn_800CCA28(void);

extern u32 GXGetTexBufferSize(u16, u16, u32, s32, s32);
extern void GXInitTexObj(void *, void *, u16, u16, s32, s32, s32, s32);
extern void *HeapAlloc(u32);
extern void *memset(void *, int, u32);

typedef struct {
    u8 pad0[0x2E];
    s16 unk2E;
} Mdl_8001670C;

typedef struct {
    u8 unk0;
    u8 state;
    u8 pad2[0xE];
    Mdl_8001670C *mdl;
    u8 pad14[0xC];
} Slot_8001670C;

typedef struct {
    u8 pad0[0x14];
    u16 unk14;
    u8 pad16[0x9C - 0x16];
} Team_8001670C;

typedef struct {
    u8 *unk0;
    Slot_8001670C *unk4[4];
    u32 unk14;
    u8 pad18[0xA];
    u8 unk22;
} Snd_8001670C;

extern Snd_8001670C *lbl_802F273C[2];
extern Team_8001670C lbl_8017C208[];
extern void fn_80018840(s32);
extern void GXLoadPosMtxImm(void *, u32);
extern void fn_800A1694(s32, s32);
extern void GXSetTevOp(s32, s32);
extern void GXBegin(s32, s32, u16);

typedef struct {
    /* 0x00 */ u8 pad00[0x8];
    /* 0x08 */ u8 unk8;
    /* 0x09 */ u8 unk9;
    /* 0x0A */ u8 pad0A[0x6];
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ u8 pad18[0x4];
    /* 0x1C */ f32 unk1C;
} Struct80016B38; /* size 0x20 */

typedef struct {
    /* 0x00 */ void *unk0;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 pad08[0x18];
    /* 0x20 */ u8 unk20[0x20];
} Struct80016B54; /* size 0x40 */


typedef struct {
    /* 0x00 */ u8 *buf;
    /* 0x04 */ u16 w;
    /* 0x06 */ u16 h;
    /* 0x08 */ u8 on;
    /* 0x09 */ u8 mode;
    /* 0x0C */ f32 phase;
    /* 0x10 */ f32 freq;
    /* 0x14 */ f32 amp;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 angle;
} Wave_8001670C;

extern double sin(double);
extern double cos(double);
extern double __frsqrte(double);
extern void DCFlushRange(void *, u32);

static inline f32 SinF_8001670C(f32 a) {
    return sin(a);
}

static inline f32 Sqrt_8001670C(f32 x) {
    static const double _half = 0.5;
    static const double _three = 3.0;
    volatile f32 y;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        y = (f32)(x * guess);
        return y;
    }
    return x;
}

/* NONMATCHING: 99.2%, scheduling: mode-3 dx = x/w*cos: orig converts x before w (lis/lhz order) and multiplies (x/w)*cos; (x/w)*cos form gives lhz before lis */
static inline f32 CosF_8001670C(f32 a) {
    return cos(a);
}
void fn_8001670C(Wave_8001670C *w, f32 dt);

void fn_80016B38(Struct80016B38 *arg0, s8 arg1, f32 farg0, f32 farg1, f32 farg2);

void fn_80016B54(Struct80016B54 *arg0, u16 arg1, u16 arg2);


static inline void Pos3_8001670C(f32 x, f32 y, f32 z) {
    *(volatile f32 *)0xCC008000 = x;
    *(volatile f32 *)0xCC008000 = y;
    *(volatile f32 *)0xCC008000 = z;
}

static inline void Tex2_8001670C(f32 s, f32 t) {
    *(volatile f32 *)0xCC008000 = s;
    *(volatile f32 *)0xCC008000 = t;
}

static inline void Draw_8001670C(u16 n, f32 *pos, f32 *uv, u32 *col, s32 a, s32 b, void *mtx) {
    GXLoadPosMtxImm(mtx, 0);
    fn_800A1694(a, 0);
    GXSetTevOp(0, b);
    GXBegin(0x98, 0, n);
    while (n--) {
        Pos3_8001670C(pos[0], pos[1], pos[2]);
        pos += 3;
        *(volatile u32 *)0xCC008000 = *col++;
        Tex2_8001670C(uv[0], uv[1]);
        uv += 3;
    }
}

typedef struct {
    u8 r, g, b, a;
} Color_8001670C;

extern void PSMTXIdentity(void *);

static inline void Fill_8001670C(Color_8001670C *d, Color_8001670C c) {
    Color_8001670C t = c;
    d[0] = d[1] = d[2] = d[3] = t;
}
static inline void Fill2_8001670C(Color_8001670C *d, Color_8001670C c) {
    d[0] = d[1] = d[2] = d[3] = c;
}
void fn_80016BFC(u8 alpha);

void fn_80016D78(f32 *r, s32 tex);

void fn_80016ED8(f32 *r, Color_8001670C *cp, s32 tex, s32 op);


extern f32 lbl_801783A0[];

#define SIN_COS_12(a, s, c) do { \
    idx = (a) & 0xFFF; \
    if (idx >= 0x800) { \
        idx -= 0x800; \
        if (idx >= 0x400) { \
            (s) = -lbl_801783A0[0x800 - idx]; \
            (c) = lbl_801783A0[idx - 0x400]; \
        } else { \
            (s) = -lbl_801783A0[idx]; \
            (c) = -lbl_801783A0[0x400 - idx]; \
        } \
    } else { \
        if (idx >= 0x400) { \
            (s) = lbl_801783A0[0x800 - idx]; \
            (c) = -lbl_801783A0[idx - 0x400]; \
        } else { \
            (s) = lbl_801783A0[idx]; \
            (c) = lbl_801783A0[0x400 - idx]; \
        } \
    } \
} while (0)

static inline void MtxSRT_8001670C(f32 (*m)[4], register f32 *scale, register f32 *rot, register f32 *trans) {
    s16 ang[4];
    register s16 *ap = ang;
    register f32 zero = 0.0f;
    register f32 k_rad2ang = 651.8986f;
    register f32 k_bias = 8192.5f;
    register f32 sx, cx, sy, cy, sz, cz;
    register f32 *mp = (f32 *)m;
    s32 idx;

    asm {
        li r8, 7
        oris r8, r8, 7
        mtspr GQR2, r8
        ps_merge00 k_bias, k_bias, k_bias
        psq_l f1, 0(rot), 0, 0
        lfs f2, 8(rot)
        ps_madds0 f1, f1, k_rad2ang, k_bias
        ps_madds0 f2, f2, k_rad2ang, k_bias
        psq_st f1, 0(ap), 0, 2
        psq_st f2, 4(ap), 1, 2
    }
    SIN_COS_12(ang[0], sx, cx);
    SIN_COS_12(ang[1], sy, cy);
    SIN_COS_12(ang[2], sz, cz);
    asm {
        lfs f3, 8(scale)
        ps_merge00 cx, cx, cx
        ps_merge00 zero, zero, zero
        psq_l f1, 0(scale), 0, 0
        ps_muls0 f14, f3, sx
        ps_muls0 f10, f3, cx
        ps_merge01 f2, zero, f1
        ps_sub f14, zero, f14
        psq_l f3, 8(trans), 0, 0
        ps_merge00 f11, f1, zero
        psq_l f1, 0(trans), 0, 0
        ps_muls0 f13, f2, cx
        ps_muls0 f6, f14, sz
        ps_merge00 cz, cz, cz
        ps_muls0 f5, f13, sz
        ps_sub f6, zero, f6
        ps_muls0 f9, f2, sx
        ps_msub f5, f11, cz, f5
        psq_l f2, 4(trans), 0, 0
        ps_merge00 cy, cy, cy
        ps_muls0 f12, f10, sy
        ps_muls0 f16, f6, sy
        ps_muls0 f7, f11, sz
        ps_muls0 f8, f14, cz
        ps_muls0 f11, f9, sy
        ps_muls0 f15, f5, sy
        ps_madd f12, f6, cy, f12
        ps_msub f16, f10, cy, f16
        ps_merge00 f8, f8, f2
        ps_merge00 f12, f12, f1
        ps_merge00 f16, f16, f3
        ps_madd f7, f13, cz, f7
        psq_st f8, 24(mp), 0, 0
        ps_madd f11, f5, cy, f11
        ps_msub f15, f9, cy, f15
        psq_st f12, 8(mp), 0, 0
        psq_st f11, 0(mp), 0, 0
        psq_st f7, 16(mp), 0, 0
        psq_st f15, 32(mp), 0, 0
        psq_st f16, 40(mp), 0, 0
    }
}
void fn_80017030(s16 *rect, f32 *trans, f32 *rot, f32 *scale, Color_8001670C *cp, s32 tex, s32 op);

void fn_800176CC(u16 n, f32 *pos, f32 *uv, u32 *col, s32 a, s32 b, void *mtx);


typedef struct {
    f32 x, y, z;
} Vec_8001670C;

extern void GXSetCopyClear(Color_8001670C, u32);
extern void GXSetCullMode(s32);
extern void C_MTXLookAt(void *, Vec_8001670C *, Vec_8001670C *, Vec_8001670C *);
extern void C_MTXOrtho(void *, f32, f32, f32, f32, f32, f32);
extern void GXSetProjection(void *, s32);
extern void GXSetCurrentMtx(s32);
extern void GXSetBlendMode(s32, s32, s32, s32);
extern void GXSetZMode(s32, s32, s32);
extern void GXSetAlphaCompare(s32, s32, s32, s32, s32);
extern void GXSetNumChans(s32);
extern void GXSetChanAmbColor(s32, Color_8001670C);
extern void GXSetChanCtrl(s32, s32, s32, s32, s32, s32, s32);
extern void GXSetNumTexGens(s32);
extern void GXSetNumTevStages(s32);
extern void GXSetTexCoordGen2(s32, s32, s32, s32, s32, s32);
extern void GXSetTevOrder(s32, s32, s32, s32);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(s32, s32);
extern void GXSetVtxAttrFmt(s32, s32, s32, s32, s32);
extern void fn_800A1818(void);
void fn_8001778C(void *view, s32 cull, s32 z);

void OnFileRead(s32 arg0);

s32 fn_80017A00(void);

s32 UpdateWhileLoading(void);


typedef struct {
    u8 pad0[0x34];
    u32 length;
    u8 pad38[4];
} DVDFileInfo_8001670C;

extern s32 DVDConvertPathToEntrynum(char *);
extern s32 DVDFastOpen(s32, DVDFileInfo_8001670C *);
extern s32 DVDReadAsyncPrio(DVDFileInfo_8001670C *, void *, s32, s32, void (*)(s32), s32);
extern s32 DVDClose(DVDFileInfo_8001670C *);
extern void HeapFree(void *);
extern void DCInvalidateRange(void *, u32);
extern void fn_80059078(void *);
extern u8 lbl_8023EC78[];
extern u8 lbl_8028A378[];
extern void fn_800A1280(void *);

static inline BOOL Load_8001670C(char *path, void **buf) {
    DVDFileInfo_8001670C fi;
    s32 n;
    u32 len;

    *buf = NULL;
    n = DVDConvertPathToEntrynum(path);
    if (n == -1) {
        return 0;
    }
    if (DVDFastOpen(n, &fi) == 0) {
        return 0;
    }
    len = fi.length;
    len = (len + 0x1F) & ~0x1F;
    *buf = HeapAlloc(len);
    if (DVDReadAsyncPrio(&fi, *buf, len, 0, OnFileRead, 2) == 0) {
        DVDClose(&fi);
        HeapFree(*buf);
        *buf = NULL;
        return 0;
    }
    gFileReadDone = 0;
    while (gFileReadDone == 0) {
        UpdateWhileLoading();
    }
    DCInvalidateRange(*buf, len);
    DVDClose(&fi);
    return 1;
}
BOOL fn_80017AD0(char *path, s32 id);

BOOL fn_80017C10(char *path, s32 id);

BOOL LoadFile(char *path, void **buf);

BOOL fn_80017E8C(s32 team, Slot_8001670C *slot);

void fn_80017F3C(s32 team, Snd_8001670C *e);



void fn_80017F3C(s32 team, Snd_8001670C *e) {
    u32 j;

    if (e->unk22 == 0) {
        for (j = 0; j < e->unk0[0x250]; j++) {
            if (e->unk4[j]->state == 1 || e->unk4[j]->state == 2) {
                e->unk4[j]->state += 2;
            }
        }
        fn_80018840(team);
        e->unk22 = 1;
    }
}


BOOL fn_80017E8C(s32 team, Slot_8001670C *slot) {
    u32 i;
    Snd_8001670C *e = lbl_802F273C[team];
    Team_8001670C *t = &lbl_8017C208[team];

    if (e == NULL) {
        return 0;
    }
    for (i = 0; i < e->unk14; i++) {
        if (e->unk4[i]->mdl->unk2E - 5 == t->unk14) {
            break;
        }
    }
    if (i == e->unk14) {
        return 0;
    }
    for (i = 0; i < e->unk14; i++) {
        if (e->unk4[i] == slot) {
            return 1;
        }
    }
    return 0;
}

BOOL LoadFile(char *path, void **buf) {
    DVDFileInfo_8001670C fi;
    s32 n;
    u32 len;

    *buf = NULL;
    n = DVDConvertPathToEntrynum(path);
    if (n == -1) {
        return 0;
    }
    if (DVDFastOpen(n, &fi) == 0) {
        return 0;
    }
    len = fi.length;
    len = (len + 0x1F) & ~0x1F;
    *buf = HeapAlloc(len);
    if (DVDReadAsyncPrio(&fi, *buf, len, 0, OnFileRead, 2) == 0) {
        DVDClose(&fi);
        HeapFree(*buf);
        *buf = NULL;
        return 0;
    }
    gFileReadDone = 0;
    while (gFileReadDone == 0) {
        UpdateWhileLoading();
    }
    DCInvalidateRange(*buf, len);
    DVDClose(&fi);
    return 1;
}

BOOL fn_80017C10(char *path, s32 id) {
    u8 *e = lbl_8028A378 + id * 0xC;

    if (*(void **)(e + 4) != NULL) {
        return 0;
    }
    if (Load_8001670C(path, (void **)(e + 4)) == 0) {
        return 0;
    }
    if (*(void **)(e + 4) != NULL) {
        fn_800A1280(e);
    }
    return 1;
}

BOOL fn_80017AD0(char *path, s32 id) {
    if (Load_8001670C(path, (void **)(lbl_8023EC78 + id * 0x24)) == 0) {
        return 0;
    }
    fn_80059078(lbl_8023EC78 + id * 0x24);
    return 1;
}

s32 UpdateWhileLoading(void) {
    if (CheckDiscError() != 0) {
        UpdatePads();
        fn_80057698();
        fn_8007FF00();
        fn_8005694C();
        fn_8007FE34();
        return 1;
    }
    StreamResumeAfterDiscError();
    return 0;
}

s32 fn_80017A00(void) {
    if (CheckDiscError() != 0) {
        UpdatePads();
        fn_80057698();
        if (lbl_802F2729 == 0) {
            fn_8009A8C4();
            lbl_802F2729 = 1;
        }
        fn_8007E660();
        fn_8007FF00();
        fn_8005694C();
        fn_8007FE34();
        return 1;
    }
    if (lbl_802F2729 != 0) {
        fn_800CCA28();
        lbl_802F2729 = 0;
        fn_8007E604();
    }
    StreamResumeAfterDiscError();
    return 0;
}

void OnFileRead(s32 arg0) {
    if (arg0 >= 0) {
        gFileReadDone = 1;
    }
}

void fn_8001778C(void *view, s32 cull, s32 z) {
    Color_8001670C clear = {0, 0, 0, 0};
    Color_8001670C amb = {0xC4, 0xC4, 0xC4, 0xFF};
    Vec_8001670C cam = {0.0f, 0.0f, 0.0f};
    Vec_8001670C up = {0.0f, 1.0f, 0.0f};
    Vec_8001670C at = {0.0f, 0.0f, -100.0f};
    f32 proj[4][4];
    f32 m[3][4];

    GXSetCopyClear(clear, 0xFFFFFF);
    GXSetCullMode(cull);
    PSMTXIdentity(view);
    C_MTXLookAt(view, &cam, &up, &at);
    C_MTXOrtho(proj, 0.0f, 480.0f, 0.0f, 640.0f, 0.0f, 1000.0f);
    GXSetProjection(proj, 1);
    PSMTXIdentity(m);
    GXLoadPosMtxImm(m, 0);
    GXSetCurrentMtx(0);
    GXSetBlendMode(1, 4, 5, 0);
    if (z != 0) {
        GXSetZMode(1, 3, 1);
    } else {
        GXSetZMode(0, 7, 0);
    }
    GXSetAlphaCompare(4, 0, 1, 4, 0);
    GXSetNumChans(1);
    GXSetChanAmbColor(4, amb);
    GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
    GXSetNumTexGens(1);
    GXSetNumTevStages(1);
    GXSetTexCoordGen2(0, 1, 4, 0x3C, 0, 0x7D);
    GXSetTevOrder(0, 0, 0, 4);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xB, 1);
    GXSetVtxDesc(0xD, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
    GXSetVtxAttrFmt(0, 0xD, 1, 4, 0);
    fn_800A1818();
}


void fn_800176CC(u16 n, f32 *pos, f32 *uv, u32 *col, s32 a, s32 b, void *mtx) {
    GXLoadPosMtxImm(mtx, 0);
    fn_800A1694(a, 0);
    GXSetTevOp(0, b);
    GXBegin(0x98, 0, n);
    while (n--) {
        Pos3_8001670C(pos[0], pos[1], pos[2]);
        pos += 3;
        *(volatile u32 *)0xCC008000 = *col++;
        Tex2_8001670C(uv[0], uv[1]);
        uv += 3;
    }
}

void fn_80017030(s16 *rect, f32 *trans, f32 *rot, f32 *scale, Color_8001670C *cp, s32 tex, s32 op) {
    f32 pos[4][3];
    f32 uv[4][3];
    f32 m[3][4];
    Color_8001670C col[4];
    s32 hw, hh;

    hw = rect[2] / 2;
    hh = rect[3] / 2;
    col[0] = col[1] = col[2] = col[3] = *cp;
    pos[0][0] = rect[0] - hw;
    pos[0][1] = rect[1] - hh;
    pos[0][2] = rect[4];
    pos[1][0] = rect[0] + hw;
    pos[1][1] = rect[1] - hh;
    pos[1][2] = rect[4];
    pos[2][0] = rect[0] - hw;
    pos[2][1] = rect[1] + hh;
    pos[2][2] = rect[4];
    pos[3][0] = rect[0] + hw;
    pos[3][1] = rect[1] + hh;
    pos[3][2] = rect[4];

    uv[0][0] = 0.0f;
    uv[0][1] = 0.0f;
    uv[0][2] = 0.0f;
    uv[1][0] = 1.0f;
    uv[1][1] = 0.0f;
    uv[1][2] = 0.0f;
    uv[2][0] = 0.0f;
    uv[2][1] = 1.0f;
    uv[2][2] = 0.0f;
    uv[3][0] = 1.0f;
    uv[3][1] = 1.0f;
    uv[3][2] = 0.0f;

    PSMTXIdentity(m);
    MtxSRT_8001670C(m, scale, rot, trans);
    Draw_8001670C(4, pos[0], uv[0], (u32 *)col, tex, op, m);
}




void fn_80016ED8(f32 *r, Color_8001670C *cp, s32 tex, s32 op) {
    f32 pos[4][3];
    f32 uv[4][3];
    f32 m[3][4];
    Color_8001670C col[4];
    f32 y1;
    f32 x1;
    f32 z;
    f32 y0;
    f32 x0;

    uv[0][0] = 0.0f;
    uv[0][1] = 0.0f;
    uv[0][2] = 0.0f;
    col[0] = col[1] = col[2] = col[3] = *cp;
    z = r[4];
    x0 = r[0];
    y0 = r[1];
    x1 = r[2];
    y1 = r[3];
    pos[0][0] = x0;
    pos[0][1] = y0;
    pos[0][2] = z;
    pos[1][0] = x1;
    pos[1][1] = y0;
    pos[1][2] = z;
    pos[2][0] = x0;
    pos[2][1] = y1;
    pos[2][2] = z;
    pos[3][0] = x1;
    pos[3][1] = y1;
    pos[3][2] = z;
    uv[1][0] = 1.0f;
    uv[1][1] = 0.0f;
    uv[1][2] = 0.0f;
    uv[2][0] = 0.0f;
    uv[2][1] = 1.0f;
    uv[2][2] = 0.0f;
    uv[3][0] = 1.0f;
    uv[3][1] = 1.0f;
    uv[3][2] = 0.0f;
    PSMTXIdentity(m);
    Draw_8001670C(4, pos[0], uv[0], (u32 *)col, tex, op, m);
}

/* lbl_802F5F4C non-const so CW keeps its load after the 1.0f lfs. */
void fn_80016D78(f32 *r, s32 tex) {
    f32 m[3][4];
    f32 uv[4][3];
    f32 pos[4][3];
    Color_8001670C col[4];
    f32 y1;
    f32 x1;
    f32 z;
    f32 y0;
    f32 x0;

    uv[0][0] = 0.0f;
    uv[0][1] = 0.0f;
    uv[0][2] = 0.0f;

    { Color_8001670C c = {0, 0, 0, 0}; Fill2_8001670C(col, c); }

    z = r[4];
    x0 = r[0];
    y0 = r[1];
    x1 = r[2];
    y1 = r[3];

    pos[0][0] = x0;
    pos[0][1] = y0;
    pos[0][2] = z;
    pos[1][0] = x1;
    pos[1][1] = y0;
    pos[1][2] = z;
    pos[2][0] = x0;
    pos[2][1] = y1;
    pos[2][2] = z;
    pos[3][0] = x1;
    pos[3][1] = y1;
    pos[3][2] = z;

    uv[1][0] = 1.0f;
    uv[1][1] = 0.0f;
    uv[1][2] = 0.0f;
    uv[2][0] = 0.0f;
    uv[2][1] = 1.0f;
    uv[2][2] = 0.0f;
    uv[3][0] = 1.0f;
    uv[3][1] = 1.0f;
    uv[3][2] = 0.0f;

    PSMTXIdentity(m);
    Draw_8001670C(4, pos[0], uv[0], (u32 *)col, tex, 3, m);
}

void fn_80016BFC(u8 alpha) {
    f32 m[3][4];
    f32 uv[4][3];
    f32 pos[4][3];
    Color_8001670C col[4];
    Color_8001670C c;
    f32 zero;
    f32 w;
    f32 h;

    zero = 0.0f;
    w = 640.0f;
    h = 480.0f;
    c.a = alpha;
    c.r = 0;
    c.g = 0;
    c.b = 0;
    Fill_8001670C(col, c);
    pos[0][0] = zero;
    pos[0][1] = zero;
    pos[0][2] = zero;
    pos[1][0] = w;
    pos[1][1] = zero;
    pos[1][2] = zero;
    pos[2][0] = zero;
    pos[2][1] = h;
    pos[2][2] = zero;
    pos[3][0] = w;
    pos[3][1] = h;
    pos[3][2] = zero;
    uv[0][0] = zero;
    uv[0][1] = zero;
    uv[0][2] = zero;
    uv[1][0] = 1.0f;
    uv[1][1] = zero;
    uv[1][2] = zero;
    uv[2][0] = zero;
    uv[2][1] = 1.0f;
    uv[2][2] = zero;
    uv[3][0] = 1.0f;
    uv[3][1] = 1.0f;
    uv[3][2] = zero;
    PSMTXIdentity(m);
    Draw_8001670C(4, pos[0], uv[0], (u32 *)col, 0xFFFF, 4, m);
}

void fn_80016B54(Struct80016B54 *arg0, u16 arg1, u16 arg2) {
    u32 size;

    size = GXGetTexBufferSize(arg1, arg2, 3, 0, 0);
    arg0->unk0 = HeapAlloc(size);
    memset(arg0->unk0, 0x80, size);
    GXInitTexObj(arg0->unk20, arg0->unk0, arg1, arg2, 3, 0, 0, 0);
    arg0->unk4 = arg1;
    arg0->unk6 = arg2;
}


void fn_80016B38(Struct80016B38 *arg0, s8 arg1, f32 farg0, f32 farg1, f32 farg2) {
    arg0->unk8 = 1;
    arg0->unk9 = arg1;
    arg0->unk10 = farg0;
    arg0->unk14 = farg1;
    arg0->unk1C = farg2;
}

void fn_8001670C(Wave_8001670C *w, f32 dt) {
    u32 y;
    u32 x;
    f32 dx;
    f32 dy;
    f32 a;
    f32 c;
    f32 len;
    f32 inv;
    f32 r;
    f32 v;
    f32 t;
    f32 b;
    u8 u;
    s8 vv;
    u32 i;

    if (w->on != 0) {
        w->phase += dt;
    } else {
        w->phase = 0.0f;
    }
    for (y = 0; y < w->h; y++) {
        for (x = 0; x < w->w; x++) {
            if (w->mode == 3) {
                dx = (f32)x / (f32)w->w * CosF_8001670C(w->angle);
                dy = (f32)y / (f32)w->h * SinF_8001670C(w->angle);
            } else {
                dx = (f32)x / (f32)w->w - 0.5f;
                dy = (f32)y / (f32)w->h - 0.5f;
            }
            if (0.0f != dx || 0.0f != dy) {
                len = Sqrt_8001670C(dx * dx + dy * dy);
                inv = 1.0f / len;
                dx *= inv;
                dy *= inv;
                r = len;
            } else {
                inv = 0.0f;
                r = 0.0f;
            }
            if (w->mode == 2) {
                r = 0.1f * inv;
            }
            if (w->mode <= 3) {
                v = SinF_8001670C(r * w->freq + w->phase);
            } else {
                t = r * w->freq + w->phase;
                a = (t + 3.141592f >= 0.0f) ? (t - 6.283184f * (s32)((t + 3.141592f) / 6.283184f))
                                            : (6.283184f + (t - 6.283184f * (s32)((t + 3.141592f) / 6.283184f)));
                c = cos(a);
                {
                    f32 sn = sin(a);
                    f32 ox;
                    v = 1.0f;
                    ox = dx;
                    dx = dx * c - dy * sn;
                    dy = ox * sn + dy * c;
                }
            }
            if (w->mode != 0) {
                u = 127.0f * (w->amp * (dx * v)) + 128.0f;
                vv = 127.0f * (w->amp * (dy * v)) + 128.0f;
            } else {
                u = 127.0f * (v * w->amp) + 128.0f;
                vv = 127.0f * (v * w->amp) + 128.0f;
            }
            {
                u8 *p = w->buf;
                i = (y >> 2) * (w->w << 2) + (((x >> 2) << 4) | (x & 3) | ((y & 3) << 2));
                p[i * 2] = u;
                w->buf[i * 2 + 1] = vv;
            }
        }
    }
    DCFlushRange(w->buf, GXGetTexBufferSize(w->w, w->h, 3, 0, 0));
}

static void dead_8001670C(volatile f32 *p, u32 u, s32 s) {
    f32 r[5] = {295.0f, 30.0f, 0.0f, 50.0f, 50.0f};
    Color_8001670C c[4] = {
        {0xC0, 0xC0, 0xC0, 0xFF},
        {0xC0, 0xC0, 0xC0, 0xFF},
        {0xC0, 0xC0, 0xC0, 0xFF},
        {0xC0, 0xC0, 0xC0, 0xFF},
    };
    f32 z[8] = {0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f};
    *p = 0.0f;
    *p = 0.5f;
    *p = 1.0f;
    *p = (f32)u;
    *p = (f32)s;
    *p = r[0] + z[0] + c[0].r;
}
