#include "types.h"

typedef struct {
    s32 unk0;
    u8 *unk4;
    u16 unk8;
    s16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u8 unk14;
    u8 unk15;
    u8 pad16[0x18 - 0x16];
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    u8 pad24[0x6C - 0x24];
    u8 unk6C[0x3D84 - 0x6C];
    u8 unk3D84[0x100];
} Work_800E24DC;

typedef struct {
    s32 unk0;
    u8 *unk4;
    u16 unk8;
    u16 unkA;
    u8 unkC;
    u8 padD[0x10 - 0xD];
    s32 unk10;
} Init_800E1600;

typedef struct {
    f32 x, y, z;
} Vec_800E1600;

typedef struct {
    Vec_800E1600 pos;
    u8 padC[0x170 - 0xC];
} Elem170_800E1600;

typedef struct {
    Vec_800E1600 pos;
    u8 padC[0x30 - 0xC];
} Mtx30_800E1600;

typedef struct {
    u8 pad0[0x58];
    u16 unk58;
    u8 pad5A[0x5C - 0x5A];
} Elem5C_800E1600;

typedef struct {
    u8 pad[0x2C];
} Elem2C_800E1600;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800E1600;

typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
} Pad_800E1600;

typedef struct {
    u8 pad0[0x44];
    Pad_800E1600 unk44;
} Ctl_800E1600;

typedef struct {
    s32 a, b, c;
} Buf_800E1600;

typedef struct {
    Buf_800E1600 v;
    f32 unkC;
    f32 unk10;
    s16 unk14;
} Marker_800E1600;

typedef struct {
    u8 pad0[0xC];
    f32 unkC;
    f32 unk10;
} Node_800E1600;

typedef struct {
    s16 v[40];
} Tbl_800E1600;

typedef struct {
    u8 pad0[0x64];
    u32 bits[1];
} Bits_800E1600;

Work_800E24DC *lbl_802F2AD0;
extern Bits_800E1600 lbl_802659F4;
extern void fn_800BF63C(s32);
extern void fn_800BF0D4(void *, s32);

static inline void EmitP4_800E1600(Work_800E24DC *g) {
    u16 p[4] = { 3, 5, 7, 4 };
    g->unk8 = 5;
    lbl_802F2AD0->unk20 = 0;
    fn_800BF63C(0x1A);
    fn_800BF0D4(p, 2);
}

extern void fn_800AF5A0(s32, void *, void *, s32, s32, s32);
extern void fn_800B39A0(s32, void *, void *, s32, s32);
extern void fn_800B3A08(void);
extern void fn_800B40CC(void);
extern void fn_800BACA4(void);
extern void fn_800BB978(void);
extern void fn_800BF358(void);
extern void fn_800BF830(void);
extern void fn_800F9FD8(void);
extern void fn_800AFA54(s32, void *, u16, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern s32 fn_800BB678(void);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB2D8(void *);
extern void fn_800BB4AC(void *);
extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_800BF63C(s32);
extern void fn_800BA7B0(s16);
extern void fn_800BAB7C(void *, s16);
extern void fn_80061DAC(void *);
extern void fn_80061D40(void *);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800BAAB0(void);
extern void fn_800BB410(void);
extern s32 fn_8006EFCC(u16);
extern s32 fn_8006EF2C(u8, s32);
extern s32 fn_8006EF7C(u8, s32);
extern s32 fn_8004C248(s32, s32);
extern s32 fn_800D554C(s32);
extern void fn_800F9D64(u8, void *, s32);
extern s32 fn_800F9F44(void);
extern void fn_80061EE0(void *, void *);
extern void fn_800BF0D4(void *, s32);
extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, s32, s32);
extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);

#define GB_800E1600 ((u8 *)lbl_802F2AD0)

inline static u8 fn_800E1600_sc(u8 v, f32 k)
{
  return v * k;
}

void fn_800E1600(void) {
    u8 *a;
    u8 *b;
    f32 x;
    f32 y;
    f32 z;
    s32 i;
    s32 j;

    a = GB_800E1600 + 0xC8;
    b = GB_800E1600 + 0x3DB0;
    for (i = 0; i < 0x28; i++, a += 0x170, b += 0xB0) {
        x = *(f32 *)(a + 4);
        if (x <= -127.5f || x >= 128.5f) {
            *(u16 *)(a + 0x58) |= 1;
        } else {
            *(u16 *)(a + 0x58) &= 0xFFFE;
            y = *(f32 *)(a + 4);
            if (y < -95.5f || y > 96.5f) {
                if (y < 0.0f) {
                    y = (y - (-95.5f)) / 32.0f + 1.0f;
                } else {
                    y = 1.0f - (y - 96.5f) / 32.0f;
                }
                for (j = 0; j < 4; j++) {
                    b[4 * j + 0x2F] = fn_800E1600_sc(b[4 * j + 0x3F], y);
                    b[4 * j + 0x5B] = fn_800E1600_sc(b[4 * j + 0x6B], y);
                    b[4 * j + 0x87] = fn_800E1600_sc(b[4 * j + 0x97], y);
                }
            } else {
                for (j = 0; j < 4; j++) {
                    b[4 * j + 0x2F] = b[4 * j + 0x3F];
                    b[4 * j + 0x5B] = b[4 * j + 0x6B];
                    b[4 * j + 0x87] = b[4 * j + 0x97];
                }
            }
        }
    }
}

s32 fn_800E179C(s16 d) {
    u8 *it;
    s32 a;
    Mtx30_800E1600 *m;
    s32 i;
    u8 *g = GB_800E1600;

    a = *(s32 *)g;
    it = g + 0xC8;
    m = (Mtx30_800E1600 *)(((s32 *)a)[6] + 0x90);
    m = (Mtx30_800E1600 *)((u8 *)a + (s32)m);

    if (d == -1 && *(s16 *)(g + 0x5ABC) > 0) {
        for (i = 0; i < 0x28; i++, it += 0x170, m++) {
            m->pos = ((Elem170_800E1600 *)it)->pos;
            m->pos.y += 32.0f;
            fn_800AFA54(a, it, i + 3, 1);
        }
        if (*(s16 *)(GB_800E1600 + 0x5ABC) == 1) {
            it = GB_800E1600 + 0x3A48;
            ((Elem5C_800E1600 *)it)[0].unk58 |= 1;
            ((Elem5C_800E1600 *)it)[1].unk58 |= 1;
            ((Elem5C_800E1600 *)it)[2].unk58 |= 1;
        }
        if (*(s16 *)(GB_800E1600 + 0x5ABC) == 0xD) {
            it = GB_800E1600 + 0x3B5C;
            ((Elem5C_800E1600 *)it)[0].unk58 &= ~1;
            ((Elem5C_800E1600 *)it)[1].unk58 &= ~1;
            ((Elem5C_800E1600 *)it)[2].unk58 &= ~1;
        }
        *(s16 *)(GB_800E1600 + 0x5ABC) -= 1;
        GB_800E1600[0x5ABE] = 1;
    }
    if (d == 1 && *(s16 *)(GB_800E1600 + 0x5ABC) < 0xD) {
        for (i = 0; i < 0x28; i++, it += 0x170, m++) {
            m->pos = ((Elem170_800E1600 *)it)->pos;
            m->pos.y -= 32.0f;
            fn_800AFA54(a, it, i + 3, 1);
        }
        if (*(s16 *)(GB_800E1600 + 0x5ABC) == 0) {
            it = GB_800E1600 + 0x3A48;
            ((Elem5C_800E1600 *)it)[0].unk58 &= ~1;
            ((Elem5C_800E1600 *)it)[1].unk58 &= ~1;
            ((Elem5C_800E1600 *)it)[2].unk58 &= ~1;
        }
        if (*(s16 *)(GB_800E1600 + 0x5ABC) == 0xC) {
            it = GB_800E1600 + 0x3B5C;
            ((Elem5C_800E1600 *)it)[0].unk58 |= 1;
            ((Elem5C_800E1600 *)it)[1].unk58 |= 1;
            ((Elem5C_800E1600 *)it)[2].unk58 |= 1;
        }
        *(s16 *)(GB_800E1600 + 0x5ABC) += 1;
        GB_800E1600[0x5ABE] = 1;
    }
    return *(s16 *)(GB_800E1600 + 0x5ABC);
}

inline static s16 Id_800E1600(s16 i)
{
  extern const Tbl_800E1600 lbl_8015E120;
  Tbl_800E1600 t = lbl_8015E120;
  s16 id = t.v[i];
  if (lbl_802659F4.bits[id >> 5] & (1 << (id & 31)))
  {
    return id;
  }
  return 0;
}

s16 fn_800E19E0(s16 d) {
    Work_800E24DC *g;
    s16 cur;
    s32 moved = 0;
    s32 i;
    u8 *base;
    Buf_800E1600 buf;

    g = lbl_802F2AD0;
    cur = g->unkA;
    if (fn_800BB678() != 0) {
        return cur;
    }
    if (d == -1 && cur % 2 == 1) {
        cur--;
    } else if (d == 1 && cur % 2 == 0) {
        cur++;
    } else if (d == -2 && cur / 2 != 0 && ((s8 *)lbl_802F2AD0)[0x5ABE] == 0) {
        if (*(s16 *)(GB_800E1600 + 0x5ABC) == cur / 2) {
            fn_800E179C(-1);
            moved = 1;
        }
        cur -= 2;
    } else if (d == 2 && cur / 2 != 0x13 && ((s8 *)lbl_802F2AD0)[0x5ABE] == 0) {
        if (*(s16 *)(GB_800E1600 + 0x5ABC) + 6 == cur / 2) {
            fn_800E179C(1);
            moved = 1;
        }
        cur += 2;
    } else {
        return cur;
    }
    g->unkA = cur;
    g->unkC = cur * 4 + 2;
    if (moved == 0) {
        fn_800CCF10(g->unk0, GB_800E1600 + 0x6C, g->unkC, &buf);
        fn_800BB2D8(&buf);
    } else {
        fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
    }
    fn_800BF63C(0x19);
    fn_800BA7B0(Id_800E1600(cur));
    base = GB_800E1600 + 0x3DB0;
    for (i = 0; i < 0x28; i++) {
        if (i == cur) {
            fn_80061DAC(base + i * 0xB0);
        } else {
            fn_80061D40(base + i * 0xB0);
        }
    }
    return cur;
}

inline static s16 IdT_800E1600(Tbl_800E1600 t, unsigned int i)
{
  s16 id = t.v[i];
  if (lbl_802659F4.bits[id >> 5] & (1 << (id & 31)))
  {
    return id;
  }
  return 0;
}

inline static void fn_800E1C64_open(void)
{
  u8 *h = (u8 *) lbl_802F2AD0;
  s32 a;
  u8 *it;
  Elem2C_800E1600 *q;
  s32 i;
  a = *((s32 *) h);
  it = h + 0x6C;
  *((u16 *) (h + 8)) = 2;
  q = (Elem2C_800E1600 *) (h + 0x3D84);
  lbl_802F2AD0->unk20 = 0;
  fn_800AFA54(a, it, 2, 1);
  for (i = 0; i < 0xAA; i++, q++)
  {
    fn_800AF9F4(a, q, 2, 0);
  }

}

inline static void fn_800E1600_confirm(u32 st)
{
  Marker_800E1600 mk[3];
  Buf_800E1600 buf;
  s32 a;
  u8 *it;
  Node_800E1600 *nd;
  s32 n;
  a = lbl_802F2AD0->unk0;
  it = ((u8 *) lbl_802F2AD0) + 0x6C;
  n = 0;
  nd = (Node_800E1600 *) (((u8 *) a) + ((s32 *) a)[5]);
  if (st == 5)
  {
    fn_800CCF10(a, it, 0xA8, &buf);
    n++;
    mk[0].v = buf;
    mk[0].unkC = *((f32 *) (((u8 *) nd) + 0x63CC));
    mk[0].unk10 = *((f32 *) (((u8 *) nd) + 0x63D0));
    mk[0].unk14 = 0x5E;
  }
  fn_800CCF10(a, it, 0, &buf);
  mk[(s16) n].v = buf;
  mk[(s16) n].unkC = nd->unkC;
  mk[(s16) n].unk10 = nd->unk10;
  mk[(s16) n].unk14 = 0x5C;
  fn_800F9D64(lbl_802F2AD0->unk14, mk, n + 1);
  ((u8 *) lbl_802F2AD0)[0x5ABF] = lbl_802F2AD0->unk8;
  lbl_802F2AD0->unk8 = 4;
  lbl_802F2AD0->unk20 = 0;
}

inline static void Sel_800E1600(Work_800E24DC *g, Tbl_800E1600 t)
{
  if (IdT_800E1600(t, g->unkA) != 0)
  {
    Work_800E24DC *h = lbl_802F2AD0;
    u8 *q = ((u8 *) h) + 0x3CCC;
    s32 a = h->unk0;
    s16 id = IdT_800E1600(t, h->unkA);
    if (id != 0)
    {
      h->unk8 = 6;
      lbl_802F2AD0->unk20 = 0;
      if ((h->unkA % 2) == 1)
      {
        *((f32 *) q) = 192.0f;
      }
      else
      {
        *((f32 *) q) = 464.0f;
      }
      fn_800AFA54(a, q, 0, 1);
      *((u16 *) (q + 0x58)) &= ~1;
      *((s32 *) (q + 0xA8)) = fn_8004C248(9, id + 0x64);
    }
    fn_8009AB70(0x27, 0x5A, 0x3F, 0);
  }
  else
  {
    fn_8009AB70(0x2D, 0x5A, 0x3F, 0);
  }
}

inline static s16 IdP_800E1600(Tbl_800E1600 *t, unsigned int i)
{
  s16 id = t->v[i];
  if (lbl_802659F4.bits[id >> 5] & (1 << (id & 31)))
  {
    return id;
  }
  return 0;
}

inline static void ApplyP_800E1600(const Tbl_800E1600 *src, Tbl_800E1600 *tp)
{
  Work_800E24DC *h = lbl_802F2AD0;
  u8 *q = ((u8 *) h) + 0x3CCC;
  s32 a = h->unk0;
  s16 idx = h->unkA;
  s16 id;
  *tp = *src;
  id = IdP_800E1600(tp, idx);
  if (id != 0)
  {
    h->unk8 = 6;
    lbl_802F2AD0->unk20 = 0;
    if ((h->unkA % 2) == 1)
      *((f32 *) q) = 192.0f;
    else
      *((f32 *) q) = 464.0f;
    fn_800AFA54(a, q, 0, 1);
    *((u16 *) (q + 0x58)) &= ~1;
    *((s32 *) (q + 0xA8)) = fn_8004C248(9, id + 0x64);
  }
  fn_8009AB70(0x27, 0x5A, 0x3F, 0);
}

/* Whole body as an inline (inline_max_size at the call) with the 0x200/0x10 block locals hoisted to Body level;
   their declaration order (decl_perm --climb) sets the callee-saved registers. */
static inline void Body_800E1C64(Ctl_800E1600 *ctl, Work_800E24DC *g, Event_800E1600 *ev)
{
  s32 a;
  Tbl_800E1600 t;
  Elem2C_800E1600 *q;
  s32 n;
  s32 i;
  s32 a2;
  Tbl_800E1600 t2;
  Buf_800E1600 buf;
  u8 *it;
  u8 *it2;
  Marker_800E1600 mk[3];
  Node_800E1600 *nd;
  if (ev->unkC & 0x200)
  {
    a2 = g->unk0;
    it2 = (u8 *) g + 0x6C;
    q = (Elem2C_800E1600 *) ((u8 *) g + 0x3D84);
    *((u16 *) ((u8 *) g + 8)) = 2;
    lbl_802F2AD0->unk20 = 0;
    fn_800AFA54(a2, it2, 2, 1);
    for (i = 0; i < 0xAA; i++, q++)
      fn_800AF9F4(a2, q, 2, 0);
    fn_800BF68C();
    fn_800BF164();
    fn_800BAAB0();
    fn_800BB410();
    fn_800BAAB0();
    fn_8009AB70(0x26, 0x5A, 0x3F, 0);
    return;
  }
  if (fn_800BB678() != 0)
  {
    return;
  }
  if (((s8 *) lbl_802F2AD0)[0x5ABE] != 0)
  {
    return;
  }
  if (ev->unkC & 0x100)
  {
    if (fn_8006EF2C(g->unk14, fn_8006EFCC(g->unkA)) == 0)
    {
      fn_8009AB70(0x2D, 0x5A, 0x3F, 0);
      return;
    }
    {
      extern const Tbl_800E1600 lbl_8015E120;
      s16 k = g->unkA;
      s16 sel;
      t = lbl_8015E120;
      sel = IdT_800E1600(t, k);
      if (sel != 0)
      {
        ApplyP_800E1600(&t, &t2);
      }
      else
      {
        fn_8009AB70(0x2D, 0x5A, 0x3F, 0);
      }
    }
    return;
  }
  if (ctl->unk44.b5)
  {
    fn_800E19E0(-1);
    return;
  }

  if (ctl->unk44.b4)
  {
    fn_800E19E0(1);
    return;
  }
  if (ctl->unk44.b7)
  {
    fn_800E19E0(-2);
    return;
  }
  if (ctl->unk44.b6)
  {
    fn_800E19E0(2);
    return;
  }
  if (ev->unkC & 0x10)
  {
    a = lbl_802F2AD0->unk0;
    n = 0;
    it = ((u8 *) lbl_802F2AD0) + 0x6C;
    nd = (Node_800E1600 *) (((u8 *) a) + ((s32 *) a)[5]);
    if (lbl_802F2AD0->unk8 == 5)
    {
      fn_800CCF10(a, it, 0xA8, &buf);
      n++;
      mk[0].v = buf;
      mk[0].unkC = *((f32 *) (((u8 *) nd) + 0x63CC));
      mk[0].unk10 = *((f32 *) (((u8 *) nd) + 0x63D0));
      mk[0].unk14 = 0x5E;
    }
    fn_800CCF10(a, it, 0, &buf);
    mk[(s16) n].v = buf;
    mk[(s16) n].unkC = nd->unkC;
    mk[(s16) n].unk10 = nd->unk10;
    mk[(s16) n].unk14 = 0x5C;
    fn_800F9D64(lbl_802F2AD0->unk14, mk, n + 1);
    ((u8 *) lbl_802F2AD0)[0x5ABF] = lbl_802F2AD0->unk8;
    lbl_802F2AD0->unk8 = 4;
    lbl_802F2AD0->unk20 = 0;
  }
}

#pragma push
#pragma inline_max_size(10000)
void fn_800E1C64(Event_800E1600 *ev, Ctl_800E1600 *ctl)
{
  Body_800E1C64(ctl, lbl_802F2AD0, ev);
}
#pragma pop

s32 fn_800E20B8(void) {
    return 0x5AC0;
}

void fn_800E20C0(Event_800E1600 *ev) {
    Work_800E24DC *g;

    if (lbl_802F2AD0->unk8 == 0xFFFF) {
        return;
    }
    fn_80061EE0(GB_800E1600 + 0x24, ev);
    g = lbl_802F2AD0;
    switch (g->unk8) {
    case 0:
        fn_800E1C64(ev, (Ctl_800E1600 *)((u8 *)g + 0x24));
        break;
    case 5:
        if (ev->unkC & 0x200) {
            s32 a = g->unk0;

            g->unk8 = 7;
            lbl_802F2AD0->unk20 = 0;
            fn_800AFA54(a, (u8 *)g + 0x3CCC, 2, 1);
            fn_8009AB70(0x26, 0x5A, 0x3F, 0);
        } else if (ev->unkC & 0x10) {
            fn_800E1600_confirm(g->unk8);
        }
        break;
    case 4:
        if (fn_800F9F44() != 0) {
            lbl_802F2AD0->unk8 = GB_800E1600[0x5ABF];
            lbl_802F2AD0->unk20 = 0;
        }
        break;
    }
}

s32 fn_800E22CC(u16 arg0, u16 arg1, s32 arg2) {
    Work_800E24DC *g = lbl_802F2AD0;

    if (g->unk8 == 0xFFFF) {
        return 0;
    }
    switch (g->unk8) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                g->unk8 = 0;
                lbl_802F2AD0->unk20 = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                g->unk8 = 0xFFFF;
                lbl_802F2AD0->unk20 = 0;
                lbl_802F2AD0->unk12 = 0x2A;
            }
            break;
        }
        break;
    case 0:
        switch (arg0) {
        case 1:
            if (arg2 == 0 && arg1 == 3) {
                ((u8 *)g)[0x5ABE] = 0;
            }
            break;
        }
        break;
    case 6:
        switch (arg0) {
        case 0xA8:
            if (arg2 == 0 && arg1 == 1) {
                EmitP4_800E1600(g);
            }
            break;
        }
        break;
    case 7:
        switch (arg0) {
        case 0xA8:
            if (arg2 == 0 && arg1 == 2) {
                u16 p[8] = { 0, 1, 2, 2, 3, 5, 7, 4 };

                g->unk8 = 0;
                lbl_802F2AD0->unk20 = 0;
                *(u16 *)((u8 *)g + 0x3D24) |= 1;
                fn_800BF63C(0x19);
                fn_800BF0D4(p, 4);
            }
            break;
        }
        break;
    }
    return lbl_802F2AD0->unk8 == (u16)0xFFFF;
}

void fn_800E24DC(void) {
    if (lbl_802F2AD0->unk8 != 0xFFFF) {
        fn_800AF5A0(lbl_802F2AD0->unk0, lbl_802F2AD0->unk6C, lbl_802F2AD0->unk3D84, 0, 0, lbl_802F2AD0->unk18);
        fn_800B40CC();
        fn_800B3A08();
        fn_800E1600();
        fn_800B39A0(lbl_802F2AD0->unk0, lbl_802F2AD0->unk6C, lbl_802F2AD0->unk3D84, 0, 0);
        fn_800BF830();
        fn_800BF358();
        fn_800BACA4();
        fn_800BB978();
        fn_800BACA4();
        if (lbl_802F2AD0->unk8 == 4) {
            fn_800F9FD8();
        }
        lbl_802F2AD0->unk1C++;
        lbl_802F2AD0->unk20++;
    }
}

inline static void fn_800E2594_close(void)
{
  u8 *h = (u8 *) lbl_802F2AD0;
  s32 a;
  u8 *it;
  a = *((s32 *) h);
  it = h + 0x6C;
  *((u16 *) (h + 8)) = 1;
  lbl_802F2AD0->unk20 = 0;
  fn_800AFA54(a, it, 0, 1);
  *((u16 *) (it + 0x3CB8)) |= 1;
}

/* NONMATCHING (98.5%): callee-saved register choice in the setup blocks (orig g r28 across both blocks,
   c/k r30/r27 in the last loop; stmw r27) */
inline static void fn_800E2594_id_loop(Work_800E24DC *g)
{
  s16 i;
  u8 *e = ((u8 *) g) + 0xC8;
  for (i = 0; i < 0x28; i++, e += 0x170)
  {
    if (Id_800E1600(i) != 0)
    {
      *((u16 *) (e + 0x16C)) &= ~1;
    }
    else
    {
      *((u16 *) (e + 0x16C)) |= 1;
    }
  }

}

inline static void fn_800E2594_p_setup(Work_800E24DC *g)
{
  u16 p[8] = {0, 1, 2, 2, 3, 5, 7, 4};
  u8 *e;
  e = ((u8 *) g) + 0x3C70;
  if (fn_800B40BC() != 0)
  {
    fn_800B3FDC();
  }
  fn_800BF72C(0xA, 0x19);
  fn_800BF204(p, 4);
  fn_800BAB7C(e, Id_800E1600(g->unkA));
}

inline static void fn_800E2594_id_loop_e(u8 *e)
{
  s16 i;
  for (i = 0; i < 0x28; i++, e += 0x170)
  {
    if (Id_800E1600(i) != 0)
    {
      *((u16 *) (e + 0x16C)) &= ~1;
    }
    else
    {
      *((u16 *) (e + 0x16C)) |= 1;
    }
  }

}

inline static void fn_800E2594_store_c(u8 *e, u8 b, s32 c)
{
  u16 k = (u16) c;
  if (fn_8006EF7C(b, k) != 0)
  {
    if (fn_8006EF2C(b, k) != 0)
    {
      *((s32 *) (e + 0x4C)) = fn_800D554C(c);
    }
    else
    {
      *((s32 *) (e + 0x4C)) = fn_8004C248(9, 0);
    }
  }
  else
  {
    *((s32 *) (e + 0x4C)) = 0;
  }
}

inline static void fn_800E2594_init_loop(Work_800E24DC *g)
{
  Buf_800E1600 buf;
  s16 cur;
  u8 *base;
  s32 i;
  g->unkA = 0;
  g->unkC = (g->unkA * 4) + 2;
  fn_800CCF10(g->unk0, ((u8 *) lbl_802F2AD0) + 0x6C, g->unkC, &buf);
  fn_800BB4AC(&buf);
  cur = g->unkA;
  base = ((u8 *) lbl_802F2AD0) + 0x3DB0;
  for (i = 0; i < 0x28; i++)
  {
    if (i == cur)
    {
      fn_80061DAC(base + (i * 0xB0));
    }
    else
    {
      fn_80061D40(base + (i * 0xB0));
    }
  }

}

inline static void fn_800E2594_store_loop(u8 *e, u8 b)
{
  s32 i;
  s32 c;
  for (i = 0; i < 0x28; i++, e += 0x170)
  {
    c = fn_8006EFCC(i);
    fn_800E2594_store_c(e, b, c);
  }

}

inline static void fn_800E2594_store_loop_r(u8 b, u8 *e)
{
  s32 c;
  s32 i;
  for (i = 0; i < 0x28; i++, e += 0x170)
  {
    c = fn_8006EFCC(i);
    fn_800E2594_store_c(e, b, c);
  }

}

inline static Elem2C_800E1600 *fn_800E2594_q_setup(s32 a)
{
  Elem2C_800E1600 *q = (Elem2C_800E1600 *) (((u8 *) lbl_802F2AD0) + 0x5930);
  fn_800AF9F4(a, &q[0], 3, 0);
  fn_800AF9F4(a, &q[1], 3, 0);
  fn_800AF9F4(a, &q[2], 3, 0);
  fn_800AF9F4(a, &q[3], 3, 0);
  fn_800AF9F4(a, &q[4], 3, 0);
  fn_800AF9F4(a, &q[5], 3, 0);
  *((s16 *) (((u8 *) (&q[0])) + 0x22)) = 0;
  *((s16 *) (((u8 *) (&q[1])) + 0x22)) = 4;
  *((s16 *) (((u8 *) (&q[2])) + 0x22)) = 8;
  *((s16 *) (((u8 *) (&q[3])) + 0x22)) = 0;
  *((s16 *) (((u8 *) (&q[4])) + 0x22)) = 4;
  *((s16 *) (((u8 *) (&q[5])) + 0x22)) = 8;
  return q;
}

void fn_800E2594(u8 *arg0, Init_800E1600 *arg1) {
    u8 *w = arg0;

    lbl_802F2AD0 = (Work_800E24DC *)w;
    ((Work_800E24DC *)w)->unk0 = arg1->unk0;
    lbl_802F2AD0->unk4 = arg1->unk4;
    lbl_802F2AD0->unk8 = 1;
    lbl_802F2AD0->unkE = arg1->unk8;
    lbl_802F2AD0->unk10 = arg1->unkA;
    lbl_802F2AD0->unk12 = 0xFFFF;
    lbl_802F2AD0->unk14 = arg1->unkC;
    lbl_802F2AD0->unk15 = 0;
    lbl_802F2AD0->unk18 = arg1->unk10;
    lbl_802F2AD0->unk1C = 0;
    lbl_802F2AD0->unk20 = 0;
    fn_80062A78(GB_800E1600 + 0x24, 0xA, 6);
    fn_800B3B90(lbl_802F2AD0->unk0, GB_800E1600 + 0x6C, GB_800E1600 + 0x3D84, 0, 0);
    fn_800E2594_close();

    fn_800E2594_q_setup(lbl_802F2AD0->unk0);

    fn_800E2594_init_loop(lbl_802F2AD0);
    fn_800E2594_p_setup(lbl_802F2AD0);
    fn_800E2594_id_loop_e((u8 *)lbl_802F2AD0 + 0xC8);
    fn_800E2594_store_loop_r(lbl_802F2AD0->unk14, GB_800E1600 + 0x1DC);

    fn_800E1600();
    {
        u8 *h = GB_800E1600;

        ((Elem5C_800E1600 *)(h + 0x3A48))[0].unk58 |= 1;
        ((Elem5C_800E1600 *)(h + 0x3A48))[1].unk58 |= 1;
        ((Elem5C_800E1600 *)(h + 0x3A48))[2].unk58 |= 1;
    }
    *(s16 *)(GB_800E1600 + 0x5ABC) = 0;
    GB_800E1600[0x5ABE] = 0;
}




const Tbl_800E1600 lbl_8015E120 = { {
    1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20,
    21, 22, 23, 24, 25, 26, 28, 29, 30, 32, 34, 35, 36, 38, 39, 42, 49, 51, 52, 58,
} };
