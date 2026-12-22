#include "types.h"

typedef struct {
    u8 pad0[2];
    u16 unk2;
    u16 unk4;
    u8 pad6[0xC - 0x6];
    u8 unkC;
    u8 unkD;
} Card_800D2484;

typedef struct {
    u8 pad0[0xC2];
    u16 unkC2;
} Info_800D2484;

typedef struct {
    Card_800D2484 *unk0;
    Info_800D2484 *unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u8 unkE;
    u8 unkF;
} Ent10_800D2484;

typedef struct {
    u8 pad0[0x8];
    f32 unk8;
    u8 padC[0x18 - 0xC];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x58 - 0x20];
    u16 unk58;
    u8 pad5A[0x78 - 0x5A];
    f32 unk78;
    u8 pad7C[0xB4 - 0x7C];
    u16 unkB4;
    u8 padB6[0xBC - 0xB6];
    f32 unkBC;
    u8 padC0[0xD4 - 0xC0];
    f32 unkD4;
    u8 padD8[0x110 - 0xD8];
    u16 unk110;
    u8 pad112[2];
} Item114_800D2484;

typedef struct {
    u16 unk0;
    u8 pad2[0x10 - 2];
    u16 unk10;
    u8 pad12[0x30 - 0x12];
} Lab30_800D2484;

typedef struct {
    u8 pad0[0x60];
    f32 unk60;
    u8 pad64[4];
    f32 unk68;
    u8 pad6C[0xE4 - 0x6C];
} Bar_800D2484;

typedef struct {
    u8 pad0[0x58];
    u16 unk58;
    u8 pad5A[0x5C - 0x5A];
} Row5C_800D2484;

extern u8 *lbl_802F2A80;
extern void fn_800B7E30(s32, s32);
extern void fn_800BBEFC(u16, s32);
extern void fn_80067E80(u8, s32);
extern s32 fn_80068E84(u16);
extern Info_800D2484 *fn_80068F64(u16);
extern s32 fn_8006AB04(s32);
extern Card_800D2484 *fn_8006B728(u8, u16, s32);
extern s16 fn_800D5D2C(u16);

#define G_800D2484 lbl_802F2A80
typedef struct { u8 pad[0xA9A8]; Ent10_800D2484 ent[60]; } Glob_800D2484;
#define CNT_800D2484 (*(s16 *)(G_800D2484 + 0xA9A4))
#define TOP_800D2484 (*(s16 *)(G_800D2484 + 0xA9A6))

static void Hi_800D2484(s16 cur, s16 top) {
    Item114_800D2484 *p = (Item114_800D2484 *)(G_800D2484 + 0x10F4);
    s32 j;

    for (j = 0; j < 30; j++, p++) {
        if (cur == j + top) {
            p->unk8 = 1.0f;
            p->unk18 = 1.1f;
            p->unk1C = 1.1f;
        } else {
            p->unk8 = 0.0f;
            p->unk18 = 1.0f;
            p->unk1C = 1.0f;
        }
    }
}

static inline void List_800D2484(s16 top) {
    s32 t0;
    Item114_800D2484 *it;
    Lab30_800D2484 *lab;
    Bar_800D2484 *bar;
    Ent10_800D2484 *tbl;
    s32 k;
    s32 i;
    Row5C_800D2484 *rows;

    i = -15;
    it = (Item114_800D2484 *)(G_800D2484 + 0xC8);
    lab = (Lab30_800D2484 *)(G_800D2484 + 0x656C);
    bar = (Bar_800D2484 *)(G_800D2484 + 0x7188);
    t0 = top;
    k = t0 - 15;
    tbl = (Ent10_800D2484 *)(G_800D2484 + 0xA9A8);

    for (; i < 45; i++, k++, it++, lab++, bar++) {
        if (k >= 0 && k < CNT_800D2484) {
            f32 f;

            if (tbl[k].unkE != 0) {
                lab->unk0 = tbl[k].unkA + 5000;
                lab->unk10 = tbl[k].unkA + 5000;
                it->unkB4 &= ~1;
                it->unk110 &= ~1;
            } else {
                lab->unk0 = 5000;
                lab->unk10 = 5000;
                it->unkB4 |= 1;
                it->unk110 |= 1;
            }
            it->unk58 &= ~1;
            {
                Ent10_800D2484 *e = &tbl[k];
                f = 1.0f - (f32)e->unk0->unk4 / (f32)e->unkC;
            }
            it->unk78 = f;
            bar->unk60 = f;
            bar->unk68 = f;
            it->unkBC = 86.0f * f - 43.0f;
            if (f <= 0.14f) {
                it->unkD4 = f / 0.14f;
            } else if (f >= 0.86f) {
                it->unkD4 = (1.0f - f) / 0.14f;
            } else {
                it->unkD4 = 1.0f;
            }
        } else {
            it->unk58 |= 1;
        }
    }
    rows = (Row5C_800D2484 *)(G_800D2484 + 0x6C);
    if (top <= 0) {
        rows[182].unk58 |= 1;
        rows[183].unk58 |= 1;
        rows[184].unk58 |= 1;
    } else {
        rows[182].unk58 &= ~1;
        rows[183].unk58 &= ~1;
        rows[184].unk58 &= ~1;
    }
    if (t0 + 30 >= CNT_800D2484) {
        rows[185].unk58 |= 1;
        rows[186].unk58 |= 1;
        rows[187].unk58 |= 1;
    } else {
        rows[185].unk58 &= ~1;
        rows[186].unk58 &= ~1;
        rows[187].unk58 &= ~1;
    }
}

static inline void ListB_800D2484(s16 top) {
    s16 t0;
    Item114_800D2484 *it;
    Lab30_800D2484 *lab;
    Bar_800D2484 *bar;
    Ent10_800D2484 *tbl;
    s32 k;
    s32 i;
    Row5C_800D2484 *rows;

    t0 = top;
    i = -15;
    it = (Item114_800D2484 *)(G_800D2484 + 0xC8);
    lab = (Lab30_800D2484 *)(G_800D2484 + 0x656C);
    bar = (Bar_800D2484 *)(G_800D2484 + 0x7188);
    tbl = (Ent10_800D2484 *)(G_800D2484 + 0xA9A8);
    k = t0 - 15;

    for (; i < 45; i++, k++, it++, lab++, bar++) {
        if (k >= 0 && k < CNT_800D2484) {
            f32 f;

            if (tbl[k].unkE != 0) {
                lab->unk0 = tbl[k].unkA + 5000;
                lab->unk10 = tbl[k].unkA + 5000;
                it->unkB4 &= ~1;
                it->unk110 &= ~1;
            } else {
                lab->unk0 = 5000;
                lab->unk10 = 5000;
                it->unkB4 |= 1;
                it->unk110 |= 1;
            }
            it->unk58 &= ~1;
            {
                Ent10_800D2484 *e = &tbl[k];
                f = 1.0f - (f32)e->unk0->unk4 / (f32)e->unkC;
            }
            it->unk78 = f;
            bar->unk60 = f;
            bar->unk68 = f;
            it->unkBC = 86.0f * f - 43.0f;
            if (f <= 0.14f) {
                it->unkD4 = f / 0.14f;
            } else if (f >= 0.86f) {
                it->unkD4 = (1.0f - f) / 0.14f;
            } else {
                it->unkD4 = 1.0f;
            }
        } else {
            it->unk58 |= 1;
        }
    }
    rows = (Row5C_800D2484 *)(G_800D2484 + 0x6C);
    if (top <= 0) {
        rows[182].unk58 |= 1;
        rows[183].unk58 |= 1;
        rows[184].unk58 |= 1;
    } else {
        rows[182].unk58 &= ~1;
        rows[183].unk58 &= ~1;
        rows[184].unk58 &= ~1;
    }
    if (t0 + 30 >= CNT_800D2484) {
        rows[185].unk58 |= 1;
        rows[186].unk58 |= 1;
        rows[187].unk58 |= 1;
    } else {
        rows[185].unk58 &= ~1;
        rows[186].unk58 &= ~1;
        rows[187].unk58 &= ~1;
    }
}


/* NONMATCHING: scheduling: extsh r10,r4 (t0) placed before mr r30,r3 instead of after; registers all match */
int fn_800D2484(s16 idx, s16 top)
{
  Ent10_800D2484 *e;
  int new_var;
  s32 d;
  e = &((Glob_800D2484 *) lbl_802F2A80)->ent[idx];
  if ((top && top) && top)
  {
  }
  lbl_802F2A80[0xAD68] = 1;
  e->unkE = e->unkE == 0;
  d = (e->unkE != 0) ? (1) : (-1);

  top += 0;
 new_var = 1; if (new_var) { }
  List_800D2484(top);

  fn_800B7E30(d, 0);
  fn_800BBEFC(e->unkA, d);
  return e->unkE;
}

void fn_800D2764(void) {
    u8 *g;
    Ent10_800D2484 *e;
    Item114_800D2484 *it;
    s16 n;
    s32 i;
    s32 cnt;
    Card_800D2484 *c;

    g = G_800D2484;
    e = (Ent10_800D2484 *)(g + 0xA9A8);
    it = (Item114_800D2484 *)(g + 0x124);
    fn_80067E80(g[0x14], 0);
    n = 0;
    cnt = fn_8006AB04(0);
    for (i = 0; i < cnt; i++) {
        c = fn_8006B728(g[0x14], i, 0);
        if (c != NULL && fn_80068E84(c->unk2) != 0) {
            e[n++].unk0 = c;
        }
    }
    cnt = fn_8006AB04(1);
    for (i = 0; i < cnt; i++) {
        c = fn_8006B728(g[0x14], i, 1);
        if (c != NULL && fn_80068E84(c->unk2) != 0) {
            e[n++].unk0 = c;
        }
    }
    CNT_800D2484 = n;
    for (i = 0; i < n; i++, e++) {
        e->unkA = e->unk0->unk2;
        e->unk4 = fn_80068F64(e->unkA);
        e->unk8 = e->unk4->unkC2;
        e->unkC = fn_800D5D2C(e->unkA);
        e->unkE = e->unk0->unkC;
        e->unkF = e->unk0->unkD;
    }
    for (; i < 60; i++, e++) {
        e->unk0 = NULL;
        e->unk4 = NULL;
        e->unk8 = 0xFFFF;
        e->unkA = 0xFFFF;
        e->unkC = fn_800D5D2C(e->unkA);
        e->unkE = 0;
        e->unkF = 0;
    }
    ListB_800D2484(TOP_800D2484);
    Hi_800D2484(*(s16 *)(G_800D2484 + 0xA), TOP_800D2484);
    for (i = 0; i < 60; i++, it++) {
        it->unk58 |= 2;
    }
}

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
} Head_800D2484;

typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
} Pad_800D2484;

typedef struct {
    u8 pad0[0x44];
    Pad_800D2484 unk44;
    u8 pad45;
    Pad_800D2484 unk46;
} Input_800D2484;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800D2484;

extern s32 fn_800BB678(void);
extern void fn_800BE894(u8, s32, s32, s32);
extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_800B71A0(u8, u16 *, s16, s16);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800BCBB4(void);
extern void fn_800B7F68(s32);
extern void fn_800BB410(void);
extern void fn_800F9D64(u8, s32, s32);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);

#define H_800D2484 ((Head_800D2484 *)lbl_802F2A80)

typedef struct {
    u8 pad[0x2C];
} Obj2C_800D2484;

extern s32 fn_800BB678(void);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800B7EF0(u8, u16, s32);
extern s32 fn_8006A8C4(u8);
extern void fn_800B7E7C(s32, s32, s32);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB2D8(void *);

#define CUR_800D2484 (*(s16 *)(G_800D2484 + 0xA))

static inline void Next_800D2484(void) {
    Head_800D2484 *h = (Head_800D2484 *)lbl_802F2A80;
    s32 a;
    Obj2C_800D2484 *q;
    s32 i;
    u8 *it;

    a = h->unk00;
    it = (u8 *)h + 0x6C;
    h->unk08 = 4;
    q = (Obj2C_800D2484 *)((u8 *)h + 0x44B4);
    ((Head_800D2484 *)lbl_802F2A80)->unk20 = 0;
    fn_800AFA54(a, it, 5, 1);
    for (i = 0; i < 15; i++) {
        fn_800AF9F4(a, &q[i * 3 + 0x1], 7, 0);
        fn_800AF9F4(a, &q[i * 3 + 0x5B], 9, 0);
        fn_800AF9F4(a, &q[i * 3 + 0x2], 7, 0);
        fn_800AF9F4(a, &q[i * 3 + 0x5C], 9, 0);
        fn_800AF9F4(a, &q[i * 3 + 0x3], 7, 0);
        fn_800AF9F4(a, &q[i * 3 + 0x5D], 9, 0);
    }
}

static inline void Prev_800D2484(void) {
    Head_800D2484 *h = (Head_800D2484 *)lbl_802F2A80;
    s32 a;
    Obj2C_800D2484 *q;
    s32 i;
    u8 *it;

    a = h->unk00;
    it = (u8 *)h + 0x6C;
    h->unk08 = 3;
    q = (Obj2C_800D2484 *)((u8 *)h + 0x44B4);
    ((Head_800D2484 *)lbl_802F2A80)->unk20 = 0;
    fn_800AFA54(a, it, 3, 1);
    for (i = 0; i < 15; i++) {
        fn_800AF9F4(a, &q[i * 3 + 0x2E], 3, 0);
        fn_800AF9F4(a, &q[i * 3 + 0x88], 5, 0);
        fn_800AF9F4(a, &q[i * 3 + 0x2F], 3, 0);
        fn_800AF9F4(a, &q[i * 3 + 0x89], 5, 0);
        fn_800AF9F4(a, &q[i * 3 + 0x30], 3, 0);
        fn_800AF9F4(a, &q[i * 3 + 0x8A], 5, 0);
    }
}

static inline u16 CurId2_800D2484(u8 *w, s16 cur) {
    Ent10_800D2484 *e = &((Glob_800D2484 *)w)->ent[cur];
    return e->unkA;
}

static inline s32 Same_800D2484(u8 *g) {
    Ent10_800D2484 *t;
    s32 n;
    s32 i;
    u16 id;

    i = n = 0;
    t = (Ent10_800D2484 *)(G_800D2484 + 0xA9A8);
    id = t[((Head_800D2484 *)g)->unk0A].unkA;
    for (; i < CNT_800D2484; i++, t++) {
        if (t->unkA == id && t->unkE != 0) {
            n++;
        }
    }
    return n;
}

s16 fn_800D2BF0(s16 arg0) {
    Head_800D2484 *w;
    s16 cur;
    s16 top;
    s16 last;
    s16 page;
    u8 sp8[0xC];

    w = (Head_800D2484 *)lbl_802F2A80;
    cur = w->unk0A;
    last = CNT_800D2484 - 1;
    top = TOP_800D2484;
    page = w->unk0A / 15;
    if (fn_800BB678() != 0) {
        return cur;
    }
    if (last <= 0) {
        return cur;
    }
    cur += arg0;
    switch (arg0) {
    case 0:
        break;
    case 1:
        if (page == last / 15) {
            if (cur > last) {
                cur = page * 15;
            }
        } else if (cur % 15 == 0) {
            cur -= 15;
        }
        break;
    case -1:
        if (page == last / 15) {
            if ((cur + 1) % 15 == 0) {
                cur = last;
            }
        } else if ((cur + 1) % 15 == 0) {
            cur += 15;
        }
        break;
    case 15:
        if (cur > last) {
            if (w->unk0A / 15 == last / 15) {
                cur = w->unk0A;
            } else {
                cur = last;
            }
        }
        break;
    case -15:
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
        top -= 15;
    } else if (cur >= top + 30) {
        top += 15;
    }
    w->unk0C = (cur - top) * 3 + 0x2E;
    if (top != TOP_800D2484) {
        if (TOP_800D2484 > top) {
            Next_800D2484();
        } else {
            Prev_800D2484();
        }
    }
    TOP_800D2484 = top;
    {
        u8 *g = G_800D2484;

        fn_800B7EF0(g[0x14], CurId2_800D2484(g, cur), 0);
        fn_800B7E7C(fn_8006A8C4(g[0x14]), Same_800D2484(g), 0);
    }
    {
        s32 i;
        Item114_800D2484 *it;

        for (i = 0, it = (Item114_800D2484 *)(G_800D2484 + 0x10F4); i < 30; i++, it++) {
            if (cur == i + top) {
                it->unk8 = 1.0f;
                it->unk18 = 1.1f;
                it->unk1C = 1.1f;
            } else {
                it->unk8 = 0.0f;
                it->unk18 = 1.0f;
                it->unk1C = 1.0f;
            }
        }
    }
    fn_800CCF10(w->unk00, G_800D2484 + 0x6C, w->unk0C, sp8);
    fn_800BB2D8(sp8);
    return cur;
}

static inline s16 Count_800D2484(u8 *w) {
    Ent10_800D2484 *t;
    s16 n = 0;
    s32 c;

    t = (Ent10_800D2484 *)(w + 0xA9A8);
    c = *(s16 *)(w + 0xA9A4);

    for (; c != 0; c--, t++) {
        if (t->unkE != 0) {
            n++;
        }
    }
    return n;
}

static inline u16 CurId_800D2484(u8 *w) {
    Ent10_800D2484 *e = &((Glob_800D2484 *)w)->ent[((Head_800D2484 *)w)->unk0A];
    return e->unkA;
}

static inline void Close_800D2484(u8 *it, s32 a) {
    Head_800D2484 *h = H_800D2484;

    a = h->unk00;
    it = (u8 *)h + 0x6C;
    h->unk08 = 8;
    H_800D2484->unk20 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, it + 0x410C, 2, 0);
}

static inline BOOL Trade_800D2484(u16 *buf, u8 *it, s32 a) {
    u8 *w;
    Ent10_800D2484 *tbl;
    s16 n;
    s32 i;

    w = lbl_802F2A80;
    tbl = (Ent10_800D2484 *)(w + 0xA9A8);
    n = *(s16 *)(w + 0xA9A4);
    if (CurId_800D2484(w) == 0xFFFF) {
        return 0;
    }
    for (i = 0; i < n; i++, tbl++) {
        buf[i] = tbl->unkA;
    }
    fn_800B71A0(w[0x14], buf, n, ((Head_800D2484 *)w)->unk0A);
    Close_800D2484(it, a);
    fn_800BF68C();
    fn_800BF164();
    fn_800B7F68(0);
    fn_800BCBB4();
    fn_800BB410();
    return 1;
}

static inline void Open_800D2484(u8 *w, u8 *q, s32 a) {
    u8 *it;
    s32 i;

    a = ((Head_800D2484 *)w)->unk00;
    it = w + 0x6C;
    ((Head_800D2484 *)w)->unk08 = 2;
    q = w + 0x44B4;
    H_800D2484->unk20 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, it + 0x410C, 2, 0);
    for (i = 0; i < 0xBE; i++, q += 0x2C) {
        fn_800AF9F4(a, q, 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800B7F68(0);
    fn_800BCBB4();
    fn_800BB410();
}

void fn_800D319C(Event_800D2484 *arg0, Input_800D2484 *arg1) {
    u16 buf[0x12C];
    s32 c;

    if (fn_800BB678() != 0) {
        return;
    }
    c = arg0->unkC;
    if (c & 0x200) {
        u8 *w = lbl_802F2A80;
        s16 n = Count_800D2484(w);

        if (n <= 0) {
            ((Head_800D2484 *)w)->unk08 = 6;
            H_800D2484->unk20 = 0;
            fn_800BE894(H_800D2484->unk14, 9, 1, 0);
        } else if (n > 0x1E) {
            ((Head_800D2484 *)w)->unk08 = 7;
            H_800D2484->unk20 = 0;
            fn_800BE894(H_800D2484->unk14, 10, 0, 0);
        } else if (w[0xAD68] == 0) {
            Open_800D2484(w, (u8 *)arg0, (s32)arg1);
        } else {
            ((Head_800D2484 *)w)->unk08 = 5;
            H_800D2484->unk20 = 0;
            fn_800BE894(H_800D2484->unk14, 8, 1, 0);
        }
        fn_8009AB70(0x26, 0x5A, 0x3F, 0);
        return;
    }
    if (arg1->unk46.b7) {
        fn_800D2484(H_800D2484->unk0A, TOP_800D2484);
        fn_8009AB70(0x27, 0x5A, 0x3F, 0);
        return;
    }
    if (arg1->unk44.b7) {
        fn_800D2BF0(-15);
        return;
    }
    if (arg1->unk44.b6) {
        fn_800D2BF0(15);
        return;
    }
    if (arg1->unk44.b5) {
        fn_800D2BF0(-1);
        return;
    }
    if (arg1->unk44.b4) {
        fn_800D2BF0(1);
        return;
    }
    if (c & 0x400) {
        if (Trade_800D2484(buf, (u8 *)arg1, (s32)arg0)) {
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
        }
    } else if (c & 0x10) {
        H_800D2484->unk08 = 0xB;
        H_800D2484->unk20 = 0;
        fn_800F9D64(H_800D2484->unk14, 0, 0);
    }
}

void fn_800D3548(u16 a, u16 b, s32 c) {
    switch (a) {
    case 0:
        break;
    default:
        return;
    }
    if (c == 0 && b == 5) {
        ListB_800D2484(TOP_800D2484);
    } else if (c == 0 && b == 6) {
        H_800D2484->unk08 = 0;
        H_800D2484->unk20 = 0;
    }
}

void fn_800D37E8(u16 a, u16 b, s32 c) {
    switch (a) {
    case 0:
        break;
    default:
        return;
    }
    if (c == 0 && b == 3) {
        ListB_800D2484(TOP_800D2484);
    } else if (c == 0 && b == 4) {
        H_800D2484->unk08 = 0;
        H_800D2484->unk20 = 0;
    }
}

s32 fn_800D3A88(void)
{
    return 0xAD6C;
}
