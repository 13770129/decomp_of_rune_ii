#include "types.h"

extern u8 *lbl_802F24C8;
extern u8 lbl_80211B80[];
extern void GXProject(f32, f32, f32, void *, f32 *, f32 *, f32 *, f32 *, f32 *);
extern void GXGetProjectionv(f32 *);
extern void GXGetViewportv(f32 *);
extern void fn_80006074(void *);

static f32 lbl_801BD048[6];
f32 lbl_801BD060[6];
f32 lbl_801BD078[8];

void fn_8004B3A4_bss(f32 **p) {
    p[0] = lbl_801BD048;
    p[1] = lbl_801BD060;
    p[2] = lbl_801BD078;
}

inline static u32 Plane_8004B3A4(f32 f1, f32 f2, f32 f3)
{
  u8 *p;
  f32 a;
  f32 b;
  f32 c;
  p = lbl_802F24C8;
  a = (*((f32 *) (p + 0xE0))) * f1;
  b = (*((f32 *) (p + 0xE4))) * f2;
  c = (*((f32 *) (p + 0xE8))) * f3;
  if (((*((f32 *) (p + 0xEC))) + (c + (a + b))) > 0.0f)
  {
    return 1;
  }
  return 0;
}

inline static void Proj_8004B3A4(f32 x, f32 y, f32 z, f32 *sx, f32 *sy, f32 *sz)
{
  GXProject(x, y, z, lbl_802F24C8 + 0xB0, lbl_801BD078, lbl_801BD060, sx, sy, sz);
}

#define PROJ_8004B3A4(x, y, z) {                                                     \
    f32 sz, sy, sx;                                                                  \
    Proj_8004B3A4(x, y, z, &sx, &sy, &sz);                                           \
    if (sx < minx) minx = sx;                                                        \
    if (sx > maxx) maxx = sx;                                                        \
    if (sy < miny) miny = sy;                                                        \
    if (sy > maxy) maxy = sy;                                                        \
}

/* NONMATCHING: 96.1%, regalloc: plane-test FPRs (orig e0/e4/e8 in f12/f9/f8, products f10/f11/f4) and orig keeps two extra copies of the rect pointer (mr r28/r27, stmw r27) for the final compares */
inline static u32 PlaneExpr_8004B3A4(f32 f1, f32 f2, f32 f3)
{
  u8 *p = lbl_802F24C8;
  if (((*((f32 *) (p + 0xEC))) + (((*((f32 *) (p + 0xE8))) * f3) + (((*((f32 *) (p + 0xE0))) * f1) + ((*((f32 *) (p + 0xE4))) * f2)))) > 0.0f)
  {
    return 1;
  }
  return 0;
}

s32 fn_8004B3A4(u8 *o)
{
  f32 *b = (f32 *) (o + 0x60);
  u8 *c = lbl_802F24C8;
  f32 *r;
  f32 *new_var2;
  f32 *r2;
  f32 *r3;
  f32 maxx;
  f32 miny;
  f32 maxy;
  f32 minx;
  f32 new_var;
  if ((((((((*((f32 *) (c + 0xF0))) > b[0]) && ((*((f32 *) (c + 0xF0))) < b[1])) && ((*((f32 *) (c + 0xF4))) > b[2])) && ((*((f32 *) (c + 0xF4))) < b[3])) && ((*((f32 *) (c + 0xF8))) > b[4])) && ((*((f32 *) (c + 0xF8))) < b[5])) || (lbl_80211B80[7] != 0))
  {
    return 0;
  }
  if ((((((((PlaneExpr_8004B3A4(b[0], b[2], b[4]) == 1) && (PlaneExpr_8004B3A4(b[0], b[2], b[5]) == 1)) && (PlaneExpr_8004B3A4(b[0], b[3], b[4]) == 1)) && (PlaneExpr_8004B3A4(b[0], b[3], b[5]) == 1)) && (PlaneExpr_8004B3A4(b[1], b[2], b[4]) == 1)) && (PlaneExpr_8004B3A4(b[1], b[2], b[5]) == 1)) && (PlaneExpr_8004B3A4(b[1], b[3], b[4]) == 1)) && (PlaneExpr_8004B3A4(b[1], b[3], b[5]) == 1))
  {
    return 1;
  }
  r = lbl_801BD048;
  r2 = lbl_801BD048;
  r3 = lbl_801BD048;
  minx = r[1];
  maxx = lbl_801BD048[0];
  miny = r[3];
  maxy = r[2];
  new_var2 = lbl_801BD048;
  {
    f32 sz;
    f32 sy;
    f32 sx;
    Proj_8004B3A4(b[0], b[2], b[4], &sx, &sy, &sz);
    if (sx < minx)
    {
      minx = sx;
    }
    if (sx > maxx)
    {
      maxx = sx;
    }
    if (sy < miny)
    {
      miny = sy;
    }
    if (sy > maxy)
    {
      maxy = sy;
    }
  }
  ;
  {
    f32 sz;
    f32 sy;
    f32 sx;
    Proj_8004B3A4(b[0], b[2], b[5], &sx, &sy, &sz);
    if (sx < minx)
    {
      minx = sx;
    }
    if (sx > maxx)
    {
      maxx = sx;
    }
    if (sy < miny)
    {
      miny = sy;
    }
    if (sy > maxy)
    {
      maxy = sy;
    }
  }
  ;
  {
    f32 sz;
    f32 sy;
    f32 sx;
    Proj_8004B3A4(b[0], b[3], b[4], &sx, &sy, &sz);
    if (sx < minx)
    {
      minx = sx;
    }
    if (sx > maxx)
    {
      maxx = sx;
    }
    if (sy < miny)
    {
      miny = sy;
    }
    if (sy > maxy)
    {
      maxy = sy;
    }
  }
  ;
  {
    f32 sz;
    f32 sy;
    f32 sx;
    Proj_8004B3A4(b[0], b[3], b[5], &sx, &sy, &sz);
    if (sx < minx)
    {
      minx = sx;
    }
    if (sx > maxx)
    {
      maxx = sx;
    }
    if (sy < miny)
    {
      miny = sy;
    }
    if (sy > maxy)
    {
      maxy = sy;
    }
  }
  ;
  {
    f32 sz;
    f32 sy;
    f32 sx;
    Proj_8004B3A4(b[1], b[2], b[4], &sx, &sy, &sz);
    if (sx < minx)
    {

      minx = sx;
      r = new_var2;

    }
    if (sx > maxx)
    {
      maxx = sx;
    }
    if (sy < miny)
    {
      miny = sy;
    }
    new_var = maxy;
    if (sy > new_var)
    {
      maxy = sy;
    }
  }
  ;
  {
    f32 sz;
    f32 sy;
    f32 sx;
    Proj_8004B3A4(b[1], b[2], b[5], &sx, &sy, &sz);
    if (sx < minx)
    {
      minx = sx;
    }
    if (sx > maxx)
    {
      maxx = sx;
    }
    if (sy < miny)
    {
      miny = sy;
    }
    if (sy > maxy)
    {
      maxy = sy;
    }
  }
  ;
  {
    f32 sz;
    f32 sy;
    f32 sx;
    Proj_8004B3A4(b[1], b[3], b[4], &sx, &sy, &sz);
    if (sx < minx)
    {
      minx = sx;
    }
    if (sx > maxx)
    {
      maxx = sx;
    }
    if (sy < miny)
    {
      miny = sy;
    }
    if (sy > maxy)
    {
      maxy = sy;
    }
  }
  ;
  {
    f32 sz;
    f32 sy;
    f32 sx;
    Proj_8004B3A4(b[1], b[3], b[5], &sx, &sy, &sz);
    if (sx < minx)
    {
      minx = sx;
    }
    if (sx > maxx)
    {
      maxx = sx;
    }
    if (sy < miny)
    {
      miny = sy;
    }
    if (sy > maxy)
    {
      maxy = sy;
    }
  }
  ;
  if ((((minx >= r[1]) || (maxx <= lbl_801BD048[0])) || (miny >= r2[3])) || (maxy <= r3[2]))
  {
    return 1;
  }
  return 0;
}


s32 fn_8004B994(f32 f1, f32 f2, f32 f3) {
    u8 *p;
    f32 f0;

    p = lbl_802F24C8;
    f0 = *(f32 *)(p + 0xEC) + (*(f32 *)(p + 0xE8) * f3 + (*(f32 *)(p + 0xE0) * f1 + *(f32 *)(p + 0xE4) * f2));
    return f0 > 0.0f;
}

void fn_8004B9CC(f32 a, f32 b, f32 c, f32 d) {
    GXGetProjectionv(lbl_801BD078);
    GXGetViewportv(lbl_801BD060);
    lbl_801BD048[0] = a;
    lbl_801BD048[1] = b;
    lbl_801BD048[2] = c;
    lbl_801BD048[3] = d;
}

typedef struct {
    u8 a : 3;
    u8 b : 2;
    u8 c : 3;
} Bits_8004B3A4;

typedef struct {
    Bits_8004B3A4 hdr;
    u8 pad1[3];
    Bits_8004B3A4 k[8];
    u16 id[14];
    u32 unk28;
    u32 unk2C;
    u8 pad30[0x10];
} Sub40_8004B3A4;

typedef struct {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad32[2];
    Sub40_8004B3A4 *unk34;
    u8 pad38[4];
    u32 unk3C;
    u8 pad40[4];
    u32 unk44;
    u8 pad48[4];
    u32 unk4C;
    u8 pad50[4];
    u32 unk54;
    u8 pad58;
    u8 unk59;
    u8 pad5A[6];
} Ent60_8004B3A4;

typedef struct {
    u8 pad0[8];
    u32 unk8;
    u8 padC[0x14];
    Ent60_8004B3A4 ent[1];
} Hdr_8004B3A4;

void fn_8004BA3C(void *hp, u32 d) {
    Hdr_8004B3A4 *h = hp;
    u32 i;
    u32 j;
    Ent60_8004B3A4 *e;
    Sub40_8004B3A4 *s;

    for (i = 0, e = h->ent; i < h->unk8; i++, e++) {
        e->unk34 = (Sub40_8004B3A4 *)((u32)e->unk34 + d);
        e->unk3C += d;
        e->unk44 += d;
        e->unk4C += d;
        e->unk54 += d;
        e->unk59 = 0;
        for (j = 0, s = e->unk34; j < e->unk30; j++, s++) {
            s->unk28 += d;
            s->unk2C += d;
        }
    }
}

void fn_8004BADC(Hdr_8004B3A4 *h) {
    u32 i;
    u32 j;
    u32 k;
    Ent60_8004B3A4 *e;
    Sub40_8004B3A4 *s;

    for (i = 0, e = h->ent; i < h->unk8; i++, e++) {
        e->unk34 = (Sub40_8004B3A4 *)((u32)h + (u32)e->unk34);
        e->unk3C = (u32)h + e->unk3C;
        e->unk44 = (u32)h + e->unk44;
        e->unk4C = (u32)h + e->unk4C;
        e->unk54 = (u32)h + e->unk54;
        e->unk59 = 0;
        for (j = 0, s = e->unk34; j < e->unk30; j++, s++) {
            s->unk28 = (u32)h + s->unk28;
            s->unk2C = (u32)h + s->unk2C;
            for (k = 0; k < s->hdr.a + 1; k++) {
                switch (s->k[k].a) {
                case 3:
                    if (s->k[k].b == 0 || s->k[k].b == 3) {
                        e->unk59 |= 1;
                    }
                    break;
                case 4:
                    if (s->id[k] == 0x61B2) {
                        e->unk59 |= 0x10;
                    } else if (s->k[k].b == 0 || s->k[k].b == 1) {
                        e->unk59 |= 2;
                    }
                    break;
                case 5:
                    if (s->k[k].b & 1) {
                        e->unk59 |= 4;
                    }
                    if (s->k[k].b & 2) {
                        e->unk59 |= 8;
                    }
                    break;
                }
            }
        }
    }
}

typedef struct {
    u8 unk0;
    u8 pad1;
    u16 unk2;
    u8 pad4[8];
    void *unkC;
    u8 pad10[0x2C];
} E3C_8004B3A4;

extern E3C_8004B3A4 lbl_8020C098[];
extern E3C_8004B3A4 *lbl_801BD098[];

void fn_8004BC5C(void) {
    E3C_8004B3A4 *e;
    s32 i;

    for (i = 0, e = lbl_8020C098; i < 0x3E; i++, e++) {
        if (e->unk0 != 0) {
            if (lbl_801BD098[e->unk2] == e) {
                lbl_801BD098[e->unk2] = NULL;
            }
            e->unk0 = 0;
            fn_80006074(e->unkC);
        }
    }
}
