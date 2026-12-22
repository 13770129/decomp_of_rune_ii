#include "types.h"

typedef struct {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x58 - 0x20];
    u16 unk58;
    u8 pad5A[0x5C - 0x5A];
} Item_800E77B8;

typedef struct {
    u16 unk0;
    u8 pad2[0x10 - 0x2];
} Lab_800E77B8;

typedef struct {
    u8 pad[0x2C];
} Obj_800E77B8;

typedef struct {
    s32 unk0;
    u8 pad4[0x8 - 0x4];
    u16 unk8;
    s16 unkA;
    u16 unkC;
    u8 padE[0x14 - 0xE];
    u8 unk14;
    u8 pad15[0x20 - 0x15];
    s32 unk20;
    u8 pad24[0x6C - 0x24];
    Item_800E77B8 items[1];
} Head_800E77B8;

typedef struct {
    u8 pad0[0x398];
    char *unk398;
    u8 pad39C[0x864 - 0x39C];
    u16 unk864;
    u8 pad866[0x894 - 0x866];
    Lab_800E77B8 labs[4];
    u8 pad8D4[0x954 - 0x8D4];
    u16 unk954;
    s16 unk956;
    u16 ids[4];
    u8 pad960[0x968 - 0x960];
    char unk968[1];
} Work_800E77B8;

typedef struct {
    f32 x, y, z;
} Vec_800E77B8;

typedef struct {
    Vec_800E77B8 v;
    f32 unkC;
    f32 unk10;
    s16 unk14;
} Ent18_800E77B8;

typedef struct {
    u8 pad0[0xC];
    f32 unkC;
    f32 unk10;
    u8 pad14[0x98 - 0x14];
} Node_800E77B8;

typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
} Pad_800E77B8;

typedef struct {
    u8 pad0[0x44];
    Pad_800E77B8 unk44;
} Input_800E77B8;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800E77B8;

extern u8 *lbl_802F2B00;

#define W_800E77B8 ((Work_800E77B8 *)lbl_802F2B00)
#define H_800E77B8 ((Head_800E77B8 *)lbl_802F2B00)

extern s32 fn_80066B94(u8, u16);
extern u16 fn_800D5B14(u16);
extern s16 fn_80066AB8(u8, u16);
extern u16 fn_800D5A48(u16, s32);
extern int sprintf(char *, const char *, ...);
extern void fn_8006673C(u8, u16, s32);
extern u16 fn_800D5A98(u16, s32);
extern s32 fn_800669B4(u8, u16, s32);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800B7F68(s32);
extern void fn_800BB410(void);
extern void fn_8009AB70(s32, s32, s32, s32);
extern s32 fn_800BB678(void);
extern void fn_800BE894(s32, s32, s32, void *);
extern void *memset(void *, s32, u32);
extern char *fn_800D5AE8(u16);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB2D8(void *);
extern void fn_800BF63C(s32);
extern s32 fn_8006F584(u8);
extern void fn_800B7F20(u8, u16, s32, s32);
extern void fn_800B71A0(u8, u16 *, s16, s16);
extern void fn_800F9D64(u8, void *, s32);

extern __declspec(section ".sdata2") const char lbl_802F5480[3];

static inline u16 fn_800E77B8_id(s16 sel) {
    if (sel == -1) {
        return W_800E77B8->unk954;
    }
    return ((u16 *)(lbl_802F2B00 + 0x958))[sel];
}

static inline BOOL fn_800E77B8_canUse(u16 base, s16 sel) {
    u8 slot = H_800E77B8->unk14;
    s32 n = fn_80066B94(slot, base);
    u16 id = fn_800E77B8_id(sel);

    if (sel == -1) {
        u16 k = fn_800D5B14(base);

        if (k != 0 && n >= k && fn_80066AB8(slot, base) < 30) {
            return 1;
        }
        return 0;
    }
    if (id == 0xFFFF) {
        return 0;
    }
    {
        u16 k = fn_800D5A48(base, sel);

        if (k != 0 && n >= k && fn_80066AB8(slot, id) < 30) {
            return 1;
        }
        return 0;
    }
}

static inline void fn_800E77B8_cost(void) {
    u8 *w = lbl_802F2B00;
    u16 b = ((Work_800E77B8 *)w)->unk954;

    *(u32 *)(w + 0x398) = (u32)(w + 0x968);
    if (((Head_800E77B8 *)w)->unkA == -1) {
        sprintf(W_800E77B8->unk968, lbl_802F5480, fn_800D5B14(b));
    } else {
        sprintf(W_800E77B8->unk968, lbl_802F5480, fn_800D5A48(b, ((Head_800E77B8 *)w)->unkA));
    }
}

void fn_800E77B8(void) {
    Item_800E77B8 *it;
    Lab_800E77B8 *lab;
    u16 base;
    s32 i;
    Work_800E77B8 *w;

    w = W_800E77B8;
    base = w->unk954;
    w->unk864 = w->unk954 + 0x1388;
    if (fn_800E77B8_canUse(base, -1)) {
        ((Head_800E77B8 *)w)->items[2].unk58 &= ~4;
    } else {
        ((Head_800E77B8 *)w)->items[2].unk58 |= 4;
    }
    it = &((Head_800E77B8 *)w)->items[3];
    lab = w->labs;
    for (i = 0; i < 4; i++, it++, lab++) {
        if (i < W_800E77B8->unk956) {
            it->unk58 &= ~1;
            if (((u16 *)(lbl_802F2B00 + 0x958))[i] != 0xFFFF) {
                lab->unk0 = ((u16 *)(lbl_802F2B00 + 0x958))[i] + 0x1388;
                if (fn_800E77B8_canUse(base, i)) {
                    it->unk58 &= ~4;
                } else {
                    it->unk58 |= 4;
                }
            } else {
                lab->unk0 = 0x1388;
                it->unk58 |= 4;
            }
        } else {
            it->unk58 |= 1;
        }
    }
    fn_800E77B8_cost();
}

static inline void fn_800E77B8_hilite(void) {
    u8 *g = lbl_802F2B00;
    Item_800E77B8 *target = (Item_800E77B8 *)(g + ((Head_800E77B8 *)g)->unkC * 0x5C + 0x6C);
    Item_800E77B8 *base = (Item_800E77B8 *)(g + 0x180);
    s32 i;

    for (i = -1; i < 4; i++) {
        if (&base[i] == target) {
            base[i].unk18 = 1.1f;
            base[i].unk1C = 1.1f;
        } else {
            base[i].unk18 = 1.0f;
            base[i].unk1C = 1.0f;
        }
    }
}

static inline void fn_800E7A48_reset(u8 slot, u16 base) {
    s32 i;

    for (i = 0; i < 4; i++) {
        fn_8006673C(slot, base, i);
    }
}

/* NONMATCHING (98.8%): regalloc: orig keeps the slot byte in r29 for the reset loop and an mr copy in r31 for the fill loop; CW coalesces them here */
void fn_800E7A48(void)
{
  u8 slot;
  u8 new_var;
  u16 base;
  s32 i;
  u8 slot2;
  new_var = ((Head_800E77B8 *) lbl_802F2B00)->unk14;
  slot = ((Head_800E77B8 *) lbl_802F2B00)->unk14;
  base = ((Work_800E77B8 *) lbl_802F2B00)->unk954;
  slot2 = new_var;
  fn_800E7A48_reset(slot, base);
  ((Work_800E77B8 *) lbl_802F2B00)->unk956 = 0;
  for (i = 0; i < 4; i++)
  {
    u16 k = fn_800D5A98(base, i);
    if (k == 0)
    {
      ((u16 *) (lbl_802F2B00 + 0x958))[i] = 0xFFFF;
      continue;
    }
    if (fn_800669B4(slot2, base, i) != 0)
    {
      ((u16 *) (lbl_802F2B00 + 0x958))[i] = k;
    }
    else
    {
      ((u16 *) (lbl_802F2B00 + 0x958))[i] = 0xFFFF;
    }
    ((Work_800E77B8 *) lbl_802F2B00)->unk956++;
  }

  fn_800E77B8();
  fn_800E77B8_hilite();
}


const char lbl_802F5480[3] = "%d";

static inline void fn_800E7BBC_hilite(Head_800E77B8 *m) {
    u8 *g = lbl_802F2B00;
    Item_800E77B8 *base = (Item_800E77B8 *)(g + 0x180);
    Item_800E77B8 *target = (Item_800E77B8 *)(g + m->unkC * 0x5C + 0x6C);
    s32 i;

    for (i = -1; i < 4; i++) {
        if (&base[i] == target) {
            base[i].unk18 = 1.1f;
            base[i].unk1C = 1.1f;
        } else {
            base[i].unk18 = 1.0f;
            base[i].unk1C = 1.0f;
        }
    }
}

static inline void fn_800E7BBC_upd(s16 sel) {
    u16 id;
    Head_800E77B8 *g = H_800E77B8;

    fn_800BF63C(sel == -1 ? 0x52 : 0x53);
    id = fn_800E77B8_id(g->unkA);
    fn_800B7F20(g->unk14, id, fn_8006F584(g->unk14), 1);
}

static inline void fn_800E7BBC_move(s16 d) {
    Head_800E77B8 *h = H_800E77B8;
    s16 sel = h->unkA;
    s16 cnt = W_800E77B8->unk956;
    u8 sp[0xC];

    if (fn_800BB678() != 0) {
        return;
    }
    sel += d;
    if (sel < -1) {
        sel = cnt - 1;
    } else if (sel >= cnt) {
        sel = -1;
    }
    if (h->unkA == sel) {
        return;
    }
    h->unkA = sel;
    h->unkC = sel + 3;
    fn_800CCF10(h->unk0, &H_800E77B8->items[0], h->unkC, sp);
    fn_800BB2D8(sp);
    fn_800E7BBC_upd(sel);
    fn_800E77B8_cost();
    fn_800E7BBC_hilite(h);
}

static inline void fn_800E7BBC_open8(Head_800E77B8 *h, u16 st) {
    s32 a = h->unk0;
    Item_800E77B8 *it = h->items;

    h->unk8 = st;
    H_800E77B8->unk20 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, &it[1], 2, 0);
    fn_800AFA54(a, &it[9], 2, 0);
    fn_800AFA54(a, &it[7], 2, 0);
}

static inline BOOL fn_800E7BBC_trade(u16 *buf) {
    Work_800E77B8 *w = W_800E77B8;
    s16 n = 0;
    u16 *p = w->ids;
    s32 i;

    if (*(s16 *)((u8 *)w + 0xA) == -1) {
        return 0;
    }
    if (fn_800E77B8_id(((Head_800E77B8 *)w)->unkA) == 0xFFFF) {
        return 0;
    }
    i = 0;
    while (i < w->unk956) {
        if (fn_800E77B8_id(i) == 0xFFFF) {
            break;
        }
        buf[i++] = *p;
        p++;
        n++;
    }
    fn_800B71A0(((Head_800E77B8 *)w)->unk14, buf, n, ((Head_800E77B8 *)w)->unkA);
    fn_800E7BBC_open8(H_800E77B8, 8);
    fn_800BF68C();
    fn_800BF164();
    fn_800B7F68(0);
    fn_800B7F68(1);
    fn_800BB410();
    return 1;
}

static inline void fn_800E7BBC_ask(void) {
    char *s[4];
    Head_800E77B8 *h;

    h = H_800E77B8;
    memset(s, 0, 0x10);
    s[0] = fn_800D5AE8(W_800E77B8->unk954);
    s[1] = fn_800D5AE8(fn_800E77B8_id(h->unkA));
    fn_800BE894(h->unk14, 0x1B, 1, s);
    fn_8009AB70(0x27, 0x5A, 0x3F, 0);
}

static inline void fn_800E7BBC_list(void) {
    Ent18_800E77B8 e;
    Vec_800E77B8 v;
    s32 a = H_800E77B8->unk0;
    Node_800E77B8 *d = (Node_800E77B8 *)((u8 *)a + *(s32 *)((u8 *)a + 0x14));

    fn_800CCF10(a, H_800E77B8->items, 7, &v);
    e.v = v;
    e.unkC = d[7].unkC;
    e.unk10 = d[7].unk10;
    e.unk14 = 0x8A;
    fn_800F9D64(H_800E77B8->unk14, &e, 1);
    H_800E77B8->unk8 = 0xB;
    H_800E77B8->unk20 = 0;
}

static inline void fn_800E7BBC_open(void) {
    Head_800E77B8 *h = H_800E77B8;
    s32 a = h->unk0;
    Item_800E77B8 *it = h->items;
    Obj_800E77B8 *q = (Obj_800E77B8 *)((u8 *)h + 0x5D0);
    s32 i;

    h->unk8 = 2;
    H_800E77B8->unk20 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, &it[1], 2, 0);
    fn_800AFA54(a, &it[9], 2, 0);
    fn_800AFA54(a, &it[7], 2, 0);
    for (i = 0; i < 0xF; i++, q++) {
        fn_800AF9F4(a, q, 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800B7F68(0);
    fn_800B7F68(1);
    fn_800BB410();
    fn_8009AB70(0x26, 0x5A, 0x3F, 0);
}

void fn_800E7BBC(Event_800E77B8 *ev, Input_800E77B8 *in) {
    u16 buf[0x130];
    u32 k;

    if (ev->unkC & 0x200) {
        fn_800E7BBC_open();
        return;
    }
    if (fn_800BB678() != 0) {
        return;
    }
    k = ev->unkC;
    if (k & 0x100) {
        if (fn_800E77B8_canUse(W_800E77B8->unk954, H_800E77B8->unkA)) {
            if (H_800E77B8->unkA == -1) {
                H_800E77B8->unk8 = 4;
                H_800E77B8->unk20 = 0;
                fn_800BE894(H_800E77B8->unk14, 0x1C, 1, 0);
                fn_8009AB70(0x27, 0x5A, 0x3F, 0);
            } else {
                H_800E77B8->unk8 = 3;
                H_800E77B8->unk20 = 0;
                fn_800E7BBC_ask();
            }
        } else {
            fn_8009AB70(0x2D, 0x5A, 0x3F, 0);
        }
    } else if (in->unk44.b5) {
        fn_800E7BBC_move(-1);
    } else if (in->unk44.b4) {
        fn_800E7BBC_move(1);
    } else if (k & 0x400) {
        if (fn_800E7BBC_trade(buf)) {
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
        }
    } else if (k & 0x10) {
        fn_800E7BBC_list();
    }
}

s32 fn_800E8424(void) {
    return 0x978;
}
