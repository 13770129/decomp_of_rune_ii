#include "types.h"

typedef struct {
    u8 r, g, b, a;
} Color;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    Color unk14;
} Struct_80267E40;

typedef struct {
    void *unk0;
    u8 pad[0x28];
} Struct_80267E58;

extern Struct_80267E40 lbl_80267E40;
extern Struct_80267E58 lbl_80267E58[];
extern void HeapFree(void *);
extern u8 lbl_80211B80[0x40];
extern void fn_8000FE78(s32);
extern void fn_80060A2C(s32, s32);
extern void fn_8006B120(u8);
extern void fn_8008017C(void);
extern void fn_80083320(u8);
extern void fn_80083364(void);

typedef struct {
    void *unk0;
    u8 tex[0x20];
    u16 unk24;
    u16 unk26;
    u8 unk28;
} Struct_8026809C;

extern Struct_8026809C lbl_8026809C;
extern u32 fn_8001EB38(void);
extern void fn_80022E3C(void);
extern void GXPixModeSync(void);
extern void GXSetTexCopySrc(u16 left, u16 top, u16 width, u16 height);
extern void GXSetTexCopyDst(u16 width, u16 height, s32 format, u8 useMIPmap);
extern void GXCopyTex(void *dst, u8 clear);

typedef struct {
    u8 pad[0x311];
    u8 unk311;
} Struct_802F2750;

typedef struct {
    void *unk0;
    u8 tex[0x20];
    u16 unk24;
    u16 unk26;
    u8 unk28;
    u8 pad29[3];
} Ent2C;

typedef struct {
    Ent2C e[4];
    s32 unkB0;
    s32 unkB4;
} Struct_80267D88;

extern Struct_802F2750 *lbl_802F2750;
extern Struct_80267D88 gMotionBlur;


typedef struct {
    u8 pad[0x40];
    f32 unk40[12];
} Struct_802F24C8;

__declspec(section ".sdata2") s32 lbl_802F4480 = (s32)0xFFFFFF40;
__declspec(section ".sdata2") s32 lbl_802F4484 = (s32)0xFFFFFF40;
extern Struct_802F24C8 *lbl_802F24C8;
extern void GXSetFog(s32, s32 *, f32, f32, f32, f32);
extern void PSMTXIdentity(f32 *);
extern void GXLoadTexObj(void *, s32);
extern void GXSetProjection(f32 *, s32);
extern void GXLoadPosMtxImm(f32 *, s32);
extern void GXSetCurrentMtx(s32);
extern void GXSetBlendMode(s32, s32, s32, s32);
extern void GXSetZMode(s32, s32, s32);
extern void GXSetCullMode(s32);
extern void GXSetNumTexGens(s32);
extern void GXSetTexCoordGen2(s32, s32, s32, s32, s32, s32);
extern void GXSetNumChans(s32);
extern void GXSetChanCtrl(s32, s32, s32, s32, s32, s32, s32);
extern void GXSetChanMatColor(s32, Color);
static inline void MatV_8008031C(Color *p) { GXSetChanMatColor(4, *p); }
static inline s16 KeepS16_8008031C(s16 v) { return v; }
static inline void MatV2_8008031C(s32 *p) { GXSetChanMatColor(4, *(Color *)p); }
static inline void MatV2W1_8008031C(s32 *p) { MatV2_8008031C(p); }
static inline void MatV2W2_8008031C(s32 *p) { MatV2W1_8008031C(p); }
extern void GXSetNumTevStages(s32);
extern void GXSetTevOp(s32, s32);
extern void GXSetTevOrder(s32, s32, s32, s32);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(s32, s32);
extern void GXSetVtxAttrFmt(s32, s32, s32, s32, s32);
extern void GXBegin(s32, s32, s32);

extern void GXSetChanAmbColor(s32, s32 *);
static inline void LoadFog5FB8(Color *p) { *p = (Color){0, 0, 0, 0}; }
static inline void LoadFog5FBC(Color *p) { *p = (Color){0, 0, 0, 0}; }
static inline void LoadFog5FC0(Color *p) { *p = (Color){0, 0, 0, 0}; }
static inline void LoadFog5FC4_in(Color *p) { *p = (Color){0, 0, 0, 0}; }
static inline void LoadFog5FC4(void) { Color f; LoadFog5FC4_in(&f); GXSetFog(0, (s32 *)&f, 0.0f, 0.0f, 0.0f, 0.0f); }
static inline void LoadAmb4488_in(Color *p) { *p = (Color){0xFF, 0xFF, 0xFF, 0xFF}; }
static inline void LoadAmb4488_d2(void) { Color a; LoadAmb4488_in(&a); GXSetChanAmbColor(4, (s32 *)&a); }
static inline void LoadAmb4488(void) { LoadAmb4488_d2(); }
void fn_800805E0(u16 arg0);

inline static void SetAmbV(s32 ch, Color c)
{
  GXSetChanAmbColor(ch, (s32 *) (&c));
}

inline static void FogV(s32 t, Color c, f32 a, f32 b, f32 d, f32 e)
{
  GXSetFog(t, (s32 *) (&c), a, b, d, e);
}

inline static void DrawFade(u8 a)
{
  f32 m[12];
  GXSetProjection(lbl_802F24C8->unk40, 1);
  PSMTXIdentity(m);
  GXLoadPosMtxImm(m, 0);
  GXSetCurrentMtx(0);
  GXSetBlendMode(1, 4, 5, 0);
  FogV(0, (Color){0, 0, 0, 0}, 0.0f, 0.0f, 0.0f, 0.0f);
  GXSetZMode(0, 7, 1);
  GXSetCullMode(0);
  GXSetChanCtrl(4, 0, 0, 0, 1, 0, 2);
  SetAmbV(4, (Color){0xFF, 0xFF, 0xFF, 0xFF});
  lbl_80267E40.unk14.a = a;
  GXSetChanMatColor(4, lbl_80267E40.unk14);
  GXSetNumTexGens(0);
  GXSetNumChans(1);
  GXSetNumTevStages(1);
  GXSetTevOp(0, 4);
  GXSetTevOrder(0, 0xFF, 0xFF, 4);
  GXClearVtxDesc();
  GXSetVtxDesc(9, 1);
  GXSetVtxAttrFmt(0, 9, 0, 3, 0);
  GXBegin(0x80, 0, 4);
  *((volatile s16 *) 0xCC008000) = 0;
  *((volatile s16 *) 0xCC008000) = 0;
  *((volatile s16 *) 0xCC008000) = 0x280;
  *((volatile s16 *) 0xCC008000) = 0;
  *((volatile s16 *) 0xCC008000) = 0x280;
  *((volatile s16 *) 0xCC008000) = 0x1E0;
  *((volatile s16 *) 0xCC008000) = 0;
  *((volatile s16 *) 0xCC008000) = 0x1E0;
}

s32 fn_8008031C(void) {

    Struct_80267E40 *g = &lbl_80267E40;

    switch (g->unk0) {
    case 0:
        return 0;
    case 4:
        g->unk10 += g->unkC;
        if (g->unk10 >= g->unk8) {
            g->unk10 = g->unk8;
            g->unk0 = 3;
            if (g->unk1 != 0) {
                fn_800805E0(g->unk1);
            }
        }
        break;
    case 2:
        g->unk4 += g->unkC;
        if (g->unk4 >= g->unk8) {
            g->unk4 = g->unk8;
            g->unk0 = 0;
            if (g->unk1 != 0) {
                fn_800805E0(g->unk1);
            }
        }
        break;
    case 1:
        g->unk4 -= g->unkC;
        if (g->unk4 <= g->unk8) {
            g->unk4 = g->unk8;
            g->unk0 = 0;
            if (g->unk1 != 0) {
                fn_800805E0(g->unk1);
            }
        }
        break;
    }
    DrawFade(255.0f * lbl_80267E40.unk4);
    return 1;
}

void fn_800805E0(u16 arg0) {
    switch (arg0) {
    case 1:
        lbl_80267E40.unk0 = 3;
        break;
    case 2:
        lbl_80267E40.unk0 = 1;
        lbl_80267E40.unk8 = 0.0f;
        lbl_80267E40.unk1 = 0;
        break;
    case 4:
        fn_8008017C();
        lbl_80267E40.unk0 = 3;
        break;
    case 3:
    case 5:
        fn_8006B120(0);
        fn_8006B120(1);
        lbl_80211B80[0] = 0xFF;
        break;
    case 6:
        fn_80060A2C(0, 0);
        lbl_80211B80[0] = 0xFF;
        break;
    case 7:
        lbl_80267E40.unk0 = 4;
        lbl_80267E40.unk8 = 1.0f;
        lbl_80267E40.unkC = 0.033333335f;
        lbl_80267E40.unk10 = 0.0f;
        lbl_80267E40.unk1 = 0xB;
        break;
    case 11:
        fn_80083364();
        lbl_80267E40.unk0 = 1;
        lbl_80267E40.unk8 = 0.0f;
        lbl_80267E40.unkC = 0.016666668f;
        lbl_80267E40.unk1 = 0;
        break;
    case 8:
        fn_80083320(2);
        break;
    case 9:
        fn_80083320(3);
        break;
    case 10:
        lbl_80267E40.unk0 = 4;
        lbl_80267E40.unk8 = 1.0f;
        lbl_80267E40.unkC = 0.033333335f;
        lbl_80267E40.unk10 = 0.0f;
        lbl_80267E40.unk1 = 0xC;
        break;
    case 12:
        fn_80083364();
        lbl_80267E40.unk0 = 1;
        lbl_80267E40.unk1 = 1;
        lbl_80267E40.unk8 = 0.5f;
        break;
    case 13:
        fn_8000FE78(0);
        break;
    case 14:
        lbl_80211B80[0] = 0;
    default:
        break;
    }
}

inline static BOOL EqU8(u8 a, u8 b)
{
  return a == b;
}

BOOL fn_8008077C(void) {
    return EqU8(2, lbl_80267E40.unk0);
}

extern void StreamFadeAll(u8, u32);

inline static void FadeOut(Color c, s32 m, f32 t)
{
  lbl_80267E40.unk0 = 2;
  lbl_80267E40.unk4 = 0.0f;
  lbl_80267E40.unk8 = 1.0f;
  lbl_80267E40.unkC = 1.0f / (30.0f * t);
  lbl_80267E40.unk14 = c;
  lbl_80267E40.unk1 = m;
}

void fn_800807A0(s32 sel) {
    if (lbl_80267E40.unk0 != 2) {
        switch (sel) {
        case 0:
            FadeOut((Color){0, 0, 0, 0}, 3, 1.0f);
            break;
        case 1:
            FadeOut((Color){0, 0, 0, 0}, 4, 1.0f);
            break;
        case 2:
            FadeOut((Color){0, 0, 0, 0}, 5, 1.0f);
            break;
        case 3:
            FadeOut((Color){0, 0, 0, 0}, 6, 1.0f);
            break;
        }
        StreamFadeAll(2, 0x14);
    }
}

#pragma push
#pragma optimization_level 4
void fn_80080900(s8 arg0, f32 farg0) {
    lbl_80267E40.unk0 = 2;
    lbl_80267E40.unk1 = arg0;
    lbl_80267E40.unk8 = 1.0f;
    lbl_80267E40.unkC = 1.0f / (30.0f * farg0);
}

void fn_8008092C(s8 arg0, f32 farg0) {
    lbl_80267E40.unk8 = 0.0f;
    lbl_80267E40.unk0 = 1;
    lbl_80267E40.unk1 = arg0;
    lbl_80267E40.unkC = 1.0f / (30.0f * farg0);
}

void fn_80080960(Color c, s32 m, f32 t) {
    lbl_80267E40.unk0 = 1;
    lbl_80267E40.unk4 = 1.0f;
    lbl_80267E40.unk8 = 0.0f;
    lbl_80267E40.unk14 = c;
    lbl_80267E40.unk1 = m;
    lbl_80267E40.unkC = 1.0f / (30.0f * t);
}

void fn_8008099C(Color c, s32 m, f32 t) {
    lbl_80267E40.unk0 = 2;
    lbl_80267E40.unk8 = 1.0f;
    lbl_80267E40.unk4 = 0.0f;
    lbl_80267E40.unk14 = c;
    lbl_80267E40.unk1 = m;
    lbl_80267E40.unkC = 1.0f / (30.0f * t);
}

#pragma pop

extern void GXSetChanAmbColor(s32, s32 *);

inline static void GXPos2s16(s32 x, s32 y)
{
  *((volatile s16 *) 0xCC008000) = (s16) x;
  *((volatile s16 *) 0xCC008000) = (s16) y;
}

void fn_800809D8(s16 x0, s16 y0, s16 x1, s16 y1, s32 *col) {
    f32 m[12];

    GXSetProjection(lbl_802F24C8->unk40, 1);
    PSMTXIdentity(m);
    GXLoadPosMtxImm(m, 0);
    GXSetCurrentMtx(0);
    GXSetBlendMode(1, 4, 5, 0);
    LoadFog5FC4();
    GXSetZMode(0, 7, 1);
    GXSetCullMode(0);
    GXSetChanCtrl(4, 0, 0, 0, 1, 0, 2);
    LoadAmb4488();
    MatV2W2_8008031C(col);
    {
        u8 *p = (u8 *)lbl_802F24C8;
        u8 d1 = p[0];
        u8 d2 = p[1];
        p[0] = d1;
        p[1] = d2;
    }
    GXSetNumTexGens(0);
    GXSetNumChans(1);
    GXSetNumTevStages(1);
    GXSetTevOp(0, 4);
    GXSetTevOrder(0, 0xFF, 0xFF, 4);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 0, 3, 0);
    GXBegin(0x80, 0, 4);
    GXPos2s16(x0, y0);
    GXPos2s16(x1, y0);
    GXPos2s16(x1, y1);
    GXPos2s16(x0, y1);
}

void fn_80080B80(s32 arg0) {
    HeapFree(lbl_80267E58[arg0].unk0);
    lbl_80267E58[arg0].unk0 = 0;
}

typedef struct {
    u8 pad0[0xA];
    u8 fmt;
    u8 padB;
    u16 w;
    u16 h;
    u8 pad10[4];
    u8 wrapS : 2;
    u8 wrapT : 2;
    u8 pad14 : 4;
    u8 minF : 3;
    u8 magF : 1;
    u8 lod : 4;
} TexHdr;

typedef struct {
    TexHdr *unk0;
    u8 tex[0x20];
    u16 unk24;
    u16 unk26;
    u8 pad28[4];
} TexEnt;

extern void LoadFile(void *, TexEnt *);
extern void GXInitTexObj(void *, void *, u16, u16, s32, s32, s32, u8);
extern void GXInitTexObjLOD(void *, s32, s32, f32, f32, f32, s32, s32, s32);

void fn_80080BC8(void *arg0, s32 idx) {
    TexHdr *t;
    TexEnt *e = &((TexEnt *)lbl_80267E58)[idx];

    LoadFile(arg0, e);
    t = e->unk0;
    if (t != NULL) {
        e->unk24 = (u32)t->w >> 1;
        e->unk26 = (u32)t->h >> 1;
        GXInitTexObj(e->tex, (u8 *)e->unk0 + 0x20, t->w, t->h, t->fmt, t->wrapS, t->wrapT, t->lod != 0);
        GXInitTexObjLOD(e->tex, t->minF, t->magF, 0.0f, t->lod, 0.0f, 1, 1, 0);
    }
}

void fn_80080CB0(TexHdr *p, s32 idx) {
    TexHdr *t;
    TexEnt *e = &((TexEnt *)lbl_80267E58)[idx];

    e->unk0 = p;
    t = e->unk0;
    if (t != NULL) {
        e->unk24 = (u32)t->w >> 1;
        e->unk26 = (u32)t->h >> 1;
        GXInitTexObj(e->tex, (u8 *)e->unk0 + 0x20, t->w, t->h, t->fmt, t->wrapS, t->wrapT, t->lod != 0);
        GXInitTexObjLOD(e->tex, t->minF, t->magF, 0.0f, t->lod, 0.0f, 1, 1, 0);
    }
}

extern void C_MTXOrtho(f32 *, f32, f32, f32, f32, f32, f32);

inline static void Pos2f32Tex2s16(f32 x, f32 y, s16 s, s16 t)
{
  *((volatile f32 *) 0xCC008000) = x;
  *((volatile f32 *) 0xCC008000) = y;
  *((volatile s16 *) 0xCC008000) = s;
  *((volatile s16 *) 0xCC008000) = t;
}

void fn_80080D94(s32 idx, f32 x, f32 y) {
    f32 m[12];
    Color fog;
    TexEnt *e = &((TexEnt *)lbl_80267E58)[idx];

    GXLoadTexObj(e->tex, 0);
    C_MTXOrtho(lbl_802F24C8->unk40, 0.0f, 480.0f, 0.0f, 640.0f, 0.0f, -100.0f);
    GXSetProjection(lbl_802F24C8->unk40, 1);
    PSMTXIdentity(m);
    GXLoadPosMtxImm(m, 0);
    GXSetCurrentMtx(0);
    GXSetBlendMode(0, 4, 5, 0);
    LoadFog5FC0(&fog);
    GXSetFog(0, (s32 *)&fog, 0.0f, 0.0f, 0.0f, 0.0f);
    GXSetZMode(0, 7, 0);
    GXSetCullMode(0);
    GXSetNumTexGens(1);
    GXSetTexCoordGen2(0, 1, 4, 0x3C, 0, 0x7D);
    GXSetNumChans(0);
    GXSetNumTevStages(1);
    GXSetTevOp(0, 3);
    GXSetTevOrder(0, 0, 0, 0xFF);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xD, 1);
    GXSetVtxAttrFmt(0, 9, 0, 4, 0);
    GXSetVtxAttrFmt(0, 0xD, 1, 3, 0);
    GXBegin(0x80, 0, 4);
    Pos2f32Tex2s16(x - e->unk24, y - e->unk26, 0, 0);
    Pos2f32Tex2s16(x + e->unk24, y - e->unk26, 1, 0);
    Pos2f32Tex2s16(x + e->unk24, y + e->unk26, 1, 1);
    Pos2f32Tex2s16(x - e->unk24, y + e->unk26, 0, 1);
}

void DrawMotionBlurFrame(void *arg0, s32 *arg1) {
    f32 sp14[12];
    Color sp;

    GXLoadTexObj((u8 *)arg0 + 4, 0);
    GXSetProjection(lbl_802F24C8->unk40, 1);
    PSMTXIdentity(sp14);
    GXLoadPosMtxImm(sp14, 0);
    GXSetCurrentMtx(0);
    GXSetBlendMode(1, 4, 5, 0);
    LoadFog5FBC(&sp);
    GXSetFog(0, (s32 *)&sp, 0.0f, 0.0f, 0.0f, 0.0f);
    GXSetZMode(0, 7, 1);
    GXSetCullMode(0);
    GXSetNumTexGens(1);
    GXSetTexCoordGen2(0, 1, 4, 0x3C, 0, 0x7D);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 0, 0, 0, 0, 2);
    MatV_8008031C((Color *)arg1);
    GXSetNumTevStages(1);
    GXSetTevOp(0, 0);
    GXSetTevOrder(0, 0, 0, 4);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xD, 1);
    GXSetVtxAttrFmt(0, 9, 0, 4, 0);
    GXSetVtxAttrFmt(0, 0xD, 1, 3, 0);
    GXBegin(0x80, 0, 4);
    {
        f32 h = 480.0f;
        f32 w = 640.0f;
        f32 z = 0.0f;

        *(volatile f32 *)0xCC008000 = z;
        *(volatile f32 *)0xCC008000 = z;
        *(volatile u16 *)0xCC008000 = 0;
        *(volatile u16 *)0xCC008000 = 0;
        *(volatile f32 *)0xCC008000 = w;
        *(volatile f32 *)0xCC008000 = z;
        *(volatile u16 *)0xCC008000 = 1;
        *(volatile u16 *)0xCC008000 = 0;
        *(volatile f32 *)0xCC008000 = w;
        *(volatile f32 *)0xCC008000 = h;
        *(volatile u16 *)0xCC008000 = 1;
        *(volatile u16 *)0xCC008000 = 1;
        *(volatile f32 *)0xCC008000 = z;
        *(volatile f32 *)0xCC008000 = h;
        *(volatile u16 *)0xCC008000 = 0;
        *(volatile u16 *)0xCC008000 = 1;
    }
}


void DrawMotionBlur(void) {
    Struct_80267D88 *g = &gMotionBlur;
    s32 i;
    s32 n = 0;
    Ent2C *e = &g->e[g->unkB0];

    if (g->unkB4 != 0) {
        GXSetTexCopySrc(0, 0, 0x280, 0x1E0);
        GXSetTexCopyDst(0x140, 0xF0, 4, 1);
        GXCopyTex(e->unk0, 0);
        GXPixModeSync();
        e->unk28 = 1;
        for (i = g->unkB0 - 1, e = &gMotionBlur.e[g->unkB0 - 1]; i >= 0; i--, e--) {
            if (e->unk28 != 0) {
                s32 c[2];
                if (n >= g->unkB4) {
                    break;
                }
                c[0] = lbl_802F4480;
                c[1] = lbl_802F4480;
                DrawMotionBlurFrame(e, &c[1]);
                n++;
            }
        }
        for (i = 3, e = &gMotionBlur.e[3]; i > g->unkB0; i--, e--) {
            if (e->unk28 != 0) {
                s32 c[2];
                if (n >= g->unkB4) {
                    break;
                }
                c[0] = lbl_802F4484;
                c[1] = lbl_802F4484;
                DrawMotionBlurFrame(e, &c[1]);
                n++;
            }
        }
        if (g->unkB0 < 3) {
            g->unkB0++;
        } else {
            g->unkB0 = 0;
        }
        if (g->unkB4 < 3 && --g->unkB4 == 0) {
            for (i = 0, e = gMotionBlur.e; i < 4; i++, e++) {
                e->unk28 = 0;
            }
        }
    }
}

void fn_80081418(s32 arg0) {
    if (lbl_802F2750->unk311 != 0) {
        if (arg0 != 0) {
            gMotionBlur.unkB4 = 3;
        } else {
            gMotionBlur.unkB4 = 2;
        }
    }
}

void fn_80081458(void) {
    u16 *ret;

    ret = (u16 *)fn_8001EB38();
    if (ret == NULL || *ret == 0) {
        lbl_8026809C.unk28 = 0;
    } else {
        fn_80022E3C();
        GXSetTexCopySrc(0, 0, 0x280, 0x1E0);
        GXSetTexCopyDst(0x280, 0x1E0, 4, 0);
        GXCopyTex(lbl_8026809C.unk0, 1);
        GXPixModeSync();
        lbl_8026809C.unk28 = 1;
    }
}

s32 lbl_802F2868;
extern void PSMTXScale(f32 *, f32, f32, f32);
extern void GXLoadTexMtxImm(f32 *, s32, s32);

inline static void Pos3s16Tex2s16(s16 x, s16 y, s16 z, s16 s, s16 t)
{
  *((volatile s16 *) 0xCC008000) = x;
  *((volatile s16 *) 0xCC008000) = y;
  *((volatile s16 *) 0xCC008000) = z;
  *((volatile s16 *) 0xCC008000) = s;
  *((volatile s16 *) 0xCC008000) = t;
}

void fn_800814F4(void) {
    f32 view[12];
    f32 tm[12];
    Color fog;

    if (lbl_802F2868 != 0) {
        GXLoadTexObj(lbl_8026809C.tex, 0);
        GXSetProjection(lbl_802F24C8->unk40, 1);
        PSMTXIdentity(view);
        GXLoadPosMtxImm(view, 0);
        GXSetCurrentMtx(0);
        PSMTXScale(tm, 0.0015625f, 0.0020833334f, 1.0f);
        GXLoadTexMtxImm(tm, 0x1E, 1);
        GXSetNumTexGens(1);
        GXSetTexCoordGen2(0, 1, 4, 0x1E, 0, 0x7D);
        GXSetNumChans(0);
        GXSetNumTevStages(1);
        GXSetTevOrder(0, 0, 0, 0xFF);
        GXSetTevOp(0, 3);
        GXSetZMode(1, 7, 1);
        GXSetBlendMode(0, 4, 5, 0);
        LoadFog5FB8(&fog);
        GXSetFog(0, (s32 *)&fog, 0.0f, 0.0f, 0.0f, 0.0f);
        GXClearVtxDesc();
        GXSetVtxDesc(9, 1);
        GXSetVtxDesc(0xD, 1);
        GXSetVtxAttrFmt(0, 9, 1, 3, 0);
        GXSetVtxAttrFmt(0, 0xD, 1, 3, 0);
        GXSetCullMode(2);
        GXBegin(0x80, 0, 4);
        Pos3s16Tex2s16(0, 0, 100, 0, 0);
        Pos3s16Tex2s16(640, 0, 100, 640, 0);
        Pos3s16Tex2s16(640, 480, 100, 640, 480);
        Pos3s16Tex2s16(0, 480, 100, 0, 480);
    }
}

typedef struct {
    u8 on;
    u8 unk1;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
} Ent18;

typedef struct {
    u8 pad0[4];
    s32 unk4;
    s32 unk8;
    u8 *unkC;
} Res;

extern Ent18 lbl_80267F8C[4];
extern TexEnt lbl_80267FEC[4];
extern u32 GXGetTexBufferSize(u16, u16, u32, u8, u8);
extern void *HeapAlloc(u32);
extern Res *fn_8004C1AC(u16);

extern double sin(double);
extern double cos(double);
extern double __frsqrte(double);
extern void DCFlushRange(void *, u32);

inline static float SqrtF(float x)
{
  static const double _half = .5;
  static const double _three = 3.0;
  volatile float y;
  if (x > 0.0f)
  {
    double guess = __frsqrte((double) x);
    guess = (_half * guess) * (_three - ((guess * guess) * x));
    guess = (_half * guess) * (_three - ((guess * guess) * x));
    guess = (_half * guess) * (_three - ((guess * guess) * x));
    y = (float) (x * guess);
    return y;
  }
  return x;
}

inline static float SinCast(float x)
{
  return (float) sin(x);
}

inline static u32 TileIndex(u32 x, u32 y, TexEnt *t, u32 *pxlo)
{
  u32 a = ((y & 3) << 2) + ((x >> 2) << 4);
  u32 b = a + (y & (~3)) * t->unk24;
  *pxlo = x & 3;
  return (*pxlo + b) << 1;
}

void fn_800816E8(s8 n)
{
  TexEnt *t;
  Ent18 *f;
  u32 y;
  u32 x;
  f32 len;
  f32 inv;
  f32 dx;
  f32 dy;
  f32 ang;
  f32 c;
  f32 sn;
  f32 sc;

  t = &lbl_80267FEC[n];
  f = &lbl_80267F8C[n];

  if (f->on == 0)
  {
    return;
  }

  f->unk14 += f->unk10;

  y = 0;
  while (y < t->unk26)
  {
    x = 0;
    while (x < t->unk24)
    {
      if (f->unk1 != 3)
      {
        dx = (((f32) x) / t->unk24) - 0.5f;
        dy = (((f32) y) / t->unk26) - 0.5f;
      }
      else
      {
        dx = (((f32) x) / (t->unk24 & 0xFFFFu)) * ((f32) cos(f->unkC));
        dy = (((f32) y) / t->unk26) * ((f32) sin(f->unkC));
      }

      if ((dx != 0.0f) || (dy != 0.0f))
      {
        len = SqrtF((dx * dx) + (dy * dy));
        inv = 1.0f / len;
        dx *= inv;
        dy *= inv;
      }
      else
      {
        inv = 0.0f;
        len = 0.0f;
      }

      if (f->unk1 == 2)
      {
        len = 0.1f * inv;
      }

      if (f->unk1 <= 3)
      {
        sc = SinCast((len * f->unk4) + f->unk14);
      }
      else
      {
        f32 a = (len * f->unk4) + f->unk14;
        if ((a + 3.141592f) >= 0.0f)
        {
          ang = a - (6.283184f * ((s32) ((a + 3.141592f) / 6.283184f)));
        }
        else
        {
          ang = 6.283184f + (a - (6.283184f * ((s32) ((a + 3.141592f) / 6.283184f))));
        }
        c = cos(ang);
        sn = sin(ang);
        sc = 1.0f;
        {
          f32 ox = dx;
          dx = (ox * c) - (dy * sn);
          dy = (ox * sn) + (dy * c);
        }
      }

      {
        u32 xlo;
        u32 idx;
        u8 u = (u8) ((127.0f * (f->unk8 * (dx * sc))) + 128.0f);
        u8 v = (u8) ((127.0f * (f->unk8 * (dy * sc))) + 128.0f);
        ((u8 *)t->unk0)[idx = TileIndex(x, y, t, &xlo)] = u;
        *(u8 *)(1 + (u32)t->unk0 + idx) = v & 0xFFFFFFFFFFFFFFFFu;
      }

      x++;
    }

    y++;
  }

  DCFlushRange(t->unk0, (t->unk24 * t->unk26) * 2);
}






void fn_80081AF4(void) {
    s32 i;

    HeapFree(lbl_8026809C.unk0);
    if (lbl_802F2750->unk311 != 0) {
        for (i = 0; i < 4; i++) {
            HeapFree(gMotionBlur.e[i].unk0);
        }
    }
}

extern void fn_8008200C(void);
extern void fn_800466D8(void);
extern void UpdateWhileLoading(void);


typedef struct {
    u8 pad0[8];
    s8 unk8;
    u8 unk9;
    u8 unkA;
} G268258;

extern G268258 lbl_80268258;

typedef struct {
    u8 pad0[8];
    u32 a[10];
    u32 b[20];
} PackHdr;

typedef struct {
    u8 pad0[0x208];
    void *p[10];
} Tbl17AA08;

typedef struct {
    void *p;
    u8 pad[0x20];
} Ent24;

typedef struct {
    Ent24 t[1];
} TexArr;

extern PackHdr *lbl_802F2870;
extern Tbl17AA08 lbl_8017AA08;
extern TexArr lbl_8023EC78;
extern void fn_8004B2F0(void *);
extern void fn_80059078(Ent24 *);


Struct_8026809C lbl_8026809C;
TexEnt lbl_80267FEC[4];
Ent18 lbl_80267F8C[4];
Struct_80267E58 lbl_80267E58[7];
Struct_80267E40 lbl_80267E40;
Struct_80267D88 gMotionBlur;

void fn_8008031C_bss(void) {
    gMotionBlur.unkB0 = 0;
    lbl_80267E40.unk0 = 0;
    lbl_80267E58[0].unk0 = 0;
    lbl_80267F8C[0].on = 0;
    lbl_80267FEC[0].unk0 = 0;
    lbl_8026809C.unk28 = 0;
}

void fn_80081B60(void) {
    s32 i;

    lbl_8026809C.unk0 = HeapAlloc(GXGetTexBufferSize(0x280, 0x1E0, 4, 0, 0));
    GXInitTexObj(lbl_8026809C.tex, lbl_8026809C.unk0, 0x280, 0x1E0, 4, 0, 0, 0);
    lbl_8026809C.unk26 = 0x1E0;
    lbl_8026809C.unk24 = 0x280;
    lbl_8026809C.unk28 = 0;
    {
        Ent18 *f = (Ent18 *)&lbl_80267F8C;
        f[0].on = 1;
        f[0].unk1 = 1;
        f[0].unk4 = 50.0f;
        f[0].unk8 = 0.05f;
        f[0].unkC = 0.0f;
        f[0].unk10 = -0.1f;
        f[0].unk14 = 0.0f;
        f[1].on = 1;
        f[1].unk1 = 3;
        f[1].unk4 = 100.0f;
        f[1].unk8 = 0.1f;
        f[1].unkC = 0.7853982f;
        f[1].unk10 = -0.1f;
        f[1].unk14 = 0.0f;
        f[2].on = 1;
        f[2].unk1 = 1;
        f[2].unk4 = 10.0f;
        f[2].unk8 = 0.5f;
        f[2].unkC = 0.0f;
        f[2].unk10 = -0.1f;
        f[2].unk14 = 0.0f;
        f[3].on = 1;
        f[3].unk1 = 1;
        f[3].unk4 = 50.0f;
        f[3].unk8 = 0.05f;
        f[3].unkC = 0.0f;
        f[3].unk10 = -0.1f;
        f[3].unk14 = 0.0f;
    }
    for (i = 0; i < 4; i++) {
        Res *r = fn_8004C1AC(i + 25000);
        if (r != NULL) {
            TexEnt *t = &lbl_80267FEC[i];
            t->unk0 = (TexHdr *)(r->unkC + 0x20);
            t->unk24 = r->unk4;
            t->unk26 = r->unk8;
            GXInitTexObj(t->tex, t->unk0, t->unk26, t->unk24, 3, 0, 0, 0);
        } else {
            lbl_80267F8C[(s8)i].on = 0;
        }
    }
    if (lbl_802F2750->unk311 != 0) {
        for (i = 0; i < 4; i++) {
            gMotionBlur.e[i].unk0 = HeapAlloc(GXGetTexBufferSize(0x140, 0xF0, 4, 0, 0));
            GXInitTexObj(gMotionBlur.e[i].tex, gMotionBlur.e[i].unk0, 0x140, 0xF0, 4, 0, 0, 0);
            gMotionBlur.e[i].unk26 = 0xF0;
            gMotionBlur.e[i].unk24 = 0x140;
            gMotionBlur.e[i].unk28 = 0;
        }
    }
    gMotionBlur.unkB0 = 0;
    gMotionBlur.unkB4 = 0;
}

extern u8 lbl_80211C18[];
extern void fn_80058B7C(u8 *);
extern void fn_80058F38(Ent24 *);

void fn_80081DD0(void) {
    s32 n;
    s32 i;
    u8 *o;
    Ent24 *e;

    if (lbl_802F2870 != NULL) {
        e = &lbl_8023EC78.t[614];
        if (lbl_80268258.unk8 == 5) {
            n = 0xC;
            o = lbl_80211C18 + 0x21560;
            if (lbl_80211B80[2] != 0xC) {
                n = 0xA;
            }
            for (i = 0; i < n; i++, o += 0x110) {
                if (o[0x90] != 0) {
                    fn_80058B7C(o);
                }
            }
        }
        {
            u32 j;

            for (j = 0; j < 20; j++, e++) {
                if (lbl_802F2870->b[j] != 0) {
                    fn_80058F38(e);
                }
            }
        }
        HeapFree(lbl_802F2870);
        lbl_802F2870 = NULL;
    }
}

void fn_80081ED8(void) {
    Ent24 *e = &lbl_8023EC78.t[614];
    u32 i;

    for (i = 0; i < 10; i++) {
        if (lbl_802F2870->a[i] != 0) {
            lbl_8017AA08.p[i] = (u8 *)lbl_802F2870 + lbl_802F2870->a[i];
            fn_8004B2F0(lbl_8017AA08.p[i]);
        }
    }
    for (i = 0; i < 20; i++, e++) {
        if (lbl_802F2870->b[i] != 0) {
            e->p = (u8 *)lbl_802F2870 + lbl_802F2870->b[i];
            fn_80059078(e);
        }
    }
    lbl_80268258.unkA = 0;
}

s32 fn_80081FA8(void) {
    s32 r = 1;

    do {
        fn_8008200C();
        if (lbl_80268258.unk8 == 0) {
            r = 0;
        }
        fn_800466D8();
        UpdateWhileLoading();
    } while ((s32)*(u8 *)&lbl_80268258.unk8 == 1);
    return r;
}
