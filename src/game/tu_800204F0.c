#include "types.h"

typedef struct Color {
    u8 r, g, b, a;
} Color;

typedef struct Part {
    u8 pad0[0x58];
    u8 unk58;
    u8 unk59;
    u8 pad5A[2];
    u8 unk5C[4];
} Part;

typedef struct Mdl {
    u8 pad0[0x8];
    u32 unk8;
    u8 padC[4];
    u8 unk10;
    u8 pad11[0xF];
    Part parts[1];
} Mdl;

typedef struct Model {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[0xC - 0x5];
    Mdl *unkC;
    u8 pad10[0x18 - 0x10];
    u8 **unk18;
} Model;

typedef struct Obj {
    f32 x, y, z;
    u8 padC[0x3C - 0xC];
    Model *unk3C;
    u8 pad40[4];
    s32 unk44;
    u16 unk48;
    u8 pad4A[0x90 - 0x4A];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 pad94;
    u8 unk95;
    u8 unk96;
    u8 unk97;
    s8 unk98;
    s8 unk99;
    s8 unk9A;
    u8 unk9B;
    u8 unk9C;
    u8 unk9D;
    u8 unk9E;
    u8 unk9F;
    u8 padA0[0xAC - 0xA0];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u32 unkB0;
    u8 padB4[0x110 - 0xB4];
} Obj;

typedef struct Fog {
    u8 pad0[0xF0];
    f32 unkF0;
    u8 padF4[4];
    f32 unkF8;
    u8 padFC[0x10C - 0xFC];
    f32 unk10C;
    u8 pad110[4];
    f32 unk114;
    u8 pad118[0x150 - 0x118];
    s32 unk150;
    f32 unk154;
    f32 unk158;
    Color unk15C;
} Fog;

typedef f32 Mtx[3][4];

extern Fog *lbl_802F24C8;
typedef struct G211B80 {
    u8 unk0;
    u8 pad1;
    u8 unk2;
    u8 pad3[4];
    u8 unk7;
    u8 pad8[2];
    u8 unkA;
    u8 padB[0x15];
    u8 pad20[4];
    u32 unk24;
} G211B80;
extern G211B80 lbl_80211B80;
extern Mtx lbl_8017F4B4[];

extern u8 fn_800540F0(Obj *);
extern u8 fn_80096F6C(Obj *);
extern void GXSetFog(s32, f32, f32, f32, f32, Color *); /* GXColor by value: CW passes a pointer to a copy */
extern void GXSetBlendMode(s32, s32, s32, s32);
extern void GXSetZMode(s32, s32, s32);
extern void fn_800A1494(s32);
extern void GXLoadPosMtxImm(Mtx *, u32);
extern void GXLoadNrmMtxImm(Mtx *, u32);
extern void fn_80053FE0(Obj *, s32);
extern void fn_80096C34(Obj *, s32, s32);
extern void fn_8001EEC0(Part *, u8, u8);
extern void fn_800816E8(s32);
extern double sin(double);
extern double cos(double);
extern f32 fn_8000BBF8(f32, f32);
extern double __frsqrte(double);

#pragma cplusplus on
f32 lbl_802F2758;
u32 lbl_802F275C;
s32 lbl_802F2760;
u8 lbl_802F2764;
u8 lbl_802F2765;
#pragma cplusplus reset

typedef struct Vec {
    f32 x, y, z;
} Vec;

__declspec(section ".rodata") Vec lbl_80158C00[6] = {
    {0.0f, 0.0f, 0.0f}, {0.0f, 1.0f, 0.0f}, {0.0f, 0.0f, -100.0f},
    {0.0f, 0.0f, 0.0f}, {0.0f, 1.0f, 0.0f}, {0.0f, 0.0f, -100.0f},
};

typedef struct G2508 {
    void *unk0;
    u8 (*unk4)[0x78];
    void *unk8;
    void *unkC;
} G2508;
extern G2508 *lbl_802F2508;
extern u8 lbl_80211C18[0x2CF50];
extern void PSMTXIdentity(void *);
extern void C_MTXLookAt(void *, Vec *, Vec *, Vec *);
extern void C_MTXPerspective(void *, f32, f32, f32, f32);
extern void C_MTXLightPerspective(void *, f32, f32, f32, f32, f32, f32);
extern void GXSetProjection(void *, s32);
extern void fn_80054CF8(void *);
extern void fn_80054D88(s32, void *);
extern void fn_8000853C(void *);
extern void fn_80008B00(void *);
typedef struct Obj2 {
    u8 pad0[0x1C];
    f32 unk1C;
    u8 pad20[0x90 - 0x20];
    u8 unk90;
    u8 unk91;
    u8 pad92[0xA7 - 0x92];
    u8 unkA7;
} Obj2;

void fn_800204F0(Obj *o);
void fn_80020718(Obj *o);
void fn_80020998(void *arg0);
void fn_800210C8(void);
void fn_80021494(void);
void fn_80022E3C(void);
void fn_80023274(void);
void fn_800232D0(void);
void fn_80023448(void);
void fn_800235BC(Obj *o);
void fn_800239C0(Obj *o);
s32 fn_80023ACC(Obj *o);
void fn_80023C54(u8 area, u8 kind, s8 lv, s8 ka, s8 kb);

extern void fn_800809D8(s32, s32, s32, s32, Color);

inline static BOOL FogOn(void)
{
  BOOL r = 0;
  if ((lbl_80211B80.unk0 != 7) && (lbl_80211B80.unk0 != 3))
  {
    r = 1;
  }
  return r;
}

inline static f32 FogOff(void)
{
  if (FogOn())
  {
    return lbl_802F24C8->unk114 - 10000.0f;
  }
  return 0.0f;
}

inline static void LoadSkin(Part *pt)
{
  u32 j;
  for (j = 0; j < 4; j++)
  {
    Part *b = (Part *) (((u8 *) pt) + j);
    u32 k;
    if (b->unk5C[0] == 0xFF)
    {
      break;
    }
    GXLoadPosMtxImm(&lbl_8017F4B4[b->unk5C[0]], k = (j * 3) + 3);
    GXLoadNrmMtxImm(&lbl_8017F4B4[b->unk5C[0]], k);
  }

}

inline static void LoadSkinJ(Part *pt, u32 j)
{
  for (; j < 4; j++)
  {
    Part *b = (Part *) (((u8 *) pt) + j);
    u32 k;
    if (b->unk5C[0] == 0xFF)
    {
      break;
    }
    GXLoadPosMtxImm(&lbl_8017F4B4[b->unk5C[0]], k = (j * 3) + 3);
    GXLoadNrmMtxImm(&lbl_8017F4B4[b->unk5C[0]], k);
  }
}

inline static void FogZero(Color c)
{
  GXSetFog(0, 0.0f, 0.0f, 0.0f, 0.0f, &c);
}

/* Inline params bind right-to-left: the colour copy and its address come first, then the end-offset FogOff,
   then the unk150/unk154 + FogOff evaluation, as in the original. */
inline static void SetFogP(f32 endOff, Color *c)
{
  GXSetFog(lbl_802F24C8->unk150, lbl_802F24C8->unk154 + FogOff(), lbl_802F24C8->unk158 + endOff, 64.0f, 131072.0f, c);
}

inline static void FogRestore(void)
{
  Color c = lbl_802F24C8->unk15C;
  Color *p = &c;
  SetFogP(FogOff(), p);
}


inline static void DrawPart(Obj *o, Mdl *md, Part *pt, u32 i, u8 n)
{
  s32 off;
  Mtx *mp;
  off = i * 0x30;
  mp = (Mtx *) (((u8 *) lbl_8017F4B4) + off);
  GXLoadPosMtxImm(mp, 0);
  GXLoadNrmMtxImm(mp, 0);
  if (md->unk10 != 0)
  {
    LoadSkin(pt);
  }
  fn_80053FE0(o, o->unk44 + off);
  fn_8001EEC0(pt, md->unk10, n);
}




/* fn_80020718 NONMATCHING helper, see the note there */
inline static void DrawPartN(Obj *o, Mdl *md, Part *pt, u32 i, u8 n)
{
  s32 off;
  Mtx *mp;
  u8 left;
  s32 cnt;
  off = i * 0x30;
  mp = (Mtx *) (((u8 *) lbl_8017F4B4) + off);
  GXLoadPosMtxImm(mp, 0);
  GXLoadNrmMtxImm(mp, 0);
  if (md->unk10 != 0)
  {
    LoadSkin(pt);
  }
  left = n;
  cnt = 0;
  while (left != 0)
  {
    fn_80096C34(o, o->unk44 + off, cnt);
    fn_8001EEC0(pt, md->unk10, (left < 8) ? (left) : (8));
    if (left <= 8)
    {
      left = 0;
    }
    else
    {
      left -= 8;
    }
    cnt += 8;
  }

}

inline static BOOL NotHidden(u8 v)
{
  return v == 0;
}




extern u8 lbl_80163138[];
extern void GXLoadTexMtxImm(void *, s32, s32);

typedef struct Bind_80020998 {
    u16 bone;
    u16 src;
    u8 pad4[0x20 - 4];
} Bind_80020998;

typedef struct BindSet_80020998 {
    u8 pad0[4];
    u16 n;
    u8 pad6[2];
    Bind_80020998 b[1];
} BindSet_80020998;

void fn_80023C54(u8, u8, s8, s8, s8);
extern void fn_80054B28(u8);
extern void fn_80054BB8(u8, u8, u8);
extern void GXSetTevSwapMode(s32, s32, s32);
extern void PSMTXConcat(void *, void *, void *);
extern void PSMTXInverse(void *, void *);
extern void PSMTXTranspose(void *, void *);
extern void PSMTXScale(void *, f32, f32, f32);
extern void PSMTXTrans(void *, f32, f32, f32);
extern void fn_800A180C(Obj *);
extern void fn_800A1818(void);
extern void fn_8001F15C(Part *, u8, s32, u8);
extern void GXSetNumIndStages(s32);
extern void GXSetTevDirect(s32);







typedef struct G2750 {
    u8 pad0[0x2F0];
    f32 unk2F0;
} G2750;
extern G2750 *lbl_802F2750;
extern void fn_80054C58(u8, u8, u8);
extern u32 fn_8004B3A4(Obj *);
void fn_800239C0(Obj *o);
typedef struct SortEnt {
    Obj *o;
    f32 d;
} SortEnt;
#pragma cplusplus on
u8 lbl_8017E9B0[0x64];
u8 lbl_8017EA14[0x12C];
SortEnt lbl_8017EB40[300];
#pragma cplusplus reset
extern Obj *fn_8000F8E4(s32);



typedef struct RMode_80021494 {
    u8 pad0[4];
    u16 fbWidth;
    u16 efbHeight;
} RMode_80021494;

typedef struct Env_80021494 {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[0x2C - 0x14];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    Color unk3C;
} Env_80021494;

extern struct {
    RMode_80021494 *p;
    u8 pad4[8];
} lbl_80211BC0;
extern void GXSetScissor(s32, s32, u16, u16);
extern void GXInitFogAdjTable(void *, s32, void *);
extern void GXSetFogRangeAdj(s32, s32, void *);
extern void fn_8004B9CC(f32, f32, f32, f32);
void fn_800235BC(Obj *o);
extern u8 lbl_8017F4A0[];

#define FLUSH_80021494()                                    \
    {                                                       \
        fe = &lbl_8017EB40[lbl_802F275C] - 1;            \
        while (lbl_802F275C-- != 0) {                       \
            fn_80020998(fe->o);                              \
            fo = fe->o;                                       \
            if (lbl_80211B80.unkA != 2 && lbl_80211B80.unkA != 7) { \
                if (fo->unk97 != 0) {                        \
                    fo->unk98++;                             \
                    if (fo->unk98 >= 20) {                   \
                        fo->unk98 = -20;                     \
                    }                                       \
                }                                           \
                if (!(fo->unkB0 & 0x100000)) {               \
                    fo->unk99--;                             \
                    if (fo->unk99 < 0) {                     \
                        fo->unk99 = 0;                       \
                    }                                       \
                } else {                                    \
                    fo->unk99++;                             \
                    if (fo->unk99 > 10) {                    \
                        fo->unk99 = 10;                      \
                    }                                       \
                }                                           \
                if (!(fo->unkB0 & 0x200000)) {               \
                    fo->unk9A--;                             \
                    if (fo->unk9A < 0) {                     \
                        fo->unk9A = 0;                       \
                    }                                       \
                } else {                                    \
                    fo->unk9A++;                             \
                    if (fo->unk9A > 10) {                    \
                        fo->unk9A = 10;                      \
                    }                                       \
                }                                           \
            }                                               \
            if (fe->o->unk95 != 0) {                         \
                fn_800204F0(fe->o);                          \
                fn_80020718(fe->o);                          \
            }                                               \
            fe--;                                            \
        }                                                   \
        lbl_802F275C = 0;                                   \
    }

inline static f32 SinF_80021494(f32 a)
{
  return sin(a);
}
inline static f32 CosF_80021494(f32 a)
{
  return cos(a);
}

/* fn_80023ACC, inlined (unit is -inline noauto) */
inline static u32 Hidden_80021494(Obj *o)
{
  f32 dx;
  f32 dz;
  f32 a;
  f32 d;
  f32 t;
  if (o->unkAC != 0)
  {
    return 1;
  }
  dx = o->x - lbl_802F24C8->unkF0;
  dz = o->z - lbl_802F24C8->unkF8;
  dx = (20000.0f * SinF_80021494(lbl_802F24C8->unk10C)) + dx;
  dz = -((20000.0f * CosF_80021494(lbl_802F24C8->unk10C)) - dz);
  a = fn_8000BBF8(dx, dz) - (3.141592f - lbl_802F24C8->unk10C);
  t = 3.141592f + a;
  if (t >= 0.0f)
  {
    d = -((6.283184f * ((s32) (t / 6.283184f))) - a);
  }
  else
  {
    d = 6.283184f + (a - (6.283184f * ((s32) (t / 6.283184f))));
  }
  if (((d < 0.0f) ? (-d) : (d)) > 0.7853982f)
  {
    if (d < 0.0f)
    {
      d = -d;
    }
    if (d < 5.497787f)
    {
      return 1;
    }
  }
  return 0;
}

#define PASS_80021494(base, n, cond)                         \
    for (i = 0, p = (Obj *)(lbl_80211C18 + (base)); i < (n); i++, p++) { \
        if (cond) {                                          \
            fn_800239C0(p);                                  \
        }                                                    \
    }                                                        \
    FLUSH_80021494()

/* fn_80021494 (matched): scene draw, passes over the object pools + the sort-list drain (FLUSH, same block as
   fn_800210C8) and fn_80023ACC's visibility test inlined (Hidden). The entry store is a real G211B80.unk24 field
   (a cast pointer store aliases lbl_80211BC0 and keeps its load below the store). */
inline static void DrawSky(void)
{
  Obj *sky;
  Env_80021494 *env;
  Color c3C;
  s32 s10;
  s32 s2C;
  env = (Env_80021494 *) lbl_802F2508->unk0;
  sky = (Obj *) (lbl_80211C18 + 0x2CF50);
  c3C = env->unk3C;
  s10 = env->unk10;
  s2C = env->unk2C;
  if (sky->unk90 != 0)
  {
    env->unk3C = (Color){0xFF, 0xFF, 0xFF, 0xFF};
    ((Env_80021494 *) lbl_802F2508->unk0)->unk10 = 0;
    ((Env_80021494 *) lbl_802F2508->unk0)->unk2C = 0;
    fn_80054CF8(lbl_802F2508->unk0);
    FogZero((Color){0, 0, 0, 0});
    GXLoadTexMtxImm(lbl_80163138, 0x1E, 1);
    fn_80020998(sky);
    ((Env_80021494 *) lbl_802F2508->unk0)->unk3C = c3C;
    ((Env_80021494 *) lbl_802F2508->unk0)->unk10 = s10;
    ((Env_80021494 *) lbl_802F2508->unk0)->unk2C = s2C;
  }
}





typedef struct MtxS_80022E3C {
    f32 m[3][4];
} MtxS_80022E3C;

__declspec(section ".rodata") MtxS_80022E3C lbl_80158C48 = {{{1.0f, 0.0f, 0.0f, 0.0f}, {0.0f, -1.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 1.0f, 0.0f}}};

extern void *memcpy(void *, const void *, u32);
extern u16 *fn_8001EB38(void);
extern void fn_800809D8(s32, s32, s32, s32, Color);

/* NONMATCHING: only the colour temp stack slots differ (non-const lbl_80158C48 + if fixed the copy/flag order). Reflection/second-view variant of fn_80021494's setup (mirror matrix lbl_80158C48 with
   m[1][3] = 200 * unk312). Left: the stack layout (orig m at sp+0x24, saved view at +0x54, frame 0xa0; ours
   0x5c/0x2c, frame 0xb0) and the same sky-block / FogRestore copy issues as fn_80021494. */
inline static void draw_fog_list(u16 *lst)
{
  u16 n = *lst;
  u16 *q = lst + 1;
  while ((n--) != 0)
  {
    Obj *o = (Obj *) (lbl_80211C18 + ((*(q++)) * 0x110));
    if ((o->unk90 != 0) && (fn_8004B3A4(o) != 1))
    {
      fn_80020998(o);
    }
  }

}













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

extern u32 fn_80009FD4(Obj *);






inline static f32 SinF(f32 a)
{
  return sin(a);
}
inline static f32 CosF(f32 a)
{
  return cos(a);
}



typedef struct LEnv_80023C54 {
    Color amb;
    Color col[3];
    Vec pos[3];
    Vec dir[3];
} LEnv_80023C54;

typedef struct LtObj_80023C54 {
    u8 pad0[0x44];
    s32 unk44;
    u8 pad48[0x78 - 0x48];
} LtObj_80023C54;

extern Color lbl_80163168[];
extern void PSMTXMultVec(void *, Vec *, Vec *);
extern void PSMTXMultVecSR(void *, Vec *, Vec *);
extern void GXInitLightPos(void *, f32, f32, f32);
extern void GXInitLightDir(void *, f32, f32, f32);
extern void GXInitLightColor(void *, Color);
extern void GXLoadLightObjImm(void *, s32);

#define CBLEND_80023C54(c, t, k, d)                 \
    (c).r = (c).r + ((k) * ((t).r - (c).r)) / (d);  \
    (c).g = (c).g + ((k) * ((t).g - (c).g)) / (d);  \
    (c).b = (c).b + ((k) * ((t).b - (c).b)) / (d);
#define VBLEND_80023C54(L, k)                                                   \
    p.x = p.x + (f32)(k) * ((L)->pos[i].x - p.x) / 10.0f;                       \
    p.y = p.y + (f32)(k) * ((L)->pos[i].y - p.y) / 10.0f;                       \
    p.z = p.z + (f32)(k) * ((L)->pos[i].z - p.z) / 10.0f;                       \
    d.x = p.x + (f32)(k) * ((L)->dir[i].x - p.x) / 10.0f;                       \
    d.y = p.y + (f32)(k) * ((L)->dir[i].y - p.y) / 10.0f;                       \
    d.z = p.z + (f32)(k) * ((L)->dir[i].z - p.z) / 10.0f;                       \
    CBLEND_80023C54(c, (L)->col[i], k, 10)


/* Area light env blend (A = +0x270, B = +0x168; the dir blend starts from the just-blended
   pos component, as in the original). */
void fn_80023C54(u8 area, u8 kind, s8 lv, s8 ka, s8 kb) {
    LEnv_80023C54 *e =
        (LEnv_80023C54 *)((u8 *)lbl_802F2750 + area * 0x58 + 8);
    s32 ti = (s32)kind - 10;
    Color *tc = &lbl_80163168[ti];
    LEnv_80023C54 *A =
        (LEnv_80023C54 *)((u8 *)lbl_802F2750 + 0x270);
    LEnv_80023C54 *B =
        (LEnv_80023C54 *)((u8 *)lbl_802F2750 + 0x168);
    s32 i;
    Color c;
    Vec p;
    Vec d;

    lv = lv < 0 ? -lv : lv;

    c = e->amb;
    if (ka != 0) {
        CBLEND_80023C54(c, A->amb, ka, 10)
    }
    if (kb != 0) {
        CBLEND_80023C54(c, B->amb, kb, 10)
    }
    if (kind != 0) {
        CBLEND_80023C54(c, *tc, lv, 20)
    }
    fn_80054C58(c.r, c.g, c.b);

    for (i = 0; i < 3; i++) {
        p = e->pos[i];
        d = e->dir[i];
        c = e->col[i];

        if (ka != 0) {
            VBLEND_80023C54(A, ka)
        }
        if (kb != 0) {
            VBLEND_80023C54(B, kb)
        }
        if (kind != 0) {
            c.r = c.r + ((0 - c.r) * lv) / 20;
            c.g = c.g + ((0 - c.g) * lv) / 20;
            c.b = c.b + ((0 - c.b) * lv) / 20;
        }

        PSMTXMultVec((u8 *)lbl_802F24C8 + 0xB0, &p, &p);
        PSMTXMultVecSR((u8 *)lbl_802F24C8 + 0xB0, &d, &d);

        {
            s32 off = i * 0x78;
            GXInitLightPos((u8 *)lbl_802F2508->unk4 + off + 4, p.x, p.y, p.z);
            GXInitLightDir((u8 *)lbl_802F2508->unk4 + off + 4, d.x, d.y, d.z);
            GXInitLightColor((u8 *)lbl_802F2508->unk4 + off + 4, c);

            {
                LtObj_80023C54 *lt = (LtObj_80023C54 *)lbl_802F2508->unk4;

                GXLoadLightObjImm((u8 *)lbl_802F2508->unk4 + off + 4,
                                  lt[i].unk44);
            }
        }
    }
}

s32 fn_80023ACC(Obj *o) {
    f32 dx;
    f32 dz;
    f32 a;
    f32 d;
    f32 t;
    if (o->unkAC != 0) {
        return 1;
    }
    dx = o->x - lbl_802F24C8->unkF0;
    dz = o->z - lbl_802F24C8->unkF8;
    dx = 20000.0f * SinF(lbl_802F24C8->unk10C) + dx;
    dz = -(20000.0f * CosF(lbl_802F24C8->unk10C) - dz);
    a = fn_8000BBF8(dx, dz) - (3.141592f - lbl_802F24C8->unk10C);
    t = 3.141592f + a;
    if (t >= 0.0f) {
        d = -(6.283184f * (s32)(t / 6.283184f) - a);
    } else {
        d = 6.283184f + (a - 6.283184f * (s32)(t / 6.283184f));
    }
    if ((d < 0.0f ? -d : d) > 0.7853982f) {
        if (d < 0.0f) {
            d = -d;
        }
        if (d < 5.497787f) {
            return 1;
        }
    }
    return 0;
}

void fn_800239C0(Obj *o) {
    f32 dz = o->z - lbl_802F24C8->unkF8;
    SortEnt *e = lbl_8017EB40;
    f32 dx = o->x - lbl_802F24C8->unkF0;
    f32 d = dx * dx + dz * dz;
    u32 n;
    u32 i;
    if (lbl_80211B80.unk2 == 8 || lbl_80211B80.unk2 == 0xA || lbl_80211B80.unk2 == 0x1B) {
        if (d > 6.25e10f) {
            return;
        }
    } else if (d > 3.24e10f) {
        return;
    }
    for (i = 0; i < (n = lbl_802F275C); i++, e++) {
        if (d <= e->d) {
            SortEnt *q = &lbl_8017EB40[n];
            for (; n > i; n--, q--) {
                *q = q[-1];
            }
            q->o = o;
            q->d = d;
            if (lbl_802F275C < 300) {
                lbl_802F275C++;
            }
            return;
        }
    }
    if (n < 300) {
        e->o = o;
        e->d = d;
        lbl_802F275C = n + 1;
    }
}

void fn_800235BC(Obj *o) {
    Obj *p = (Obj *)(lbl_80211C18 + 0x6A40);
    Obj *q = (Obj *)(lbl_80211C18 + 0x1AB20);
    G211B80 *b = &lbl_80211B80;
    f32 dx;
    f32 dz;
    f32 d2;
    f32 k;
    s32 i;
    if (b->unk0 == 7) {
        return;
    }
    if (b->unk7 == 0 || o != (Obj *)(lbl_80211C18 + 0x1A900)) {
        dx = o->x - lbl_802F24C8->unkF0;
        dz = o->z - lbl_802F24C8->unkF8;
    } else {
        dx = 0.5f * (o->x + *(f32 *)((u8 *)o + 0x110)) - lbl_802F24C8->unkF0;
        dz = 0.5f * (o->z + *(f32 *)((u8 *)o + 0x118)) - lbl_802F24C8->unkF8;
    }
    d2 = dx * dx + dz * dz;
    for (i = 0; i < 300; i++, p++) {
        lbl_8017EA14[i] = p->unk91;
        if (p->unk90 != 0 && p->unk9C != 0 && ((lbl_80211B80.unk0 != 2 && lbl_80211B80.unk0 != 4) || fn_80009FD4(p) != 1)) {
            {
                f32 ez = p->z - lbl_802F24C8->unkF8;
                f32 ex = p->x - lbl_802F24C8->unkF0;
                k = (dx * ex + dz * ez) / d2;
            }
            if (k <= 0.0f) {
                p->unk91 = 0;
            } else if (k < 1.0f) {
                p->unk91 = k * p->unk91;
            }
        }
    }
    if (lbl_80211B80.unk0 == 3) {
        for (i = 0; i < 100; i++, q++) {
            u32 a = q->unk91;
            lbl_8017E9B0[i] = a;
            if (q->unk90 != 0 && q != o) {
                {
                    f32 ez = q->z - lbl_802F24C8->unkF8;
                    f32 ex = q->x - lbl_802F24C8->unkF0;
                    k = (dx * ex + dz * ez) / d2;
                }
                if (k <= 0.0f) {
                    q->unk91 = 0;
                } else if (k < 1.0f) {
                    q->unk91 = k * a;
                }
            }
        }
    }
    if (b->unk7 == 0) {
        Obj *r;
        lbl_802F2765 = lbl_80211C18[0x1A991];
        if (d2 < 4000000.0f) {
            u8 v;
            if (d2 > 250000.0f) {
                k = (SqrtF(d2) - 500.0f) / 1500.0f;
            } else {
                k = 0.0f;
            }
            v = lbl_80211C18[0x1A991] * k;
            lbl_80211C18[0x1A991] = v;
            if (v == 0 && lbl_802F2765 != 0) {
                lbl_80211C18[0x1A991] = 1;
            }
        }
        r = fn_8000F8E4(0);
        if (r != NULL) {
            lbl_802F2764 = r->unk91;
            if (d2 < 4000000.0f) {
                r->unk91 = r->unk91 * k;
            }
        }
    }
}

void fn_80023448(void)
{
  Vec pos = lbl_80158C00[0];
  Vec up = lbl_80158C00[1];
  Vec at = lbl_80158C00[2];
  Obj2 *p = (Obj2 *) (lbl_80211C18 + 0x2C6D0);
  if (p->unk90 != 0)
  {
    PSMTXIdentity(((u8 *) lbl_802F24C8) + 0xB0);
    C_MTXLookAt(((u8 *) lbl_802F24C8) + 0xB0, &pos, &up, &at);
    GXSetZMode(1, 3, 1);
    C_MTXPerspective(lbl_802F24C8, 50.0f, 1.3333334f, 100.0f, 250000.0f);
    GXSetProjection(lbl_802F24C8, 0);
    p->unk1C += 0.08726647f;
    if (p->unk1C > 3.141592f)
    {
      p->unk1C -= 6.283184f;
    }
    if (p->unkA7 == 0)
    {
      if (p->unk91 >= 0xF7)
      {
        p->unk91 = 0xFF;
      }
      else
      {
        p->unk91 += 8;
      }
    }
    else
    {
      if (p->unk91 <= 8)
      {
        p->unk91 = 0;
      }
      else
      {
        p->unk91 -= 8;
      }
    }
    fn_80008B00(p);
    fn_80020998(p);
  }
}

/* NONMATCHING: Vec copy loads scheduled before the flag test */
void fn_800232D0(void)
{
  const Vec *new_var3;
  const Vec *new_var4;
  u8 *p;
  Vec pos = lbl_80158C00[3];
  int new_var;
  Vec up = lbl_80158C00[4];
  Vec at = lbl_80158C00[5];
  int new_var2;
  s32 i;
  p = lbl_80211C18 + 0x1A900;
  if (p[0x90] != 0)
  {

    new_var4 = lbl_80158C00;
    new_var4 = (new_var3 = 0);
    new_var2 = (new_var3 && lbl_80158C00) && lbl_80158C00;

    PSMTXIdentity(((u8 *) lbl_802F24C8) + 0xB0);
    C_MTXLookAt(((u8 *) lbl_802F24C8) + 0xB0, &pos, &up, &at);
    GXSetZMode(1, 3, 1);
    if (lbl_80158C00)
    {
    }
    C_MTXPerspective(lbl_802F24C8, 50.0f, 1.3333334f, 100.0f, 250000.0f);
    GXSetProjection(lbl_802F24C8, 0);
    C_MTXLightPerspective(((u8 *) lbl_802F24C8) + 0x80, 50.0f, 1.3333334f, 0.5f, -0.5f, 0.5f, 0.5f);
    fn_80054CF8(lbl_802F2508->unk0);
    if (lbl_80158C00)
    {
    }
    fn_80054CF8(lbl_802F2508->unk8);
    new_var = new_var2;
    for (i = 0; i < 3; i++)
    {
      if (new_var)
      {
      }
      fn_80054D88(3, lbl_802F2508->unk4[i]);
    }

    fn_80054D88(2, lbl_802F2508->unkC);
    fn_8000853C(p);
    fn_80020998(p);
  }
}

void fn_80023274(void) {
    lbl_802F2758 += 0.001f;
    if (lbl_802F2758 > 2.0f) {
        lbl_802F2758 -= 2.0f;
    }
    fn_800816E8(0);
    fn_800816E8(1);
    fn_800816E8(2);
}

void fn_80022E3C(void)
{
  Mtx save;
  MtxS_80022E3C m = lbl_80158C48;
  s32 i;
  Color fc;
  Color *fp;
  if (lbl_802F2760 == 0)
  {
      m.m[1][3] = 200.0f * (*((s16 *) (((u8 *) lbl_802F2750) + 0x312)));
      memcpy(save, ((u8 *) lbl_802F24C8) + 0xB0, 0x30);
      PSMTXConcat(((u8 *) lbl_802F24C8) + 0xB0, &m, ((u8 *) lbl_802F24C8) + 0xB0);
      *(((u8 *) lbl_802F24C8) + 0x162) = 1;
      GXSetScissor(0, 0, lbl_80211BC0.p->fbWidth, lbl_80211BC0.p->efbHeight);
      GXSetZMode(1, 3, 1);
      C_MTXPerspective(lbl_802F24C8, lbl_802F2750->unk2F0, 1.3333334f, 100.0f, 300000.0f);
      GXSetProjection(lbl_802F24C8, 0);
      fn_8004B9CC(0.0f, 640.0f, 0.0f, 480.0f);
      DrawSky();
      GXInitFogAdjTable(lbl_8017F4A0, 0x280, lbl_802F24C8);
      GXSetFogRangeAdj(1, 0x140, lbl_8017F4A0);
      fc = lbl_802F24C8->unk15C;
      fp = &fc;
      SetFogP(FogOff(), fp);
      fn_80054CF8(lbl_802F2508->unk0);
      fn_80054CF8(lbl_802F2508->unk8);
      for (i = 0; i < 3; i++)
    {
      fn_80054D88(3, lbl_802F2508->unk4[i]);
    }

      fn_80054D88(2, lbl_802F2508->unkC);
    {
      u16 *lst = fn_8001EB38();
      if (lst != 0)
      {
        draw_fog_list(lst);
      }
    }
    {
      Obj *o = fn_8000F8E4(0);
      if ((o != 0) && (o->unkB0 & 0x10000))
      {
        fn_80020998(o);
      }
    }
      memcpy(((u8 *) lbl_802F24C8) + 0xB0, save, 0x30);
      *(((u8 *) lbl_802F24C8) + 0x162) = 0;
      fn_800809D8(0, 0, 0x280, 0x1E0, (Color){0, 0, 0, 0x80});
  }

}

inline static void FogRestoreV(Color c) { Color *cp = &c; SetFogP(FogOff(), cp); }
inline static void FogZeroV(Color *c) { GXSetFog(0, 0.0f, 0.0f, 0.0f, 0.0f, c); }
void fn_80021494(void) {
    Obj *fo;
    Obj *p;
    SortEnt *fe;
    Obj *pl;
    Obj *ps;
    s32 i;
    Color fc;
    Color *fp;

    lbl_80211B80.unk24 = 0;
    GXSetScissor(0, 0, lbl_80211BC0.p->fbWidth, lbl_80211BC0.p->efbHeight);
    GXSetZMode(1, 3, 1);
    C_MTXPerspective(lbl_802F24C8, lbl_802F2750->unk2F0, 1.3333334f, 100.0f, 250000.0f);
    GXSetProjection(lbl_802F24C8, 0);
    C_MTXLightPerspective((u8 *)lbl_802F24C8 + 0x80, lbl_802F2750->unk2F0, 1.3333334f, 0.5f, -0.5f, 0.5f, 0.5f);
    fn_8004B9CC(0.0f, 640.0f, 0.0f, 480.0f);

    DrawSky();

    GXInitFogAdjTable(lbl_8017F4A0, 0x280, lbl_802F24C8);
    GXSetFogRangeAdj(1, 0x140, lbl_8017F4A0);
    fc = lbl_802F24C8->unk15C;
    fp = &fc;
    SetFogP(FogOff(), fp);
    fn_80054CF8(lbl_802F2508->unk0);
    fn_80054CF8(lbl_802F2508->unk8);

    for (i = 0; i < 3; i++) {
        fn_80054D88(3, lbl_802F2508->unk4[i]);
    }
    fn_80054D88(2, lbl_802F2508->unkC);

    if (lbl_80211B80.unk0 != 3) {
        fn_800235BC((Obj *)(lbl_80211C18 + 0x1A900));
    } else {
        Obj *q = *(Obj **)((u8 *)lbl_802F24C8 + 0x128);
        if (q != NULL && q->unk90 != 0) {
            fn_800235BC(q);
        } else {
            fn_800235BC((Obj *)(lbl_80211C18 + 0x1A900));
        }
    }

    if (lbl_80211B80.unk0 != 3) {
        PASS_80021494(0, 100, p->unk90 != 0 && fn_8004B3A4(p) != 1);
    }

    pl = (Obj *)(lbl_80211C18 + 0x1A900);
    for (i = 400, p = pl; i < 0x202; i++, p++) {
        if (p->unk90 != 0 && p->unk91 >= 0xFF && p->unk9D == 0 &&
            (lbl_80211B80.unk0 != 7 || ((u8 *)p->unk3C)[4] == 6)) {
            if (Hidden_80021494(p) != 1) {
                fn_800239C0(p);
            }
        }
    }
    FLUSH_80021494();

    ps = (Obj *)(lbl_80211C18 + 0x22220);
    p = ps;
    i = 0;
    while (i < 50) {
        if (p->unk90 != 0 && p->unk91 >= 0xFF) {
            fn_800239C0(p);
        }
        i++;
        p++;
    }
    FLUSH_80021494();

    if (lbl_80211B80.unk0 == 0) {
        PASS_80021494(0x25740, 5, p->unk90 != 0 && p->unk91 >= 0xFF);
    }
    if (lbl_80211B80.unk0 != 7) {
        PASS_80021494(0x2C6D0, 8, p->unk90 != 0 && p->unk91 >= 0xFF);
    }
    if (lbl_80211B80.unk0 != 3) {
        PASS_80021494(0x6A40, 300, p->unk90 != 0 && p->unk91 >= 0xFF && p->unk9D == 0 && fn_8004B3A4(p) != 1);
    }

    for (i = 400, p = pl; i < 0x202; i++, p++) {
        if (p->unk90 != 0 && (p->unk91 != 0xFF || p->unk9D != 0) &&
            (lbl_80211B80.unk0 != 7 || ((u8 *)p->unk3C)[4] == 6)) {
            if (Hidden_80021494(p) != 1) {
                fn_800239C0(p);
            }
        }
    }
    FLUSH_80021494();

    p = ps;
    i = 0;
    while (i < 50) {
        if (p->unk90 != 0 && p->unk91 != 0xFF) {
            fn_800239C0(p);
        }
        i++;
        p++;
    }
    FLUSH_80021494();

    if (lbl_80211B80.unk0 == 0) {
        PASS_80021494(0x25740, 5, p->unk90 != 0 && p->unk91 != 0xFF);
    }
    if (lbl_80211B80.unk0 != 7) {
        PASS_80021494(0x2C6D0, 8, p->unk90 != 0 && p->unk91 != 0xFF);
    }

    GXSetZMode(1, 3, 0);
    fn_80054C58(0xFF, 0xFF, 0xFF);
    FogZero((Color){0, 0, 0, 0});
    PASS_80021494(0x25C90, 100, p->unk90 != 0);
    GXSetZMode(1, 3, 1);
    fn_80054C58(((u8 *)lbl_802F2508->unk0)[0x3C], ((u8 *)lbl_802F2508->unk0)[0x3D], ((u8 *)lbl_802F2508->unk0)[0x3E]);
    FogRestoreV(lbl_802F24C8->unk15C);
}

/* NONMATCHING: 95.7%, data layout + copy: .bss pool offsets differ (CW lays .bss out in first-reference order,
   giving EB40/EA14/E9B0; the original has E9B0, EA14, EB40, so the 0x190/0x64/0x0 offsets from the pooled base
   do not match); FogRestore colour copied twice (see SetFog). Rest matches. */
void fn_800210C8(void) {
    s32 i;
    s32 j;
    Obj *p;
    Obj *q;
    SortEnt *e;
    if (lbl_80211B80.unk0 != 3) {
        GXSetZMode(1, 3, 1);
        C_MTXPerspective(lbl_802F24C8, lbl_802F2750->unk2F0, 1.3333334f, 100.0f, 250000.0f);
        GXSetProjection(lbl_802F24C8, 0);
        C_MTXLightPerspective((u8 *)lbl_802F24C8 + 0x80, lbl_802F2750->unk2F0, 1.3333334f, 0.5f, -0.5f, 0.5f, 0.5f);
        fn_80054C58(((u8 *)lbl_802F2508->unk0)[0x3C], ((u8 *)lbl_802F2508->unk0)[0x3D], ((u8 *)lbl_802F2508->unk0)[0x3E]);
        FogRestore();
        p = (Obj *)(lbl_80211C18 + 0x6A40);
        for (i = 0; i < 300; i++, p++) {
            if (p->unk90 != 0 && p->unk91 != 0xFF && p->unk9D == 0 && fn_8004B3A4(p) != 1) {
                fn_800239C0(p);
            }
        }
        e = &lbl_8017EB40[lbl_802F275C] - 1;
        while (lbl_802F275C-- != 0) {
            Obj *o;
            fn_80020998(e->o);
            o = e->o;
            if (lbl_80211B80.unkA != 2 && lbl_80211B80.unkA != 7) {
                if (o->unk97 != 0) {
                    o->unk98++;
                    if (o->unk98 >= 20) {
                        o->unk98 = -20;
                    }
                }
                if (!(o->unkB0 & 0x100000)) {
                    o->unk99--;
                    if (o->unk99 < 0) {
                        o->unk99 = 0;
                    }
                } else {
                    o->unk99++;
                    if (o->unk99 > 10) {
                        o->unk99 = 10;
                    }
                }
                if (!(o->unkB0 & 0x200000)) {
                    o->unk9A--;
                    if (o->unk9A < 0) {
                        o->unk9A = 0;
                    }
                } else {
                    o->unk9A++;
                    if (o->unk9A > 10) {
                        o->unk9A = 10;
                    }
                }
            }
            if (e->o->unk95 != 0) {
                fn_800204F0(e->o);
                fn_80020718(e->o);
            }
            e--;
        }
        lbl_802F275C = 0;
    }
    p = (Obj *)(lbl_80211C18 + 0x6A40);
    q = (Obj *)(lbl_80211C18 + 0x1AB20);
    if (lbl_80211B80.unk0 != 7) {
        if (lbl_80211B80.unk7 == 0) {
            Obj *r;
            lbl_80211C18[0x1A991] = lbl_802F2765;
            r = fn_8000F8E4(0);
            if (r != NULL) {
                r->unk91 = lbl_802F2764;
            }
        }
        for (j = 0; j < 300; j++, p++) {
            p->unk91 = lbl_8017EA14[j];
        }
        if (lbl_80211B80.unk0 == 3) {
            for (j = 0; j < 100; j++, q++) {
                q->unk91 = lbl_8017E9B0[j];
            }
        }
    }
}

/* Object draw (bone matrices, per-part pos/nrm/tex matrices, skin). mp and id are declared right after bs:
   all three share r29 in the original (bs is dead after the bind loop). */
inline static void FogOffK_1(void)
{
  Color c[1] = {{0, 0, 0, 0}};
  FogZero(c[0]);
}

void fn_80020998(void *arg0)
{
  Part *new_var3;
  BOOL swap;
  Obj *o = arg0;
  BindSet_80020998 *bs;
  Mtx *mp;
  u32 id;
  Part *sp;
  u32 k;
  u32 i;
  u32 j;
  Model *mo;
  Mdl *md;
  Part *pt;
  BOOL tint;
  BOOL col;
  Obj *o2;
  Mtx m12;
  Mtx m10;
  Mtx m9;
  Mtx m8;
  Mtx m7;
  Mtx m6;
  Mtx m5;
  Mtx m4;
  Mtx m3;
  Mtx m2;
  Mtx m1;
  Mtx m11;
  Mtx m0;
  float new_var4;
  float fprod;
  float new_var2;

  tint = 0;
  new_var4 = 0.5f;
  col = 0;
  swap = 0;
  mo = o->unk3C;
  md = mo->unkC;
  pt = md->parts;
  if (o->unk92 != 0)
  {
    return;
  }
  if (o->unk91 != 0)
  {
  }
  else
  {
    i = 0;
    return;
  }
  if (((((o->unk96 != 0) && (o->unk96 < 8)) || (o->unk99 != 0)) || (o->unk9A != 0)) || (o->unk97 != 0))
  {
    fn_80023C54(o->unk96, o->unk97, o->unk98, o->unk99, o->unk9A);
    tint = 1;
  }
  o2 = o;
  if (o->unk9F != 0)
  {
    FogOffK_1();
  }
  if (o->unk91 != 0xFF)
  {
    switch (o->unk93)
    {
      case 0:
        GXSetBlendMode(0, 0, 0, 0);
        break;

      case 1:
        GXSetBlendMode(1, 4, 5, 0);
        fn_80054B28(o->unk91);
        col = 1;
        break;

      case 2:
        GXSetBlendMode(1, 1, 1, 0);
        fn_80054BB8(o->unk91, o->unk91, o->unk91);
        col = 1;
        break;
    }
  }
  if (o2->unk9B != 0)
  {
    GXSetTevSwapMode(0, 0, 1);
    GXSetTevSwapMode(1, 0, 1);
    fn_80054BB8(0xFF, 0xFF, 0xFF);
    col = 1;
    swap = 1;
  }
  if ((o->unk48 != 0) && ((bs = (BindSet_80020998 *) mo->unk18[o->unk48 - 1]) != 0))
  {
    Bind_80020998 *b = bs->b;
    u32 bj = 0;
    for (; bj < bs->n;)
    {
      if (b->bone != 0xFFFF)
      {
        PSMTXConcat(((u8 *) lbl_802F24C8) + 0xB0, ((Mtx *) o->unk44) + b->src, &lbl_8017F4B4[b->bone]);
      }
      bj++;
      b++;
    }
  }
  else
  {
    for (i = 0; i < md->unk8;)
    {
      PSMTXConcat(((u8 *) lbl_802F24C8) - (-0xB0), ((Mtx *) o->unk44) + i, &lbl_8017F4B4[i]);
      i++;
    }
  }
  fn_800A180C(o);
  fn_800A1818();
  for (i = 0; i < md->unk8; i++, pt++)
  {
    if (pt->unk58 == 0)
    {
      mp = &lbl_8017F4B4[i];
      GXLoadPosMtxImm(mp, 0);
      new_var3 = pt;
      if (new_var3->unk59 & 0x10)
      {
        PSMTXConcat(((u8 *) lbl_802F24C8) + 0x80, mp, m12);
        GXLoadTexMtxImm(m12, 0x39, 0);
      }
      if (new_var3->unk59 & 8)
      {
        if (mo->unk4 != 7)
        {
          fprod = new_var4 * (-lbl_802F2758);
          ((f32 *) lbl_80163138)[7] = 0.0f;
          ((f32 *) lbl_80163138)[3] = fprod;
        }
        else
        {
          ((f32 *) lbl_80163138)[3] = 0.0f;
          ((f32 *) lbl_80163138)[7] = new_var4 * (100.0f * (-lbl_802F2758));
        }
        GXLoadTexMtxImm(lbl_80163138, 0x1E, 1);
      }
      if (!(new_var3->unk59 & 1))
      {
        GXLoadNrmMtxImm(mp, 0);
      }
      else
      {
        PSMTXInverse(mp, m9);
        PSMTXTranspose(m9, m8);
        PSMTXScale(m10, 0.0078125f, 0.0078125f, 0.0078125f);
        PSMTXConcat(m8, m10, m9);
        GXLoadNrmMtxImm(&m9, 0);
      }
      if (pt->unk59 & (2 ^ 0))
      {
        PSMTXInverse(mp, m7);
        PSMTXTranspose(m7, m5);
        PSMTXScale(m7, 0.45f, -0.45f, 0.45f);
        PSMTXConcat(m7, m5, m6);
        PSMTXTrans(m7, new_var4, new_var4, 0.0f);
        PSMTXConcat(m7, m6, m5);
        GXLoadTexMtxImm(m5, 0x1E, 1);
      }
      if (md->unk10 != 0)
      {
        for (j = 0; j < 4;)
        {
          sp = (Part *) (((u8 *) new_var3) + j);
          if (sp->unk5C[0] == 0xFF)
          {
            break;
          }
          k = j * 3;
          id = k + 3;
          GXLoadPosMtxImm(&lbl_8017F4B4[sp->unk5C[0]], id);
          if (!(new_var3->unk59 & 1))
          {
            GXLoadNrmMtxImm(&lbl_8017F4B4[sp->unk5C[0]], id);
          }
          else
          {
            new_var2 = 0.0078125f;
            PSMTXInverse(&lbl_8017F4B4[sp->unk5C[0]], m3);
            PSMTXTranspose(m3, m2);
            PSMTXScale(m4, new_var2, new_var2, 0.0078125f);
            PSMTXConcat(m2, m4, m3);
            GXLoadNrmMtxImm(&m3, id);
          }
          if (pt->unk59 & 2)
          {
            PSMTXInverse(&lbl_8017F4B4[sp->unk5C[0]], m1);
            PSMTXTranspose(m1, m0);
            PSMTXScale(m1, 0.45f, -0.45f, 0.45f);
            PSMTXConcat(m1, m0, m11);
            PSMTXTrans(m1, new_var4, new_var4, 0.0f);
            PSMTXConcat(m1, m11, m0);
            GXLoadTexMtxImm(m0, k + 0x21, 1);
          }
          j++;
        }
      }
      fn_8001F15C(new_var3, md->unk10, o->unk91 != 0xFF, (unsigned char) o->unk91);
    }
  }

  GXSetNumIndStages(0);
  for (i = 0; i < 16; i++)
  {
    GXSetTevDirect(i);
  }

  if (tint || col)
  {
    fn_80054CF8(lbl_802F2508->unk0);
  }
  if (tint)
  {
    for (i = 0; i < 3; i++)
    {
      fn_80054D88(3, lbl_802F2508->unk4[i]);
    }
  }
  if (o->unk9F != 0)
  {
    FogRestore();
  }
  if (swap)
  {
    GXSetTevSwapMode(0, 0, 0);
    GXSetTevSwapMode(1, 0, 0);
  }
}

/* fn_80020718 (matched): same macro form as fn_800204F0. */
#define LOADSKIN_M(pt) \
  for (j = 0; j < 4; j++) { \
    b = (Part *) (((u8 *) (pt)) + j); \
    if (b->unk5C[0] == 0xFF) break; \
    GXLoadPosMtxImm(&lbl_8017F4B4[b->unk5C[0]], k = (j * 3) + 3); \
    GXLoadNrmMtxImm(&lbl_8017F4B4[b->unk5C[0]], k); \
  }
#define DRAWPART_M(o, md, pt, i, n) \
  off = (i) * 0x30; \
  mp = (Mtx *) (((u8 *) lbl_8017F4B4) + off); \
  GXLoadPosMtxImm(mp, 0); \
  GXLoadNrmMtxImm(mp, 0); \
  if ((md)->unk10 != 0) { LOADSKIN_M(pt) } \
  fn_80053FE0(o, (o)->unk44 + off); \
  fn_8001EEC0(pt, (md)->unk10, n);

inline static void FogOffK_2(void)
{
  Color c[1] = {{0, 0, 0, 0}};
  FogZero(c[0]);
}

void fn_80020718(Obj *o)
{
  Mtx *mp;
  s32 off;
  u32 i;
  u32 k;
  s32 cnt;
  u32 j;
  Mdl *md;
  Part *pt;
  Part *b;
  u8 left;
  u8 n;
  md = o->unk3C->unkC;
  pt = md->parts;
  n = fn_80096F6C(o);
  if (n != 0)
  {
    BOOL visible = NotHidden(o->unkAC);
    if (visible)
    {

      FogOffK_2();
      GXSetBlendMode(3, 1, 1, 0);
      GXSetZMode(1, 3, 0);
      fn_800A1494(3);
      for (i = 0; i < 1; i++, pt++)
      {
        if (pt->unk58 == 0)
        {
          off = i * 0x30;
          mp = (Mtx *) (((u8 *) lbl_8017F4B4) + off);
          GXLoadPosMtxImm(mp, 0);
          GXLoadNrmMtxImm(mp, 0);
          if (md->unk10 != 0)
          {
            LOADSKIN_M(pt)
          }
          left = n;
          cnt = 0;
          while (left != 0)
          {
            fn_80096C34(o, o->unk44 + off, cnt);
            fn_8001EEC0(pt, md->unk10, (left < 8) ? (left) : (8));
            if (left <= 8)
            {
              left = 0;
            }
            else
            {
              left -= 8;
            }
            cnt += 8;
          }
        }
      }

      FogRestore();
      GXSetZMode(1, 3, 1);

    }
  }
}

/* fn_800204F0 (matched): DrawPart/LoadSkin written as macros (no inline parameter copies), so the block
   locals are plain function-level variables; their declaration order was found by a lab decl climb. */
inline static void FogOffK_3(void)
{
  Color c[1] = {{0, 0, 0, 0}};
  FogZero(c[0]);
}

void fn_800204F0(Obj *o)
{
  s32 off;
  u32 i;
  Mtx *mp;
  u32 k;
  u32 j;
  Mdl *md;
  Part *pt;
  u8 n;
  Part *b;
  md = o->unk3C->unkC;
  pt = md->parts;
  n = fn_800540F0(o);
  if (n != 0)
  {
    FogOffK_3();
    GXSetBlendMode(1, 1, 1, 0);
    GXSetZMode(1, 3, 0);
    fn_800A1494(2);
    for (i = 0; i < 1; i++, pt++)
    {
      if (pt->unk58 == 0)
      {
        DRAWPART_M(o, md, pt, i, n)
      }
    }
    FogRestore();
    GXSetZMode(1, 3, 1);
  }
}

/* unreferenced, stripped at link: pools 0.0078125f and 1.0f before fn_800210C8's literals */
static void lit_800204F0(void) {
    volatile f32 x = 0.0078125f;
    x = 1.0f;
    (void)x;
}
