#include "types.h"

typedef struct {
    s16 x;
    s16 y;
    s16 t;
} Pt6_800C9C38;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 pad9;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10[3];
    s16 unk16;
    s16 unk18[6];
} St_800C9C38;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec_800C9C38;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    f32 h;
    s16 id;
    u8 pad16[2];
} Ent18_800C9C38;

typedef struct {
    u16 unk0;
    u16 unk2;
    u32 unk4;
} Rec_800C9C38;

typedef struct {
    u8 pad0[0x2F4];
    u8 unk2F4;
} Cfg_800C9C38;

typedef struct {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} GXColor_800CA95C;

typedef struct {
    s32 v[2];
} Pair2_800C9C38;

static Pt6_800C9C38 lbl_80170808[4] = {
    { 0x190, 0xA0, 0x1E }, { 0x190, 0xC8, 0x2D }, { 0x190, 0xF0, 0x3C }, { 0xC8, 0x12C, 0x5A },
};

static Pt6_800C9C38 lbl_80170820[7] = {
    { 0x46, 0xF0, 0x5 }, { 0xAA, 0xF0, 0xA }, { 0x10E, 0xF0, 0xF }, { 0x172, 0xF0, 0x14 },
    { 0x1D6, 0xF0, 0x19 }, { 0x23A, 0xF0, 0x1E }, { 0x1F4, 0x1B8, 0x23 },
};

s16 lbl_8017084C[50][6] = {
    { 0x0, 0x1, 0x2, 0x3, 0x4, 0x5 },
    { 0x1B, 0x3F, 0x3F, 0x7F, 0x7F, 0x7F },
    { 0x12, 0x12, 0x12, 0x9C, 0x9C, 0xA7 },
    { 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 },
    { 0xA, 0xA, 0xDE, 0xDE, 0xE0, 0xE0 },
    { 0x2D, 0x2D, 0x2D, 0x3E, 0x3E, 0xD7 },
    { 0x1C, 0x26, 0x26, 0x80, 0x80, 0x80 },
    { 0x16, 0x7D, 0x7D, 0xB2, 0xB2, 0xB2 },
    { 0x39, 0x39, 0x39, 0x54, 0x54, 0x55 },
    { 0xE1, 0xE1, 0xE1, 0xE4, 0xE4, 0xE5 },
    { 0xF, 0xF, 0xF, 0x11, 0x11, 0x8A },
    { 0x1A, 0x1A, 0xE2, 0xE2, 0xE3, 0xE3 },
    { 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 },
    { 0x40, 0x8D, 0x8D, 0xCA, 0xCA, 0xCA },
    { 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 },
    { 0x22, 0x31, 0x4B, 0x65, 0x65, 0x66 },
    { 0x34, 0x34, 0x5E, 0x5E, 0xC4, 0xC4 },
    { 0x64, 0x64, 0x7C, 0x7C, 0x7C, 0x9B },
    { 0xE1, 0xE1, 0xE1, 0xE4, 0xE4, 0xE5 },
    { 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 },
    { 0x4C, 0x4C, 0x5F, 0x91, 0x91, 0x91 },
    { 0x44, 0x44, 0x44, 0x47, 0x47, 0x70 },
    { 0x14, 0x15, 0x15, 0x15, 0x36, 0x36 },
    { 0x1, 0x1, 0x1, 0x1, 0x1, 0x1 },
    { 0x12B, 0x12B, 0x12B, 0x12B, 0x12B, 0x12B },
    { 0x7, 0x53, 0x53, 0xB6, 0xB6, 0xB6 },
    { 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 },
    { 0x3, 0x3, 0x8, 0x8, 0x4D, 0x4D },
    { 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 },
    { 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 },
    { 0x2E, 0x2F, 0x45, 0x4A, 0x57, 0x86 },
    { 0x5, 0xB, 0x3B, 0x41, 0x68, 0x75 },
    { 0xD, 0x29, 0xA4, 0xBF, 0xC7, 0xD8 },
    { 0x6, 0x13, 0x4B, 0x4E, 0x74, 0x79 },
    { 0x2A, 0x42, 0x59, 0x63, 0x6F, 0xB0 },
    { 0x33, 0x4C, 0x5C, 0xA9, 0xAA, 0xAB },
    { 0x1, 0x2C, 0x98, 0x9E, 0xAF, 0xDA },
    { 0x27, 0x31, 0x51, 0x5E, 0x77, 0x89 },
    { 0x24, 0x64, 0x6E, 0x87, 0xB1, 0xD6 },
    { 0x35, 0x39, 0x48, 0x7E, 0xA5, 0xC8 },
    { 0x2, 0x25, 0x3A, 0x46, 0x60, 0xC1 },
    { 0x22, 0x34, 0x43, 0x62, 0x67, 0x7A },
    { 0x3D, 0x52, 0x93, 0xA1, 0xBE, 0xCD },
    { 0x3, 0x7C, 0x92, 0x97, 0x9B, 0xC4 },
    { 0x18, 0x69, 0x6A, 0xD3, 0xD4, 0xD9 },
    { 0x61, 0x66, 0x6B, 0x78, 0x8E, 0xA8 },
    { 0x1C, 0x9D, 0xBC, 0xBD, 0xC6, 0xCD },
    { 0x37, 0x5D, 0x5F, 0x71, 0x83, 0xC4 },
    { 0x20, 0x3C, 0x40, 0x7B, 0x94, 0xB9 },
    { 0x38, 0x50, 0x5A, 0x5B, 0x70, 0x8F },
};

static char lbl_802B9500[0x80];
static s16 lbl_802B9580[6];
static St_800C9C38 lbl_802B958C;

extern Rec_800C9C38 lbl_802665D0[];
extern u8 lbl_80211B80[];
extern u8 lbl_80211C18[];
extern Cfg_800C9C38 *lbl_802F2750;
extern u8 *lbl_802F24C0;
extern u8 lbl_802F2840;

extern void fn_8000AEBC(u8 *, s32);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);
extern void fn_800BB4AC(void *);
extern void fn_8009D008(s32, s32, s32);
extern u8 *fn_80074518(void *);

/* never called; stripped at link. Sets the .bss first-use order (buffer, picks, state). */
void fn_800C9C38_bss_order(void) {
    lbl_802B9500[0] = 0;
    lbl_802B9580[0] = 0;
    lbl_802B958C.unk0 = 0;
}

const Vec_800C9C38 lbl_8015DF08 = { 0.0f, 0.0f, 0.0f };
__declspec(section ".sdata2") Pair2_800C9C38 lbl_802F51F8 = {{ 0x00020013, 0x00070004 }};
const Pair2_800C9C38 lbl_802F5200 = {{ 1, 0x00020002 }};
__declspec(section ".sdata2") GXColor_800CA95C lbl_802F5208 = { 0xFF, 0xFF, 0xFF, 0xFF };
char * const lbl_802F520C = lbl_802B9500;

inline static void fn_800C9C38_pos_st(St_800C9C38 *s)
{
  Vec_800C9C38 v = lbl_8015DF08;
  Vec_800C9C38 *p = &v;
  p->x = s->unkC;
  p->y = s->unkE;
  fn_800BB4AC(p);
}

void fn_800C9C38(void)
{
  Pair2_800C9C38 pairs = lbl_802F51F8;
  u8 perm[6];
  u8 *new_var;
  St_800C9C38 *s;
  s16 *row;
  s32 i;
  s16 score;
  u8 d;
  u8 one;

  s = &lbl_802B958C;
  s->unk0 = 0;
  s->unk1 = 0;
  s->unk2 = 0;
  s->unk8 = 0;
  s->unk3 = 0;
  s->unkC = lbl_80170820[s->unk3].x;
  s->unkE = lbl_80170820[s->unk3].y;
  s->unk10[0] = lbl_802665D0[0].unk2;
  s->unk10[1] = lbl_802665D0[0].unk4;
  s->unk10[2] = lbl_802665D0[0].unk0;
  score = ((30 - s->unk10[2]) + ((s->unk10[0] * 4) - (s->unk10[1] / 10))) + lbl_802F2750->unk2F4;
  if (score >= 70)
  {
    s->unk16 = 3;
  }
  else if (score >= 40)
  {
    s->unk16 = 2;
  }
  else if (score >= 10)
  {
    s->unk16 = 1;
  }
  else
  {
    s->unk16 = 0;
  }
  lbl_802B958C.unk4 = 0;
  new_var = lbl_80211B80;
  lbl_802B958C.unk5 = lbl_802B958C.unk16;
  one = new_var[2] ^ 0;
  lbl_802B958C.unk6 = lbl_802B958C.unk16;
  d = (((((((one & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu;
  if (d < 30)
  {
    row = lbl_8017084C[d];
  }
  else if ((d >= 50) && (d < 70))
  {
    row = lbl_8017084C[d - 20];
  }
  else
  {
    row = 0;
    goto skip;
  }
  if (row[0] == 0)
  {
    row = 0;
  }
skip:
  fn_8000AEBC(perm, 6);

  for (i = 0; i < 6; i++)
  {
    lbl_802B958C.unk18[i] = row[perm[i]];
  }

  fn_800BF72C(0x12, 0x2C);
  fn_800BF204(&pairs, 2);

  fn_800C9C38_pos_st(s);

  fn_8009D008(8, 0, 0x80);
  lbl_80211B80[0xA] = 8;
  one = 1;
  lbl_802F24C0[1] = one;
  lbl_802F2840 = one;
  fn_80074518(lbl_80211C18 + 0x1A900)[0x288] = one;
}




const s32 lbl_8015DF14[3] = { 0x00020013, 0x00050008, 0x00070004 };

typedef struct {
    u8 pad0[0xB];
    u8 unkB;
    u16 unkC;
    u16 unkE;
} Pad_800C9F08;

extern Pad_800C9F08 *fn_80005FB8(u8);
extern s32 fn_800F9F44(void);
extern f32 fn_8000BBF8(f32, f32);
extern double sin(double);
extern double cos(double);
extern void fn_800807A0(s32);
extern void fn_800BE894(s32, s32, s32, void *);
extern s32 fn_800BEBC8(void);
extern s32 fn_800BEBD8(void);
extern void fn_800BEBE8(void);
extern s32 fn_800BF820(void);
extern void fn_8006AE04(s32, u16, s32);
extern void fn_800E0688(s32, s16 *, s16);
extern s32 fn_800E0820(void);
extern void fn_800BB410(void);
extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern int sprintf(char *, const char *, ...);
s32 fn_800CB9CC(void);

inline static s32 fn_800C9F08_move(s16 *x, s16 *y, s16 tx, s16 ty)
{
  s16 dx = tx - (*x);
  s16 dy = ty - (*y);
  if (((dx * dx) + (dy * dy)) > 400)
  {
    f32 a = fn_8000BBF8(dx, dy);
    *x += (s32) (20.0f * ((f32) sin(a)));
    *y += (s32) (20.0f * ((f32) cos(a)));
    return 1;
  }
  *x = tx;
  *y = ty;
  return 0;
}

inline static void fn_800C9F08_tick(St_800C9C38 *s6, s32 *pi)
{
  if (((++s6->unkA) % 10) == 0)
  {
    if (s6->unk6 != 0)
    {
      for (*pi = 0; *pi < 6; (*pi)++)
      {
        St_800C9C38 *t = &lbl_802B958C;
        s32 bit = 1 << lbl_802B9580[*pi];
        if (!(t->unk4 & bit))
        {
          t->unk4 |= bit;
          s6->unk6--;
          return;
        }
      }

    }
    else
    {
      lbl_802B958C.unk0 = 8;
      s6->unkA = 0;
      fn_800BF68C();
      fn_800BF164();
      lbl_802B958C.unk7 = 0;
    }
  }
}

inline static void fn_800C9F08_pick(St_800C9C38 *s)
{
  s32 i;
  for (i = 0; i < 6; i++)
  {
    St_800C9C38 *t = &lbl_802B958C;
    s32 bit = 1 << lbl_802B9580[i];
    if (!(t->unk4 & bit))
    {
      t->unk4 |= bit;
      s->unk6--;
      return;
    }
  }

}

/* NONMATCHING (98.8%): regalloc: 6 saved GPRs vs 5 (orig &state CSE in r27, move-helper copies r28/r31, case-6 counter r31); y-table lookup lhax vs lha disp */
inline static void fn_800C9F08_shuffle(void)
{
  u8 perm[6];
  s32 i;
  fn_8000AEBC(perm, 6);
  for (i = 0; i < 6; i++)
  {
    lbl_802B9580[i] = lbl_8017084C[0][perm[i]];
  }

}

inline static void fn_800C9F08_move_snap(s16 *x, s16 *y, s16 *ptx, Pt6_800C9C38 **ppy, s32 *pmoving)
{
  Pt6_800C9C38 *px = lbl_80170820;
  s32 k = lbl_802B958C.unk3;
  s16 ty;
  s16 vx0, vx;
  s16 dx;
  s16 dy;
  *ppy = (Pt6_800C9C38 *)((u8 *)px + 2);
  vx0 = *x;
  vx = vx0;
  vx0 = 0;
  *ptx = px[k].x;
  ty = (*ppy)[k].x;
  dx = *ptx - vx;
  dy = ty - *y;
  if (((dx * dx) + (dy * dy)) > 400)
  {
    f32 a = fn_8000BBF8(dx, dy);
    f32 sx = 20.0f * (f32)sin(a);
    *x += (s32)sx;
    {
      f32 sy = 20.0f * (f32)cos(a);
      *y += (s32)sy;
    }
    *pmoving = 1;
    return;
  }
  *x = *ptx;
  *y = ty;
  *pmoving = 0;
}

void fn_800C9F08(void)
{
  s32 i;
  Pt6_800C9C38 *new_var;
  s16 new_var3;
  Pad_800C9F08 *pad;
  s16 *new_var2;
  s16 buf[6];
  pad = fn_80005FB8(0);
  if (lbl_802B958C.unk2 < 0xB4)
  {
    lbl_802B958C.unk2 += 4;
  }
  if (lbl_802B958C.unk8 != 0)
  {
    if (fn_800F9F44() != 0)
    {
      lbl_802B958C.unk8 = 0;
    }
    return;
  }
  if ((pad->unkC & 0x10) && (fn_800CB9CC() != 0))
  {
    lbl_802B958C.unk8 = 1;
    return;
  }
  switch (lbl_802B958C.unk0)
  {
    case 0:
      if (lbl_802B958C.unk1 < 10)
      {
        lbl_802B958C.unk1++;
      }
      else
      {
        lbl_802B958C.unk1 = 10;
        lbl_802B958C.unk0 = 2;
        lbl_802B958C.unkA = 0;
      }
      break;

    case 2:
      for (i = 0; i < 4; i++)
      {
        if (lbl_802B958C.unkA == lbl_80170808[i].t)
        {
          fn_8009AB70(0x25, 0x5A, 0x3F, 0);
        }
      }

      if (pad->unkC & 0x100)
      {
        if (lbl_802B958C.unkA < lbl_80170808[3].t)
        {
          lbl_802B958C.unkA = lbl_80170808[3].t;
        }
        else
        {
          if (lbl_802B958C.unk5 != 0)
          {
            lbl_802B958C.unk0 = 3;
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
          }
          else
          {
            lbl_802B958C.unk0 = 0xB;
            fn_800807A0(0);
          }
          lbl_802B958C.unkA = 0;
          fn_800BF68C();
          fn_800BF164();
          lbl_802B958C.unk7 = 0;
        }
      }
      else
      {
        lbl_802B958C.unkA++;
      }
      break;

    case 3:
      for (i = 0; i < 6; i++)
      {
        if (lbl_802B958C.unkA == lbl_80170820[i].t)
        {
          fn_8009AB70(7, 0x5A, 0x3F, 0);
        }
      }

      if (pad->unkC & 0x100)
      {
        if (lbl_802B958C.unk7 == 0)
        {
          Pair2_800C9C38 p = lbl_802F5200;
          fn_800BF72C(0x12, 0x2D);
          fn_800BF204(&p, 2);
          lbl_802B958C.unk7 = 1;
        }
        lbl_802B958C.unkA = lbl_80170820[6].t;
      }
      if (lbl_802B958C.unkA < lbl_80170820[6].t)
      {
        if (fn_800BF820() == 0xFFFF)
        {
          Pair2_800C9C38 p = lbl_802F5200;
          fn_800BF72C(0x12, 0x2D);
          fn_800BF204(&p, 2);
          lbl_802B958C.unk7 = 1;
        }
        lbl_802B958C.unkA++;
      }
      else
      {
        lbl_802B958C.unk0 = 4;
      }
      break;

    case 4:
    {
      Pad_800C9F08 *q;
      s32 moving;
      Pt6_800C9C38 *py;
      s16 tx;
      q = fn_80005FB8(0);
      if ((q->unkE | q->unkB) & 2)
      {
        if ((lbl_802B958C.unk3 % 6) != 5)
        {
          lbl_802B958C.unk3++;
          fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
        }
      }
      if ((q->unkE | q->unkB) & 1)
      {
        if ((lbl_802B958C.unk3 % 6) != 0)
        {
          lbl_802B958C.unk3--;
          fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
        }
      }
      if ((q->unkE | q->unkB) & 8)
      {
        if ((lbl_802B958C.unk3 / 6) != 0)
        {
          lbl_802B958C.unk3 -= 6;
          fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
        }
      }
      if ((q->unkE | q->unkB) & 4)
      {
        if ((lbl_802B958C.unk3 / 6) != 0)
        {
          lbl_802B958C.unk3 += 6;
          fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
        }
      }
      fn_800C9F08_move_snap(&lbl_802B958C.unkC, &lbl_802B958C.unkE, &tx, &py, &moving);
      if ((moving == 0) && (pad->unkC & 0x100))
      {
        s32 bit = 1 << lbl_802B958C.unk3;
        if (lbl_802B958C.unk4 & bit)
        {
          lbl_802B958C.unk4 &= ~bit;
          lbl_802B958C.unk6++;
          fn_8009AB70(0x2A, 0x5A, 0x3F, 0);
        }
        else
        {
          lbl_802B958C.unk4 = lbl_802B958C.unk4 | bit;
          lbl_802B958C.unk6--;
          fn_8009AB70(0x27, 0x5A, 0x3F, 0);
          if (lbl_802B958C.unk6 == 0)
          {
            sprintf(lbl_802B9500, "%d", lbl_802B958C.unk5);
            {
              char *args = lbl_802F520C;
              fn_800BE894(0, 0x50, 1, &args);
            }
            lbl_802B958C.unk0 = 7;
          }
        }
      }
      break;
    }

    case 5:
      fn_800BEBE8();
      if (fn_800BEBD8() == 0xFFFF)
      {
        if (fn_800BEBC8() == 0)
        {
          fn_800C9F08_shuffle();
          lbl_802B958C.unk0 = 6;
          lbl_802B958C.unkA = 0;
        }
        else
        {
          lbl_802B958C.unk0 = 4;
        }
      }
      break;

    case 6:
      fn_800C9F08_tick(&lbl_802B958C, &i);
      break;

    case 7:
      fn_800BEBE8();
      if (fn_800BEBD8() == 0xFFFF)
      {
        if (fn_800BEBC8() == 0)
        {
          lbl_802B958C.unk0 = 8;
          lbl_802B958C.unkA = 0;
          fn_800BF68C();
          fn_800BF164();
          lbl_802B958C.unk7 = 0;
        }
        else
        {
          lbl_802B958C.unk0 = 4;
          lbl_802B958C.unk4 &= ~(1 << lbl_802B958C.unk3);
          lbl_802B958C.unk6++;
        }
      }
      break;

    case 8:
      if (pad->unkC & 0x100)
      {
        if (lbl_802B958C.unk7 == 0)
        {
          fn_800BF72C(0x18, 0x2E);
          lbl_802B958C.unk7 = 1;
        }
        lbl_802B958C.unkA = 0x3C;
      }
      if (lbl_802B958C.unkA >= 0x3C)
      {
        s16 n = 0;
        for (i = 0; i < 6; i++)
        {
          if (lbl_802B958C.unk4 & (1 << i))
          {
            fn_8006AE04(0, lbl_802B958C.unk18[i], 1);
            buf[n++] = lbl_802B958C.unk18[i];
          }
        }

        fn_8009AB70(5, 0x5A, 0x3F, 0);
        lbl_802B958C.unk0 = 9;
        lbl_802B958C.unkA = 0xFF;
        fn_800E0688(0, buf, n);
      }
      else
      {
        if (fn_800BF820() == 0xFFFF)
        {
          fn_800BF72C(0x18, 0x2E);
          lbl_802B958C.unk7 = 1;
        }
        lbl_802B958C.unkA++;
      }
      break;

    case 9:
      if (fn_800E0820() == 1)
      {
        lbl_802B958C.unk0 = 0xA;
        lbl_802B958C.unkA = 0;
      }
      else if (lbl_802B958C.unkA > 100)
      {
        lbl_802B958C.unkA -= 5;
      }
      else
      {
        lbl_802B958C.unkA = 100;
      }
      break;

    case 10:
      if (pad->unkC & 0x100)
      {
        lbl_802B958C.unkA = 0x96;
      }
      if (lbl_802B958C.unkA >= 0x96)
      {
        lbl_802B958C.unk0 = 0xB;
        lbl_802B958C.unkA = 0xFF;
        fn_800BF68C();
        fn_800BF164();
        lbl_802B958C.unk7 = 0;
        fn_800807A0(0);
      }
      else
      {
        lbl_802B958C.unkA++;
      }
      break;

    case 1:
      if (lbl_802B958C.unk1 != 0)
      {
        lbl_802B958C.unk1--;
      }
      else
      {
        lbl_802B958C.unk0 = 0xB;
        lbl_802B958C.unk1 = 0;
        fn_800BB410();
        fn_800807A0(0);
      }
      break;

    case 11:
      if (lbl_802B958C.unkA > 100)
      {
        lbl_802B958C.unkA -= 5;
      }
      else
      {
        lbl_802B958C.unkA = 100;
      }
      if (lbl_802B958C.unk1 != 0)
      {
        lbl_802B958C.unk1--;
      }
      else
      {
        lbl_802B958C.unk1 = 0;
      }
      break;
  }
}



typedef struct {
    f32 x0, y0, x1, y1, z;
} Rect_800CA95C;

typedef struct {
    f32 x, y, z, w, h;
} TPos_800CA95C;

typedef struct {
    f32 m[3][4];
} Mtx_800CA95C;

extern void fn_8001778C(void *, s32, s32);
extern void fn_80016BFC(u8);
extern char *fn_8004C248(s32, s32);
extern f32 fn_8004A8B0(char *, ...);
extern void fn_8004AD0C(TPos_800CA95C *, char *, ...);
extern void fn_80016D78(Rect_800CA95C *, u16);
extern void fn_80016ED8(Rect_800CA95C *, GXColor_800CA95C, u16, s32);
extern void fn_800BEC7C(void);
extern void fn_800BB3BC(void *);
extern void fn_800BB978(void);
extern void fn_800BF830(void);
extern void fn_800BF358(void);
extern void fn_800E0A80(void);
extern void fn_800F9FD8(void);

inline static void fn_800CA95C_pos(s16 x, s16 y, const Vec_800C9C38 *z)
{
  Vec_800C9C38 v;
  v = *z;
  v.x = x;
  v.y = y;
  fn_800BB3BC(&v);
}

void fn_800CA95C(void) {
    Mtx_800CA95C m;
    Rect_800CA95C d;
    TPos_800CA95C t = { 0.0f, 0.0f, 0.0f, 30.0f, 0.0f };
    GXColor_800CA95C white = lbl_802F5208;
    char buf[0x84];
    u32 i;
    f32 k;
    s32 flag;

    fn_8001778C(&m, 0, 0);
    if (lbl_802B958C.unk2) {
        fn_80016BFC(lbl_802B958C.unk2);
    }
    switch (lbl_802B958C.unk0) {
    case 2:
        for (i = 0; i < 3; i++) {
            if (lbl_802B958C.unkA > lbl_80170808[i].t) {
                sprintf(buf, "%s", fn_8004C248(2, i + 10));
                {
                    f32 w = (t.w * fn_8004A8B0(buf)) / 26.0f;

                    t.x = lbl_80170808[i].x - w;
                }
                t.y = lbl_80170808[i].y;
                fn_8004AD0C(&t, buf);
                sprintf(buf, "%d", lbl_802B958C.unk10[i]);
                t.x = 30.0f + lbl_80170808[i].x;
                fn_8004AD0C(&t, buf);
            }
        }
        if (lbl_802B958C.unkA > lbl_80170808[i].t) {
            char stars[20];
            u32 j;

            for (j = 0; j < lbl_802B958C.unk10[i]; j++) {
                stars[j * 2] = 0x81;
                stars[j * 2 + 1] = 0x9A;
            }
            for (; j < 3; j++) {
                stars[j * 2] = 0x81;
                stars[j * 2 + 1] = 0x99;
            }
            stars[j * 2] = 0;
            sprintf(buf, fn_8004C248(2, i + 10), stars);
            t.x = lbl_80170808[i].x;
            t.y = lbl_80170808[i].y;
            t.w = 36.0f;
            fn_8004AD0C(&t, buf);
        }
        break;
    case 3:
        for (i = 0; i < 6; i++) {
            if (lbl_802B958C.unkA > lbl_80170820[i].t) {
                s16 x = lbl_80170820[i].x;
                s16 y = lbl_80170820[i].y;

                d = (Rect_800CA95C){ x - 48.0f, y - 64.0f, 48.0f + x, 64.0f + y, 0.0f };
                fn_80016D78(&d, 0x1388);
            }
        }
        break;
    case 4:
    case 5:
    case 6:
    case 7:
        for (i = 0; i < 6; i++) {
            s16 x = lbl_80170820[i].x;
            s16 y = lbl_80170820[i].y;

            d = (Rect_800CA95C){ x - 48.0f, y - 64.0f, 48.0f + x, 64.0f + y, 0.0f };
            fn_80016D78(&d, 0x1388);
            if (lbl_802B958C.unk4 & (1 << i)) {
                fn_80016D78(&d, 0x236A);
            }
        }
        sprintf(buf, fn_8004C248(2, 0xE), lbl_802B958C.unk6);
        t.x = lbl_80170820[6].x - 40;
        t.y = lbl_80170820[6].y - 120;
        fn_8004AD0C(&t, buf);
        {
            St_800C9C38 *s = &lbl_802B958C;

            if (s->unk0 == 5 || s->unk0 == 7) {
                fn_800BEC7C();
            } else {
                static const Vec_800C9C38 z = { 0.0f, 0.0f, 0.0f };

                fn_800CA95C_pos(s->unkC, s->unkE, &z);
                fn_800BB978();
            }
        }
        break;
    case 8:
        if (lbl_802B958C.unkA < 15) {
            k = (15 - lbl_802B958C.unkA) / 15.0f;
            flag = 0;
        } else {
            k = (lbl_802B958C.unkA - 15) / 15.0f;
            if (k > 1.0f) {
                k = 1.0f;
            }
            flag = 1;
        }
        for (i = 0; i < 6; i++) {
            if (lbl_802B958C.unk4 & (1 << i)) {
                s16 x = lbl_80170820[i].x;
                s16 y = lbl_80170820[i].y;
                f32 w = 96.0f * k / 2;

                d = (Rect_800CA95C){ x - w, y - 64.0f, w + x, 64.0f + y, 0.0f };
                if (flag) {
                    fn_80016D78(&d, lbl_802B958C.unk18[i] + 0x1388);
                } else {
                    fn_80016D78(&d, 0x1388);
                    fn_80016D78(&d, 0x236A);
                }
            } else {
                s16 x = lbl_80170820[i].x;
                s16 y = lbl_80170820[i].y;

                d = (Rect_800CA95C){ x - 48.0f, y - 64.0f, 48.0f + x, 64.0f + y, 0.0f };
                fn_80016D78(&d, 0x1388);
            }
        }
        break;
    case 9:
        k = lbl_802B958C.unk1 / 10.0f;
        if (lbl_802B958C.unk5 != 0) {
            GXColor_800CA95C c;

            c.a = 0xFF;
            c.b = lbl_802B958C.unkA;
            c.g = lbl_802B958C.unkA;
            c.r = lbl_802B958C.unkA;
            for (i = 0; i < 6; i++) {
                if (lbl_802B958C.unk4 & (1 << i)) {
                    s16 x = lbl_80170820[i].x;
                    s16 y = lbl_80170820[i].y;
                    f32 h = 128.0f * k / 2;

                    d = (Rect_800CA95C){ x - 48.0f, y - h, 48.0f + x, h + y, 0.0f };
                    fn_80016ED8(&d, c, lbl_802B958C.unk18[i] + 0x1388, 0);
                } else {
                    s16 x = lbl_80170820[i].x;
                    s16 y = lbl_80170820[i].y;
                    f32 h = 128.0f * k / 2;

                    d = (Rect_800CA95C){ x - 48.0f, y - h, 48.0f + x, h + y, 0.0f };
                    fn_80016ED8(&d, c, 0x1388, 0);
                }
            }
        }
        break;
    case 10:
        if (lbl_802B958C.unkA < 15) {
            k = (15 - lbl_802B958C.unkA) / 15.0f;
            flag = 0;
        } else {
            k = (lbl_802B958C.unkA - 15) / 15.0f;
            if (k > 1.0f) {
                k = 1.0f;
            }
            flag = 1;
        }
        for (i = 0; i < 6; i++) {
            if (lbl_802B958C.unk4 & (1 << i)) {
                s16 x = lbl_80170820[i].x;
                s16 y = lbl_80170820[i].y;

                d = (Rect_800CA95C){ x - 48.0f, y - 64.0f, 48.0f + x, 64.0f + y, 0.0f };
                fn_80016D78(&d, lbl_802B958C.unk18[i] + 0x1388);
            } else {
                s16 x = lbl_80170820[i].x;
                s16 y = lbl_80170820[i].y;
                f32 w = 96.0f * k / 2;

                d = (Rect_800CA95C){ x - w, y - 64.0f, w + x, 64.0f + y, 0.0f };
                if (flag) {
                    fn_80016D78(&d, lbl_802B958C.unk18[i] + 0x1388);
                } else {
                    fn_80016D78(&d, 0x1388);
                }
            }
        }
        break;
    case 11:
        k = lbl_802B958C.unk1 / 10.0f;
        if (lbl_802B958C.unk5 != 0) {
            GXColor_800CA95C c;

            c.a = 0xFF;
            c.b = lbl_802B958C.unkA;
            c.g = lbl_802B958C.unkA;
            c.r = lbl_802B958C.unkA;
            for (i = 0; i < 6; i++) {
                s16 x = lbl_80170820[i].x;
                s16 y = lbl_80170820[i].y;
                f32 h = 128.0f * k / 2;

                d = (Rect_800CA95C){ x - 48.0f, y - h, 48.0f + x, h + y, 0.0f };
                fn_80016ED8(&d, c, lbl_802B958C.unk18[i] + 0x1388, 0);
            }
        }
        break;
    }
    fn_800BF830();
    fn_800BF358();
    if (lbl_802B958C.unk0 == 9) {
        fn_800E0A80();
    }
    if (lbl_802B958C.unk8 != 0) {
        fn_800F9FD8();
    }
}

extern s32 fn_800E0810(void);
extern s32 fn_800B7338(void);
extern void fn_800F9D64(s32, void *, s32);

s32 fn_800CB9CC(void) {
    Ent18_800C9C38 e[4];
    s32 n;
    s32 i;
    u8 st;

    n = 0;
    st = lbl_802B958C.unk0;
    if (st == 2 && lbl_802B958C.unkA >= lbl_80170808[3].t) {
        for (i = 0; i < 3; i++) {
            e[i].x = 320.0f;
            e[i].y = 15.0f + lbl_80170808[i].y;
            e[i].w = 400.0f;
            e[i].h = 30.0f;
            e[i].id = i + 0x7D;
            n++;
        }
        e[i].x = 320.0f;
        e[i].y = 18.0f + lbl_80170808[3].y;
        e[i].w = 400.0f;
        e[i].h = 36.0f;
        e[i].id = 0x80;
        fn_800F9D64(0, e, n + 1);
        return 1;
    } else if (st == 9) {
        switch (fn_800E0810()) {
        case 0:
            e[0].x = 320.0f;
            e[0].y = 280.0f;
            e[0].w = 128.0f;
            e[0].h = 172.0f;
            e[0].id = 0x7C;
            fn_800F9D64(0, e, 1);
            return 1;
        case 6:
            if (fn_800B7338() == 0) {
                fn_800F9D64(0, e, 0);
                return 1;
            }
            break;
        }
    }
    return 0;
}
