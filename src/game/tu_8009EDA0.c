#include "types.h"

extern u8 *fn_8004C1AC(u16);
extern void GXLoadTlut(void *, u32);
extern void GXLoadTexObj(void *, u32);
extern void PSMTXScale(f32 (*)[4], f32, f32, f32);
extern void GXLoadTexMtxImm(f32 (*)[4], u32, s32);
extern u32 fn_800A1028(s32);
extern void fn_800A165C(u8 *);
extern void fn_800A15B8(u8 *);
extern void GXSetNumTexGens(s32);
extern void GXSetNumTevStages(s32);

extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(s32, s32);
extern void GXSetVtxAttrFmt(s32, s32, s32, s32, s32);
extern u8 lbl_8028A150[];
u8 *lbl_802F2550 = lbl_8028A150;

typedef struct {
    f32 x, y, z;
} Vec_8009EDA0;

typedef struct {
    f32 u, v, du, dv;
} UV_8009EDA0;

typedef struct {
    f32 x, y;
} Vec2_8009EDA0;

typedef struct {
    u8 r, g, b, a;
} Color_8009EDA0;

typedef struct {
    u8 unk0;
    u8 mode;
    u16 unk2;
    Vec_8009EDA0 pos;
    Vec_8009EDA0 rot;
    Vec_8009EDA0 scale;
    u8 pad28[0x34 - 0x28];
    Color_8009EDA0 col;
    Vec2_8009EDA0 off;
    Vec2_8009EDA0 size;
    UV_8009EDA0 uv[2];
    u8 *mtx;
} Spr_8009EDA0;

extern void PSMTXTrans(f32 (*)[4], f32, f32, f32);
extern void fn_800586A8(f32 (*)[4], f32 (*)[4], f32);
extern void fn_800587E8(f32 (*)[4], f32 (*)[4], f32);
extern void fn_80058568(f32 (*)[4], f32 (*)[4], f32);
extern void fn_800584A0(f32 (*)[4], f32 (*)[4], f32, f32, f32);
extern void *memcpy(void *, const void *, u32);
extern void PSMTXMultVec(void *, Vec_8009EDA0 *, Vec_8009EDA0 *);
extern void PSMTXConcat(void *, f32 (*)[4], f32 (*)[4]);
extern void GXLoadPosMtxImm(f32 (*)[4], u32);
extern void GXSetCurrentMtx(u32);
extern void GXBegin(s32, s32, u16);
extern u8 *lbl_802F24C8;

typedef union {
    u8 u8;
    f32 f32;
} WGPipe_8009EDA0;

volatile WGPipe_8009EDA0 WGP_8009EDA0 : 0xCC008000;

extern void *memset(void *, s32, u32);

typedef struct {
    Vec2_8009EDA0 off;
    Vec2_8009EDA0 size;
} Rect_8009EDA0;

/* Unused copy: its compound-literal templates are the first 0x2C bytes of lbl_8015D818 (the original
   .rodata holds two identical template sets; fn_8009F330 uses the second). */
static inline void SprInit0_8009EDA0(Spr_8009EDA0 *s, u8 *e) {
    memset(s, 0, 0x6C);
    s->scale = (Vec_8009EDA0){ 1.0f, 1.0f, 1.0f };
    s->unk2 = *(u16 *)(e + 2);
    *(Rect_8009EDA0 *)&s->off = (Rect_8009EDA0){ { 0.0f, 0.0f }, { (f32)*(u32 *)(e + 4), (f32)*(u32 *)(e + 8) } };
    s->uv[0] = (UV_8009EDA0){ 0.0f, 0.0f, 1.0f, 1.0f };
}

static inline void SprScale_8009EDA0(Spr_8009EDA0 *s) { s->scale = (Vec_8009EDA0){ 1.0f, 1.0f, 1.0f }; }
static inline void SprCol_8009EDA0(Spr_8009EDA0 *s) { s->col = (Color_8009EDA0){ 255, 255, 255, 255 }; }
static inline void SprRect_8009EDA0(Spr_8009EDA0 *s, u8 *e) {
    *(Rect_8009EDA0 *)&s->off = (Rect_8009EDA0){ { 0.0f, 0.0f }, { (f32)*(u32 *)(e + 4), (f32)*(u32 *)(e + 8) } };
}
static inline void SprUV_8009EDA0(UV_8009EDA0 *uv) { *uv = (UV_8009EDA0){ 0.0f, 0.0f, 1.0f, 1.0f }; }

static inline void SprInit_8009EDA0(Spr_8009EDA0 *s, u8 *e) {
    memset(s, 0, 0x6C);
    SprScale_8009EDA0(s);
    SprCol_8009EDA0(s);
    /* the explicit cast leaves a clrlwi that the peephole deletes after the first scheduling pass; a deletion
       clears the block's "scheduled" flag, so the block is scheduled again together with the epilogue */
    s->unk2 = (u16)*(u16 *)(e + 2);
    SprRect_8009EDA0(s, e);
    SprUV_8009EDA0(s->uv);
}

#define WGP_F32 (WGP_8009EDA0.f32)
#define WGP_U8 (WGP_8009EDA0.u8)

static inline void Pos3_8009EDA0(const f32 x, const f32 y, const f32 z) {
    WGP_F32 = x;
    WGP_F32 = y;
    WGP_F32 = z;
}

static inline void Clr4_8009EDA0(const u8 r, const u8 g, const u8 b, const u8 a) {
    WGP_U8 = r;
    WGP_U8 = g;
    WGP_U8 = b;
    WGP_U8 = a;
}

static inline void Tex2_8009EDA0(f32 u, f32 v) {
    WGP_F32 = u;
    WGP_F32 = v;
}

/* NONMATCHING (98.9%): only volatile register numbering in the Pos/Clr blocks (pipe base/colour temps). The
   global read once into g in loop 1's condition (g declared before i) fixed i and the loop bodies.
   Tried: per-loop i, colour via pointer, merged pos+colour inline, direct stores, decl order. */
void fn_8009EDA0(u32 flags, Spr_8009EDA0 *s) {
    f32 t0[3][4];
    f32 t1[3][4];
    f32 m[3][4];
    Vec_8009EDA0 v;
    f32 hw;
    f32 hh;
    u8 *g;
    u32 i;

    if (s->mode == 0) {
        PSMTXTrans(t0, s->pos.x, s->pos.y, s->pos.z);
        fn_800586A8(t0, t1, s->rot.y);
        fn_800587E8(t1, t0, s->rot.x);
        fn_80058568(t0, t1, s->rot.z);
        fn_800584A0(t1, m, s->scale.x, s->scale.y, 1.0f);
    } else {
        memcpy(m, s->mtx + 0x58, 0x30);
    }
    if ((flags & 1) && (flags & 4)) {
        v = (Vec_8009EDA0){m[0][3], m[1][3], m[2][3]};
        PSMTXMultVec(lbl_802F24C8 + 0xB0, &v, &v);
        m[0][3] = v.x;
        m[1][3] = v.y;
        m[2][3] = v.z;
    }
    if ((flags & 1) && !(flags & 4)) {
        PSMTXConcat(lbl_802F24C8 + 0xB0, m, m);
    }
    GXLoadPosMtxImm(m, 0);
    GXSetCurrentMtx(0);
    GXBegin(0x80, 0, 4);
    hw = s->size.x / 2;
    hh = s->size.y / 2;
    Pos3_8009EDA0(-hw, hh, 0.0f);
    Clr4_8009EDA0(s->col.r, s->col.g, s->col.b, s->col.a);
    for (i = 0; i < *(u16 *)((g = lbl_802F2550) + 0xE4); i++) {
        Tex2_8009EDA0(s->uv[i].u, s->uv[i].v + s->uv[i].dv);
    }
    Pos3_8009EDA0(hw, hh, 0.0f);
    Clr4_8009EDA0(s->col.r, s->col.g, s->col.b, s->col.a);
    for (i = 0; i < *(u16 *)(g + 0xE4); i++) {
        Tex2_8009EDA0(s->uv[i].u + s->uv[i].du, s->uv[i].v + s->uv[i].dv);
    }
    Pos3_8009EDA0(hw, -hh, 0.0f);
    Clr4_8009EDA0(s->col.r, s->col.g, s->col.b, s->col.a);
    for (i = 0; i < *(u16 *)(g + 0xE4); i++) {
        Tex2_8009EDA0(s->uv[i].u + s->uv[i].du, s->uv[i].v);
    }
    Pos3_8009EDA0(-hw, -hh, 0.0f);
    Clr4_8009EDA0(s->col.r, s->col.g, s->col.b, s->col.a);
    for (i = 0; i < *(u16 *)(g + 0xE4); i++) {
        Tex2_8009EDA0(s->uv[i].u, s->uv[i].v);
    }
}

void fn_8009F110(u16 n)
{
	u16 i;

	GXClearVtxDesc();
	GXSetVtxDesc(9, 1);
	GXSetVtxDesc(0xB, 1);
	for (i = 0; i < n; i++) {
		GXSetVtxDesc(i + 0xD, 1);
	}
	GXSetVtxAttrFmt(0, 9, 1, 4, 0);
	GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
	for (i = 0; i < n; i++) {
		GXSetVtxAttrFmt(0, i + 0xD, 1, 4, 0);
	}
	*(u16 *)(lbl_802F2550 + 0xE4) = n;
}

void fn_8009F1F8(s32 arg)
{
	u8 *p;
	u32 i;
	u8 *q;
	u8 *r;
	u32 n;

	p = (u8 *)fn_800A1028(arg);
	n = *(u32 *)(p + 4);
	q = p + 0x10;
	r = q + n * 4;
	GXSetNumTexGens((u8)n);
	for (i = 0; i < *(u32 *)(p + 4);) {
		fn_800A165C(q);
		i++;
		q += 4;
	}
	GXSetNumTevStages((u8)*(u32 *)(p + 8));
	for (i = 0; i < *(u32 *)(p + 8);) {
		fn_800A15B8(r);
		i++;
		r += 0x1A;
	}
}

void fn_8009F2A8(u16 arg1, s32 arg2)
{
	f32 mtx[3][4];
	u8 *entry;

	entry = fn_8004C1AC(arg1);
	if (entry != NULL) {
		if (entry[1] != 0) {
			GXLoadTlut(entry + 0x30, arg2);
		}
		GXLoadTexObj(entry + 0x10, arg2);
		PSMTXScale(mtx, 1.0f, 1.0f, 1.0f);
		GXLoadTexMtxImm(mtx, arg2 * 3 + 0x1E, 1);
	}
}

void fn_8009F330(Spr_8009EDA0 *s, u16 id) {
    SprInit_8009EDA0(s, fn_8004C1AC(id));
}
