#include "types.h"

extern u8 lbl_8028FEA0[];
extern u8 lbl_8028FE60[];
s32 lbl_802F29A8;

extern void fn_800AF9F4(s32, void *, s32, s32);
typedef struct {
    u8 r, g, b, a;
} GXColor;

extern void fn_800CD794(void *);
extern void fn_800CD828(void *, s32);
extern void GXSetProjection(void *, s32);
extern void GXSetCurrentMtx(s32);
extern void GXSetCullMode(s32);
extern void GXSetAlphaCompare(s32, s32, s32, s32, s32);
extern void GXSetZCompLoc(s32);
extern void GXSetFog(s32, f32, f32, f32, f32, GXColor);
extern void GXSetNumChans(s32);
extern void GXSetChanAmbColor(s32, GXColor);
extern void GXSetChanCtrl(s32, s32, s32, s32, s32, s32, s32);
extern void GXSetNumTexGens(s32);
extern void GXSetTexCoordGen2(s32, s32, s32, s32, s32, s32);
extern void GXSetNumTevStages(s32);
extern void GXSetTevOrder(s32, s32, s32, s32);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(s32, s32);
extern void GXSetVtxAttrFmt(s32, s32, s32, s32, s32);

static inline void fn_800B3A08_amb(void) {
    GXColor c[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } };

    GXSetChanAmbColor(4, c[0]);
}

static f32 _sdata2_anchor_half(void) {
    return 0.5f;
}

typedef struct {
    u32 w[3];
} Blk0C_800B3B90;

typedef struct {
    Blk0C_800B3B90 a;
    Blk0C_800B3B90 b;
    Blk0C_800B3B90 c;
} Blk24_800B3B90;

typedef struct {
    u32 w[4];
} Blk10_800B3B90;

typedef struct {
    u32 w[8];
} Blk20_800B3B90;

typedef struct {
    u8 pad0[0x14];
    Blk10_800B3B90 unk14;
    Blk20_800B3B90 unk24;
    Blk24_800B3B90 unk44;
    u16 unk68;
    u8 pad6A[0x6E - 0x6A];
    u16 unk6E;
    u8 pad70[0x74 - 0x70];
    Blk0C_800B3B90 unk74;
    f32 unk80;
    f32 unk84;
    s32 unk88;
    u16 unk8C;
    u16 unk8E;
    u16 unk90;
    u8 pad92[0x98 - 0x92];
} Node98_800B3B90;

typedef struct {
    Blk24_800B3B90 unk0;
    Blk24_800B3B90 unk24;
    u16 unk48;
    u16 unk4A;
    void *unk4C;
    s32 unk50;
    u16 unk54;
    u16 unk56;
    u16 unk58;
    u8 pad5A[0x5C - 0x5A];
} Item5C_800B3B90;

typedef struct {
    Blk10_800B3B90 unk0;
    Blk10_800B3B90 unk10;
    u16 unk20;
    u16 unk22;
    u16 unk24;
    u16 unk26;
    u16 unk28;
    u8 pad2A[0x2C - 0x2A];
} Item2C_800B3B90;

typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u8 padE[0x10 - 0xE];
} Item10_800B3B90;

typedef struct {
    Blk20_800B3B90 unk0;
    Blk20_800B3B90 unk20;
    u16 unk40;
    u16 unk42;
    u16 unk44;
    u16 unk46;
    u16 unk48;
    u8 pad4A[0x4C - 0x4A];
} Item4C_800B3B90;

extern void *fn_8004C248(s32, s32);

extern s32 fn_80061E18(void);
extern void *memset(void *, int, unsigned long);

typedef struct {
    u16 a;
    u16 b;
    s32 c;
} Ev_800B40CC;

typedef void (*EvFn_800B40CC)(u16, u16, s32);

extern void fn_800AF5A0(s32, void *, void *, s32, s32, void *);
void fn_800B3F14(s16 arg0, s16 arg1, s32 arg2);
void fn_800B3E9C(u16 arg0, u16 arg1, s32 arg2);
void fn_800B3EDC(u16 arg0, u16 arg1, s32 arg2);

static inline void fn_800B40CC_clear(void) {
    memset(lbl_8028FE60, 0, 0x40);
    lbl_802F29A8 = 0;
}
extern s32 fn_800688CC(u8);
extern s32 fn_80068E84(u16);
extern s32 fn_80068A40(u16);
extern void fn_800BF0D4(u16 *, s32);

typedef struct {
    Blk0C_800B3B90 pos;
    f32 unkC;
    f32 unk10;
    u32 col[4];
    f32 unk24;
    f32 unk28;
    u16 unk2C;
} Text_800B2420;

extern void fn_8004B0A0(Text_800B2420 *, char *, ...);

typedef struct {
    f32 x, y, z;
} Vec_800B25B8;

extern u16 fn_80068FF8(void);
extern u16 fn_80068FE4(void);
extern void PSMTXMultVec(void *, Vec_800B25B8 *, Vec_800B25B8 *);
extern void GXGetViewportv(f32 *);
extern void GXSetScissor(u32, u32, u32, u32);

typedef struct {
    u8 pad0[0xC];
    f32 unkC;
    f32 unk10;
    u32 unk14[4];
    f32 unk24;
    f32 unk28;
    u8 pad2C[0x34 - 0x2C];
    f32 unk34;
    f32 unk38;
    u8 pad3C[0x6E - 0x3C];
    u16 unk6E;
} NodeF_800B20DC;

typedef struct {
    f32 u, v;
} UV_800B17C4;

typedef struct {
    f32 x, y, z;
} Vec_800B17C4;

typedef struct {
    Vec_800B17C4 v[2];
} Pair_800B17C4;

typedef struct {
    f32 m[3][4];
    Pair_800B17C4 p[2];
} Quad_800B17C4;

typedef struct {
    f32 r[3];
    f32 s[3];
} RS_800B17C4;

typedef struct {
    f32 x, y, z, w, h;
    u32 col[4];
    UV_800B17C4 uv[4];
    f32 unk44;
    f32 unk48;
    f32 unk4C;
    RS_800B17C4 unk50;
    u8 pad68[2];
    u16 unk6A;
    u16 unk6C;
    u16 unk6E;
    u8 unk70;
    u8 unk71;
    u8 unk72;
    u8 unk73;
    u8 pad74[0x18];
    u16 unk8C;
    u16 unk8E;
    u8 pad90[4];
    u16 unk94;
    u8 pad96[2];
} Spr_800B17C4;

void fn_800B2FF0(Spr_800B17C4 *nd, Item5C_800B3B90 *a, Item2C_800B3B90 *b, Item10_800B3B90 *c, Item4C_800B3B90 *d, u16 cnt, void *mtx);

typedef struct {
    f32 unk0;
    f32 unk4;
    u8 pad8[8];
    f32 unk10;
    f32 unk14;
    u8 pad18[0x10];
    u32 unk28;
    u8 pad2C[0xC];
    UV_800B17C4 uv38[4];
    u8 pad58[0x20];
    UV_800B17C4 uv78[4];
    u8 pad98[0x60];
    UV_800B17C4 uvF8[4];
    u8 pad118[0x20];
    UV_800B17C4 uv138[4];
} SprNode_800B17C4;

extern void GXBegin(s32, s32, s32);
void fn_800B2880(void *arg0, void *arg1, s32 arg2, void *arg3);

static inline void GXColor1u32_800B17C4(u32 c) {
    *(volatile u32 *)0xCC008000 = c;
}

static inline void GXTexCoord2f32_800B17C4(f32 s, f32 t) {
    *(volatile f32 *)0xCC008000 = s;
    *(volatile f32 *)0xCC008000 = t;
}

static inline void BuildQuad_800B17C4(Quad_800B17C4 *q, Spr_800B17C4 *p, void *a, void *mtx) {
    f32 hw = p->w / 2;
    f32 hh = p->h / 2;

    q->p[0].v[0] = (Vec_800B17C4){p->x - hw, p->y - hh, p->z};
    q->p[0].v[1] = (Vec_800B17C4){p->x + hw, p->y - hh, p->z};
    q->p[1].v[0] = (Vec_800B17C4){p->x + hw, p->y + hh, p->z};
    q->p[1].v[1] = (Vec_800B17C4){p->x - hw, p->y + hh, p->z};
    fn_800B2880(q, p, (s32)a, mtx);
}

static inline void Draw_800B17C4(Spr_800B17C4 *p, Quad_800B17C4 *q, void *mtx) {
    Vec_800B17C4 *v;
    u32 *c;
    UV_800B17C4 *uv;
    s32 n;

    BuildQuad_800B17C4(q, p, 0, mtx);
    v = (Vec_800B17C4 *)((u8 *)q + 0x30);
    c = p->col;
    uv = p->uv;
    GXBegin(0x80, 0, 4);
    for (n = 4; n != 0; n--) {
        {
            f32 x = v->x;
            f32 y = v->y;
            *(volatile f32 *)0xCC008000 = x;
            x = v->z;
            *(volatile f32 *)0xCC008000 = y;
            *(volatile f32 *)0xCC008000 = x;
        }
        v++;
        GXColor1u32_800B17C4(*c++);
        GXTexCoord2f32_800B17C4(uv->u, uv->v);
        uv++;
    }
}

/* Draw1-3: Draw with a differently spelled `q + 0x30` each, so CW does not CSE the address across
   fn_800B17C4's four straight-line Draws (the original recomputes it per Draw). */
static inline void Draw1_800B17C4(Spr_800B17C4 *p, Quad_800B17C4 *q, void *mtx) {
    Vec_800B17C4 *v;
    u32 *c;
    UV_800B17C4 *uv;
    s32 n;

    BuildQuad_800B17C4(q, p, 0, mtx);
    v = (Vec_800B17C4 *)((u32)q + 0x30);
    c = p->col;
    uv = p->uv;
    GXBegin(0x80, 0, 4);
    for (n = 4; n != 0; n--) {
        {
            f32 x = v->x;
            f32 y = v->y;
            *(volatile f32 *)0xCC008000 = x;
            x = v->z;
            *(volatile f32 *)0xCC008000 = y;
            *(volatile f32 *)0xCC008000 = x;
        }
        v++;
        GXColor1u32_800B17C4(*c++);
        GXTexCoord2f32_800B17C4(uv->u, uv->v);
        uv++;
    }
}

static inline void Draw2_800B17C4(Spr_800B17C4 *p, Quad_800B17C4 *q, void *mtx) {
    Vec_800B17C4 *v;
    u32 *c;
    UV_800B17C4 *uv;
    s32 n;

    BuildQuad_800B17C4(q, p, 0, mtx);
    v = (Vec_800B17C4 *)((s32)q + 0x30);
    c = p->col;
    uv = p->uv;
    GXBegin(0x80, 0, 4);
    for (n = 4; n != 0; n--) {
        {
            f32 x = v->x;
            f32 y = v->y;
            *(volatile f32 *)0xCC008000 = x;
            x = v->z;
            *(volatile f32 *)0xCC008000 = y;
            *(volatile f32 *)0xCC008000 = x;
        }
        v++;
        GXColor1u32_800B17C4(*c++);
        GXTexCoord2f32_800B17C4(uv->u, uv->v);
        uv++;
    }
}

static inline void Draw3_800B17C4(Spr_800B17C4 *p, Quad_800B17C4 *q, void *mtx) {
    Vec_800B17C4 *v;
    u32 *c;
    UV_800B17C4 *uv;
    s32 n;

    BuildQuad_800B17C4(q, p, 0, mtx);
    v = (Vec_800B17C4 *)(q->m[3]);
    c = p->col;
    uv = p->uv;
    GXBegin(0x80, 0, 4);
    for (n = 4; n != 0; n--) {
        {
            f32 x = v->x;
            f32 y = v->y;
            *(volatile f32 *)0xCC008000 = x;
            x = v->z;
            *(volatile f32 *)0xCC008000 = y;
            *(volatile f32 *)0xCC008000 = x;
        }
        v++;
        GXColor1u32_800B17C4(*c++);
        GXTexCoord2f32_800B17C4(uv->u, uv->v);
        uv++;
    }
}

typedef struct {
    f32 x0, y0, x1, y1, x2, y2, x3, y3;
} Quad_800B20DC;

typedef struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    s32 unk20;
    s32 unk24;
    u32 col[4];
    Quad_800B20DC q[9];
    f32 unk158;
    f32 unk15C;
    f32 unk160;
    f32 unk164;
} Panel_800B20DC;

#define COLS_800AFADC(p, c) \
    (p)->col[3] = (c);      \
    (p)->col[2] = (p)->col[3]; \
    (p)->col[1] = (p)->col[2]; \
    (p)->col[0] = (p)->col[1]

void fn_800AFADC(Spr_800B17C4 *p, Panel_800B20DC *pn, void *mtx) {
    Quad_800B17C4 q;
    s32 nx, ny, i, j;
    f32 sx, sy, u0, v0, u1, v1;

    sy = pn->unk14 / pn->unk4;
    sx = pn->unk10 / pn->unk0;
    nx = pn->unk20 - 2;
    ny = pn->unk24 - 2;
    p->h = pn->unk14;
    v0 = 0.0f;
    v1 = sy;
    p->unk48 = pn->unk14 / 2 - pn->unk4 / 2;

    for (i = 0; i < ny; i++) {
        p->w = pn->unk10;
        u1 = sx;
        v0 = v0 + sy;
        v1 = v1 + sy;
        u0 = 0.0f;
        p->uv[0] = ((UV_800B17C4 *)&pn->q[4])[0];
        p->uv[1] = ((UV_800B17C4 *)&pn->q[4])[1];
        p->uv[2] = ((UV_800B17C4 *)&pn->q[4])[2];
        p->uv[3] = ((UV_800B17C4 *)&pn->q[4])[3];
        p->unk44 = pn->unk10 / 2 - pn->unk0 / 2;
        p->unk48 = p->unk48 + pn->unk14;
        for (j = 0; j < nx; j++) {
            p->unk44 = p->unk44 + pn->unk10;
            u0 = u0 + sx;
            u1 = u1 + sx;
            COLS_800AFADC(p, pn->col[0]);
            Draw_800B17C4(p, &q, mtx);
        }
        if (pn->unk158 > 0.0f) {
            p->w = pn->unk158;
            p->unk44 = p->unk44 + (pn->unk10 / 2 + pn->unk158 / 2);
            COLS_800AFADC(p, pn->col[0]);
            p->uv[1].u = pn->q[4].x0 + pn->unk160;
            u0 = u0 + sx; u1 = u1 + sx;
            p->uv[2].u = pn->q[4].x3 + pn->unk160;
            Draw_800B17C4(p, &q, mtx);
        }
    }

    if (pn->unk15C > 0.0f) {
        p->w = pn->unk10;
        u0 = 0.0f;
        u1 = sx;
        p->h = pn->unk15C;
        p->unk44 = pn->unk10 / 2 - pn->unk0 / 2;
        p->unk48 = p->unk48 + (pn->unk14 / 2 + pn->unk15C / 2);
        p->uv[0] = ((UV_800B17C4 *)&pn->q[4])[0];
        p->uv[1] = ((UV_800B17C4 *)&pn->q[4])[1];
        p->uv[2].u = pn->q[4].x2;
        p->uv[3].u = pn->q[4].x3;
        p->uv[2].v = pn->q[4].y1 + pn->unk164;
        p->uv[3].v = pn->q[4].y0 + pn->unk164;
        for (j = 0; j < nx; j++) {
            p->unk44 = p->unk44 + pn->unk10;
            u0 = u0 + sx;
            u1 = u1 + sx;
            COLS_800AFADC(p, pn->col[0]);
            Draw_800B17C4(p, &q, mtx);
        }
        if (pn->unk158 > 0.0f) {
            p->w = pn->unk158;
            p->unk44 = p->unk44 + (pn->unk10 / 2 + pn->unk158 / 2);
            COLS_800AFADC(p, pn->col[0]);
            p->uv[1].u = pn->q[4].x0 + pn->unk160;
            u0 = u0 + sx; u1 = u1 + sx;
            p->uv[2].u = pn->q[4].x3 + pn->unk164;
            Draw_800B17C4(p, &q, mtx);
        }
    }
}




/* NONMATCHING: scheduling: in the unk158/unk15C partial-tile blocks the orig interleaves the BuildQuad template loads/stores and computes y+hh before x+hw; loop blocks match */
void fn_800B0508(Spr_800B17C4 *p, Panel_800B20DC *pn, void *mtx) {
    Quad_800B17C4 q;
    f32 w = pn->unk10;
    f32 h = pn->unk14;
    f32 x0 = pn->unk0;
    f32 y0 = pn->unk4;
    f32 sx = w / x0;
    f32 sy = h / y0;
    f32 u0 = 0.0f;
    f32 u1 = sx;
    s32 nx = pn->unk20 - 2;
    s32 ny = pn->unk24 - 2;
    s32 i = 0;

    p->w = w;
    p->h = pn->unk14;

    p->uv[0] = ((UV_800B17C4 *)&pn->q[1])[0];
    p->uv[1] = ((UV_800B17C4 *)&pn->q[1])[1];
    p->uv[2] = ((UV_800B17C4 *)&pn->q[1])[2];
    p->uv[3] = ((UV_800B17C4 *)&pn->q[1])[3];
    p->unk44 = pn->unk10 / 2 - pn->unk0 / 2;
    p->unk48 = pn->unk14 / 2 - pn->unk4 / 2;

    for (; i < nx; i++) {
        p->unk44 += pn->unk10;
        u0 += sx;
        u1 += sx;
        COLS_800AFADC(p, pn->col[0]);
        Draw_800B17C4(p, &q, mtx);
    }
    if (pn->unk158 > 0.0f) {
        p->w = pn->unk158;
        p->unk44 += pn->unk10 / 2 + pn->unk158 / 2;
        COLS_800AFADC(p, pn->col[0]);
        p->uv[1].u = pn->q[1].x0 + pn->unk160;
        u0 += sx; u1 += sx;
        p->uv[2].u = pn->q[1].x3 + pn->unk160;
        Draw_800B17C4(p, &q, mtx);
    }

    u1 = sx;
    i = 0;
    u0 = 0.0f;
    p->w = pn->unk10;
    p->h = pn->unk14;
    p->uv[0] = ((UV_800B17C4 *)&pn->q[7])[0];
    p->uv[1] = ((UV_800B17C4 *)&pn->q[7])[1];
    p->uv[2] = ((UV_800B17C4 *)&pn->q[7])[2];
    p->uv[3] = ((UV_800B17C4 *)&pn->q[7])[3];
    p->unk44 = pn->unk10 / 2 - pn->unk0 / 2;
    p->unk48 = pn->unk4 / 2 - pn->unk14 / 2;

    for (; i < nx; i++) {
        p->unk44 += pn->unk10;
        u0 += sx;
        u1 += sx;
        COLS_800AFADC(p, pn->col[0]);
        Draw_800B17C4(p, &q, mtx);
    }
    if (pn->unk158 > 0.0f) {
        p->w = pn->unk158;
        p->unk44 += pn->unk10 / 2 + pn->unk158 / 2;
        COLS_800AFADC(p, pn->col[0]);
        p->uv[1].u = pn->q[7].x0 + pn->unk160;
        u0 += sx; u1 += sx;
        p->uv[2].u = pn->q[7].x3 + pn->unk160;
        Draw_800B17C4(p, &q, mtx);
    }

    u1 = sy;
    i = 0;
    u0 = 0.0f;
    p->w = pn->unk10;
    p->h = pn->unk14;
    p->uv[0] = ((UV_800B17C4 *)&pn->q[3])[0];
    p->uv[1] = ((UV_800B17C4 *)&pn->q[3])[1];
    p->uv[2] = ((UV_800B17C4 *)&pn->q[3])[2];
    p->uv[3] = ((UV_800B17C4 *)&pn->q[3])[3];
    p->unk44 = pn->unk10 / 2 - pn->unk0 / 2;
    p->unk48 = pn->unk14 / 2 - pn->unk4 / 2;

    for (; i < ny; i++) {
        p->unk48 += pn->unk14;
        u0 += sy;
        u1 += sy;
        COLS_800AFADC(p, pn->col[0]);
        Draw_800B17C4(p, &q, mtx);
    }
    if (pn->unk15C > 0.0f) {
        p->h = pn->unk15C;
        p->unk48 += pn->unk14 / 2 + pn->unk15C / 2;
        COLS_800AFADC(p, pn->col[0]);
        p->uv[2].v = pn->q[3].y1 + pn->unk164;
        u0 += sy; u1 += sy;
        p->uv[3].v = pn->q[3].y0 + pn->unk164;
        Draw_800B17C4(p, &q, mtx);
    }

    u1 = sy;
    i = 0;
    u0 = 0.0f;
    p->w = pn->unk10;
    p->h = pn->unk14;
    p->uv[0] = ((UV_800B17C4 *)&pn->q[5])[0];
    p->uv[1] = ((UV_800B17C4 *)&pn->q[5])[1];
    p->uv[2] = ((UV_800B17C4 *)&pn->q[5])[2];
    p->uv[3] = ((UV_800B17C4 *)&pn->q[5])[3];
    p->unk44 = pn->unk0 / 2 - pn->unk10 / 2;
    p->unk48 = pn->unk14 / 2 - pn->unk4 / 2;

    for (; i < ny; i++) {
        p->unk48 += pn->unk14;
        u0 += sy;
        u1 += sy;
        COLS_800AFADC(p, pn->col[0]);
        Draw_800B17C4(p, &q, mtx);
    }
    if (pn->unk15C > 0.0f) {
        p->h = pn->unk15C;
        p->unk48 += pn->unk14 / 2 + pn->unk15C / 2;
        COLS_800AFADC(p, pn->col[0]);
        p->uv[2].v = pn->q[5].y1 + pn->unk164;
        u0 += sy; u1 += sy;
        p->uv[3].v = pn->q[5].y0 + pn->unk164;
        Draw_800B17C4(p, &q, mtx);
    }
}



void fn_800B17C4(Spr_800B17C4 *p, SprNode_800B17C4 *nd, void *mtx) {
    const Quad_800B17C4 q;
    f32 sx = nd->unk10 / nd->unk0;
    f32 sy = nd->unk14 / nd->unk4;
    f32 u0, u1, v0, v1;

    p->w = nd->unk10;
    p->h = nd->unk14;
    p->unk44 = nd->unk10 / 2 - nd->unk0 / 2;
    p->unk48 = nd->unk14 / 2 - nd->unk4 / 2;
    p->col[3] = nd->unk28;
    p->col[2] = p->col[3];
    p->col[1] = p->col[2];
    p->col[0] = p->col[1];
    p->uv[0] = nd->uv38[0];
    p->uv[1] = nd->uv38[1];
    p->uv[2] = nd->uv38[2];
    p->uv[3] = nd->uv38[3];
    u0 = 0.0f; u1 = sx; v0 = 0.0f; v1 = sy;
    Draw_800B17C4(p, (Quad_800B17C4 *)&q, mtx);
    p->unk44 = nd->unk0 / 2 - nd->unk10 / 2;
    p->unk48 = nd->unk14 / 2 - nd->unk4 / 2;
    p->col[3] = nd->unk28;
    p->col[2] = p->col[3];
    p->col[1] = p->col[2];
    p->col[0] = p->col[1];
    p->uv[0] = nd->uv78[0];
    p->uv[1] = nd->uv78[1];
    p->uv[2] = nd->uv78[2];
    p->uv[3] = nd->uv78[3];
    u0 = 0.5f - sx; u1 = 0.5f; v0 = 0.0f; v1 = sy;
    Draw1_800B17C4(p, (Quad_800B17C4 *)&q, mtx);
    p->unk44 = nd->unk0 / 2 - nd->unk10 / 2;
    p->unk48 = nd->unk4 / 2 - nd->unk14 / 2;
    p->col[3] = nd->unk28;
    p->col[2] = p->col[3];
    p->col[1] = p->col[2];
    p->col[0] = p->col[1];
    p->uv[0] = nd->uv138[0];
    p->uv[1] = nd->uv138[1];
    p->uv[2] = nd->uv138[2];
    p->uv[3] = nd->uv138[3];
    u0 = 0.5f - sx; u1 = 0.5f; v0 = 0.5f - sy; v1 = 0.5f;
    Draw2_800B17C4(p, (Quad_800B17C4 *)&q, mtx);
    p->unk44 = nd->unk10 / 2 - nd->unk0 / 2;
    p->unk48 = nd->unk4 / 2 - nd->unk14 / 2;
    p->col[3] = nd->unk28;
    p->col[2] = p->col[3];
    p->col[1] = p->col[2];
    p->col[0] = p->col[1];
    p->uv[0] = nd->uvF8[0];
    p->uv[1] = nd->uvF8[1];
    p->uv[2] = nd->uvF8[2];
    p->uv[3] = nd->uvF8[3];
    u0 = 0.0f; u1 = sx; v0 = 0.5f - sy; v1 = 0.5f;
    Draw3_800B17C4(p, (Quad_800B17C4 *)&q, mtx);
}

typedef struct {
    u8 pad0[4];
    u32 unk4;
    u32 unk8;
} Tex_800B20DC;

extern Tex_800B20DC *fn_8004C1AC(u16);

BOOL fn_800B20DC(Panel_800B20DC *pn, NodeF_800B20DC *nd, u32 *col) {
    Tex_800B20DC *t = fn_8004C1AC(nd->unk6E);
    Quad_800B20DC *q = pn->q;
    s32 i;
    u32 *src;

    if (t == 0) {
        return 0;
    }
    pn->unk0 = nd->unkC;
    pn->unk4 = nd->unk10;
    pn->unk8 = t->unk4;
    pn->unkC = t->unk8;
    pn->unk18 = (nd->unk34 - nd->unk24) / 3.0f;
    pn->unk1C = (nd->unk38 - nd->unk28) / 3.0f;
    pn->unk10 = pn->unk18 * pn->unk8;
    pn->unk14 = pn->unk1C * pn->unkC;
    pn->unk20 = pn->unk0 / pn->unk10;
    pn->unk24 = pn->unk4 / pn->unk14;
    if (pn->unk20 < 2 || pn->unk24 < 2) {
        return 0;
    }
    pn->unk158 = pn->unk0 - pn->unk10 * (f32)pn->unk20;
    pn->unk160 = pn->unk158 / pn->unk8;
    pn->unk15C = pn->unk4 - pn->unk14 * (f32)pn->unk24;
    pn->unk164 = pn->unk15C / pn->unkC;
    for (i = 0; i < 9; i++, q++) {
        q->x0 = pn->unk18 * (f32)(i % 3) + nd->unk24;
        q->y0 = pn->unk1C * (f32)(i / 3) + nd->unk28;
        q->x1 = pn->unk18 * (f32)(i % 3 + 1) + nd->unk24;
        q->y1 = pn->unk1C * (f32)(i / 3) + nd->unk28;
        q->x2 = pn->unk18 * (f32)(i % 3 + 1) + nd->unk24;
        q->y2 = pn->unk1C * (f32)(i / 3 + 1) + nd->unk28;
        q->x3 = pn->unk18 * (f32)(i % 3) + nd->unk24;
        q->y3 = pn->unk1C * (f32)(i / 3 + 1) + nd->unk28;
    }
    if (col == 0) {
        src = nd->unk14;
    } else {
        src = col;
    }
    pn->col[0] = src[0];
    pn->col[1] = src[1];
    pn->col[2] = src[2];
    pn->col[3] = src[3];
    return 1;
}

void fn_800B2420(Node98_800B3B90 *nd, Item5C_800B3B90 *it, u32 *col) {
    Text_800B2420 p;
    char *str;

    if (it == 0) {
        if (nd->unk8E == 0xFFFF) {
            return;
        }
        str = fn_8004C248(nd->unk8C, nd->unk8E);
    } else {
        str = it->unk4C;
        if (str == 0) {
            return;
        }
    }
    p.pos = nd->unk74;
    p.unkC = nd->unk80;
    p.unk10 = nd->unk84;
    p.unk24 = 0.0f;
    p.unk28 = 0.0f;
    p.unk2C = nd->unk90;
    if (nd->unk90 & 0x800) {
        if (col == 0) {
            p.col[0] = nd->unk14.w[0];
            p.col[1] = nd->unk14.w[1];
            p.col[2] = nd->unk14.w[2];
            p.col[3] = nd->unk14.w[3];
        } else {
            p.col[0] = col[0];
            p.col[1] = col[1];
            p.col[2] = col[2];
            p.col[3] = col[3];
        }
    } else if (it == 0) {
        p.col[0] = nd->unk88;
        p.col[1] = nd->unk88;
        p.col[2] = nd->unk88;
        p.col[3] = nd->unk88;
    } else {
        p.col[0] = it->unk50;
        p.col[1] = it->unk50;
        p.col[2] = it->unk50;
        p.col[3] = it->unk50;
    }
    if (nd->unk90 & 0x1000) {
        if (col == 0) {
            ((u8 *)&p.col[0])[3] = ((u8 *)&nd->unk14.w[0])[3];
            ((u8 *)&p.col[1])[3] = ((u8 *)&nd->unk14.w[1])[3];
            ((u8 *)&p.col[2])[3] = ((u8 *)&nd->unk14.w[2])[3];
            ((u8 *)&p.col[3])[3] = ((u8 *)&nd->unk14.w[3])[3];
        } else {
            ((u8 *)&p.col[0])[3] = ((u8 *)&col[0])[3];
            ((u8 *)&p.col[1])[3] = ((u8 *)&col[1])[3];
            ((u8 *)&p.col[2])[3] = ((u8 *)&col[2])[3];
            ((u8 *)&p.col[3])[3] = ((u8 *)&col[3])[3];
        }
    }
    fn_8004B0A0(&p, str);
}

void fn_800B25B8(Vec_800B25B8 *v, void *m) {
    f32 vp[6];
    Vec_800B25B8 p[4];
    f32 minx;
    f32 miny;
    f32 maxx;
    f32 maxy;
    s32 i;

    minx = fn_80068FF8();
    miny = fn_80068FE4();
    maxx = 0.0f;
    maxy = 0.0f;
    PSMTXMultVec(m, &v[0], &p[0]);
    PSMTXMultVec(m, &v[1], &p[1]);
    PSMTXMultVec(m, &v[2], &p[2]);
    PSMTXMultVec(m, &v[3], &p[3]);
    for (i = 0; i < 4; i++) {
        f32 x = p[i].x;
        f32 y;

        if (x >= 0.0f && minx > (f32)(u32)x) {
            minx = x;
        }
        y = p[i].y;
        if (y >= 0.0f && miny > (f32)(u32)y) {
            miny = y;
        }
        if (x >= 0.0f && maxx < (f32)(u32)x) {
            maxx = x;
        }
        if (y >= 0.0f && maxy < (f32)(u32)y) {
            maxy = y;
        }
    }
    GXGetViewportv(vp);
    minx = vp[2] * (minx + vp[0]) / 640.0f;
    maxx = vp[2] * (maxx + vp[0]) / 640.0f;
    miny = vp[3] * (miny + vp[1]) / 480.0f;
    maxy = vp[3] * (maxy + vp[1]) / 480.0f;
    GXSetScissor(minx, miny, maxx - minx, maxy - miny);
}

extern f32 lbl_801783A0[];
extern void GXLoadPosMtxImm(void *, s32);
extern void PSMTXConcat(void *, void *, void *);
const f32 lbl_802F4A48 = 651.8986f;
const f32 lbl_802F4A4C = 8192.5f;

/* original is hand-written asm (paired singles / GQR) */
asm void fn_800B2880(void *arg0, void *arg1, s32 arg2, void *arg3) {
    nofralloc
    stwu r1, -0x140(r1)
    mflr r0
    stw r0, 0x144(r1)
    stfd f31, 0x130(r1)
    psq_st f31, 0x138(r1), 0, 0
    stfd f30, 0x120(r1)
    psq_st f30, 0x128(r1), 0, 0
    stfd f29, 0x110(r1)
    psq_st f29, 0x118(r1), 0, 0
    stfd f28, 0x100(r1)
    psq_st f28, 0x108(r1), 0, 0
    stfd f27, 0xf0(r1)
    psq_st f27, 0xf8(r1), 0, 0
    stfd f26, 0xe0(r1)
    psq_st f26, 0xe8(r1), 0, 0
    stfd f25, 0xd0(r1)
    psq_st f25, 0xd8(r1), 0, 0
    stfd f24, 0xc0(r1)
    psq_st f24, 0xc8(r1), 0, 0
    stfd f23, 0xb0(r1)
    psq_st f23, 0xb8(r1), 0, 0
    stfd f22, 0xa0(r1)
    psq_st f22, 0xa8(r1), 0, 0
    stfd f21, 0x90(r1)
    psq_st f21, 0x98(r1), 0, 0
    stfd f20, 0x80(r1)
    psq_st f20, 0x88(r1), 0, 0
    stfd f19, 0x70(r1)
    psq_st f19, 0x78(r1), 0, 0
    stfd f18, 0x60(r1)
    psq_st f18, 0x68(r1), 0, 0
    stfd f17, 0x50(r1)
    psq_st f17, 0x58(r1), 0, 0
    stfd f16, 0x40(r1)
    psq_st f16, 0x48(r1), 0, 0
    stfd f15, 0x30(r1)
    psq_st f15, 0x38(r1), 0, 0
    stfd f14, 0x20(r1)
    psq_st f14, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    cmplwi r5, 0x0
    mr r31, r3
    bne L_800B2C2C
    li r8, 0x7
    lfs f25, lbl_802F4A4C(r2)
    oris r8, r8, 0x7
    lfs f30, lbl_802F4A48-0x20(r2)
    lfs f26, lbl_802F4A48(r2)
    mtspr GQR2, r8
    ps_merge00 f25, f25, f25
    psq_l f1, 0x50(r4), 0, 0
    lfs f2, 0x58(r4)
    ps_madds0 f1, f1, f26, f25
    ps_madds0 f2, f2, f26, f25
    psq_st f1, 0x10(r1), 0, 2
    psq_st f2, 0x14(r1), 1, 2
    lha r0, 0x10(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_800B29CC
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_800B29A4
    subfic r0, r3, 0x800
    lis r5, lbl_801783A0@ha
    slwi r7, r0, 2
    slwi r0, r3, 2
    addi r3, r5, lbl_801783A0@l
    lfsx f25, r3, r7
    add r3, r3, r0
    lfs f27, -0x1000(r3)
    fneg f28, f25
    b L_800B2A18
L_800B29A4:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r7, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f26, r3, r7
    lfsx f25, r3, r0
    fneg f28, f26
    fneg f27, f25
    b L_800B2A18
L_800B29CC:
    cmpwi r3, 0x400
    blt L_800B29FC
    lis r5, lbl_801783A0@ha
    subfic r7, r3, 0x800
    addi r5, r5, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r5, r0
    slwi r0, r7, 2
    lfs f25, -0x1000(r3)
    lfsx f28, r5, r0
    fneg f27, f25
    b L_800B2A18
L_800B29FC:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r7, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f28, r3, r7
    lfsx f27, r3, r0
L_800B2A18:
    lha r0, 0x12(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_800B2A84
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_800B2A5C
    subfic r0, r3, 0x800
    lis r5, lbl_801783A0@ha
    slwi r7, r0, 2
    slwi r0, r3, 2
    addi r3, r5, lbl_801783A0@l
    lfsx f25, r3, r7
    add r3, r3, r0
    lfs f0, -0x1000(r3)
    fneg f31, f25
    b L_800B2AD0
L_800B2A5C:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r7, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f26, r3, r7
    lfsx f25, r3, r0
    fneg f31, f26
    fneg f0, f25
    b L_800B2AD0
L_800B2A84:
    cmpwi r3, 0x400
    blt L_800B2AB4
    lis r5, lbl_801783A0@ha
    subfic r7, r3, 0x800
    addi r5, r5, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r5, r0
    slwi r0, r7, 2
    lfs f25, -0x1000(r3)
    lfsx f31, r5, r0
    fneg f0, f25
    b L_800B2AD0
L_800B2AB4:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r7, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f31, r3, r7
    lfsx f0, r3, r0
L_800B2AD0:
    lha r0, 0x14(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_800B2B3C
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_800B2B14
    subfic r0, r3, 0x800
    lis r5, lbl_801783A0@ha
    slwi r7, r0, 2
    slwi r0, r3, 2
    addi r3, r5, lbl_801783A0@l
    lfsx f25, r3, r7
    add r3, r3, r0
    lfs f4, -0x1000(r3)
    fneg f29, f25
    b L_800B2B88
L_800B2B14:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r7, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f26, r3, r7
    lfsx f25, r3, r0
    fneg f29, f26
    fneg f4, f25
    b L_800B2B88
L_800B2B3C:
    cmpwi r3, 0x400
    blt L_800B2B6C
    lis r5, lbl_801783A0@ha
    subfic r7, r3, 0x800
    addi r5, r5, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r5, r0
    slwi r0, r7, 2
    lfs f25, -0x1000(r3)
    lfsx f29, r5, r0
    fneg f4, f25
    b L_800B2B88
L_800B2B6C:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r7, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f29, r3, r7
    lfsx f4, r3, r0
L_800B2B88:
    ps_merge00 f30, f30, f30
    psq_l f1, 0x5c(r4), 0, 0
    lfs f3, 0x64(r4)
    ps_merge00 f27, f27, f27
    ps_merge00 f4, f4, f4
    ps_merge01 f2, f30, f1
    ps_merge00 f11, f1, f30
    psq_l f1, 0x44(r4), 0, 0
    ps_muls0 f14, f3, f28
    ps_muls0 f13, f2, f27
    ps_muls0 f10, f3, f27
    psq_l f3, 0x4c(r4), 0, 0
    ps_sub f14, f30, f14
    ps_muls0 f9, f2, f28
    psq_l f2, 0x48(r4), 0, 0
    ps_muls0 f5, f13, f29
    ps_muls0 f7, f11, f29
    ps_merge00 f0, f0, f0
    ps_msub f5, f11, f4, f5
    ps_muls0 f11, f9, f31
    ps_muls0 f6, f14, f29
    ps_muls0 f15, f5, f31
    ps_madd f11, f5, f0, f11
    ps_sub f6, f30, f6
    ps_muls0 f12, f10, f31
    ps_muls0 f8, f14, f4
    psq_st f11, 0x0(r31), 0, 0
    ps_madd f7, f13, f4, f7
    ps_muls0 f16, f6, f31
    ps_madd f12, f6, f0, f12
    ps_msub f15, f9, f0, f15
    psq_st f7, 0x10(r31), 0, 0
    ps_msub f16, f10, f0, f16
    ps_merge00 f8, f8, f2
    psq_st f15, 0x20(r31), 0, 0
    ps_merge00 f12, f12, f1
    ps_merge00 f16, f16, f3
    psq_st f8, 0x18(r31), 0, 0
    psq_st f12, 0x8(r31), 0, 0
    psq_st f16, 0x28(r31), 0, 0
    b L_800B2F28
L_800B2C2C:
    li r8, 0x7
    lfs f25, lbl_802F4A4C(r2)
    oris r8, r8, 0x7
    lfs f27, lbl_802F4A48-0x20(r2)
    lfs f26, lbl_802F4A48(r2)
    mtspr GQR2, r8
    ps_merge00 f25, f25, f25
    psq_l f1, 0xc(r5), 0, 0
    lfs f2, 0x14(r5)
    ps_madds0 f1, f1, f26, f25
    ps_madds0 f2, f2, f26, f25
    psq_st f1, 0x8(r1), 0, 2
    psq_st f2, 0xc(r1), 1, 2
    lha r0, 0x8(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_800B2CCC
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_800B2CA4
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r7, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f25, r3, r7
    add r3, r3, r0
    lfs f30, -0x1000(r3)
    fneg f29, f25
    b L_800B2D18
L_800B2CA4:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r7, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f26, r3, r7
    lfsx f25, r3, r0
    fneg f29, f26
    fneg f30, f25
    b L_800B2D18
L_800B2CCC:
    cmpwi r3, 0x400
    blt L_800B2CFC
    lis r4, lbl_801783A0@ha
    subfic r7, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r7, 2
    lfs f25, -0x1000(r3)
    lfsx f29, r4, r0
    fneg f30, f25
    b L_800B2D18
L_800B2CFC:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r7, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f29, r3, r7
    lfsx f30, r3, r0
L_800B2D18:
    lha r0, 0xa(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_800B2D84
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_800B2D5C
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r7, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f25, r3, r7
    add r3, r3, r0
    lfs f0, -0x1000(r3)
    fneg f31, f25
    b L_800B2DD0
L_800B2D5C:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r7, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f26, r3, r7
    lfsx f25, r3, r0
    fneg f31, f26
    fneg f0, f25
    b L_800B2DD0
L_800B2D84:
    cmpwi r3, 0x400
    blt L_800B2DB4
    lis r4, lbl_801783A0@ha
    subfic r7, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r7, 2
    lfs f25, -0x1000(r3)
    lfsx f31, r4, r0
    fneg f0, f25
    b L_800B2DD0
L_800B2DB4:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r7, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f31, r3, r7
    lfsx f0, r3, r0
L_800B2DD0:
    lha r0, 0xc(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_800B2E3C
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_800B2E14
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r7, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f25, r3, r7
    add r3, r3, r0
    lfs f4, -0x1000(r3)
    fneg f28, f25
    b L_800B2E88
L_800B2E14:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r7, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f25, r3, r7
    lfsx f26, r3, r0
    fneg f28, f25
    fneg f4, f26
    b L_800B2E88
L_800B2E3C:
    cmpwi r3, 0x400
    blt L_800B2E6C
    lis r4, lbl_801783A0@ha
    subfic r7, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r7, 2
    lfs f26, -0x1000(r3)
    lfsx f28, r4, r0
    fneg f4, f26
    b L_800B2E88
L_800B2E6C:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r7, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f28, r3, r7
    lfsx f4, r3, r0
L_800B2E88:
    ps_merge00 f27, f27, f27
    psq_l f1, 0x18(r5), 0, 0
    lfs f3, 0x20(r5)
    ps_merge00 f30, f30, f30
    ps_merge00 f4, f4, f4
    ps_merge01 f2, f27, f1
    ps_merge00 f11, f1, f27
    psq_l f1, 0x0(r5), 0, 0
    ps_muls0 f14, f3, f29
    ps_muls0 f13, f2, f30
    ps_muls0 f10, f3, f30
    psq_l f3, 0x8(r5), 0, 0
    ps_sub f14, f27, f14
    ps_muls0 f9, f2, f29
    psq_l f2, 0x4(r5), 0, 0
    ps_muls0 f5, f13, f28
    ps_muls0 f7, f11, f28
    ps_merge00 f0, f0, f0
    ps_msub f5, f11, f4, f5
    ps_muls0 f11, f9, f31
    ps_muls0 f6, f14, f28
    ps_muls0 f15, f5, f31
    ps_madd f11, f5, f0, f11
    ps_sub f6, f27, f6
    ps_muls0 f12, f10, f31
    ps_muls0 f8, f14, f4
    psq_st f11, 0x0(r31), 0, 0
    ps_madd f7, f13, f4, f7
    ps_muls0 f16, f6, f31
    ps_madd f12, f6, f0, f12
    ps_msub f15, f9, f0, f15
    psq_st f7, 0x10(r31), 0, 0
    ps_msub f16, f10, f0, f16
    ps_merge00 f8, f8, f2
    psq_st f15, 0x20(r31), 0, 0
    ps_merge00 f12, f12, f1
    ps_merge00 f16, f16, f3
    psq_st f8, 0x18(r31), 0, 0
    psq_st f12, 0x8(r31), 0, 0
    psq_st f16, 0x28(r31), 0, 0
L_800B2F28:
    cmplwi r6, 0x0
    beq L_800B2F40
    mr r3, r6
    mr r4, r31
    mr r5, r31
    bl PSMTXConcat
L_800B2F40:
    mr r3, r31
    li r4, 0x0
    bl GXLoadPosMtxImm
    psq_l f31, 0x138(r1), 0, 0
    lfd f31, 0x130(r1)
    psq_l f30, 0x128(r1), 0, 0
    lfd f30, 0x120(r1)
    psq_l f29, 0x118(r1), 0, 0
    lfd f29, 0x110(r1)
    psq_l f28, 0x108(r1), 0, 0
    lfd f28, 0x100(r1)
    psq_l f27, 0xf8(r1), 0, 0
    lfd f27, 0xf0(r1)
    psq_l f26, 0xe8(r1), 0, 0
    lfd f26, 0xe0(r1)
    psq_l f25, 0xd8(r1), 0, 0
    lfd f25, 0xd0(r1)
    psq_l f24, 0xc8(r1), 0, 0
    lfd f24, 0xc0(r1)
    psq_l f23, 0xb8(r1), 0, 0
    lfd f23, 0xb0(r1)
    psq_l f22, 0xa8(r1), 0, 0
    lfd f22, 0xa0(r1)
    psq_l f21, 0x98(r1), 0, 0
    lfd f21, 0x90(r1)
    psq_l f20, 0x88(r1), 0, 0
    lfd f20, 0x80(r1)
    psq_l f19, 0x78(r1), 0, 0
    lfd f19, 0x70(r1)
    psq_l f18, 0x68(r1), 0, 0
    lfd f18, 0x60(r1)
    psq_l f17, 0x58(r1), 0, 0
    lfd f17, 0x50(r1)
    psq_l f16, 0x48(r1), 0, 0
    lfd f16, 0x40(r1)
    psq_l f15, 0x38(r1), 0, 0
    lfd f15, 0x30(r1)
    psq_l f14, 0x28(r1), 0, 0
    lfd f14, 0x20(r1)
    lwz r0, 0x144(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x140
    blr

}

typedef struct {
    u8 r, g, b, a;
} Col_800B2FF0;

extern void GXSetBlendMode(s32, s32, s32, s32);
extern void GXSetTevOp(s32, s32);
extern void GXSetZMode(s32, s32, s32);
extern void GXSetTevSwapMode(s32, s32, s32);
extern void GXSetLineWidth(u8, s32);
extern void fn_800A1694(u16, s32);

static inline void GXPosition3f32_800B2FF0(f32 x, f32 y, f32 z) {
    *(volatile f32 *)0xCC008000 = x;
    *(volatile f32 *)0xCC008000 = y;
    *(volatile f32 *)0xCC008000 = z;
}

static inline void EmitQuadPrim_800B2FF0(Quad_800B17C4 *qq, u32 *col, UV_800B17C4 *uv, s32 prim) {
    s32 n;
    Vec_800B17C4 *v = (Vec_800B17C4 *)&qq->p[0];
    GXBegin((u32)prim, 0, 4);
    for (n = 4; n != 0; n--) {
        GXPosition3f32_800B2FF0(v->x, v->y, v->z);
        v++;
        GXColor1u32_800B17C4(*col++);
        GXTexCoord2f32_800B17C4(uv->u, uv->v);
        uv++;
    }
}

#define EMIT_QUAD_PRIM(v, col, uv, prim) \
    do { \
        GXBegin((u32)(prim), 0, 4); \
        for (n_ = 4; n_ != 0; n_--) { \
            GXPosition3f32_800B2FF0((v)->x, (v)->y, (v)->z); \
            (v)++; \
            GXColor1u32_800B17C4(*(col)++); \
            GXTexCoord2f32_800B17C4((uv)->u, (uv)->v); \
            (uv)++; \
        } \
    } while (0)

static inline void SetZModeFromFlags_800B2FF0(u16 unk94) {
    u32 zm = (unk94 & 1) ^ 1;
    u32 zu = ((unk94 >> 1) & 1) ^ 1;
    s32 z;
    if (unk94 & 4) {
        z = 7;
    } else {
        z = 3;
    }
    GXSetZMode(zm, z, zu);
}

static inline void InitSn_800B2FF0(Spr_800B17C4 *s) {
    memset(s, 0, 0x98);
    *(Vec_800B17C4 *)&s->x = (Vec_800B17C4){0.0f, 0.0f, 0.0f};
    s->unk4C = 0.0f;
    *(Vec_800B17C4 *)s->unk50.r = (Vec_800B17C4){0.0f, 0.0f, 0.0f};
    *(Vec_800B17C4 *)s->unk50.s = (Vec_800B17C4){1.0f, 1.0f, 1.0f};
}

static inline void Overlay4_800B2FF0(Spr_800B17C4 *nd, Item2C_800B3B90 *b, Quad_800B17C4 *q) {
        Vec_800B17C4 *v = (Vec_800B17C4 *)((u8 *)q + 0x30);
        UV_800B17C4 uv[4] = {{0.0f, 0.0f}, {1.0f, 0.0f}, {1.0f, 1.0f}, {0.0f, 1.0f}};
        Col_800B2FF0 col[4] = {{0x60, 0x60, 0x60, 0}, {0x60, 0x60, 0x60, 0}, {0x60, 0x60, 0x60, 0}, {0x60, 0x60, 0x60, 0}};
        s32 n;
        if (b == NULL) {
            col[0].a = ((u8 *)nd->col)[3];
            col[1].a = ((u8 *)nd->col)[7];
            col[2].a = ((u8 *)nd->col)[11];
            col[3].a = ((u8 *)nd->col)[15];
        } else {
            col[0].a = ((u8 *)b)[3];
            col[1].a = ((u8 *)b)[7];
            col[2].a = ((u8 *)b)[11];
            col[3].a = ((u8 *)b)[15];
        }
        GXSetTevOp(0, 0);
        GXSetBlendMode(1, 4, 5, 0);
        GXBegin(0x80, 0, 4);
        for (n = 0; n < 4; n++, v++) {
            GXPosition3f32_800B2FF0(v->x, v->y, v->z);
            GXColor1u32_800B17C4(*(u32 *)&col[n]);
            {
                f32 sv = uv[n].v;
                f32 su = uv[n].u;
                GXTexCoord2f32_800B17C4(su, sv);
            }
        }
}

static inline void Overlay8_800B2FF0(Spr_800B17C4 *nd, Item2C_800B3B90 *b, Quad_800B17C4 *q) {
        Vec_800B17C4 *v = (Vec_800B17C4 *)((u8 *)q + 0x30);
        UV_800B17C4 uv[4] = {{0.0f, 0.0f}, {1.0f, 0.0f}, {1.0f, 1.0f}, {0.0f, 1.0f}};
        Col_800B2FF0 col[4] = {{0x60, 0x60, 0x60, 0}, {0x60, 0x60, 0x60, 0}, {0x60, 0x60, 0x60, 0}, {0x60, 0x60, 0x60, 0}};
        s32 n;
        if (b == NULL) {
            col[0].a = ((u8 *)nd->col)[3];
            col[1].a = ((u8 *)nd->col)[7];
            col[2].a = ((u8 *)nd->col)[11];
            col[3].a = ((u8 *)nd->col)[15];
        } else {
            col[0].a = ((u8 *)b)[3];
            col[1].a = ((u8 *)b)[7];
            col[2].a = ((u8 *)b)[11];
            col[3].a = ((u8 *)b)[15];
        }
        GXSetTevOp(0, 0);
        GXSetBlendMode(1, 4, 1, 0);
        GXBegin(0x80, 0, 4);
        for (n = 0; n < 4; n++, v++) {
            GXPosition3f32_800B2FF0(v->x, v->y, v->z);
            GXColor1u32_800B17C4(*(u32 *)&col[n]);
            {
                f32 sv = uv[n].v;
                f32 su = uv[n].u;
                GXTexCoord2f32_800B17C4(su, sv);
            }
        }
}

void fn_800B2FF0(Spr_800B17C4 *nd, Item5C_800B3B90 *a, Item2C_800B3B90 *b, Item10_800B3B90 *c, Item4C_800B3B90 *d, u16 cnt, void *mtx) {
    s32 m;
    UV_800B17C4 *uv4;
    u16 tex;
    u8 type;
    u32 *col4;
    s32 i;
    Vec_800B17C4 *v;
    Spr_800B17C4 sn;
    UV_800B17C4 *uv0;
    s32 k;
    Panel_800B20DC pn;
    s32 n_;
    Quad_800B17C4 q;
    u32 *col0;

    for (i = 0; i < cnt;) {
        if (a != NULL && (a->unk58 & 1)) {
            k = nd->unk6C + 1;
            nd += k;
            if (a != NULL) {
                a += k;
            }
            if (b != NULL) {
                b += k;
            }
            if (c != NULL) {
                c += k;
            }
            if (d != NULL) {
                d += k;
            }
            i += k;
            continue;
        } else {
            BuildQuad_800B17C4(&q, nd, a, mtx);
            switch (nd->unk70) {
            case 1:
                GXSetBlendMode(1, 4, 5, 0);
                break;
            case 2:
                GXSetBlendMode(1, 4, 1, 0);
                break;
            case 3:
                GXSetBlendMode(3, 0, 0, 0);
                break;
            case 4:
                GXSetBlendMode(1, 2, 0, 0);
                break;
            default:
                GXSetBlendMode(0, 0, 0, 0);
                break;
            }
            if (c == NULL) {
                tex = nd->unk6E;
            } else {
                tex = c->unk0;
            }
            if (tex == 0xFFFF) {
                GXSetTevOp(0, 4);
            } else {
                GXSetTevOp(0, nd->unk71);
                fn_800A1694(tex, 0);
            }
            SetZModeFromFlags_800B2FF0(nd->unk94);
            if (a != NULL) {
                if (a->unk58 & 2) {
                    GXSetTevSwapMode(0, 1, 1);
                } else {
                    GXSetTevSwapMode(0, 0, 0);
                }
            }
            switch (nd->unk72) {
            case 0: {
                v = (Vec_800B17C4 *)((u8 *)&q + 0x30);
                if (b == NULL) {
                    col0 = nd->col;
                } else {
                    col0 = b->unk0.w;
                }
                if (d == NULL) {
                    uv0 = nd->uv;
                } else {
                    uv0 = (UV_800B17C4 *)d;
                }
                EMIT_QUAD_PRIM(v, col0, uv0, 0x80);
                break;
            }
            case 2: {
                if (fn_800B20DC(&pn, (NodeF_800B20DC *)nd, (u32 *)b) != 0) {
                    InitSn_800B2FF0(&sn);
                    sn.unk6A = 0xFFFF;
                    sn.unk6C = 0;
                    sn.unk6E = nd->unk6E;
                    sn.unk70 = nd->unk70;
                    sn.unk71 = nd->unk71;
                    sn.unk72 = nd->unk72;
                    sn.unk73 = 0;
                    sn.unk8C = 0xFFFF;
                    sn.unk8E = 0xFFFF;
                    sn.unk94 = nd->unk94;
                    fn_800B17C4(&sn, (SprNode_800B17C4 *)&pn, &q);
                    fn_800B0508(&sn, &pn, &q);
                    fn_800AFADC(&sn, &pn, &q);
                    GXLoadPosMtxImm(&q, 0);
                }
                break;
            }
            case 3:
                fn_800B25B8((Vec_800B25B8 *)((u8 *)&q + 0x30), &q);
                break;
            case 4: {
                v = (Vec_800B17C4 *)((u8 *)&q + 0x30);
                col4 = (b == NULL) ? nd->col : b->unk0.w;
                uv4 = (d == NULL) ? nd->uv : (UV_800B17C4 *)d;
                GXSetLineWidth(nd->unk73, 0);
                EMIT_QUAD_PRIM(v, col4, uv4, 0xB0);
                break;
            }
            }
            if (a != NULL && (a->unk58 & 4)) {
                Overlay4_800B2FF0(nd, b, &q);
            }
            if (a != NULL && (a->unk58 & 8)) {
                Overlay8_800B2FF0(nd, b, &q);
            }
            fn_800B2420((Node98_800B3B90 *)nd, a, (u32 *)b);
            if (nd->unk6C != 0) {
                m = cnt - i;
                if (nd->unk6C < m) {
                    m = nd->unk6C;
                }
                fn_800B2FF0(nd + 1, (a == NULL) ? NULL : a + 1, (b == NULL) ? NULL : b + 1, (c == NULL) ? NULL : c + 1,
                            (d == NULL) ? NULL : d + 1, m, &q);
            }
            type = nd->unk72;
            if (a != NULL && (a->unk58 & 2)) {
                GXSetTevSwapMode(0, 0, 0);
            }
            if (type == 3) {
                GXSetScissor(0, 0, fn_80068FF8(), fn_80068FE4());
            }
        }
        {
            k = nd->unk6C + 1;
            nd += k;
            if (a != NULL) {
                a += k;
            }
            if (b != NULL) {
                b += k;
            }
            if (c != NULL) {
                c += k;
            }
            if (d != NULL) {
                d += k;
            }
            i += k;
        }
    }
}




void fn_800B39A0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 sp8[0x30];

    if (arg0 != 0) {
        fn_800CD794(sp8);
        fn_800B2FF0((Spr_800B17C4 *)(arg0 + *(s32 *)(arg0 + 0x14)), (Item5C_800B3B90 *)arg1, (Item2C_800B3B90 *)arg2, (Item10_800B3B90 *)arg3, (Item4C_800B3B90 *)arg4, *(u16 *)(arg0 + 8), sp8);
    }
}

static inline void fn_800B3A08_fog(void) {
    GXColor c[1] = { { 0, 0, 0, 0 } };

    GXSetFog(0, 0.0f, 0.0f, 0.0f, 0.0f, c[0]);
}

void fn_800B3A08(void) {
    u8 sp18[0x40];

    fn_800CD828(sp18, 1);
    GXSetProjection(sp18, 1);
    GXSetCurrentMtx(0);
    GXSetCullMode(0);
    GXSetAlphaCompare(4, 0, 1, 4, 0);
    GXSetZCompLoc(0);
    fn_800B3A08_fog();
    GXSetNumChans(1);
    fn_800B3A08_amb();
    GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
    GXSetNumTexGens(1);
    GXSetTexCoordGen2(0, 1, 4, 0x3C, 0, 0x7D);
    GXSetNumTevStages(1);
    GXSetTevOrder(0, 0, 0, 4);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xA, 0);
    GXSetVtxDesc(0xB, 1);
    GXSetVtxDesc(0xD, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
    GXSetVtxAttrFmt(0, 0xD, 1, 4, 0);
}

void fn_800B3B90(u8 *obj, Item5C_800B3B90 *a, Item2C_800B3B90 *b, Item10_800B3B90 *c, Item4C_800B3B90 *d) {
    s32 n;
    Node98_800B3B90 *src;
    Item5C_800B3B90 *dst;
    Node98_800B3B90 *nodes;

    if (obj == 0) {
        return;
    }
    nodes = (Node98_800B3B90 *)(obj + *(s32 *)(obj + 0x14));
    if (a != 0) {
        n = *(u16 *)(obj + 8);
        dst = a;
        src = nodes;

        for (; n != 0; n--) {
            dst->unk0.a = src->unk44.a;
            dst->unk0.b = src->unk44.b;
            dst->unk0.c = src->unk44.c;
            dst->unk24.a = src->unk44.a;
            dst->unk24.b = src->unk44.b;
            dst->unk24.c = src->unk44.c;
            dst->unk48 = 0xFFFF;
            dst->unk4A = 0;
            if (src->unk8E == 0xFFFF) {
                dst->unk4C = 0;
            } else {
                dst->unk4C = fn_8004C248(src->unk8C, src->unk8E);
            }
            dst->unk50 = src->unk88;
            dst->unk54 = 0;
            dst->unk56 = src->unk68;
            dst->unk58 = 0;
            src++;
            dst++;
        }
    }
    if (b != 0) {
        s32 n;
        Node98_800B3B90 *src;
        Item2C_800B3B90 *dst;

        n = *(u16 *)(obj + 8);
        dst = b;
        src = nodes;

        for (; n != 0; n--) {
            dst->unk0.w[0] = src->unk14.w[0];
            dst->unk0.w[1] = src->unk14.w[1];
            dst->unk0.w[2] = src->unk14.w[2];
            dst->unk0.w[3] = src->unk14.w[3];
            dst->unk10.w[0] = src->unk14.w[0];
            dst->unk10.w[1] = src->unk14.w[1];
            dst->unk10.w[2] = src->unk14.w[2];
            dst->unk10.w[3] = src->unk14.w[3];
            dst->unk20 = 0xFFFF;
            dst->unk22 = 0;
            dst->unk24 = 0;
            dst->unk26 = src->unk68;
            dst->unk28 = 0;
            src++;
            dst++;
        }
    }
    if (c != 0) {
        s32 n;
        Node98_800B3B90 *src;
        Item10_800B3B90 *dst;

        n = *(u16 *)(obj + 8);
        dst = c;
        src = nodes;

        for (; n != 0; n--) {
            dst->unk0 = src->unk6E;
            dst->unk2 = src->unk6E;
            dst->unk4 = 0xFFFF;
            dst->unk6 = 0;
            dst->unk8 = 0;
            dst->unkA = src->unk68;
            dst->unkC = 0;
            src++;
            dst++;
        }
    }
    if (d != 0) {
        s32 n;
        Node98_800B3B90 *src;
        Item4C_800B3B90 *dst;

        n = *(u16 *)(obj + 8);
        dst = d;
        src = nodes;

        for (; n != 0; n--) {
            dst->unk0 = src->unk24;
            dst->unk20 = src->unk24;
            dst->unk40 = 0xFFFF;
            dst->unk42 = 0;
            dst->unk44 = 0;
            dst->unk46 = src->unk68;
            dst->unk48 = 0;
            src++;
            dst++;
        }
    }
}

void fn_800B3E9C(u16 arg0, u16 arg1, s32 arg2) {
    if (((s32)arg0 == 2) && (arg2 == 1) && (arg1 == 2)) {
        *(u16 *)(lbl_8028FEA0 + 4) = 0xFFFF;
        *(u32 *)(lbl_8028FEA0 + 0x18) = 0;
    }
}

void fn_800B3EDC(u16 arg0, u16 arg1, s32 arg2) {
    if (((s32)arg0 == 2) && (arg2 == 1) && (arg1 == 1)) {
        *(u16 *)(lbl_8028FEA0 + 4) = 0;
        *(u32 *)(lbl_8028FEA0 + 0x18) = 0;
    }
}

void fn_800B3F14(s16 arg0, s16 arg1, s32 arg2) {
    s32 index;

    index = lbl_802F29A8;
    if (index < 8) {
        lbl_802F29A8 = index + 1;
        *(s16 *)(lbl_8028FE60 + index * 8) = arg0;
        *(s16 *)(lbl_8028FE60 + index * 8 + 2) = arg1;
        *(s32 *)(lbl_8028FE60 + index * 8 + 4) = arg2;
    }
}

void fn_800B3F48(void) {
    *(u16 *)(lbl_8028FEA0 + 4) = 0xFFFF;
}

void fn_800B3F60(void) {
    u8 *base = lbl_8028FEA0;
    s32 obj;

    if (*(u16 *)(base + 4) != 0xFFFFU) {
        obj = *(s32 *)base;
        *(u16 *)(base + 4) = 2;
        *(u32 *)(base + 0x18) = 0;
        fn_800AF9F4(obj, base + 0x188, 2, 1);
        fn_800AF9F4(obj, base + 0x15c, 2, 0);
    }
}

/* NONMATCHING (95.9%): volatile register choice for the 1 constant / lbl address temp (orig lis r3 + li r4/r5) */
void fn_800B3FDC(void) {
    u8 *g = lbl_8028FEA0;
    Item2C_800B3B90 *b = (Item2C_800B3B90 *)(g + 0x130);
    Item5C_800B3B90 *a = (Item5C_800B3B90 *)(g + 0x1C);

    *(u16 *)(g + 4) = 1;
    *(s32 *)(g + 0x14) = 0;
    *(s32 *)(g + 0x18) = 0;

    {
        u8 *obj = *(u8 **)g;
        fn_800B3B90(obj, a, b, 0, 0);
    }

    *(u16 *)(g + 4) = 1;
    *(s32 *)(g + 0x18) = 0;

    {
        Item2C_800B3B90 *dst = &b[2];
        fn_800AF9F4(*(s32 *)lbl_8028FEA0, dst, 0, 1);
    }

    memset(lbl_8028FE60, 0, 0x40);
    lbl_802F29A8 = 0;
    if (fn_80061E18() != 0) {
        a[1].unk58 &= ~1;
    } else {
        a[1].unk58 |= 1;
    }
}


u16 fn_800B40BC(void) {
    return *(u16 *)(lbl_8028FEA0 + 4);
}

static inline void Dispatch_800B40CC(u8 *g, EvFn_800B40CC f) {
    s32 i;

    switch (*(u16 *)(g + 4)) {
    case 1:
        f = fn_800B3EDC;
        break;
    case 2:
        f = fn_800B3E9C;
        break;
    default:
        fn_800B40CC_clear();
        return;
    }
    for (i = 0; i < lbl_802F29A8; i++) {
        Ev_800B40CC *ev = &((Ev_800B40CC *)lbl_8028FE60)[i];

        f(ev->a, ev->b, ev->c);
        if (*(u16 *)(g + 4) == 0xFFFF) {
            fn_800B40CC_clear();
            return;
        }
    }
    lbl_802F29A8 = 0;
    f(0xFFFF, 0xFFFF, 0);
    if (*(u16 *)(g + 4) == 0xFFFF) {
        fn_800B40CC_clear();
    }
}

s32 fn_800B40CC(void) {
    u8 *g = lbl_8028FEA0;

    if (*(u16 *)(g + 4) == 0xFFFF) {
        return 1;
    }
    {
        Item2C_800B3B90 *b = (Item2C_800B3B90 *)(g + 0x130);
        Item5C_800B3B90 *a = (Item5C_800B3B90 *)(g + 0x1C);

        fn_800AF5A0(*(s32 *)g, a, b, 0, 0, fn_800B3F14);
        fn_800B3A08();
        fn_800B39A0(*(u8 **)lbl_8028FEA0, (s32)a, (s32)b, 0, 0);
    }
    if (*(u16 *)(g + 4) != 0xFFFF) {
        Dispatch_800B40CC(g, 0);
    }
end:
    *(s32 *)(lbl_8028FEA0 + 0x14) += 1;
    *(s32 *)(lbl_8028FEA0 + 0x18) += 1;
    return 0;
}

extern u8 lbl_80290098[];

void fn_800B42A0(s32 arg0) {
    *(u32 *)lbl_8028FEA0 = arg0;
    *(u16 *)(lbl_8028FEA0 + 4) = 0xFFFF;
}

void fn_800B42B8(s16 idx) {
    u16 buf[8];
    u16 id = *(u16 *)(lbl_80290098 + 0x3EC0 + idx * 2);

    if (lbl_80290098[0x3EBF] == 0 || fn_800688CC(lbl_80290098[0x3EBC]) == 0 || fn_80068E84(id) == 0) {
        buf[0] = 0;
        buf[1] = 0x12;
        buf[2] = 3;
        buf[3] = 3;
        buf[4] = 7;
        buf[5] = 4;
        fn_800BF0D4(buf, 3);
    } else if (fn_80068A40(id) != 0) {
        buf[0] = 0;
        buf[1] = 0x12;
        buf[2] = 2;
        buf[3] = 0x16;
        buf[4] = 3;
        buf[5] = 3;
        buf[6] = 7;
        buf[7] = 4;
        fn_800BF0D4(buf, 4);
    } else {
        buf[0] = 0;
        buf[1] = 0x12;
        buf[2] = 2;
        buf[3] = 0x17;
        buf[4] = 3;
        buf[5] = 3;
        buf[6] = 7;
        buf[7] = 4;
        fn_800BF0D4(buf, 4);
    }
}
