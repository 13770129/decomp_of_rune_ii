#include "types.h"
extern __declspec(section ".sdata2") const f32 lbl_802F52D8;
extern __declspec(section ".sdata2") const f32 lbl_802F52DC;
static const char lbl_802F52E0[6];

extern s32 fn_80068E84(u16);
extern s32 fn_80068478(u16, s32);
extern s32 fn_80068338(u16, s32);

struct struct_802F2A68 {
    u8 pad0[0x8];
    u16 unk8;
    u8 padA[0x12];
    u32 unk1C;
    u32 unk20;
};

extern struct struct_802F2A68 *lbl_802F2A68;

extern void fn_800B40CC(void);
extern void fn_800BF830(void);
extern void fn_800BF358(void);
extern void fn_800C1130(void);

struct struct_unk14 {
    u8 pad0[0x10];
    u16 unk10;
};

struct struct_800CD994 {
    struct struct_unk14 *unk0;
    u8 pad4[2];
    u16 unk6;
    u8 pad8[2];
    s16 unkA;
};


typedef struct {
    u8 pad0[0x8];
    u16 unk8;
    u8 padA[0x20 - 0xA];
    s32 unk20;
    u8 pad24[0x4AA6 - 0x24];
    s16 unk4AA6;
    s16 unk4AA8;
    s16 unk4AAA;
} Work60_800CD994;

extern Work60_800CD994 *lbl_802F2A60;

typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    s16 unk0A;
    u16 unk0C;
    u16 unk0E;
    u16 unk10;
    u16 unk12;
    u8 unk14;
    u8 unk15;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} Head_800CE6C4;

typedef struct {
    u8 pad[0x2C];
} Obj2C_800CE6C4;

typedef struct {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x58 - 0x20];
    u16 unk58;
    u8 pad5A[0x114 - 0x5A];
} Item_800CE6C4;

typedef struct {
    u8 pad0[6];
    u16 unk6;
    s16 unk8;
    s16 unkA;
} Ent_800CE6C4;

typedef struct {
    s32 v[3];
} Pairs3_800CE6C4;

typedef struct {
    s32 v[5];
} Pairs5_800CE6C4;

static const Pairs3_800CE6C4 lbl_8015E034;
static const Pairs5_800CE6C4 lbl_8015E040;

extern s32 fn_800BB678(void);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800B7F20(u8, u16, s32, s32);
extern void fn_800B7E7C(s16, s16, s32);
extern void fn_800BF0D4(void *, s32);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB2D8(void *);

inline static void fn_800CE6C4_next(void)
{
  Head_800CE6C4 *h = (Head_800CE6C4 *) lbl_802F2A60;
  s32 a;
  Obj2C_800CE6C4 *q;
  s32 i;
  a = h->unk00;
  q = (Obj2C_800CE6C4 *) (((u8 *) h) + 0x2D58);
  h->unk08 = 5;
  ((Head_800CE6C4 *) lbl_802F2A60)->unk20 = 0;
  fn_800AFA54(a, ((u8 *) h) + 0x62C, 5, 1);
  for (i = 0; i < 8; i++)
  {
    s32 k = i * 3;
    fn_800AF9F4(a, &q[k + 0x11], 7, 0);
    fn_800AF9F4(a, &q[k + 0x41], 9, 0);
    fn_800AF9F4(a, &q[k + 0x12], 0xF, 0);
    fn_800AF9F4(a, &q[k + 0x42], 0x11, 0);
    fn_800AF9F4(a, &q[k + 0x13], 0x17, 0);
    fn_800AF9F4(a, &q[k + 0x43], 0x19, 0);
  }

}

inline static void fn_800CE6C4_prev(void)
{
  Head_800CE6C4 *h = (Head_800CE6C4 *) lbl_802F2A60;
  s32 a;
  Obj2C_800CE6C4 *q;
  s32 i;
  a = h->unk00;
  q = (Obj2C_800CE6C4 *) (((u8 *) h) + 0x2D58);
  h->unk08 = 4;
  ((Head_800CE6C4 *) lbl_802F2A60)->unk20 = 0;
  fn_800AFA54(a, ((u8 *) h) + 0x62C, 3, 1);
  for (i = 0; i < 8; i++)
  {
    s32 k = i * 3;
    fn_800AF9F4(a, &q[k + 0x29], 3, 0);
    fn_800AF9F4(a, &q[k + 0x59], 5, 0);
    fn_800AF9F4(a, &q[k + 0x2A], 0xB, 0);
    fn_800AF9F4(a, &q[k + 0x5A], 0xD, 0);
    fn_800AF9F4(a, &q[k + 0x2B], 0x13, 0);
    fn_800AF9F4(a, &q[k + 0x5B], 0x15, 0);
  }

}

inline static u16 fn_800CE6C4_id(Ent_800CE6C4 *e)
{
  if (e == 0)
  {
    return 0xFFFF;
  }
  return e->unk6;
}

inline static void fn_800CE6C4_tail(void)
{
  s32 r;
  Ent_800CE6C4 *e;
  u8 *g;
  g = (u8 *) lbl_802F2A60;
  r = *((u16 *) (g + 0x4AA4));
  e = ((Ent_800CE6C4 **) (g + 0xB1D0))[((Head_800CE6C4 *) g)->unk0A];
  fn_800B7F20(g[0x14], fn_800CE6C4_id(e), r, 0);
  if (e != 0)
  {
    fn_800B7E7C(e->unk8, e->unkA, 0);
  }
  switch (((Head_800CE6C4 *) g)->unk08)
  {
    case 6:

    case 7:

    case 8:
    {
      Pairs3_800CE6C4 a = lbl_8015E034;
      fn_800BF0D4(&a, 3);
      break;
    }

    default:
    {
      Pairs5_800CE6C4 b = lbl_8015E040;
      fn_800BF0D4(&b, 5);
      break;
    }

  }

}

inline static void fn_800CE6C4_tail2(void)
{
  u8 *g;
  Ent_800CE6C4 *e;
  s32 r;
  g = (u8 *) lbl_802F2A60;
  r = *((u16 *) (g + 0x4AA4));
  e = ((Ent_800CE6C4 **) (g + 0xB1D0))[((Head_800CE6C4 *) g)->unk0A];
  fn_800B7F20(g[0x14], fn_800CE6C4_id(e), r, 0);
  if (e != 0)
  {
    fn_800B7E7C(e->unk8, e->unkA, 0);
  }
  switch (((Head_800CE6C4 *) g)->unk08)
  {
    case 6:

    case 7:

    case 8:
    {
      Pairs3_800CE6C4 a = lbl_8015E034;
      fn_800BF0D4(&a, 3);
      break;
    }

    default:
    {
      Pairs5_800CE6C4 b = lbl_8015E040;
      fn_800BF0D4(&b, 5);
      break;
    }

  }

}

inline static void fn_800CE6C4_select(Head_800CE6C4 *m)
{
  u8 *base;
  Item_800CE6C4 *target;
  Item_800CE6C4 *it;
  s32 i;
  base = (u8 *) lbl_802F2A60;
  target = (Item_800CE6C4 *) ((base + (m->unk0C * 0x5C)) + 0x6C);
  for (i = 0, it = (Item_800CE6C4 *) (base + 0xF28); i < 0x10; i++, it++)
  {
    if (it == target)
    {
      it->unk18 = lbl_802F52D8;
      it->unk1C = lbl_802F52D8;
    }
    else
    {
      it->unk18 = lbl_802F52DC;
      it->unk1C = lbl_802F52DC;
    }
  }

}

inline static void fn_800CE6C4_mark(Head_800CE6C4 *m)
{
  u8 *base;
  Item_800CE6C4 *it;
  Item_800CE6C4 *target;
  s32 i;
  base = (u8 *) lbl_802F2A60;
  target = (Item_800CE6C4 *) ((base + (m->unk0C * 0x5C)) + 0x6C);
  for (i = 0, it = (Item_800CE6C4 *) (base + 0xF28); i < 0x10; i++, it++)
  {
    if ((it == target) && (it->unk58 & 4))
    {
      it->unk58 |= 8;
    }
    else
    {
      it->unk58 &= ~8;
    }
  }

}

typedef struct {
    u8 pad0[6];
    u16 unk6;
    s16 unk8;
    s16 unkA;
    char unkC[1];
} EntS_800CDB70;

typedef struct {
    u8 pad0[0x58];
    u16 unk58;
    u8 pad5A[0x104 - 0x5A];
    char *unk104;
    u8 pad108[0x114 - 0x108];
} Row_800CDB70;

typedef struct {
    u16 unk0;
    u8 pad2[0x30 - 2];
} Lab_800CDB70;

typedef struct {
    u8 pad0[0x58];
    u16 unk58;
    u8 pad5A[0x5C - 0x5A];
} Elem5C_800CDB70;

extern int sprintf(char *, const char *, ...);

typedef struct {
    u8 r, g, b, a;
} GXColor_800CDDE0;

typedef struct {
    GXColor_800CDDE0 c[4];
    u8 pad10[0x2C - 0x10];
} Card2C_800CDDE0;

typedef struct {
    u8 pad0[8];
    s16 unk8;
    u8 padA[0x58 - 0xA];
} Q58_800CDDE0;

extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB2D8(void *);

inline static void fn_800CDDE0_cols(Card2C_800CDDE0 *cards, s32 arg0)
{
  s32 j;
  for (j = 0; j < 13; j++)
  {
    {
      GXColor_800CDDE0 c0[1] = {{0x80, 0x80, 0x80, 0x80}};
      cards[j].c[0] = c0[0];
    }
    {
      GXColor_800CDDE0 c1[1] = {{0x80, 0x80, 0x80, 0x80}};
      cards[j].c[1] = c1[0];
    }
    {
      GXColor_800CDDE0 c2[1] = {{0x80, 0x80, 0x80, 0x80}};
      cards[j].c[2] = c2[0];
    }
    {
      GXColor_800CDDE0 c3[1] = {{0x80, 0x80, 0x80, 0x80}};
      cards[j].c[3] = c3[0];
    }
  }

  {
    GXColor_800CDDE0 c0[1] = {{0xFF, 0xFF, 0xFF, 0xFF}};
    cards[(s8) arg0].c[0] = c0[0];
  }
  {
    GXColor_800CDDE0 c1[1] = {{0xFF, 0xFF, 0xFF, 0xFF}};
    cards[(s8) arg0].c[1] = c1[0];
  }
  {
    GXColor_800CDDE0 c2[1] = {{0xFF, 0xFF, 0xFF, 0xFF}};
    cards[(s8) arg0].c[2] = c2[0];
  }
  {
    GXColor_800CDDE0 c3[1] = {{0xFF, 0xFF, 0xFF, 0xFF}};
    cards[(s8) arg0].c[3] = c3[0];
  }
}

typedef struct {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    s16 unk8;
    s16 unkA;
    u8 padC[0x2C - 0xC];
    u32 key[8];
    u8 pad4C[0x54 - 0x4C];
    char *unk54;
} Card58_800CE0AC;

extern s32 fn_80067E80(u8, s32);
extern s32 fn_80068A40(u16);
extern u16 fn_800D5CC4(u16);
extern s16 fn_80066AB8(u8, u16);
extern s16 fn_8006904C(u8, u16, u16);
extern u8 fn_800D5C28(u16);
extern u8 fn_800D5CF8(u16);
extern u8 fn_800D5C90(u16);
extern u8 fn_800D5C5C(u16);
extern s32 fn_80066B94(u8, u16);
extern char *fn_800D5AE8(u16);
extern u8 fn_800D9F90(u8);
extern s8 fn_800D9F4C(u8, s32);
extern int strcmp(const char *, const char *);
extern void *memset(void *, int, unsigned long);

inline static BOOL fn_800CE0AC_gt(Card58_800CE0AC *a, Card58_800CE0AC *b)
{
  BOOL r = 0;
  if (a->key[0] > b->key[0])
  {
    r = 1;
  }
  return r;
}

inline static void fn_800CE0AC_sort(void)
{
  Work60_800CD994 *h = lbl_802F2A60;
  Card58_800CE0AC *arr = (Card58_800CE0AC *) (((u8 *) h) + 0x4AB0);
  s16 cnt = h->unk4AA6;
  s32 i;
  s32 j;
  s32 m;
  ((u8 *) h)[0x4AAD] = 0;
  for (i = 0; i < (cnt - 1); i++)
  {
    for (j = i + 1; j < cnt; j++)
    {
      BOOL r = 0;
      if (arr[i].key[0] > arr[j].key[0])
      {
        r = 1;
      }
      if (r)
      {
        for (m = j; m > i; m--)
        {
          Card58_800CE0AC t = arr[m - 1];
          arr[m - 1] = arr[m];
          arr[m] = t;
        }

      }
    }

  }

}

inline static void fn_800CE0AC_sortBy(s32 mode)
{
  s32 j;
  Card58_800CE0AC *arr;
  s16 cnt;
  BOOL r;
  s32 i;
  Work60_800CD994 *h;
  s32 m;
  h = lbl_802F2A60;
  cnt = h->unk4AA6;
  arr = (Card58_800CE0AC *) (((u8 *) h) + 0x4AB0);
  ((u8 *) h)[0x4AAD] = mode;
  for (i = 0; i < (cnt - 1); i++)
  {
    for (j = i + 1; j < cnt; j++)
    {
      r = 0;
      if (((s8) mode) == 5)
      {
        if (strcmp(arr[i].unk54, arr[j].unk54) > 0)
        {
          r = 1;
        }
      }
      else
        if (arr[i].key[(s8) mode] > arr[j].key[(s8) mode])
      {
        r = 1;
      }
      if (r)
      {
        for (m = j; m > i; m--)
        {
          Card58_800CE0AC t = arr[m - 1];
          arr[m - 1] = arr[m];
          arr[m] = t;
        }

      }
    }

  }

}

/* NONMATCHING (99.2%): callee-saved regalloc only (orig arg0 r21, g r23, arg2 r31; sort-by-key inline i/j/flag r28/r29/r27) */
inline static void fn_800CE0AC_sortBy_ordered(unsigned long long mode)
{
  Card58_800CE0AC *arr;
  s16 cnt;
  BOOL r;
  s32 i;
  s32 j;
  Work60_800CD994 *h;
  s32 m;
  h = lbl_802F2A60;
  cnt = h->unk4AA6;
  arr = (Card58_800CE0AC *) (((u8 *) h) + 0x4AB0);
  ((u8 *) h)[0x4AAD] = mode;
  for (i = 0; i < (cnt - 1); i++)
  {
    for (j = i + 1; j < cnt; j++)
    {
      r = 0;
      if (((s8) mode) == 5)
      {
        if (strcmp(arr[i].unk54, arr[j].unk54) > 0)
        {
          r = 1;
        }
      }
      else
        if (arr[i].key[(s8) mode] > arr[j].key[(s8) mode])
      {
        r = 1;
      }
      if (r)
      {
        for (m = j; m > i; m--)
        {
          Card58_800CE0AC t = arr[m - 1];
          arr[m - 1] = arr[m];
          arr[m] = t;
        }

      }
    }

  }

}


typedef struct {
    u8 pad0[6];
    u16 unk6;
    u8 pad8[0xA - 0x8];
    s16 unkA;
    u8 padC[0x58 - 0xC];
} Q58_800CE540;

extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);
extern void fn_800B8134(u8, void *, u16, s32, s32);
extern void fn_800BCD50(u8, void *, s32);
extern void fn_800BC0E0(u16 *, s32);

typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
} Pad_800CEC7C;

typedef struct {
    u8 pad0[0x44];
    Pad_800CEC7C unk44;
} Input_800CEC7C;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800CEC7C;

extern s32 fn_800CD890(s16, s16, s32);
extern void fn_8009AB70(s32, s32, s32, s32);

extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800B7F68(s32);
extern void fn_800BCBB4(void);
extern void fn_800BB410(void);

inline static void fn_800CF818_open(Head_800CE6C4 *h, u16 st)
{
  s32 a;
  Elem5C_800CDB70 *it;
  Obj2C_800CE6C4 *q;
  s32 i;
  a = h->unk00;
  it = (Elem5C_800CDB70 *) (((u8 *) h) + 0x6C);
  q = (Obj2C_800CE6C4 *) (((u8 *) h) + 0x2D58);
  h->unk08 = st;
  ((Head_800CE6C4 *) lbl_802F2A60)->unk20 = 0;
  fn_800AFA54(a, it, 2, 1);
  fn_800AFA54(a, &it[14], 2, 0);
  fn_800AFA54(a, &it[15], 2, 0);
  fn_800AFA54(a, &it[16], 2, 0);
  fn_800AFA54(a, &it[113], 2, 0);
  for (i = 0; i < 0x7D; i++, q++)
  {
    fn_800AF9F4(a, q, 2, 0);
  }

  fn_800BF68C();
  fn_800BF164();
  fn_800B7F68(0);
  fn_800BCBB4();
  fn_800BB410();
}

typedef struct {
    u8 pad0[0x44];
    Pad_800CEC7C unk44;
    u8 pad45;
    Pad_800CEC7C unk46;
} Input_800CED9C;

typedef struct {
    s32 v[3];
} V12_800CED9C;

typedef struct {
    V12_800CED9C v;
    f32 unkC;
    f32 unk10;
    s16 unk14;
    u8 pad16[2];
} Ent18_800CED9C;

typedef struct {
    u8 pad0[0xC];
    f32 unkC;
    f32 unk10;
    u8 pad14[0x98 - 0x14];
} D98_800CED9C;

extern void fn_800BE894(u8, s32, s32, s32);
extern void fn_800BE5B4(u8, s32, s32, s32, s32);
extern void fn_800BE2CC(u8);
extern void fn_800B71A0(u8, u16 *, s16, s16);
extern void fn_800F9D64(u8, void *, s32);
extern void fn_800CDDE0();
extern s16 fn_800CE6C4(s16);

inline static void fn_800CED9C_page(s32 d)
{
  Head_800CE6C4 *h;
  u8 old;
  s32 v;
  u8 sp[0xC];
  h = (Head_800CE6C4 *) lbl_802F2A60;
  old = *(s8 *)&((u8 *) h)[0x4AAC];
  v = old + d;
  if (((s8) v) < 0)
  {
    v = 12;
  }
  else
    if (((s8) v) >= 13)
  {
    v = 0;
  }
  if (((s8) v) == ((s8) old))
  {
    return;
  }
  ((u8 *) h)[0x4AAC] = v;
  h->unk0A = 0;
  lbl_802F2A60->unk4AAA = 0;
  { s16 a = h->unk0A; h->unk0C = (a - lbl_802F2A60->unk4AAA) * 3 + 0x29; }
  fn_800CCF10(h->unk00, ((u8 *) lbl_802F2A60) + 0x6C, 0x29, sp);
  fn_800BB2D8(sp);
  fn_800CDDE0(v);
  fn_800CE6C4_select(h);
  fn_800CE6C4_mark(h);
}

inline static void fn_800CED9C_open2(Head_800CE6C4 *h, u16 st)
{
  s32 a;
  Elem5C_800CDB70 *it;
  a = h->unk00;
  it = (Elem5C_800CDB70 *) (((u8 *) h) + 0x6C);
  h->unk08 = st;
  ((Head_800CE6C4 *) lbl_802F2A60)->unk20 = 0;
  fn_800AFA54(a, it, 2, 1);
  fn_800AFA54(a, &it[14], 2, 0);
  fn_800AFA54(a, &it[15], 2, 0);
  fn_800AFA54(a, &it[16], 2, 0);
  fn_800AFA54(a, &it[113], 2, 0);
  fn_800BF68C();
  fn_800BF164();
  fn_800B7F68(0);
  fn_800BCBB4();
  fn_800BB410();
}

inline static void fn_800CED9C_six(void)
{
  Head_800CE6C4 *h = (Head_800CE6C4 *) lbl_802F2A60;
  s32 a = h->unk00;
  h->unk08 = 6;
  ((Head_800CE6C4 *) lbl_802F2A60)->unk20 = 0;
  fn_800AFA54(a, ((u8 *) h) + 0x2B8C, 7, 1);
  fn_800AF9F4(a, ((u8 *) h) + 0x4224, 0x1D, 0);
  fn_800AF9F4(a, ((u8 *) h) + 0x4250, 0x1D, 0);
}

inline static BOOL fn_800CED9C_decide(void)
{
  Head_800CE6C4 *g;
  Elem5C_800CDB70 *it;
  V12_800CED9C v;
  g = (Head_800CE6C4 *) lbl_802F2A60;
  it = (Elem5C_800CDB70 *) (((u8 *) g) + 0x6C);
  if (fn_800CE6C4_id(((Ent_800CE6C4 **) (((u8 *) g) + 0xB1D0))[g->unk0A]) == 0xFFFF)
  {
    return 0;
  }
  ((u8 *) g)[0x4AAE] = 1;
  fn_800CCF10(g->unk00, it, g->unk0C, &v);
  *((V12_800CED9C *) (&it[120])) = v;
  fn_800CED9C_six();
  fn_800CE6C4_tail2();
  return 1;
}

inline static BOOL fn_800CED9C_give(u16 *buf)
{
  Head_800CE6C4 *g;
  Ent_800CE6C4 **tbl;
  s32 i;
  s16 cnt;
  g = (Head_800CE6C4 *) lbl_802F2A60;
  tbl = (Ent_800CE6C4 **) (((u8 *) g) + 0xB1D0);
  cnt = *((s16 *) (((u8 *) g) + 0x4AA8));
  if (fn_800CE6C4_id(((Ent_800CE6C4 **) (((u8 *) lbl_802F2A60) + 0xB1D0))[g->unk0A]) == 0xFFFF)
  {
    return 0;
  }
  for (i = 0; i < cnt; i++, tbl++)
  {
    buf[i] = (*tbl)->unk6;
  }

  fn_800B71A0(g->unk14, buf, cnt, g->unk0A);
  fn_800CED9C_open2((Head_800CE6C4 *) lbl_802F2A60, 0xD);
  return 1;
}

inline static void fn_800CED9C_list(void)
{
  Ent18_800CED9C e[13];
  V12_800CED9C v;
  u8 *a;
  D98_800CED9C *d;
  Elem5C_800CDB70 *it;
  s32 i;
  a = (u8 *) ((Head_800CE6C4 *) lbl_802F2A60)->unk00;
  it = (Elem5C_800CDB70 *) (((u8 *) lbl_802F2A60) + 0x6C);
  d = (D98_800CED9C *) (a + (*((s32 *) (a + 0x14))));
  for (i = 0; i < 13; i++)
  {
    fn_800CCF10((s32) a, it, i + 1, &v);
    e[i].v = v;
    e[i].unkC = d[i + 1].unkC;
    e[i].unk10 = d[i + 1].unk10;
    e[i].unk14 = i + 0x6D;
  }

  e[12].unk14 = 0x8B;
  fn_800F9D64(((Head_800CE6C4 *) lbl_802F2A60)->unk14, e, 13);
  ((Head_800CE6C4 *) lbl_802F2A60)->unk08 = 0x10;
  ((Head_800CE6C4 *) lbl_802F2A60)->unk20 = 0;
}

extern void fn_800CDB70(s16);

extern s32 fn_800BEBD8(void);
extern s32 fn_800BEBC8(void);
extern void fn_800D9E04(u8, u8);
extern void fn_80069AC0(u8, u16);
extern void fn_80069F94(u8, u16, u16);

inline static void fn_800CF818_save(Head_800CE6C4 *h)
{
  u8 a;
  u16 b;
  Card58_800CE0AC *c;
  s16 cnt;
  s32 i;
  a = h->unk14;
  c = (Card58_800CE0AC *) (((u8 *) h) + 0x4AB0);
  b = *((u16 *) (((u8 *) h) + 0x4AA4));
  cnt = *((s16 *) (((u8 *) h) + 0x4AA6));
  fn_80069AC0(a, b);
  for (i = 0; i < cnt; i++, c++)
  {
    s32 k;
    for (k = c->unkA; k != 0; k--)
    {
      fn_80069F94(a, b, c->unk6);
    }

  }

}

inline static void fn_800CF818_sortBy(s32 mode)
{
  s32 x;
  Card58_800CE0AC *arr;
  s16 cnt;
  BOOL r;
  s32 i;
  s32 j;
  Work60_800CD994 *h;
  s32 m;
  h = lbl_802F2A60;
  x = ((u8 *) h)[0x4AAC];
  cnt = h->unk4AA6;
  arr = (Card58_800CE0AC *) (((u8 *) h) + 0x4AB0);
  ((u8 *) h)[0x4AAD] = mode;
  for (i = 0; i < (cnt - 1); i++)
  {
    for (j = i + 1; j < cnt; j++)
    {
      r = 0;
      if (((s8) mode) == 5)
      {
        if (strcmp(arr[i].unk54, arr[j].unk54) > 0)
        {
          r = 1;
        }
      }
      else
        if (arr[i].key[(s8) mode] > arr[j].key[(s8) mode])
      {
        r = 1;
      }
      if (r)
      {
        for (m = j; m > i; m--)
        {
          Card58_800CE0AC t = arr[m - 1];
          arr[m - 1] = arr[m];
          arr[m] = t;
        }

      }
    }

  }

  fn_800CDDE0(x);
}

extern void fn_80061EE0(void *, void *);
extern void fn_800BE424(s32);
extern void fn_800BEBE8(void);
extern void fn_800B7348(void);
extern void fn_800F9F44(void);

extern void fn_800BB4AC(void *);
extern s32 fn_800B7338(void);
extern s32 fn_800F9F34(void);
extern void fn_800B7054(void);
extern void fn_800CF818(u16, u16, s32);

typedef struct {
    u16 unk0;
    u8 pad2[2];
    u16 arr[0x5A];
    u16 unkB8;
    u16 unkBA;
} Deck_800CFF50;

inline static void fn_800CFF50_deck(Head_800CE6C4 *w)
{
  Deck_800CFF50 *p;
  Card58_800CE0AC *c;
  s32 n;
  s32 i;
  p = (Deck_800CFF50 *) w->unk04;
  c = (Card58_800CE0AC *) (((u8 *) w) + 0x4AB0);
  n = 0;
  memset(p->arr, 0xFF, 0xB4);
  for (i = 0; i < 300; i++, c++)
  {
    s32 k;
    for (k = c->unkA; k != 0; k--)
    {
      p->arr[(s16) (n++)] = c->unk6;
    }

  }

  p->unk0 = *((u16 *) (((u8 *) lbl_802F2A60) + 0x4AA4));
  p->unkB8 = 0;
  p->unkBA = 0;
  ((Head_800CE6C4 *) lbl_802F2A60)->unk15 = 1;
}

extern void fn_800AF5A0(s32, void *, void *, s32, s32, s32);
extern void fn_800B39A0(s32, void *, void *, void *, s32);
extern void fn_800B3A08(void);
extern void fn_800B8258(s32);
extern void fn_800BD0C0(void);
extern void fn_800BEC7C(void);
extern void fn_800BB978(void);
extern void fn_800BB688(void);
extern void fn_800B73F0(void);
extern void fn_800F9FD8(void);

typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    u16 unk0A;
    u8 unk0C;
    u8 unk0D;
    s32 unk10;
} Init_800CD994;

typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    s16 unk0A;
    u16 unk0C;
    u16 unk0E;
    u16 unk10;
    u16 unk12;
    u8 unk14;
    u8 unk15;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} Head_800CD994;

typedef struct {
    u8 pad[0x5C];
} Elem5C_800CD994;

typedef struct {
    u8 pad0[0x22];
    s16 unk22;
    u8 pad24[0x2C - 0x24];
} Elem2C_800CD994;

#define W60 ((u8 *)lbl_802F2A60)

extern s32 fn_8006F584(u8);
extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB4AC(void *);
extern void fn_800CE0AC(u16, u8, s32);
extern void fn_800CE540(void);

typedef struct {
    u8 pad0[0x14];
    u8 unk14;
    u8 pad15[0x6C - 0x15];
    u16 unk6C;
} Work68_800CD994;

extern void fn_80061EE0(void *, void *);
extern s32 fn_800C0E40(void);
extern void fn_800C0DBC(void *);
extern void fn_80069854(u8, u16, void *);
extern void fn_8006F55C(u8, u16);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800C0AEC(void);
extern void fn_800C0E50(void);

typedef struct {
    u16 unk0;
    s16 unk2;
    s16 unk4;
    u8 unk6;
    u8 unk7;
} Rec_800CD994;

typedef struct {
    u8 pad0[0x4];
    Rec_800CD994 *unk4;
    u16 unk8;
    u8 padA[0x10 - 0xA];
    u16 unk10;
    u16 unk12;
    u8 unk14;
    u8 unk15;
    u8 pad16[0x20 - 0x16];
    s32 unk20;
    u8 pad24[0x6C - 0x24];
    u16 unk6C;
} Work68b_800CD994;

#define W68 ((Work68b_800CD994 *)lbl_802F2A68)

inline static void fn_800CD994_commit(u16 st)
{
  switch (st)
  {
    case 2:
      switch (((Work68b_800CD994 *) lbl_802F2A68)->unk10)
    {
      case 2:
      {
        Rec_800CD994 *r = ((Work68b_800CD994 *) lbl_802F2A68)->unk4;
        r->unk0 = ((Work68b_800CD994 *) lbl_802F2A68)->unk6C;
        r->unk2 = 0;
        r->unk4 = 0;
        r->unk6 = 0;
        r->unk7 = 0;
        break;
      }

      default:
        return;

    }

      break;

  }

  ((Work68b_800CD994 *) lbl_802F2A68)->unk15 = 1;
}
s32 fn_800CD994(struct struct_800CD994 *arg0, s8 arg1);
void fn_800CDB70(s16 top);
void fn_800CDDE0();
void fn_800CE0AC(u16 arg0, u8 arg1, s32 arg2);
void fn_800CE540(void);
s16 fn_800CE6C4(s16 arg0);
void fn_800CEC7C(Event_800CEC7C *ev, Input_800CEC7C *in);
void fn_800CED9C(Event_800CEC7C *ev, Input_800CED9C *in);
void fn_800CF728(u16 arg0, u16 arg1, s32 arg2);
void fn_800CF7A0(u16 arg0, u16 arg1, s32 arg2);
void fn_800CF818(u16 arg0, u16 arg1, s32 arg2);
s32 fn_800CFE44(void);
void fn_800CFE50(u8 *arg0);
s32 fn_800CFF50(u16 arg0, u16 arg1, s32 arg2);
void fn_800D0418(void);
void fn_800D0528(u8 *arg0, Init_800CD994 *arg1);
s32 fn_800D0814(void);
void fn_800D081C(void *arg0);
s32 fn_800D08D8(u16 arg0);
void fn_800D0A0C(void);



void fn_800D0A0C(void) {
    if (lbl_802F2A68->unk8 != 0xFFFF) {
        fn_800B40CC();
        fn_800BF830();
        fn_800BF358();
        fn_800C1130();
        lbl_802F2A68->unk1C++;
        lbl_802F2A68->unk20++;
    }
}


s32 fn_800D08D8(u16 arg0) {
    Work68b_800CD994 *w = W68;

    if (w->unk8 == 0xFFFF) {
        return 0;
    }
    switch (w->unk8) {
    case 1:
        if (arg0 == 0xFFFF && fn_800C0E40() == 0) {
            W68->unk8 = 0;
            W68->unk20 = 0;
        }
        break;
    case 2:
        if (arg0 == 0xFFFF && fn_800C0E40() == 0xFFFF) {
            fn_800CD994_commit(w->unk8);
            w->unk12 = 0x29;
            W68->unk8 = 0xFFFF;
            W68->unk20 = 0;
        }
        break;
    }
    return W68->unk8 == 0xFFFF;
}

void fn_800D081C(void *arg0) {
    u8 buf[0x20];

    if (lbl_802F2A68->unk8 != 0xFFFF) {
        fn_80061EE0((u8 *)lbl_802F2A68 + 0x24, arg0);
        switch (lbl_802F2A68->unk8) {
        case 0:
            if (fn_800C0E40() == 10) {
                Work68_800CD994 *w = (Work68_800CD994 *)lbl_802F2A68;

                fn_800C0DBC(buf);
                fn_80069854(w->unk14, ((Work68_800CD994 *)lbl_802F2A68)->unk6C, buf);
                fn_8006F55C(w->unk14, ((Work68_800CD994 *)lbl_802F2A68)->unk6C);
                lbl_802F2A68->unk8 = 2;
                lbl_802F2A68->unk20 = 0;
                fn_800BF68C();
                fn_800BF164();
                fn_800C0AEC();
            } else {
                fn_800C0E50();
            }
            break;
        }
    }
}

s32 fn_800D0814(void) {
    return 0x70;
}

void fn_800D0528(u8 *arg0, Init_800CD994 *arg1) {
    u8 *w = arg0;

    lbl_802F2A60 = (Work60_800CD994 *)w;
    ((Head_800CD994 *)w)->unk00 = arg1->unk00;
    ((Head_800CD994 *)W60)->unk04 = arg1->unk04;
    ((Head_800CD994 *)W60)->unk08 = 1;
    ((Head_800CD994 *)W60)->unk0E = arg1->unk08;
    ((Head_800CD994 *)W60)->unk10 = arg1->unk0A;
    ((Head_800CD994 *)W60)->unk12 = 0xFFFF;
    ((Head_800CD994 *)W60)->unk14 = arg1->unk0C;
    ((Head_800CD994 *)W60)->unk15 = 0;
    ((Head_800CD994 *)W60)->unk18 = arg1->unk10;
    ((Head_800CD994 *)W60)->unk1C = 0;
    ((Head_800CD994 *)W60)->unk20 = 0;
    W60[0x4AAE] = 0;
    if (arg1->unk0D != 0) {
        u8 *v = arg1->unk04;

        *(u16 *)(W60 + 0x4AA4) = *(u16 *)v;
        ((Head_800CD994 *)W60)->unk0A = *(s16 *)(v + 2);
        *(s16 *)(W60 + 0x4AAA) = *(s16 *)(v + 4);
        W60[0x4AAC] = v[6];
        W60[0x4AAD] = v[7];
    } else {
        *(u16 *)(W60 + 0x4AA4) = fn_8006F584(((Head_800CD994 *)W60)->unk14);
        ((Head_800CD994 *)W60)->unk0A = 0;
        *(s16 *)(W60 + 0x4AAA) = 0;
        W60[0x4AAC] = 0;
        W60[0x4AAD] = 0;
    }
    fn_80062A78(W60 + 0x24, 0xA, 4);
    fn_800B3B90(*(s32 *)W60, W60 + 0x6C, W60 + 0x2D58, W60 + 0x42D4, 0);
    {
        Head_800CD994 *h = (Head_800CD994 *)W60;
        Elem5C_800CD994 *it = (Elem5C_800CD994 *)((u8 *)h + 0x6C);
        s32 a = h->unk00;

        h->unk08 = 1;
        *(s32 *)(W60 + 0x20) = 0;
        fn_800AFA54(a, it, 0, 1);
        fn_800AFA54(a, &it[14], 0, 0);
        fn_800AFA54(a, &it[15], 0, 0);
        fn_800AFA54(a, &it[16], 0, 0);
        fn_800AFA54(a, &it[113], 0, 0);
    }
    {
        Elem2C_800CD994 *q;
        s32 a;

        a = *(s32 *)W60;
        q = (Elem2C_800CD994 *)(W60 + 0x40F0);

        fn_800AF9F4(a, &q[0], 0x1B, 0);
        fn_800AF9F4(a, &q[1], 0x1B, 0);
        fn_800AF9F4(a, &q[2], 0x1B, 0);
        fn_800AF9F4(a, &q[3], 0x1B, 0);
        fn_800AF9F4(a, &q[4], 0x1B, 0);
        fn_800AF9F4(a, &q[5], 0x1B, 0);
        q[0].unk22 = 0;
        q[1].unk22 = 4;
        q[2].unk22 = 8;
        q[3].unk22 = 0;
        q[4].unk22 = 4;
        q[5].unk22 = 8;
    }
    {
        u8 sp8[0xC];
        Head_800CD994 *m = (Head_800CD994 *)W60;
        s16 x = *(s16 *)(W60 + 0x4AAA);
        s16 a = m->unk0A;

        m->unk0C = (a - x) * 3 + 0x29;
        fn_800CCF10(m->unk00, W60 + 0x6C, m->unk0C, sp8);
        fn_800BB4AC(sp8);
    }
    fn_800CE0AC(*(u16 *)(W60 + 0x4AA4), W60[0x4AAD], W60[0x4AAC]);
    fn_800CE540();
}

void fn_800D0418(void) {
    if (*(u16 *)(((u8 *)lbl_802F2A60) + 8) != 0xFFFF) {
        fn_800AF5A0(*(s32 *)((u8 *)lbl_802F2A60), ((u8 *)lbl_802F2A60) + 0x6C, ((u8 *)lbl_802F2A60) + 0x2D58, 0, 0,
                    *(s32 *)(((u8 *)lbl_802F2A60) + 0x18));
        fn_800B40CC();
        fn_800B3A08();
        fn_800B39A0(*(s32 *)((u8 *)lbl_802F2A60), ((u8 *)lbl_802F2A60) + 0x6C, ((u8 *)lbl_802F2A60) + 0x2D58,
                    ((u8 *)lbl_802F2A60) + 0x42D4, 0);
        fn_800BF830();
        fn_800BF358();
        fn_800B8258(0);
        fn_800BD0C0();
        switch (*(u16 *)(((u8 *)lbl_802F2A60) + 8)) {
        case 9:
        case 10:
        case 11:
        case 12:
            fn_800BEC7C();
            break;
        default:
            if (*(s16 *)(((u8 *)lbl_802F2A60) + 0x4AA8) > 0) {
                fn_800BB978();
            } else {
                fn_800BB688();
            }
            break;
        }
        switch (*(u16 *)(((u8 *)lbl_802F2A60) + 8)) {
        case 0xD:
        case 0xE:
        case 0xF:
            fn_800B73F0();
            break;
        }
        if (*(u16 *)(((u8 *)lbl_802F2A60) + 8) == 0x10) {
            fn_800F9FD8();
        }
        *(s32 *)(((u8 *)lbl_802F2A60) + 0x1C) += 1;
        *(s32 *)(((u8 *)lbl_802F2A60) + 0x20) += 1;
    }
}

s32 fn_800CFF50(u16 arg0, u16 arg1, s32 arg2) {
    u8 sp14[0xC];
    Head_800CE6C4 *w = (Head_800CE6C4 *)lbl_802F2A60;

    if (w->unk08 == 0xFFFF) {
        return 0;
    }
    switch (w->unk08) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                w->unk08 = 0;
                ((Head_800CE6C4 *)lbl_802F2A60)->unk20 = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                w->unk08 = 0xFFFF;
                ((Head_800CE6C4 *)lbl_802F2A60)->unk20 = 0;
                ((Head_800CE6C4 *)lbl_802F2A60)->unk12 = 0x2A;
            }
            break;
        }
        break;
    case 3:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                switch (w->unk08) {
                case 3:
                    fn_800CFF50_deck(w);
                }
                switch (w->unk08) {
                case 3:
                    w->unk12 = 10;
                }
                ((Head_800CE6C4 *)lbl_802F2A60)->unk08 = 0xFFFF;
                ((Head_800CE6C4 *)lbl_802F2A60)->unk20 = 0;
            }
            break;
        }
        break;
    case 4:
        fn_800CF7A0(arg0, arg1, arg2);
        break;
    case 5:
        fn_800CF728(arg0, arg1, arg2);
        break;
    case 9:
    case 10:
    case 11:
    case 12:
        fn_800CF818(arg0, arg1, arg2);
        break;
    case 13:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                w->unk08 = 0xE;
                ((Head_800CE6C4 *)lbl_802F2A60)->unk20 = 0;
            }
            break;
        }
        break;
    case 14:
        switch (arg0) {
        case 0xFFFF:
            if (fn_800B7338() == 0xFFFF) {
                {
                    Head_800CE6C4 *h = (Head_800CE6C4 *)lbl_802F2A60;
                    Elem5C_800CDB70 *it;
                    s32 a;

                    a = h->unk00;
                    it = (Elem5C_800CDB70 *)((u8 *)h + 0x6C);
                    h->unk08 = 0xF;
                    ((Head_800CE6C4 *)lbl_802F2A60)->unk20 = 0;
                    fn_800AFA54(a, it, 0, 1);
                    fn_800AFA54(a, &it[14], 0, 0);
                    fn_800AFA54(a, &it[15], 0, 0);
                    fn_800AFA54(a, &it[16], 0, 0);
                    fn_800AFA54(a, &it[113], 0, 0);
                }
                fn_800CE540();
                fn_800B7054();
            }
            break;
        }
        break;
    case 15:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                fn_800CCF10(w->unk00, (u8 *)w + 0x6C, w->unk0C, sp14);
                fn_800BB4AC(sp14);
                ((Head_800CE6C4 *)lbl_802F2A60)->unk08 = 0;
                ((Head_800CE6C4 *)lbl_802F2A60)->unk20 = 0;
            }
            break;
        }
        break;
    case 6:
        switch (arg0) {
        case 0x78:
            if (arg2 == 0 && arg1 == 7) {
                w->unk08 = 7;
                ((Head_800CE6C4 *)lbl_802F2A60)->unk20 = 0;
            }
            break;
        }
        break;
    case 8:
        switch (arg0) {
        case 0x78:
            if (arg2 == 0 && arg1 == 8) {
                w->unk08 = 0;
                ((Head_800CE6C4 *)lbl_802F2A60)->unk20 = 0;
                fn_800CE6C4_tail2();
            }
            break;
        }
        break;
    case 16:
        if (fn_800F9F34() == 0xFFFF) {
            ((Head_800CE6C4 *)lbl_802F2A60)->unk08 = 0;
            ((Head_800CE6C4 *)lbl_802F2A60)->unk20 = 0;
        }
        break;
    }
    return ((Head_800CE6C4 *)lbl_802F2A60)->unk08 == (u16)0xFFFF;
}

void fn_800CFE50(u8 *arg0) {
    if (*(u16 *)((u8 *)lbl_802F2A60 + 8) != 0xFFFF) {
        fn_80061EE0((u8 *)lbl_802F2A60 + 0x24, arg0);
        switch (*(u16 *)((u8 *)lbl_802F2A60 + 8)) {
        case 0:
            fn_800CED9C((void *)arg0, (void *)((u8 *)lbl_802F2A60 + 0x24));
            break;
        case 9:
        case 10:
        case 11:
        case 12:
            if (*(u16 *)(arg0 + 0xC) & 0x200) {
                switch (*(u16 *)((u8 *)lbl_802F2A60 + 8)) {
                case 9:
                    fn_800BE424(8);
                    break;
                case 10:
                    fn_800BE424(1);
                    break;
                case 12:
                    fn_800BE424(1);
                    break;
                case 11:
                default:
                    fn_800BEBE8();
                    break;
                }
            } else {
                fn_800BEBE8();
            }
            break;
        case 14:
            fn_800B7348();
            break;
        case 7:
            fn_800CEC7C((Event_800CEC7C *)arg0, (Input_800CEC7C *)((u8 *)lbl_802F2A60 + 0x24));
            break;
        case 16:
            fn_800F9F44();
            break;
        }
    }
}

s32 fn_800CFE44(void) {
    return 0xB680;
}

void fn_800CF818(u16 arg0, u16 arg1, s32 arg2) {
    s32 sel;
    Head_800CE6C4 *h;

    if (fn_800BEBD8() != 0xFFFF) {
        return;
    }
    sel = fn_800BEBC8();
    h = (Head_800CE6C4 *)lbl_802F2A60;
    switch (h->unk08) {
    case 9:
        if (sel < 8) {
            fn_800CF818_sortBy(sel);
            fn_800D9E04(((Head_800CE6C4 *)lbl_802F2A60)->unk14, sel);
        }
        ((Head_800CE6C4 *)lbl_802F2A60)->unk08 = 0;
        ((Head_800CE6C4 *)lbl_802F2A60)->unk20 = 0;
        break;
    case 10:
        if (sel == 0) {
            fn_800CF818_save(h);
            fn_800CF818_open((Head_800CE6C4 *)lbl_802F2A60, 2);
        } else if (sel == 1) {
            h->unk08 = 0;
            ((Head_800CE6C4 *)lbl_802F2A60)->unk20 = 0;
        } else {
            fn_800CF818_open(h, 3);
        }
        break;
    case 11:
        if (sel == 0) {
            fn_800CF818_save(h);
            fn_800CF818_open((Head_800CE6C4 *)lbl_802F2A60, 2);
        } else {
            h->unk08 = 0;
            ((Head_800CE6C4 *)lbl_802F2A60)->unk20 = 0;
        }
        break;
    case 12:
        if (sel == 0) {
            fn_800CF818_open(h, 3);
        } else {
            h->unk08 = 0;
            ((Head_800CE6C4 *)lbl_802F2A60)->unk20 = 0;
        }
        break;
    }
}

void fn_800CF7A0(u16 arg0, u16 arg1, s32 arg2) {
    switch (arg0) {
    case 0x10:
        if (arg2 == 0 && arg1 == 3) {
            fn_800CDB70(lbl_802F2A60->unk4AAA);
        } else if (arg2 == 0 && arg1 == 4) {
            lbl_802F2A60->unk8 = 0;
            lbl_802F2A60->unk20 = 0;
        }
        break;
    }
}

void fn_800CF728(u16 arg0, u16 arg1, s32 arg2) {
    switch (arg0) {
    case 0x10:
        if (arg2 == 0 && arg1 == 5) {
            fn_800CDB70(lbl_802F2A60->unk4AAA);
        } else if (arg2 == 0 && arg1 == 6) {
            lbl_802F2A60->unk8 = 0;
            lbl_802F2A60->unk20 = 0;
        }
        break;
    }
}

/* The card-count sum as an inline with n then i initialised gives the original's `li r4,0; mr r3,r4`. */
static inline s16 SumA(s16 cnt, Q58_800CDDE0 *q) {
  s16 n; s32 i;
  n = 0; i = 0;
  for (; i < cnt; i++, q++) n += ((Card58_800CE0AC *) q)->unkA;
  return n;
}
void fn_800CED9C(Event_800CEC7C *ev, Input_800CED9C *in)
{
  u32 k;
  u8 new_var;
  if (fn_800BB678() == 1)
  {
    return;
  }
  if (in->unk46.b2)
  {
    fn_800CED9C_page(-1);
  }
  else
    if (in->unk46.b1)
  {
    fn_800CED9C_page(1);
  }
  else
    if (fn_800BB678() == 0)
  {
    k = ev->unkC;
    if (k & 0x200)
    {
      s16 n;
      Head_800CE6C4 *g;
      g = (Head_800CE6C4 *) lbl_802F2A60;
      n = SumA(*((s16 *) (((u8 *) g) + 0x4AA6)), (Q58_800CDDE0 *) (((u8 *) g) + 0x4AB0));

      if (n <= 0)
      {
        g->unk08 = 0xB;
        ((Head_800CE6C4 *) lbl_802F2A60)->unk20 = 0;
        fn_800BE894(((Head_800CE6C4 *) lbl_802F2A60)->unk14, 6, 1, 0);
      }
      else
        if (n > 30)
      {
        g->unk08 = 0xC;
        ((Head_800CE6C4 *) lbl_802F2A60)->unk20 = 0;
        fn_800BE5B4(((Head_800CE6C4 *) lbl_802F2A60)->unk14, 7, 0x73, 2, 0);
      }
      else
        if (((u8 *) g)[0x4AAE] == 0)
      {
        fn_800CF818_open(g, 2);
      }
      else
      {
        g->unk08 = 0xA;
        ((Head_800CE6C4 *) lbl_802F2A60)->unk20 = 0;
        fn_800BE5B4(((Head_800CE6C4 *) lbl_802F2A60)->unk14, 5, 0x70, 3, 0);
      }
      fn_8009AB70(0x26, 0x5A, 0x3F, 0);
    }
    else
      if (k & 0x100)
    {
      if (fn_800CED9C_decide())
      {
        fn_8009AB70(0x27, 0x5A, 0x3F, 0);
      }
    }
    else
      if (in->unk44.b7)
    {
      fn_800CE6C4(-8);
    }
    else
      if (in->unk44.b6)
    {
      fn_800CE6C4(8);
    }
    else
      if (in->unk44.b5)
    {
      fn_800CE6C4(-1);
    }
    else
      if (in->unk44.b4)
    {
      fn_800CE6C4(1);
    }
    else
      if (k & 0x800)
    {
      ((Head_800CE6C4 *) lbl_802F2A60)->unk08 = 9;
      ((Head_800CE6C4 *) lbl_802F2A60)->unk20 = 0;
      fn_800BE5B4(((Head_800CE6C4 *) lbl_802F2A60)->unk14, 4, 0x82, 9, 0);
      fn_800BE2CC(new_var = ((u8 *) lbl_802F2A60)[0x4AAD]);
      fn_8009AB70(0x27, 0x5A, 0x3F, 0);
    }
    else
      if (k & 0x400)
    {
      u16 buf[300];
      if (fn_800CED9C_give(buf))
      {
        fn_8009AB70(0x27, 0x5A, 0x3F, 0);
      }
    }
    else
      if (k & 0x10)
    {
      fn_800CED9C_list();
    }
  }
}

void fn_800CEC7C(Event_800CEC7C *ev, Input_800CEC7C *in) {
    if (in->unk44.b5) {
        if (fn_800CD890(((Head_800CE6C4 *)lbl_802F2A60)->unk0A, lbl_802F2A60->unk4AAA, -1) != 0) {
            fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
        }
    } else if (in->unk44.b4) {
        if (fn_800CD890(((Head_800CE6C4 *)lbl_802F2A60)->unk0A, lbl_802F2A60->unk4AAA, 1) != 0) {
            fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
        }
    } else if (ev->unkC & 0x300) {
        s32 a;
        Head_800CE6C4 *h = (Head_800CE6C4 *)lbl_802F2A60;

        a = h->unk00;
        h->unk08 = 8;
        ((Head_800CE6C4 *)lbl_802F2A60)->unk20 = 0;
        fn_800AFA54(a, (u8 *)h + 0x2B8C, 8, 1);
        fn_800AF9F4(a, (u8 *)h + 0x4224, 0x1E, 0);
        fn_800AF9F4(a, (u8 *)h + 0x4250, 0x1E, 0);
        fn_8009AB70(0x2A, 0x5A, 0x3F, 0);
    }
}




s16 fn_800CE6C4(s16 arg0) {
    Head_800CE6C4 *w;
    s16 cur;
    s16 top;
    s16 last;
    s16 page;
    u8 sp14[0xC];

    w = (Head_800CE6C4 *)lbl_802F2A60;
    cur = w->unk0A;
    last = *(s16 *)((u8 *)w + 0x4AA8) - 1;
    top = *(s16 *)((u8 *)w + 0x4AAA);
    page = w->unk0A / 8;
    if (fn_800BB678() != 0) {
        return cur;
    }
    if (last <= 0) {
        return cur;
    }
    cur += arg0;
    switch (arg0) {
    case 1:
        if (page == last / 8) {
            if (cur > last) {
                cur = page * 8;
            }
        } else if (cur % 8 == 0) {
            cur -= 8;
        }
        break;
    case -1:
        if (page == last / 8) {
            if ((cur + 1) % 8 == 0) {
                cur = last;
            }
        } else if ((cur + 1) % 8 == 0) {
            cur += 8;
        }
        break;
    case 8:
        if (cur > last) {
            if (w->unk0A / 8 == last / 8) {
                cur = w->unk0A;
            } else {
                cur = last;
            }
        }
        break;
    case -8:
        if (cur < 0) {
            cur = w->unk0A;
        }
        break;
    }
    if (w->unk0A == cur) {
        return cur;
    }
    w->unk0A = cur;
    if (cur < top) {
        top -= 8;
    } else if (cur >= top + 16) {
        top += 8;
    }
    { s32 t = top; w->unk0C = (cur - t) * 3 + 0x29; }
    if (top != *(s16 *)((u8 *)lbl_802F2A60 + 0x4AAA)) {
        if (*(s16 *)((u8 *)lbl_802F2A60 + 0x4AAA) > top) {
            fn_800CE6C4_next();
        } else {
            fn_800CE6C4_prev();
        }
    }
    *(s16 *)((u8 *)lbl_802F2A60 + 0x4AAA) = top;
    fn_800CE6C4_tail();
    fn_800CCF10(w->unk00, (u8 *)lbl_802F2A60 + 0x6C, w->unk0C, sp14);
    fn_800BB2D8(sp14);
    fn_800CE6C4_select(w);
    fn_800CE6C4_mark(w);
    return cur;
}

/* Built -inline deferred with the source last-to-first: the struct copy only schedules right as a local
   initializer, declared after g/idx/e/id/cnt. */
void fn_800CE540(void)
{
  u8 *g = (u8 *) lbl_802F2A60;
  s32 idx = ((Head_800CE6C4 *) g)->unk0A;
  Ent_800CE6C4 *e = ((Ent_800CE6C4 **) (g + 0xB1D0))[idx];
  u16 id;
  u32 cnt = *((u16 *) (g + 0x4AA4));
  Pairs5_800CE6C4 p = { { 0x00000001, 0x00020002, 0x00030005, 0x00050008, 0x00060009 } };
  u16 buf[0x5A];

  if (e == 0)
  {
    id = 0xFFFF;
  }
  else
  {
    id = e->unk6;
  }

  if (fn_800B40BC() != 0)
  {
    fn_800B3FDC();
  }
  fn_800BF72C(3, 0xE);
  fn_800BF204(&p, 5);
  fn_800B8134(g[0x14], g + 0x2CA0, id, cnt, 0);
  fn_800BCD50(g[0x14], g + 0x2CFC, cnt);
  if (e != 0)
  {
    fn_800B7E7C(e->unk8, e->unkA, 0);
  }
  {
    Q58_800CE540 *q;
    s32 n = 0;
    s32 i;
    for (i = 0, q = (Q58_800CE540 *) (((u8 *) lbl_802F2A60) + 0x4AB0); i < (*((s16 *) (((u8 *) lbl_802F2A60) + 0x4AA6))); i++, q++)
    {
      if (fn_80068E84(q->unk6) != 0)
      {
        s32 j;
        for (j = 0; j < q->unkA; j++)
        {
          buf[(s16) (n++)] = q->unk6;
        }

      }
    }

    fn_800BC0E0(buf, n);
  }
}

static const Pairs3_800CE6C4 lbl_8015E034 = { { 0x00000001, 0x00020002, 0x00030005 } };
static const Pairs5_800CE6C4 lbl_8015E040 = { { 0x00000001, 0x00020002, 0x00030005, 0x00050008, 0x00060009 } };

void fn_800CE0AC(u16 arg0, u8 arg1, s32 arg2)
{
  Card58_800CE0AC *c;
  Head_800CE6C4 *g;
  s32 base;
  s32 n;
  u8 new_var;
  s32 i;
  u8 k;
  s32 t;
  c = (Card58_800CE0AC *) (((u8 *) lbl_802F2A60) + 0x4AB0);
  g = (Head_800CE6C4 *) lbl_802F2A60;
  base = fn_80067E80(g->unk14, 0);
  n = 0;
  memset(c, 0, 0x6720);
  for (i = 0; i < 300; i++, base += 0x14)
  {
    if (fn_80068E84(i) == 0)
    {
      continue;
    }
    if (fn_80068A40(i) != 0)
    {
      continue;
    }
    c->unk0 = base;
    c->unk4 = fn_800D5CC4(i);
    c->unk6 = i;
    c->unk8 = fn_80066AB8(g->unk14, i);
    c->unkA = fn_8006904C(g->unk14, i, arg0);
    c->key[0] = c->unk4;
    c->key[1] = fn_800D5C28(i);
    c->key[2] = fn_800D5CF8(i);
    c->key[3] = fn_800D5C90(i);
    c->key[4] = fn_800D5C5C(i);
    c->key[5] = 0;
    c->key[6] = (-1) - fn_80066AB8(g->unk14, i);
    c->key[7] = (-1) - fn_80066B94(g->unk14, i);
    c->unk54 = fn_800D5AE8(i);
    n++;
    c++;
  }

  lbl_802F2A60->unk4AA6 = n;
  k = fn_800D9F90(g->unk14);
  fn_800CE0AC_sort();
  fn_800CDDE0(arg2);
  for (t = 0; t < k; t++)
  {

    fn_800CE0AC_sortBy_ordered(fn_800D9F4C(new_var = g->unk14, t));
    fn_800CDDE0(arg2);

  }

  fn_800CE6C4_select(g);
  fn_800CE6C4_mark(g);
}

void fn_800CDDE0(arg0) s8 arg0; {
    u8 sp34[0xC];
    Q58_800CDDE0 *q;
    Q58_800CDDE0 **tbl;
    s16 cnt;
    s32 n;
    s8 v;
    s32 i;

    n = 0;
    v = arg0;
    cnt = lbl_802F2A60->unk4AA6;
    q = (Q58_800CDDE0 *)((u8 *)lbl_802F2A60 + 0x4AB0);
    tbl = (Q58_800CDDE0 **)((u8 *)lbl_802F2A60 + 0xB1D0);
    if ((s8)arg0 == 12) {
        v = 14;
    }
    for (i = 0; i < cnt; i++, q++) {
        tbl[i] = 0;
        if (fn_800CD994((struct struct_800CD994 *)q, v) != 0 && q->unk8 > 0) {
            tbl[(s16)n++] = q;
        }
    }
    *(u16 *)&lbl_802F2A60->unk4AA8 = n;
    {
        Head_800CE6C4 *w = (Head_800CE6C4 *)lbl_802F2A60;

        if (*(s16 *)((u8 *)lbl_802F2A60 + 0xA) > 0 && w->unk0A >= (s16)n) {
            s32 c = (s16)n - 1;
            s16 cur;
            s16 top;

            top = lbl_802F2A60->unk4AAA;
            cur = c < 0 ? 0 : c;
            if (cur < top) {
                while (cur < top) {
                    top -= 8;
                }
            }
            w->unk0A = cur;
            lbl_802F2A60->unk4AAA = top;
            w->unk0C = ((s16)cur - (s16)top) * 3 + 0x29;
            fn_800CCF10(w->unk00, (u8 *)lbl_802F2A60 + 0x6C, w->unk0C, sp34);
            fn_800BB2D8(sp34);
        }
    }
    fn_800CDB70(lbl_802F2A60->unk4AAA);
    fn_800CDDE0_cols((Card2C_800CDDE0 *)((u8 *)lbl_802F2A60 + 0x2D84), arg0);
    fn_800CE6C4_tail2();
}

void fn_800CDB70(s16 top) {
    s32 t0 = top;
    Row_800CDB70 *it;
    Lab_800CDB70 *lab;
    EntS_800CDB70 **tbl;
    s32 k;
    s32 i;
    u8 *g;

    g = (u8 *)lbl_802F2A60;
    it = (Row_800CDB70 *)(g + 0x688);
    lab = (Lab_800CDB70 *)(g + 0x43E4);
    tbl = (EntS_800CDB70 **)(g + 0xB1D0);
    for (i = -8, k = t0 - 8; i < 24; i++, k++, it++, lab++) {
        if (k >= 0 && k < lbl_802F2A60->unk4AA8) {
            lab->unk0 = tbl[k]->unk6 + 5000;
            it->unk58 &= ~1;
            if (tbl[k]->unkA <= 0) {
                it->unk58 |= 4;
            } else {
                it->unk58 &= ~4;
            }
            sprintf(tbl[k]->unkC, lbl_802F52E0, tbl[k]->unkA, tbl[k]->unk8);
            it->unk104 = tbl[k]->unkC;
        } else {
            it->unk58 |= 1;
            it->unk104 = 0;
        }
    }
    fn_800CE6C4_select((Head_800CE6C4 *)lbl_802F2A60);
    fn_800CE6C4_mark((Head_800CE6C4 *)lbl_802F2A60);
    {
    u8 *g2 = (u8 *)lbl_802F2A60;

    if (top <= 0) {
        ((Elem5C_800CDB70 *)(g2 + 0x6C))[114].unk58 |= 1;
        ((Elem5C_800CDB70 *)(g2 + 0x6C))[115].unk58 |= 1;
        ((Elem5C_800CDB70 *)(g2 + 0x6C))[116].unk58 |= 1;
    } else {
        ((Elem5C_800CDB70 *)(g2 + 0x6C))[114].unk58 &= ~1;
        ((Elem5C_800CDB70 *)(g2 + 0x6C))[115].unk58 &= ~1;
        ((Elem5C_800CDB70 *)(g2 + 0x6C))[116].unk58 &= ~1;
    }
    if (t0 + 16 >= *(s16 *)((u8 *)lbl_802F2A60 + 0x4AA8)) {
        ((Elem5C_800CDB70 *)(g2 + 0x6C))[117].unk58 |= 1;
        ((Elem5C_800CDB70 *)(g2 + 0x6C))[118].unk58 |= 1;
        ((Elem5C_800CDB70 *)(g2 + 0x6C))[119].unk58 |= 1;
    } else {
        ((Elem5C_800CDB70 *)(g2 + 0x6C))[117].unk58 &= ~1;
        ((Elem5C_800CDB70 *)(g2 + 0x6C))[118].unk58 &= ~1;
        ((Elem5C_800CDB70 *)(g2 + 0x6C))[119].unk58 &= ~1;
    }
    }
}

s32 fn_800CD994(struct struct_800CD994 *arg0, s8 arg1) {
    if (fn_80068E84(arg0->unk6) == 0) {
        return 0;
    }
    switch (arg1) {
    case 0:
        return 1;
    case 1:
        if (fn_80068478(arg0->unk6, 1) != 0) {
            return 1;
        }
        break;
    case 2:
        if (fn_80068478(arg0->unk6, 2) != 0) {
            return 1;
        }
        break;
    case 3:
        if (fn_80068478(arg0->unk6, 4) != 0) {
            return 1;
        }
        break;
    case 4:
        if (fn_80068478(arg0->unk6, 8) != 0) {
            return 1;
        }
        break;
    case 6:
        if (fn_80068478(arg0->unk6, 0x20) != 0) {
            return 1;
        }
        break;
    case 5:
        if (fn_80068478(arg0->unk6, 0x10) != 0) {
            return 1;
        }
        break;
    case 7:
        if (fn_80068338(arg0->unk6, 1) != 0) {
            return 1;
        }
        break;
    case 8:
        if (fn_80068338(arg0->unk6, 2) != 0) {
            return 1;
        }
        break;
    case 9:
        if (fn_80068338(arg0->unk6, 8) != 0) {
            return 1;
        }
        break;
    case 10:
        if (fn_80068338(arg0->unk6, 4) != 0) {
            return 1;
        }
        break;
    case 11:
        if (fn_80068338(arg0->unk6, 0x10) != 0) {
            return 1;
        }
        break;
    case 12:
        if (arg0->unk0->unk10 & 1) {
            return 1;
        }
        break;
    case 13:
        break;
    case 14:
        if (arg0->unkA > 0) {
            return 1;
        }
        break;
    }
    return 0;
}

const f32 lbl_802F52D8 = 1.1f;
const f32 lbl_802F52DC = 1.0f;
static const char lbl_802F52E0[6] = "%d/%d";
