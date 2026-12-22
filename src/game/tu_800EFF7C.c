
#include "types.h"

extern void fn_800DA0EC(void *, s32, void *);
extern void fn_800F0478(s32);
u16 fn_800EFF7C(s16, s32);
extern u8 *lbl_802F2B38;
extern void fn_80061748(void);
extern void fn_800AF5A0(s32, void *, void *, s32, s32, s32);
extern void fn_800B39A0(s32, void *, void *, void *, s32);
extern void fn_800B3A08(void);
extern void fn_800B40CC(void);
extern void fn_800BB978(void);
extern void fn_800BF358(void);
extern void fn_800BF830(void);
extern void fn_800B8258(s32);
extern void fn_800BEC7C(void);
extern void fn_800BB688(void);
extern void fn_800B73F0(void);
extern void fn_800F9FD8(void);
extern void fn_80061EE0(void *, void *);
extern void fn_800BE424(s32);
extern void fn_800BEBE8(void);
extern void fn_800B7348(void);
extern void fn_800F9F44(void);
extern void fn_800616B0(void);
extern s32 fn_8006168C(void);
extern void fn_80061964(u8, s32);
extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void fn_800BB4AC(void *);
extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);
extern s32 fn_8006F584(u8);
extern void fn_800B8134(u8, void *, u16, s32, s32);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800F07B4(u8, s32);
extern __declspec(section ".sdata2") const char lbl_802F5518[3];
extern void fn_800B7F20(u8, u16, s32, s32);
extern void fn_800BF63C(s32);
extern s32 fn_800BB678(void);

typedef struct Work {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ u8 *unk04;
    /* 0x08 */ u16 unk08;
    /* 0x0A */ u8 pad0A[0x4];
    /* 0x0E */ u16 unk0E;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ u8 unk14;
    /* 0x15 */ u8 unk15;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
} Work; /* size 0x24 */

typedef struct WorkInit {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ u8 *unk04;
    /* 0x08 */ u16 unk08;
    /* 0x0A */ u16 unk0A;
    /* 0x0C */ u8 unk0C;
    /* 0x0D */ u8 unk0D;
    /* 0x10 */ s32 unk10;
} WorkInit;

Work* lbl_802F2B48;
s32 lbl_802F2B44;
Work* lbl_802F2B40;
s32 lbl_802F2B3C;
u8 *lbl_802F2B38;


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
} Head_800EFF7C;

typedef struct {
    u8 pad[0x5C];
} Elem5C_800EFF7C;

typedef struct {
    u8 pad0[0x22];
    s16 unk22;
    u8 pad24[0x2C - 0x24];
} Elem2C_800EFF7C;

typedef struct {
    s32 unk0;
    u8 pad4[0x6];
    s16 unkA;
    u16 unkC;
} Menu_800EFF7C;

typedef struct {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x114 - 0x20];
} Item_800EFF7C;

extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB2D8(void *);

typedef struct {
    u8 r, g, b, a;
} GXColor_800F0478;

typedef struct {
    GXColor_800F0478 c[4];
    u8 pad10[0x2C - 0x10];
} Card2C_800F0478;

typedef struct {
    u8 pad0[0x4C];
    char *unk4C;
    u8 pad50[0x58 - 0x50];
    u16 unk58;
    u8 pad5A[0x5C - 0x5A];
} Row5C_800F0478;

typedef struct {
    u16 unk0;
    u8 pad2[0x30 - 2];
} Lab30_800F0478;

typedef struct {
    u16 id;
    u16 unk2;
    s16 unk4;
} Ent_800F0478;

extern s16 fn_800D9FC4(void *, void *, s8, s32);
extern int sprintf(char *, const char *, ...);

typedef struct {
    u8 pad0[0x58];
    u16 unk58;
    u8 pad5A[2];
} Card_800EFF7C;

extern s32 fn_80068E84(u16);
static inline BOOL fn_800F0478_eq(u16 a, u16 b) {
    return a == b;
}

static inline void fn_800F0478_rows(void) {
    u8 *w;
    s32 t0;
    s16 top;
    Row5C_800F0478 *it;
    Lab30_800F0478 *lab;
    Ent_800F0478 **tbl;
    s32 k;
    s32 i;
    Row5C_800F0478 *rows;

    w = lbl_802F2B38;
    top = *(s16 *)(w + 0x4AEE);
    it = (Row5C_800F0478 *)(w + 0x6D0);
    lab = (Lab30_800F0478 *)(w + 0x442C);
    tbl = (Ent_800F0478 **)(w + 0x8334);
    t0 = top;
    for (i = -8, k = t0 - 8; i < 24; i++, k++, it += 3, lab++) {
        if (k >= 0 && k < *(s16 *)(lbl_802F2B38 + 0x4AEC)) {
            Ent_800F0478 *e = tbl[k];
            u16 id = e->id;
            s16 n = e->unk4;
            s32 j;

            for (j = 0; j < 3; j++) {
                if (fn_800F0478_eq(((u16 *)(lbl_802F2B38 + 0x87E4))[j], id)) {
                    n--;
                }
            }

            lab->unk0 = id + 5000;
            sprintf(it[2].unk4C, lbl_802F5518, n);
            if (n <= 0) {
                it->unk58 |= 4;
            } else {
                it->unk58 &= ~4;
            }
            it->unk58 &= ~1;
        } else {
            it->unk58 |= 1;
        }
    }
    rows = (Row5C_800F0478 *)(lbl_802F2B38 + 0xB4);
    if (top <= 0) {
        rows[114].unk58 |= 1;
        rows[115].unk58 |= 1;
        rows[116].unk58 |= 1;
    } else {
        rows[114].unk58 &= ~1;
        rows[115].unk58 &= ~1;
        rows[116].unk58 &= ~1;
    }
    if (t0 + 16 >= *(s16 *)(lbl_802F2B38 + 0x4AEC)) {
        rows[117].unk58 |= 1;
        rows[118].unk58 |= 1;
        rows[119].unk58 |= 1;
    } else {
        rows[117].unk58 &= ~1;
        rows[118].unk58 &= ~1;
        rows[119].unk58 &= ~1;
    }
}

extern Ent_800F0478 *fn_80067E58(u8);

static inline s16 fn_800EFF7C_count(u16 id, u16 *p, s16 c) {
    s16 n;
    s32 i;

    n = 0;
    for (i = 0; i < c; i++, p++) {
        if (id == *p) {
            n++;
        }
    }
    return n;
}

static inline u16 fn_800EFF7C_id(u8 *w, s16 k) {
    Ent_800F0478 *e = ((Ent_800F0478 **)(w + 0x8334))[k];

    if (e == 0) {
        return 0xFFFF;
    }
    return e->id;
}

u16 fn_800EFF7C(s16 arg0, s32 arg1)
{
  u8 *w;
  Ent_800F0478 *e;
  u16 id;
  s16 cnt;
  s32 off;
  u8 *new_var;
  s16 *st;
  w = lbl_802F2B38;
  off = arg0 * 4; /* unused CSE local: renumbers the arg0*4 temp */
  id = fn_800EFF7C_id(w, arg0);
  cnt = *((s16 *) (w + 0x87EA));
  st = (s16 *) fn_80067E58(w[0x14]);
  if ((arg1 > 0) && (fn_80068E84(id) == 0))
  {
    return 0xFFFF;
  }
  if (arg1 > 0)
  {
    s16 n;
    s32 i;
    u16 *p;
    s16 c2;
    s16 lim;
    w = lbl_802F2B38;
    new_var = w + 0x87EA;
    n = fn_800EFF7C_count(id, (u16 *) (w + 0x87E4), c2 = *((s16 *) new_var));
    e = ((Ent_800F0478 **) (w + 0x8334))[arg0];
    if (e == 0)
    {
      lim = 0;
    }
    else
    {
      lim = e->unk4;
    }
    if (n >= lim)
    {
      return 0xFFFF;
    }
    if (((*st) - c2) <= 1)
    {
      return 0xFFFF;
    }
  }
  cnt += arg1;
  if (cnt < 0)
  {
    cnt = 0;
  }
  else
    if (cnt > 3)
  {
    cnt = 3;
  }
  if (cnt == (*((s16 *) (lbl_802F2B38 + 0x87EA))))
  {
    return 0xFFFF;
  }
  *((s16 *) (lbl_802F2B38 + 0x87EA)) = cnt;
  if (arg1 < 0)
  {
    ((u16 *) (lbl_802F2B38 + 0x87E4))[cnt] = 0xFFFF;
  }
  else
  {
    ((u16 *) (lbl_802F2B38 + 0x87E4))[cnt - 1] = id;
  }
  fn_800F0478_rows();
  {
    s32 i;
    u16 *idp;
    s16 *d;
    Card_800EFF7C *c;
    c = (Card_800EFF7C *) (lbl_802F2B38 + 0x2C30);
    d = (s16 *) (lbl_802F2B38 + 0x4AAC);
    idp = (u16 *) (lbl_802F2B38 + 0x87E4);
    for (i = 0; i < 3; i++, c++, d += 8, idp++)
    {
      if (fn_80068E84(*idp) != 0)
      {
        c->unk58 &= ~1;
        *d = (*idp) + 0x1388;
      }
      else
      {
        c->unk58 |= 1;
      }
    }

  }
  return id;
}

static inline void fn_800F0478_cols(Card2C_800F0478 *cards, s32 arg0) {
    s32 j;

    for (j = 0; j < 13; j++) {
        { GXColor_800F0478 c0[1] = { { 0x80, 0x80, 0x80, 0x80 } }; cards[j].c[0] = c0[0]; }
        { GXColor_800F0478 c1[1] = { { 0x80, 0x80, 0x80, 0x80 } }; cards[j].c[1] = c1[0]; }
        { GXColor_800F0478 c2[1] = { { 0x80, 0x80, 0x80, 0x80 } }; cards[j].c[2] = c2[0]; }
        { GXColor_800F0478 c3[1] = { { 0x80, 0x80, 0x80, 0x80 } }; cards[j].c[3] = c3[0]; }
    }
    { GXColor_800F0478 c0[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; cards[(s8)arg0].c[0] = c0[0]; }
    { GXColor_800F0478 c1[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; cards[(s8)arg0].c[1] = c1[0]; }
    { GXColor_800F0478 c2[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; cards[(s8)arg0].c[2] = c2[0]; }
    { GXColor_800F0478 c3[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; cards[(s8)arg0].c[3] = c3[0]; }
}

const char lbl_802F5518[] = "%d";

static inline void fn_800EFF7C_select(Menu_800EFF7C *m) {
    u8 *base;
    Item_800EFF7C *target;
    Item_800EFF7C *it;
    s32 i;

    base = lbl_802F2B38;
    target = (Item_800EFF7C *)(base + m->unkC * 0x5C + 0xB4);
    for (i = 0, it = (Item_800EFF7C *)(base + 0xF70); i < 0x10; i++, it++) {
        if (it == target) {
            it->unk18 = 1.1f;
            it->unk1C = 1.1f;
        } else {
            it->unk18 = 1.0f;
            it->unk1C = 1.0f;
        }
    }
}

void fn_800F0364(s32 arg0) {
    u8 sp8[0x10];
    Menu_800EFF7C *m;
    s32 sel;
    s32 old;

    m = (Menu_800EFF7C *)lbl_802F2B38;
    old = lbl_802F2B38[0x4AF0];
    sel = old + arg0;
    if ((s8)sel < 0) {
        sel = 12;
    } else if ((s8)sel >= 13) {
        sel = 0;
    }
    if ((s8)sel != (s8)old) {
        lbl_802F2B38[0x4AF0] = sel;
        m->unkA = 0;
        *(s16 *)(lbl_802F2B38 + 0x4AEE) = 0;
        { s16 a = m->unkA; m->unkC = (a - *(s16 *)(lbl_802F2B38 + 0x4AEE)) * 3 + 0x29; }
        fn_800CCF10(m->unk0, lbl_802F2B38 + 0xB4, 0x29, sp8);
        fn_800BB2D8(sp8);
        fn_800F0478(sel);
        fn_800EFF7C_select(m);
    }
}

static inline void fn_800F0478_tail(void) {
    u8 *w;
    u16 **tbl;
    u16 *e;
    u16 id;

    w = lbl_802F2B38;
    tbl = (u16 **)(w + 0x8334);
    fn_800BF63C(0x43);
    e = tbl[((Menu_800EFF7C *)w)->unkA];
    if (e == 0) {
        id = 0xFFFF;
    } else {
        id = *e;
    }
    fn_800B7F20(w[0x14], id, fn_8006F584(w[0x14]), 0);
}

void fn_800F0478(s32 arg0) {
    s32 v = arg0;

    if ((s8)arg0 == 12) {
        v = 14;
    }
    *(s16 *)(lbl_802F2B38 + 0x4AEC) = fn_800D9FC4(lbl_802F2B38 + 0x4AF4, lbl_802F2B38 + 0x8334, (s8)v, 0);
    fn_800F0478_cols((Card2C_800F0478 *)(lbl_802F2B38 + 0x2DCC), arg0);
    fn_800F0478_rows();
    fn_800F0478_tail();
}

void fn_800F076C(s8 arg0, s32 arg1) {
    u8 *p = lbl_802F2B38;

    p[0x4AF1] = arg0;
    fn_800DA0EC(lbl_802F2B38 + 0x4AF4, arg0, p);
    fn_800F0478(arg1);
}

typedef struct {
    u8 pad0[0x4C];
    void *unk4C;
    u8 pad50[0x114 - 0x50];
} Slot_800EFF7C;


extern u8 fn_800EFC0C(u8);
extern s16 fn_800EFBE8(u8, s32);
extern void fn_800DA608(void *);
extern void fn_800DAA5C(u8, s32, void *);
extern u8 fn_800D9F90(u8);
extern s32 fn_800D9F4C(u8, s32);

typedef struct {
    u8 pad0[0x87EC];
    u8 unk87EC[0x20][0x10];
} Big_800EFF7C;

void fn_800F07B4(u8 arg0, s32 arg1) {
    Head_800EFF7C *w;
    s32 i;

    w = (Head_800EFF7C *)lbl_802F2B38;
    {
        Slot_800EFF7C *s;
        s32 j;

        for (j = 0, s = (Slot_800EFF7C *)((u8 *)w + 0x788); j < 0x20; j++, s++) {
            s->unk4C = ((Big_800EFF7C *)lbl_802F2B38)->unk87EC[j];
        }
    }
    {
        u16 *id;
        s16 *d;
        Card_800EFF7C *c;
        Head_800EFF7C *h;

        h = (Head_800EFF7C *)lbl_802F2B38;
        *(u16 *)(lbl_802F2B38 + 0x87EA) = fn_800EFC0C(h->unk14);
        for (i = 0; i < 3; i++) {
            ((s16 *)(lbl_802F2B38 + 0x87E4))[i] = fn_800EFBE8(h->unk14, i);
        }
        c = (Card_800EFF7C *)(lbl_802F2B38 + 0x2C30);
        d = (s16 *)(lbl_802F2B38 + 0x4AAC);
        id = (u16 *)(lbl_802F2B38 + 0x87E4);
        for (i = 0; i < 3; i++, c++, d += 8, id++) {
            if (fn_80068E84(*id) != 0) {
                c->unk58 &= ~1;
                *d = *id + 0x1388;
            } else {
                c->unk58 |= 1;
            }
        }
    }
    fn_800DA608(lbl_802F2B38 + 0x4AF4);
    fn_800DAA5C(w->unk14, 0, lbl_802F2B38 + 0x4AF4);
    {
        u8 n;
        s32 k;

        n = fn_800D9F90(w->unk14);
        fn_800F076C(0, arg1);
        for (k = 0; k < n; k++) {
            fn_800F076C(fn_800D9F4C(w->unk14, k), arg1);
        }
    }
    fn_800EFF7C_select((Menu_800EFF7C *)w);
}


typedef struct {
    u8 pad[0x2C];
} Obj2C_800F098C;

static inline void fn_800F098C_next(void) {
    Head_800EFF7C *h = (Head_800EFF7C *)lbl_802F2B38;
    s32 a;
    Obj2C_800F098C *q;
    s32 i;

    a = h->unk00;
    q = (Obj2C_800F098C *)((u8 *)h + 0x2DA0);
    h->unk08 = 4;
    ((Head_800EFF7C *)lbl_802F2B38)->unk20 = 0;
    fn_800AFA54(a, (u8 *)h + 0x674, 5, 1);
    for (i = 0; i < 8; i++) {
        s32 k = i * 3;

        fn_800AF9F4(a, &q[k + 0x11], 7, 0);
        fn_800AF9F4(a, &q[k + 0x41], 9, 0);
        fn_800AF9F4(a, &q[k + 0x12], 0xF, 0);
        fn_800AF9F4(a, &q[k + 0x42], 0x11, 0);
        fn_800AF9F4(a, &q[k + 0x13], 0x17, 0);
        fn_800AF9F4(a, &q[k + 0x43], 0x19, 0);
    }
}

static inline void fn_800F098C_prev(void) {
    Head_800EFF7C *h = (Head_800EFF7C *)lbl_802F2B38;
    s32 a;
    Obj2C_800F098C *q;
    s32 i;

    a = h->unk00;
    q = (Obj2C_800F098C *)((u8 *)h + 0x2DA0);
    h->unk08 = 3;
    ((Head_800EFF7C *)lbl_802F2B38)->unk20 = 0;
    fn_800AFA54(a, (u8 *)h + 0x674, 3, 1);
    for (i = 0; i < 8; i++) {
        s32 k = i * 3;

        fn_800AF9F4(a, &q[k + 0x29], 3, 0);
        fn_800AF9F4(a, &q[k + 0x59], 5, 0);
        fn_800AF9F4(a, &q[k + 0x2A], 0xB, 0);
        fn_800AF9F4(a, &q[k + 0x5A], 0xD, 0);
        fn_800AF9F4(a, &q[k + 0x2B], 0x13, 0);
        fn_800AF9F4(a, &q[k + 0x5B], 0x15, 0);
    }
}

s16 fn_800F098C(s16 arg0) {
    Head_800EFF7C *w;
    s16 cur;
    s16 top;
    s16 last;
    s16 page;
    u8 sp8[0x10];

    w = (Head_800EFF7C *)lbl_802F2B38;
    cur = w->unk0A;
    last = *(s16 *)((u8 *)w + 0x4AEC) - 1;
    top = *(s16 *)((u8 *)w + 0x4AEE);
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
    if (top != *(s16 *)(lbl_802F2B38 + 0x4AEE)) {
        if (*(s16 *)(lbl_802F2B38 + 0x4AEE) > top) {
            fn_800F098C_next();
        } else {
            fn_800F098C_prev();
        }
    }
    *(s16 *)(lbl_802F2B38 + 0x4AEE) = top;
    fn_800CCF10(w->unk00, lbl_802F2B38 + 0xB4, w->unk0C, sp8);
    fn_800BB2D8(sp8);
    {
        u8 *w2;
        u16 **tbl;
        u16 *e;
        u16 id;

        w2 = lbl_802F2B38;
        tbl = (u16 **)(w2 + 0x8334);
        fn_800BF63C(0x43);
        e = tbl[((Menu_800EFF7C *)w2)->unkA];
        if (e == 0) {
            id = 0xFFFF;
        } else {
            id = *e;
        }
        fn_800B7F20(w2[0x14], id, fn_8006F584(w2[0x14]), 0);
    }
    fn_800EFF7C_select((Menu_800EFF7C *)w);
    return cur;
}

extern void fn_800BE5B4(u8, s32, s32, s32, s32);
extern void fn_800BE2CC(u8);
extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800B7F68(s32);
extern void fn_800BB410(void);
extern void fn_800B71A0(u8, u16 *, s16, s16);
extern void fn_800F9D64(u8, void *, s32);

typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
} Pad_800F0E60;

typedef struct {
    u8 pad0[0x44];
    Pad_800F0E60 unk44;
    u8 pad45;
    Pad_800F0E60 unk46;
} Input_800F0E60;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800F0E60;

typedef struct {
    f32 x, y, z;
} Vec_800F0E60;

typedef struct {
    Vec_800F0E60 pos;
    f32 unkC;
    f32 unk10;
    s16 unk14;
} Marker_800F0E60;

typedef struct {
    u8 pad0[0xC];
    f32 unkC;
    f32 unk10;
    u8 pad14[0x98 - 0x14];
} Node_800F0E60;

typedef struct {
    u8 pad0[0x98];
    Node_800F0E60 n[13];
} Nodes_800F0E60;

static inline u16 fn_800F0E60_curId(Head_800EFF7C *w) {
    s32 idx = w->unk0A;
    Ent_800F0478 *e = ((Ent_800F0478 **)(lbl_802F2B38 + 0x8334))[idx];

    if (e == 0) {
        return 0xFFFF;
    }
    return e->id;
}

static inline void fn_800F0E60_open(Head_800EFF7C *w, u16 st) {
    s32 a;
    Elem5C_800EFF7C *it;

    a = w->unk00;
    it = (Elem5C_800EFF7C *)((u8 *)w + 0xB4);
    w->unk08 = st;
    ((Head_800EFF7C *)lbl_802F2B38)->unk20 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, &it[14], 2, 0);
    fn_800AFA54(a, &it[15], 2, 0);
    fn_800AFA54(a, &it[16], 2, 0);
    fn_800AFA54(a, &it[113], 2, 0);
    fn_800AFA54(a, &it[120], 2, 0);
}

static inline BOOL fn_800F0E60_trade(u16 *buf) {
    Head_800EFF7C *w;
    Ent_800F0478 **tbl;
    s32 i;
    s16 n;

    w = (Head_800EFF7C *)lbl_802F2B38;
    tbl = (Ent_800F0478 **)((u8 *)w + 0x8334);
    n = *(s16 *)(lbl_802F2B38 + 0x4AEC);
    if (fn_800F0E60_curId(w) == 0xFFFF) {
        return 0;
    }
    for (i = 0; i < n; i++, tbl++) {
        buf[i] = (*tbl)->id;
    }
    fn_800B71A0(w->unk14, buf, n, w->unk0A);
    fn_800F0E60_open((Head_800EFF7C *)lbl_802F2B38, 8);
    fn_800BF68C();
    fn_800BF164();
    fn_800B7F68(0);
    fn_800BB410();
    return 1;
}

static inline void fn_800F0E60_open2(void) {
    Head_800EFF7C *w = (Head_800EFF7C *)lbl_802F2B38;

    if (*(s16 *)((u8 *)w + 0x87EA) <= 0) {
        Elem5C_800EFF7C *it;
        s32 a;
        Elem2C_800EFF7C *q;
        s32 i;

        a = w->unk00;
        it = (Elem5C_800EFF7C *)((u8 *)w + 0xB4);
        w->unk08 = 2;
        q = (Elem2C_800EFF7C *)((u8 *)w + 0x2DA0);
        ((Head_800EFF7C *)lbl_802F2B38)->unk20 = 0;
        fn_800AFA54(a, it, 2, 1);
        fn_800AFA54(a, &it[16], 2, 0);
        fn_800AFA54(a, &it[120], 2, 0);
        for (i = 0; i < 0x7D; i++, q++) {
            fn_800AF9F4(a, q, 2, 0);
        }
        fn_800BF68C();
        fn_800BF164();
        fn_800B7F68(0);
        fn_800BB410();
    } else {
        w->unk08 = 6;
        ((Head_800EFF7C *)lbl_802F2B38)->unk20 = 0;
        fn_800BE5B4(((Head_800EFF7C *)lbl_802F2B38)->unk14, 0x1D, 0x7A, 2, 0);
    }
    fn_8009AB70(0x26, 0x5A, 0x3F, 0);
}

static inline void fn_800F0E60_list(void) {
    Marker_800F0E60 mk[13];
    Vec_800F0E60 v;
    s32 a;
    Nodes_800F0E60 *nd;
    Elem5C_800EFF7C *it;
    s32 i;

    i = 0;
    a = ((Head_800EFF7C *)lbl_802F2B38)->unk00;
    it = (Elem5C_800EFF7C *)(lbl_802F2B38 + 0xB4);
    nd = (Nodes_800F0E60 *)(a + ((s32 *)a)[5]);
    for (; i < 13; i++) {
        fn_800CCF10(a, it, i + 1, &v);
        mk[i].pos = v;
        mk[i].unkC = nd->n[i].unkC;
        mk[i].unk10 = nd->n[i].unk10;
        mk[i].unk14 = i + 0x6D;
    }
    mk[12].unk14 = 0x8B;
    fn_800F9D64(((Head_800EFF7C *)lbl_802F2B38)->unk14, mk, 13);
    ((Head_800EFF7C *)lbl_802F2B38)->unk08 = 0xB;
    ((Head_800EFF7C *)lbl_802F2B38)->unk20 = 0;
}

void fn_800F0E60(Event_800F0E60 *arg0, Input_800F0E60 *arg1) {
    u16 buf[0x132];
    s32 c;

    if (fn_800BB678() == 1) {
        return;
    }
    if (arg1->unk46.b2) {
        fn_800F0364(-1);
        return;
    }
    if (arg1->unk46.b1) {
        fn_800F0364(1);
        return;
    }
    if (fn_800BB678() != 0) {
        return;
    }
    c = arg0->unkC;
    if (c & 0x200) {
        fn_800F0E60_open2();
        return;
    }
    if (c & 0x100) {
        if (fn_800EFF7C(((Head_800EFF7C *)lbl_802F2B38)->unk0A, 1) != 0xFFFF) {
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
        } else {
            fn_8009AB70(0x2D, 0x5A, 0x3F, 0);
        }
        return;
    }
    if (arg1->unk44.b7) {
        fn_800F098C(-8);
        return;
    }
    if (arg1->unk44.b6) {
        fn_800F098C(8);
        return;
    }
    if (arg1->unk44.b5) {
        fn_800F098C(-1);
        return;
    }
    if (arg1->unk44.b4) {
        fn_800F098C(1);
        return;
    }
    if (c & 0x800) {
        ((Head_800EFF7C *)lbl_802F2B38)->unk08 = 5;
        ((Head_800EFF7C *)lbl_802F2B38)->unk20 = 0;
        fn_800BE5B4(((Head_800EFF7C *)lbl_802F2B38)->unk14, 4, 0x82, 9, 0);
        fn_800BE2CC(lbl_802F2B38[0x4AF1]);
        fn_8009AB70(0x27, 0x5A, 0x3F, 0);
    } else if (c & 0x400) {
        if (fn_800F0E60_trade(buf)) {
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
        }
    } else if (c & 0x10) {
        fn_800F0E60_list();
    }
}

void fn_800F132C(u16 arg0, u16 arg1, s32 arg2) {
    s32 i;

    switch (arg0) {
    case 0x79:
        if (arg2 == 0 && arg1 == 7) {
            for (i = 0; i < 3; i++) {
                fn_800EFF7C(*(s16 *)(lbl_802F2B38 + 0xA), -1);
            }
        } else if (arg2 == 0 && arg1 == 8) {
            *(u16 *)(lbl_802F2B38 + 8) = 0;
            *(s32 *)(lbl_802F2B38 + 0x20) = 0;
        }
        break;
    }
}

extern s32 fn_800BEBD8(void);
extern s32 fn_800BEBC8(void);
extern void fn_800D9E04(u8, u8);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800B7F68(s32);
extern void fn_800BB410(void);

void fn_800F13C4(void) {
    Head_800EFF7C *w;
    s32 r;

    if (fn_800BEBD8() == 0xFFFF) {
        r = fn_800BEBC8();
        w = (Head_800EFF7C *)lbl_802F2B38;
        switch (w->unk08) {
        case 5:
            if (r < 8) {
                fn_800F076C(r, ((u8 *)w)[0x4AF0]);
                fn_800D9E04(((Head_800EFF7C *)lbl_802F2B38)->unk14, r);
            }
            ((Head_800EFF7C *)lbl_802F2B38)->unk08 = 0;
            ((Head_800EFF7C *)lbl_802F2B38)->unk20 = 0;
            break;
        case 6:
            if (r == 0) {
                Elem5C_800EFF7C *it;
                s32 a;
                Elem2C_800EFF7C *q;
                s32 i;

                a = w->unk00;
                it = (Elem5C_800EFF7C *)((u8 *)w + 0xB4);
                w->unk08 = 2;
                q = (Elem2C_800EFF7C *)((u8 *)w + 0x2DA0);
                ((Head_800EFF7C *)lbl_802F2B38)->unk20 = 0;
                fn_800AFA54(a, it, 2, 1);
                fn_800AFA54(a, &it[16], 2, 0);
                fn_800AFA54(a, &it[120], 2, 0);
                for (i = 0; i < 0x7D; i++, q++) {
                    fn_800AF9F4(a, q, 2, 0);
                }
                fn_800BF68C();
                fn_800BF164();
                fn_800B7F68(0);
                fn_800BB410();
            } else {
                s32 a = w->unk00;

                w->unk08 = 7;
                ((Head_800EFF7C *)lbl_802F2B38)->unk20 = 0;
                fn_800AFA54(a, (u8 *)w + 0x2C30, 7, 1);
                fn_800AFA54(a, (u8 *)w + 0x2C8C, 7, 0);
                fn_800AFA54(a, (u8 *)w + 0x2CE8, 7, 0);
            }
            break;
        }
    }
}

s32 fn_800F1568(void)
{
    return 0x89EC;
}

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    u8 padE[2];
} Elem10_800EFF7C;

typedef struct {
    u8 pad[0x48];
} Elem48_800EFF7C;

typedef struct {
    u8 pad0[8];
    u16 unk8;
    u8 padA[0x14 - 0xA];
    u8 unk14;
    u8 pad15[0x24 - 0x15];
    Elem48_800EFF7C unk24[2];
} Work38_800EFF7C;

void fn_800F1574(Elem10_800EFF7C *arg0) {
    u8 idx;

    idx = ((Work38_800EFF7C *)lbl_802F2B38)->unk14;
    if (((Work38_800EFF7C *)lbl_802F2B38)->unk8 != 0xFFFF) {
        fn_80061EE0(&((Work38_800EFF7C *)lbl_802F2B38)->unk24[idx], &arg0[idx]);
        switch (((Work38_800EFF7C *)lbl_802F2B38)->unk8) {
        case 0:
            fn_800F0E60((Event_800F0E60 *)&arg0[idx], (Input_800F0E60 *)&((Work38_800EFF7C *)lbl_802F2B38)->unk24[idx]);
            break;
        case 5:
        case 6:
            if (arg0[idx].unkC & 0x200) {
                switch (((Work38_800EFF7C *)lbl_802F2B38)->unk8) {
                case 5:
                    fn_800BE424(8);
                    break;
                case 6:
                    fn_800BE424(1);
                    break;
                default:
                    fn_800BEBE8();
                    break;
                }
            } else {
                fn_800BEBE8();
            }
            break;
        case 9:
            fn_800B7348();
            break;
        case 11:
            fn_800F9F44();
            break;
        }
    }
}

typedef struct {
    s32 v[4];
} Pairs_800EFF7C;

const Pairs_800EFF7C lbl_8015E260 = { { 0x00020006, 0x00030005, 0x00050008, 0x00060009 } };

extern s32 fn_800B7338(void);
extern void fn_800B7054(void);
extern s32 fn_800F9F34(void);
extern void fn_800EF9BC(u8, u16 *, s16);

static inline void fn_800F1680_rows2(void) {
    u8 *w;
    s16 top;
    Row5C_800F0478 *it;
    Lab30_800F0478 *lab;
    Ent_800F0478 **tbl;
    s32 k;
    s32 i;
    s32 t0;
    Row5C_800F0478 *rows;

    w = lbl_802F2B38;
    top = *(s16 *)(w + 0x4AEE);
    it = (Row5C_800F0478 *)(w + 0x6D0);
    lab = (Lab30_800F0478 *)(w + 0x442C);
    tbl = (Ent_800F0478 **)(w + 0x8334);
    t0 = top;
    for (i = -8, k = t0 - 8; i < 24; i++, k++, it += 3, lab++) {
        if (k >= 0 && k < *(s16 *)(lbl_802F2B38 + 0x4AEC)) {
            Ent_800F0478 *e = tbl[k];
            u16 id = e->id;
            s16 n = e->unk4;
            s32 j;

            for (j = 0; j < 3; j++) {
                if (fn_800F0478_eq(((u16 *)(lbl_802F2B38 + 0x87E4))[j], id)) {
                    n--;
                }
            }

            lab->unk0 = id + 5000;
            sprintf(it[2].unk4C, lbl_802F5518, n);
            if (n <= 0) {
                it->unk58 |= 4;
            } else {
                it->unk58 &= ~4;
            }
            it->unk58 &= ~1;
        } else {
            it->unk58 |= 1;
        }
    }
    rows = (Row5C_800F0478 *)(lbl_802F2B38 + 0xB4);
    if (top <= 0) {
        rows[114].unk58 |= 1;
        rows[115].unk58 |= 1;
        rows[116].unk58 |= 1;
    } else {
        rows[114].unk58 &= ~1;
        rows[115].unk58 &= ~1;
        rows[116].unk58 &= ~1;
    }
    if (t0 + 16 >= *(s16 *)(lbl_802F2B38 + 0x4AEC)) {
        rows[117].unk58 |= 1;
        rows[118].unk58 |= 1;
        rows[119].unk58 |= 1;
    } else {
        rows[117].unk58 &= ~1;
        rows[118].unk58 &= ~1;
        rows[119].unk58 &= ~1;
    }
}

static inline void fn_800F1680_close(void) {
    Head_800EFF7C *h = (Head_800EFF7C *)lbl_802F2B38;
    s32 a;
    Elem5C_800EFF7C *it;

    a = h->unk00;
    it = (Elem5C_800EFF7C *)((u8 *)h + 0xB4);
    h->unk08 = 0xA;
    ((Head_800EFF7C *)lbl_802F2B38)->unk20 = 0;
    fn_800AFA54(a, it, 0, 1);
    fn_800AFA54(a, &it[14], 0, 0);
    fn_800AFA54(a, &it[15], 0, 0);
    fn_800AFA54(a, &it[16], 0, 0);
    fn_800AFA54(a, &it[113], 0, 0);
    fn_800AFA54(a, &it[120], 0, 0);
}

static inline void fn_800F1680_help(void) {
    Pairs_800EFF7C pairs;
    u8 *w;
    u16 **tbl;
    u16 *e;
    u16 id;

    w = lbl_802F2B38;
    tbl = (u16 **)(w + 0x8334);
    pairs = lbl_8015E260;
    if (fn_800B40BC() != 0) {
        fn_800B3FDC();
    }
    fn_800BF72C(0x1E, 0x43);
    fn_800BF204(&pairs, 4);
    e = tbl[((Head_800EFF7C *)w)->unk0A];
    if (e == 0) {
        id = 0xFFFF;
    } else {
        id = *e;
    }
    fn_800B8134(w[0x14], w + 0x2D44, id, fn_8006F584(w[0x14]), 0);
}

s32 fn_800F1680(u16 arg0, u16 arg1, s32 arg2) {
    Head_800EFF7C *w = (Head_800EFF7C *)lbl_802F2B38;

    if (w->unk08 == 0xFFFF) {
        return 0;
    }
    switch (w->unk08) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                w->unk08 = 0;
                ((Head_800EFF7C *)lbl_802F2B38)->unk20 = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                switch (w->unk08) {
                case 2: {
                    u8 *d = w->unk04;

                    *d = w->unk14;
                    ((Head_800EFF7C *)lbl_802F2B38)->unk15 = 1;
                    break;
                }
                }
                ((Head_800EFF7C *)lbl_802F2B38)->unk08 = 0xFFFF;
                ((Head_800EFF7C *)lbl_802F2B38)->unk20 = 0;
                ((Head_800EFF7C *)lbl_802F2B38)->unk12 = 0x15;
            }
            break;
        }
        break;
    case 3:
        switch (arg0) {
        case 0x10:
            if (arg2 == 0 && arg1 == 3) {
                fn_800F0478_rows();
            } else if (arg2 == 0 && arg1 == 4) {
                w->unk08 = 0;
                ((Head_800EFF7C *)lbl_802F2B38)->unk20 = 0;
            }
            break;
        }
        break;
    case 4:
        switch (arg0) {
        case 0x10:
            if (arg2 == 0 && arg1 == 5) {
                fn_800F1680_rows2();
            } else if (arg2 == 0 && arg1 == 6) {
                w->unk08 = 0;
                ((Head_800EFF7C *)lbl_802F2B38)->unk20 = 0;
            }
            break;
        }
        break;
    case 5:
    case 6:
        fn_800F13C4();
        break;
    case 7:
        fn_800F132C(arg0, arg1, arg2);
        break;
    case 8:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                w->unk08 = 9;
                ((Head_800EFF7C *)lbl_802F2B38)->unk20 = 0;
            }
            break;
        }
        break;
    case 9:
        switch (arg0) {
        case 0xFFFF:
            if (fn_800B7338() == 0xFFFF) {
                fn_800F1680_close();
                fn_800F1680_help();
                fn_800B7054();
            }
            break;
        }
        break;
    case 10:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                u8 sp18[0xC];

                fn_800CCF10(w->unk00, (u8 *)w + 0xB4, w->unk0C, sp18);
                fn_800BB4AC(sp18);
                ((Head_800EFF7C *)lbl_802F2B38)->unk08 = 0;
                ((Head_800EFF7C *)lbl_802F2B38)->unk20 = 0;
            }
            break;
        }
        break;
    case 11:
        if (fn_800F9F34() == 0xFFFF) {
            ((Head_800EFF7C *)lbl_802F2B38)->unk08 = 0;
            ((Head_800EFF7C *)lbl_802F2B38)->unk20 = 0;
        }
        break;
    }
    if (((Head_800EFF7C *)lbl_802F2B38)->unk08 == 0xFFFF) {
        u8 *g = lbl_802F2B38;

        fn_800EF9BC(g[0x14], (u16 *)(g + 0x87E4), *(s16 *)(g + 0x87EA));
        return 1;
    }
    return 0;
}

void fn_800F1DD4(void) {
    if (*(u16 *)(lbl_802F2B38 + 8) != 0xFFFF) {
        fn_800AF5A0(*(s32 *)lbl_802F2B38, lbl_802F2B38 + 0xB4, lbl_802F2B38 + 0x2DA0, 0, 0,
                    *(s32 *)(lbl_802F2B38 + 0x18));
        fn_800B40CC();
        fn_800B3A08();
        fn_800B39A0(*(s32 *)lbl_802F2B38, lbl_802F2B38 + 0xB4, lbl_802F2B38 + 0x2DA0,
                    lbl_802F2B38 + 0x431C, 0);
        fn_800BF830();
        fn_800BF358();
        fn_800B8258(0);
        switch (*(u16 *)(lbl_802F2B38 + 8)) {
        case 5:
        case 6:
            fn_800BEC7C();
            break;
        default:
            if (*(s16 *)(lbl_802F2B38 + 0x4AEC) > 0) {
                fn_800BB978();
            } else {
                fn_800BB688();
            }
            break;
        }
        switch (*(u16 *)(lbl_802F2B38 + 8)) {
        case 8:
        case 9:
        case 10:
            fn_800B73F0();
            break;
        }
        if (*(u16 *)(lbl_802F2B38 + 8) == 0xB) {
            fn_800F9FD8();
        }
        *(s32 *)(lbl_802F2B38 + 0x1C) += 1;
        *(s32 *)(lbl_802F2B38 + 0x20) += 1;
    }
}

typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    u16 unk0A;
    u8 unk0C;
    u8 unk0D;
    s32 unk10;
} Init_800EFF7C;





void fn_800F1EE0(u8 *arg0, Init_800EFF7C *arg1) {
    u8 sp8[0xC];
    Pairs_800EFF7C pairs;
    u8 *w;
    u16 **tbl;
    u16 *e;
    u16 id;
    s32 i;

    w = arg0;
    lbl_802F2B38 = w;
    ((Head_800EFF7C *)w)->unk00 = arg1->unk00;
    ((Head_800EFF7C *)lbl_802F2B38)->unk04 = arg1->unk04;
    ((Head_800EFF7C *)lbl_802F2B38)->unk08 = 1;
    ((Head_800EFF7C *)lbl_802F2B38)->unk0E = arg1->unk08;
    ((Head_800EFF7C *)lbl_802F2B38)->unk10 = arg1->unk0A;
    ((Head_800EFF7C *)lbl_802F2B38)->unk12 = 0xFFFF;
    ((Head_800EFF7C *)lbl_802F2B38)->unk14 = arg1->unk0C;
    ((Head_800EFF7C *)lbl_802F2B38)->unk15 = 0;
    ((Head_800EFF7C *)lbl_802F2B38)->unk18 = arg1->unk10;
    ((Head_800EFF7C *)lbl_802F2B38)->unk1C = 0;
    ((Head_800EFF7C *)lbl_802F2B38)->unk20 = 0;
    lbl_802F2B38[0x4AF0] = 0;
    lbl_802F2B38[0x4AF1] = 0;
    if (arg1->unk0D != 0) {
        ((Head_800EFF7C *)lbl_802F2B38)->unk14 = *arg1->unk04;
    } else {
        ((Head_800EFF7C *)lbl_802F2B38)->unk14 = 0;
    }
    for (i = 0; i < 2; i++) {
        fn_80062A78(lbl_802F2B38 + 0x24 + i * 0x48, 0xA, 4);
    }
    fn_800B3B90(*(s32 *)lbl_802F2B38, lbl_802F2B38 + 0xB4, lbl_802F2B38 + 0x2DA0, lbl_802F2B38 + 0x431C, 0);
    {
        Head_800EFF7C *h = (Head_800EFF7C *)lbl_802F2B38;
        s32 a = h->unk00;
        Elem5C_800EFF7C *it = (Elem5C_800EFF7C *)((u8 *)h + 0xB4);

        h->unk08 = 1;
        *(s32 *)(lbl_802F2B38 + 0x20) = 0;
        fn_800AFA54(a, it, 0, 1);
        fn_800AFA54(a, &it[16], 0, 0);
        fn_800AFA54(a, &it[120], 0, 0);
    }
    {
        Elem2C_800EFF7C *q;
        s32 a;

        a = *(s32 *)lbl_802F2B38;
        q = (Elem2C_800EFF7C *)(lbl_802F2B38 + 0x4138);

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
        Menu_800EFF7C *m = (Menu_800EFF7C *)lbl_802F2B38;

        m->unkA = 0;
        *(s16 *)(lbl_802F2B38 + 0x4AEE) = 0;
        { s16 a = m->unkA; m->unkC = (a - *(s16 *)(lbl_802F2B38 + 0x4AEE)) * 3 + 0x29; }
        fn_800CCF10(m->unk0, lbl_802F2B38 + 0xB4, m->unkC, sp8);
        fn_800BB4AC(sp8);
    }
    fn_800F07B4(lbl_802F2B38[0x4AF1], lbl_802F2B38[0x4AF0]);
    w = lbl_802F2B38;
    tbl = (u16 **)(w + 0x8334);
    pairs = lbl_8015E260;
    if (fn_800B40BC() != 0) {
        fn_800B3FDC();
    }
    fn_800BF72C(0x1E, 0x43);
    fn_800BF204(&pairs, 4);
    e = tbl[((Head_800EFF7C *)w)->unk0A];
    if (e == 0) {
        id = 0xFFFF;
    } else {
        id = *e;
    }
    fn_800B8134(w[0x14], w + 0x2D44, id, fn_8006F584(w[0x14]), 0);
}

/* u16 parameter: the inlined switch re-clears it (clrlwi.) */
static inline void fn_800EFF7C_commit40(u16 st) {
    u8 *d;

    switch (st) {
    case 0:
        d = lbl_802F2B40->unk04;
        *d = lbl_802F2B40->unk14;
        lbl_802F2B40->unk15 = 1;
        break;
    }
}

/* u16 parameter: the inlined switch re-clears it (clrlwi.) */
static inline void fn_800EFF7C_commit48(u16 st) {
    u8 *d;

    switch (st) {
    case 0:
        d = lbl_802F2B48->unk04;
        *d = lbl_802F2B48->unk14;
        lbl_802F2B48->unk15 = 1;
        break;
    }
}

s32 fn_800F2210(void)
{
    return 0x24;
}

void fn_800F2218(void) {
    if (lbl_802F2B40->unk08 != 0xFFFF) {
        switch (lbl_802F2B40->unk08) {
        case 0:
            fn_800616B0();
            break;
        }
    }
}

s32 fn_800F2254(u16 arg0) {
    if (lbl_802F2B40->unk08 == 0xFFFF) {
        return 0;
    }
    switch (lbl_802F2B40->unk08) {
    case 0:
        if (arg0 == 0xFFFF && fn_8006168C() != 0) {
            fn_800EFF7C_commit40(lbl_802F2B40->unk08);
            lbl_802F2B40->unk08 = 0xFFFF;
            lbl_802F2B40->unk20 = 0;
            lbl_802F2B40->unk12 = 0x15;
        }
        break;
    }
    return lbl_802F2B40->unk08 == 0xFFFF;
}

void fn_800F2320(void) {
    if (lbl_802F2B40->unk08 != 0xFFFF) {
        fn_80061748();
        lbl_802F2B40->unk1C = (s32) (lbl_802F2B40->unk1C + 1);
        lbl_802F2B40->unk20 = (s32) (lbl_802F2B40->unk20 + 1);
    }
}

void fn_800F2370(Work *arg0, WorkInit *arg1) {
    Work *w = arg0;
    lbl_802F2B40 = w;
    w->unk00 = arg1->unk00;
    lbl_802F2B40->unk04 = arg1->unk04;
    lbl_802F2B40->unk08 = 0;
    lbl_802F2B40->unk0E = arg1->unk08;
    lbl_802F2B40->unk10 = arg1->unk0A;
    lbl_802F2B40->unk12 = 0xFFFF;
    lbl_802F2B40->unk14 = arg1->unk0C;
    lbl_802F2B40->unk15 = 0;
    lbl_802F2B40->unk18 = arg1->unk10;
    lbl_802F2B40->unk1C = 0;
    lbl_802F2B40->unk20 = 0;
    if (arg1->unk0D != 0) {
        lbl_802F2B40->unk14 = *arg1->unk04;
    } else {
        lbl_802F2B40->unk14 = 0;
    }
    fn_80061964(lbl_802F2B40->unk14, 2);
}

s32 fn_800F2440(void)
{
    return 0x24;
}

void fn_800F2448(void) {
    if (lbl_802F2B48->unk08 != 0xFFFF) {
        switch (lbl_802F2B48->unk08) {
        case 0:
            fn_800616B0();
            break;
        }
    }
}

s32 fn_800F2484(u16 arg0) {
    if (lbl_802F2B48->unk08 == 0xFFFF) {
        return 0;
    }
    switch (lbl_802F2B48->unk08) {
    case 0:
        if (arg0 == 0xFFFF && fn_8006168C() != 0) {
            fn_800EFF7C_commit48(lbl_802F2B48->unk08);
            lbl_802F2B48->unk08 = 0xFFFF;
            lbl_802F2B48->unk20 = 0;
            lbl_802F2B48->unk12 = 0x15;
        }
        break;
    }
    return lbl_802F2B48->unk08 == 0xFFFF;
}

void fn_800F2550(void) {
    if (lbl_802F2B48->unk08 != 0xFFFF) {
        fn_80061748();
        lbl_802F2B48->unk1C = (s32) (lbl_802F2B48->unk1C + 1);
        lbl_802F2B48->unk20 = (s32) (lbl_802F2B48->unk20 + 1);
    }
}

void fn_800F25A0(Work *arg0, WorkInit *arg1) {
    Work *w = arg0;
    lbl_802F2B48 = w;
    w->unk00 = arg1->unk00;
    lbl_802F2B48->unk04 = arg1->unk04;
    lbl_802F2B48->unk08 = 0;
    lbl_802F2B48->unk0E = arg1->unk08;
    lbl_802F2B48->unk10 = arg1->unk0A;
    lbl_802F2B48->unk12 = 0xFFFF;
    lbl_802F2B48->unk14 = arg1->unk0C;
    lbl_802F2B48->unk15 = 0;
    lbl_802F2B48->unk18 = arg1->unk10;
    lbl_802F2B48->unk1C = 0;
    lbl_802F2B48->unk20 = 0;
    if (arg1->unk0D != 0) {
        lbl_802F2B48->unk14 = *arg1->unk04;
    } else {
        lbl_802F2B48->unk14 = 0;
    }
    fn_80061964(lbl_802F2B48->unk14, 0x10);
}

