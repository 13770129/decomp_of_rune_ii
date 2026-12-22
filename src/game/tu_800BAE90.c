#include "types.h"

extern u8 lbl_8029A2F0[];
typedef struct {
    s32 unk0;
    u16 unk4;
    u8 pad6[0x18 - 0x6];
    u32 unk18;
    u8 unk1C[4];
} Hd_8029AA78;

extern Hd_8029AA78 lbl_8029AA78;
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);

typedef struct Struct800BB2A4 {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s32 unk4;
} Struct800BB2A4; /* size 0x8 */

s32 lbl_802F29E0;
extern Struct800BB2A4 lbl_8029A2B0[];
extern s32 lbl_802F29E8;
extern Struct800BB2A4 lbl_8029AA38[];

typedef struct Struct8029A2F0 {
    u8 pad[0x4];
    u16 unk4;
} Struct8029A2F0;

typedef struct {
    f32 x, y, z;
} Vec_800BAE90;

typedef struct {
    Vec_800BAE90 pos;
    u8 padC[0x18 - 0xC];
    Vec_800BAE90 unk18;
    u8 pad24[0x5C - 0x24];
} Ent_800BAE90;

extern void fn_800CCF10(s32, void *, u16, void *);

static void SplineP_800BAE90(Vec_800BAE90 *P0, Vec_800BAE90 *P1, Vec_800BAE90 *P2, Vec_800BAE90 *P3, f32 t,
                                   Vec_800BAE90 *out) {
    f32 t2 = t * t;
    f32 t3 = t * t2;
    f32 b0 = 1.0f + (-3.0f * t + (-1.0f * t3 + 3.0f * t2));
    f32 b1 = 4.0f + (3.0f * t3 + -6.0f * t2);
    f32 b2 = 1.0f + (3.0f * t + (-3.0f * t3 + 3.0f * t2));
    f32 b3 = t3;

    out->x = (b0 * P0->x + b1 * P1->x + b2 * P2->x + b3 * P3->x) / 6.0f;
    out->y = (b0 * P0->y + b1 * P1->y + b2 * P2->y + b3 * P3->y) / 6.0f;
    out->z = (b0 * P0->z + b1 * P1->z + b2 * P2->z + b3 * P3->z) / 6.0f;
}

#define PTS_800BAE90 ((Vec_800BAE90 *)(lbl_8029A2F0 + 0x6AC))
#define PT_800BAE90(k) (*(Vec_800BAE90 *)(lbl_8029A2F0 + (k) * 12 + 0x6AC))

/* Uniform cubic B-spline over the 13-point history at +0x6AC. Vec locals declared d,c,b,a,v,q0 (slots follow
   reverse declaration order), basis in SplineP_800BAE90 taking pointers, `/ 4.0f` for the conv*0.25 FPR order.
   The history addresses are integer sums `(u32)lbl + X + k * 12`: that sets the mulli/base registers and the
   base-first `add` operand order. */
void fn_800BAE90(void) {
    Ent_800BAE90 *out;
    s32 i;
    s32 k;
    Vec_800BAE90 d;
    Vec_800BAE90 c;
    Vec_800BAE90 b;
    Vec_800BAE90 a;
    Vec_800BAE90 v;
    Vec_800BAE90 q0;

    out = (Ent_800BAE90 *)(lbl_8029A2F0 + 0xD4);
    fn_800CCF10(*(s32 *)lbl_8029A2F0, lbl_8029A2F0 + 0x1C, 1, &v);
    for (i = 12; i > 0; i--) {
        *(Vec_800BAE90 *)(i * 12 + lbl_8029A2F0 + 0x6AC) =
            *(Vec_800BAE90 *)(i * 12 + lbl_8029A2F0 + 0x6A0);
    }
    *(Vec_800BAE90 *)(lbl_8029A2F0 + 0x6AC) = v;
    if (*(u16 *)(lbl_8029A2F0 + 4) == 3) {
        for (i = 0; i < 10; i++) {
            k = i / 4;
            if (k <= 0) {
                q0 = *(Vec_800BAE90 *)((u32)lbl_8029A2F0 + 0x6AC + k * 12);
            } else {
                q0 = *(Vec_800BAE90 *)((u32)lbl_8029A2F0 + 0x6A0 + k * 12);
            }
            a = q0;
            b = *(Vec_800BAE90 *)((u32)lbl_8029A2F0 + 0x6AC + k * 12);
            c = *(Vec_800BAE90 *)((u32)lbl_8029A2F0 + 0x6B8 + k * 12);
            d = *(Vec_800BAE90 *)((u32)lbl_8029A2F0 + 0x6C4 + k * 12);
            SplineP_800BAE90(&a, &b, &c, &d, (f32)(i % 4) / 4.0f, &out[i].pos);
        }
        for (i = 9; i > 0; i--) {
            out[i].unk18 = out[i - 1].unk18;
        }
        out[0].unk18 = *(Vec_800BAE90 *)(lbl_8029A2F0 + 0x90);
    } else {
        for (i = 9; i > 0; i--) {
            out[i].pos = out[i - 1].pos;
            out[i].unk18 = out[i - 1].unk18;
        }
        out[0].pos = v;
        out[0].unk18 = *(Vec_800BAE90 *)(lbl_8029A2F0 + 0x90);
    }
}



void fn_800BB200(u16 arg0, u16 arg1, s32 arg2) {
    if ((arg0 == 0) && (arg2 == 0) && (arg1 == 6)) {
        *(u16 *)(lbl_8029A2F0 + 0x4) = 0;
        *(u32 *)(lbl_8029A2F0 + 0x18) = 0;
    }
}

void fn_800BB234(u16 arg0, u16 arg1, s32 arg2) {
    if ((arg0 == 0) && (arg2 == 0) && (arg1 == 2)) {
        *(u16 *)(lbl_8029A2F0 + 0x4) = 0xFFFF;
        *(u32 *)(lbl_8029A2F0 + 0x18) = 0;
    }
}

void fn_800BB270(u16 arg0, u16 arg1, s32 arg2) {
    if ((arg0 == 0) && (arg2 == 0) && (arg1 == 1)) {
        *(u16 *)(lbl_8029A2F0 + 0x4) = 0;
        *(u32 *)(lbl_8029A2F0 + 0x18) = 0;
    }
}

void fn_800BB2A4(s16 arg0, s16 arg1, s32 arg2) {
    s32 index;
    Struct800BB2A4 *entry;

    index = lbl_802F29E0;
    if (index < 8) {
        lbl_802F29E0 = index + 1;
        entry = &lbl_8029A2B0[index];
        entry->unk0 = arg0;
        entry->unk2 = arg1;
        entry->unk4 = arg2;
    }
}

typedef struct {
    f32 x, y, z;
} Vec_800BB2D8;

typedef struct {
    u32 w[9];
} Blk_800BB2D8;

extern void fn_8009AB70(s32, s32, s32, s32);

/* NONMATCHING: 99.8%, scheduling only: `li r27, 0` / `li r26, 3` emitted in the opposite order (same registers).
   Tried: chained 3 store, s32 zero, early unk64 store (worse), u16 pair pointer/array, s16 -1 forms (worse), a typed
   global struct (local pointer or cast macro), z/t constant locals (worse), one u32 store for the pair. */
void fn_800BB2D8(Vec_800BB2D8 *arg0)
{
  u8 *g = lbl_8029A2F0;
  int new_var;
  if ((*((u16 *) (g + 0x4))) != 0xFFFF)
  {
    *((Vec_800BB2D8 *) (g + 0x67C)) = *arg0;
    *((u16 *) (g + 0x6A0)) = 3;
    *((u16 *) (g + 0x6A2)) = 0;
    *((u16 *) (g + 0x4)) = 3;
    *((u32 *) (g + 0x18)) = 0;
    *((Blk_800BB2D8 *) (g + 0x40)) = *((Blk_800BB2D8 *) (g + 0x1C));
    *((u16 *) (g + 0x64)) = 0xFFFF;
    new_var = (*((u16 *) (g + 0x66)) = 0);
    *((u16 *) (g + 0x70)) = new_var;
    *((u16 *) (g + 0x74)) |= 0x8000;
    fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
  }
}

void fn_800BB3BC(void *arg0) {
    typedef struct {
        s32 x;
        s32 y;
        s32 z;
    } UnitVec3;

    typedef struct {
        u8 pad[0x1C];
        UnitVec3 v;
    } UnitData;

    UnitVec3 *src = arg0;
    UnitData *g = (UnitData *)lbl_8029A2F0;

    if (*(u16 *)((u8 *)g + 4) == 0xFFFF)
        return;

    g->v = *src;
    *(u16 *)((u8 *)g + 4) = 0;
    *(s32 *)((u8 *)g + 0x18) = 0;
}

void fn_800BB3F8(void) {
    ((Struct8029A2F0 *)lbl_8029A2F0)[0].unk4 = 0xFFFF;
}

void fn_800BB410(void) {
    u8 *g = lbl_8029A2F0;
    u8 *it;
    s32 a;

    if (*(u16 *)(g + 4) != 0xFFFF) {
        a = *(s32 *)g;
        it = g + 0x1C;
        *(u16 *)(g + 4) = 2;
        *(s32 *)(g + 0x18) = 0;
        fn_800AFA54(a, it, 2, 1);
        fn_800AFA54(a, it + 0x5C, 2, 0);
        fn_800AF9F4(a, g + 0x498, 2, 0);
    }
}

typedef struct {
    Vec_800BB2D8 v;
    f32 pad;
} VecPad_800BB4AC;

const VecPad_800BB4AC lbl_8015DE88 = {{0.0f, 0.0f, 0.0f}, 0.0f};

extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void *memset(void *, s32, u32);

/* NONMATCHING: 99.2%, regalloc: q (g + 0x46C) gets r30 and it (g + 0x1C) r29, orig the reverse. Declaring it
   before q gives the right registers but schedules the prologue differently (97.5%); assignment-order and
   no-q variants (g + 0x498 in the tail) are worse. Plan: the tail matches fn_800BB410's body with other
   constants, so try that body as a static inline taking (g, it, mode) shared with fn_800BB410. */
static inline void fn_800BB4AC_head(u8 *it, u8 *q, u8 *g, Vec_800BB2D8 *arg0) {
    u16 one = 1;
    u32 zero = 0;

    *(u16 *)(g + 4) = one;
    *(u32 *)(g + 0x14) = zero;
    *(u32 *)(g + 0x18) = zero;
    fn_800B3B90(*(s32 *)g, it, q, 0, 0);
    *(Vec_800BB2D8 *)it = *arg0;
}

static inline void fn_800BB4AC_tail(u8 *q, u8 *it, u8 *g, s32 a) {
    *(u16 *)(g + 4) = 1;
    *(u32 *)(g + 0x18) = 0;
    fn_800AFA54(a, it, 0, 1);
    fn_800AFA54(a, it + 0x5C, 3, 0);
    fn_800AF9F4(a, q + 0x2C, 0, 0);
}

void fn_800BB4AC(Vec_800BB2D8 *arg0) {
    u8 *g = lbl_8029A2F0;
    u8 *it = g + 0x1C;
    u8 *q = g + 0x46C;
    s32 a;
    s32 i;

    fn_800BB4AC_head(it, q, g, arg0);

    for (i = 0; i < 10; i++) {
        Vec_800BB2D8 v;

        *(Vec_800BB2D8 *)(lbl_8029A2F0 + i * 0x5C + 0xD4) = *arg0;
        *(Vec_800BB2D8 *)(lbl_8029A2F0 + i * 0x5C + 0xEC) = v = lbl_8015DE88.v;
    }

    for (i = 0; i < 13; i++) {
        ((Vec_800BB2D8 *)(lbl_8029A2F0 + 0x6AC))[i] = *arg0;
    }

    a = *(s32 *)lbl_8029A2F0;
    fn_800BB4AC_tail(q, it, g, a);
    memset(lbl_8029A2B0, 0, 0x40);
    lbl_802F29E0 = 0;
}


void fn_800BB654(void *arg0) {
    typedef struct {
        u32 a;
        u32 b;
        u32 c;
    } Triple;

    typedef struct {
        u8 pad[0x1C];
        Triple t;
    } Src;

    Triple *d = arg0;
    Src *q = (Src *)lbl_8029A2F0;

    *d = q->t;
}

u16 fn_800BB678(void) {
    return *(u16 *)(lbl_8029A2F0 + 4);
}

typedef struct {
    u16 unk0;
    u16 unk2;
    s32 unk4;
} Ev_800BB688;

typedef void (*Handler_800BB688)(u16, u16, s32);

extern void fn_800AF5A0(s32, void *, void *, s32, s32, void *);
void fn_800BAE90(void);

static inline void Clear_800BB688(void) {
    memset(lbl_8029A2B0, 0, 0x40);
    lbl_802F29E0 = 0;
}

static inline void Dispatch_800BB688(u8 *g, Handler_800BB688 fp) {
    s32 i;

    switch (*(u16 *)(g + 4)) {
    case 1:
        fp = fn_800BB270;
        break;
    case 2:
        fp = fn_800BB234;
        break;
    case 3:
        fp = fn_800BB200;
        break;
    default:
        Clear_800BB688();
        return;
    }
    for (i = 0; i < lbl_802F29E0; i++) {
        Ev_800BB688 *e = &((Ev_800BB688 *)lbl_8029A2B0)[i];

        fp(e->unk0, e->unk2, e->unk4);
        if (*(u16 *)(g + 4) == 0xFFFF) {
            Clear_800BB688();
            return;
        }
    }
    lbl_802F29E0 = 0;
    fp(0xFFFF, 0xFFFF, 0);
    if (*(u16 *)(g + 4) == 0xFFFF) {
        Clear_800BB688();
    }
}

/* NONMATCHING: 99.6%, regalloc in the inlined fn_800BB2A4(0, 6, 0) push only: orig index r4 / base r3 / 0 r5 / 6 r3,
   ours index r3 / base r4 / 0 r3 / 6 r0. A static inline copy of the push (4 body orders) does not help. */
static inline void PushEvent_800BB688(Ev_800BB688 *e, s32 i) {
    e->unk0 = 0;
    e->unk2 = 6;
    e->unk4 = 0;
    lbl_802F29E0 = i + 1;
}

s32 fn_800BB688(void) {
    u8 *g = lbl_8029A2F0;
    u8 *it;
    s8 *h;

    if (*(u16 *)(g + 4) == 0xFFFF) {
        return 1;
    }
    it = g + 0x1C;
    fn_800AF5A0(*(s32 *)g, it, g + 0x46C, 0, 0, fn_800BB2A4);
    h = (s8 *)lbl_8029A2F0;
    if (*(u16 *)(g + 4) == 3) {
        if (*(u16 *)(it + 0x54) != 0) {
            (*(u16 *)(it + 0x54))--;
        } else {
            u16 n = *(u16 *)(h + 0x6A0);
            f32 t;
            f32 ox, oy, oz;

            if (n == 0) {
                t = 1.0f;
            } else if (n <= *(u16 *)(it + 0x4A)) {
                t = 1.0f;
            } else {
                t = (f32)*(u16 *)(it + 0x4A) / (f32)n;
            }
            ox = *(f32 *)(it + 0x24);
            oy = *(f32 *)(it + 0x28);
            oz = *(f32 *)(it + 0x2C);
            *(f32 *)(it + 0x0) = t * (*(f32 *)(h + 0x67C) - ox) + ox;
            *(f32 *)(it + 0x4) = t * (*(f32 *)(h + 0x680) - oy) + oy;
            *(f32 *)(it + 0x8) = t * (*(f32 *)(h + 0x684) - oz) + oz;
            if (*(u16 *)(it + 0x4A) >= *(u16 *)(h + 0x6A0) && (*(u16 *)(it + 0x58) & 0x8000) && fn_800BB2A4 != NULL) {
                s32 i = lbl_802F29E0;

                if (i < 8) {
                    u32 off = (u32)i * 8;

                    PushEvent_800BB688((Ev_800BB688 *)((u8 *)lbl_8029A2B0 + off), i);
                }
            }
            (*(u16 *)(it + 0x4A))++;
        }
    }
    fn_800BAE90();
    if (*(u16 *)(g + 4) != 0xFFFF) {
        Dispatch_800BB688(g, 0);
    }
    *(s32 *)(lbl_8029A2F0 + 0x14) += 1;
    *(s32 *)(lbl_8029A2F0 + 0x18) += 1;
    return 0;
}



extern void fn_800B3A08(void);
extern void fn_800B39A0(s32, void *, void *, void *, s32);

/* NONMATCHING: 99.6%, same inlined-push regalloc as fn_800BB688 (fix one, port to both). */
static inline void PushEvent_800BB2A4(u16 a, u16 b, s32 c) {
    s32 i = lbl_802F29E0;

    if (i < 8) {
        Ev_800BB688 *e = &((Ev_800BB688 *)lbl_8029A2B0)[i];

        e->unk0 = a;
        e->unk2 = b;
        e->unk4 = c;
        lbl_802F29E0 = i + 1;
    }
}

static inline void PushEvent_800BB2A4_off(u16 a, u16 b, s32 c)
{
  s32 i = lbl_802F29E0;

  if (i < 8) {
    u32 off = (u32)i * 8;
    Ev_800BB688 *e = (Ev_800BB688 *)((u8 *)lbl_8029A2B0 + off);

    e->unk0 = a;
    e->unk2 = b;
    e->unk4 = c;
    lbl_802F29E0 = i + 1;
  }
}

s32 fn_800BB978(void)
{
  u8 *g = lbl_8029A2F0;
  u8 *it;
  u8 *q;
  s8 *h;
  if ((*((u16 *) (g + 4))) == 0xFFFF)
  {
    return 1;
  }
  q = g + 0x46C;
  it = g + 0x1C;
  fn_800AF5A0(*((s32 *) g), it, q, 0, 0, fn_800BB2A4);
  h = (s8 *) lbl_8029A2F0;
  if ((*((u16 *) (g + 4))) == 3)
  {
    if ((*((u16 *) (it + 0x54))) != 0)
    {
      (*((u16 *) (it + 0x54)))--;
    }
    else
    {
      u16 n = *((u16 *) (h + 0x6A0));
      f32 t;
      f32 ox;
      f32 oy;
      f32 oz;
      if (n == 0)
      {
        t = 1.0f;
      }
      else
        if (n <= (*((u16 *) (it + 0x4A))))
      {
        t = 1.0f;
      }
      else
      {
        t = ((f32) (*((u16 *) (it + 0x4A)))) / ((f32) n);
      }
      ox = *((f32 *) (it + 0x24));
      oy = *((f32 *) (it + 0x28));
      oz = *((f32 *) (it + 0x2C));
      *((f32 *) (it + 0x0)) = (t * ((*((f32 *) (h + 0x67C))) - ox)) + ox;
      *((f32 *) (it + 0x4)) = (t * ((*((f32 *) (h + 0x680))) - oy)) + oy;
      *((f32 *) (it + 0x8)) = (t * ((*((f32 *) (h + 0x684))) - oz)) + oz;
      if ((((*((u16 *) (it + 0x4A))) >= (*((u16 *) (h + 0x6A0)))) && ((*((u16 *) (it + 0x58))) & 0x8000)) && (fn_800BB2A4 != 0))
      {
        PushEvent_800BB2A4_off((0, 0), 6, 0);
      }
      (*((u16 *) (it + 0x4A)))++;
    }
  }
  fn_800BAE90();
  fn_800B3A08();
  fn_800B39A0(*((s32 *) lbl_8029A2F0), it, q, 0, 0);
  if ((*((u16 *) (g + 4))) != 0xFFFF)
  {
    Dispatch_800BB688(g, 0);
  }
  *((s32 *) (lbl_8029A2F0 + 0x14)) += 1;
  *((s32 *) (lbl_8029A2F0 + 0x18)) += 1;
  return 0;
}




void fn_800BBC90(s32 arg0) {
    *(s32 *)lbl_8029A2F0 = arg0;
    *(u16 *)(lbl_8029A2F0 + 4) = 0xFFFF;
}

void fn_800BBCA8(u16 arg0, u16 arg1, s32 arg2) {
    if ((arg0 == 0) && (arg2 == 0) && (arg1 == 2)) {
        lbl_8029AA78.unk4 = 0xFFFF;
        lbl_8029AA78.unk18 = 0;
    }
}

void fn_800BBCE4(u16 arg0, u16 arg1, s32 arg2) {
    if ((arg0 == 0) && (arg2 == 0) && (arg1 == 1)) {
        lbl_8029AA78.unk4 = 0;
        lbl_8029AA78.unk18 = 0;
    }
}

void fn_800BBD18(s16 arg0, s16 arg1, s32 arg2) {
    s32 index;
    Struct800BB2A4 *entry;

    index = lbl_802F29E8;
    if (index < 8) {
        lbl_802F29E8 = index + 1;
        entry = &lbl_8029AA38[index];
        entry->unk0 = arg0;
        entry->unk2 = arg1;
        entry->unk4 = arg2;
    }
}

typedef struct {
    Vec_800BB2D8 pos;
    f32 unkC;
    f32 unk10;
    u16 unk14;
} Mk_800BBD4C;

extern void fn_800CCF10(s32, void *, u16, void *);

typedef struct {
    u8 pad0[0xC];
    f32 a;
    f32 b;
    u8 pad14[0x98 - 0x14];
} Node_800BBD4C;

s32 fn_800BBD4C(Mk_800BBD4C *mk, s32 max) {
    s32 a;
    Node_800BBD4C *nd;
    u8 *it;
    s32 n;
    s32 i;
    Vec_800BB2D8 v;

    n = 0;
    a = lbl_8029AA78.unk0;
    it = lbl_8029AA78.unk1C;
    nd = (Node_800BBD4C *)(a + ((s32 *)a)[5]);
    if (lbl_8029AA78.unk4 != 0) {
        return 0;
    }
    if (max <= 0) {
        return 0;
    }
    fn_800CCF10(a, it, 0x1A, &v);
    n++;
    mk->pos = v;
    mk->unkC = nd[0x1A].a;
    mk->unk10 = nd[0x1A].b;
    mk->unk14 = 0x1A;
    mk++;
    for (i = 0; i < 6; i++) {
        if (n >= max) {
            return n;
        }
        fn_800CCF10(a, it, i + 0x1B, &v);
        n++;
        mk->pos = v;
        mk->unkC = nd[i + 0x1B].a;
        mk->unk10 = nd[i + 0x1B].b;
        mk->unk14 = i + 0x1B;
        mk++;
    }
    for (i = 0; i < 6; i++) {
        if (n >= max) {
            return n;
        }
        fn_800CCF10(a, it, i + 0x21, &v);
        n++;
        mk->pos = v;
        mk->unkC = nd[i + 0x21].a;
        mk->unk10 = nd[i + 0x21].b;
        mk->unk14 = i + 0x21;
        mk++;
    }
    return n;
}
