#include "types.h"

typedef struct Work {
    /* 0x00 */ u8 pad00[0x08];
    /* 0x08 */ u16 unk08;
    /* 0x0A */ u8 pad0A[0x1A];
    /* 0x24 */ u8 unk24;
} Work; /* size 0x25 */

extern void fn_80061EE0(void*, s32);
extern void fn_800EAFFC(s32, void*);

extern Work* lbl_802F2B10;

const s32 lbl_8015E1E8[5] = { 0x00020002, 0x00030005, 0x00050008, 0x00060009, 0x00070004 };

extern void fn_800DA0EC(void *, s32, void *);
extern void fn_800E8FE4(s32);
s16 fn_800E94DC(s16);
u8 *lbl_802F2B08;
extern void fn_800AF5A0(s32, void *, void *, s32, s32, s32);
extern void fn_800B39A0(s32, void *, void *, void *, s32);
extern void fn_800B8258(s32);
extern void fn_800BEC7C(void);
extern void fn_800BB688(void);
extern void fn_800B73F0(void);
extern void fn_800F9FD8(void);
extern void fn_800B3A08(void);
extern void fn_800B40CC(void);
extern void fn_800BB978(void);
extern void fn_800BF358(void);
extern void fn_800BF830(void);

typedef struct {
    s32 unk0;
    u8 pad4[0x6];
    s16 unkA;
    u16 unkC;
} Menu_800E8ED4;

typedef struct {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x5C - 0x20];
} Item_800E8ED4;

extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB2D8(void *);

typedef struct {
    u8 r, g, b, a;
} GXColor_800E8FE4;

typedef struct {
    GXColor_800E8FE4 c[4];
    u8 pad10[0x2C - 0x10];
} Card2C_800E8FE4;

static inline void fn_800E8FE4_cols(Card2C_800E8FE4 *cards, s32 arg0) {
    s32 j;

    for (j = 0; j < 13; j++) {
        { GXColor_800E8FE4 c0[1] = { { 0x80, 0x80, 0x80, 0x80 } }; cards[j].c[0] = c0[0]; }
        { GXColor_800E8FE4 c1[1] = { { 0x80, 0x80, 0x80, 0x80 } }; cards[j].c[1] = c1[0]; }
        { GXColor_800E8FE4 c2[1] = { { 0x80, 0x80, 0x80, 0x80 } }; cards[j].c[2] = c2[0]; }
        { GXColor_800E8FE4 c3[1] = { { 0x80, 0x80, 0x80, 0x80 } }; cards[j].c[3] = c3[0]; }
    }
    { GXColor_800E8FE4 c0[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; cards[(s8)arg0].c[0] = c0[0]; }
    { GXColor_800E8FE4 c1[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; cards[(s8)arg0].c[1] = c1[0]; }
    { GXColor_800E8FE4 c2[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; cards[(s8)arg0].c[2] = c2[0]; }
    { GXColor_800E8FE4 c3[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; cards[(s8)arg0].c[3] = c3[0]; }
}

static inline void fn_800E8ED4_select(Menu_800E8ED4 *m) {
    u8 *base;
    Item_800E8ED4 *target;
    Item_800E8ED4 *it;
    s32 i;

    base = lbl_802F2B08;
    target = (Item_800E8ED4 *)(base + m->unkC * 0x5C + 0x6C);
    for (i = 0, it = (Item_800E8ED4 *)(base + 0x968); i < 0x10; i++, it++) {
        if (it == target) {
            it->unk18 = 1.1f;
            it->unk1C = 1.1f;
        } else {
            it->unk18 = 1.0f;
            it->unk1C = 1.0f;
        }
    }
}

void fn_800E8ED4(s32 arg0) {
    u8 sp8[0x10];
    Menu_800E8ED4 *m;
    s32 sel;
    s32 old;

    m = (Menu_800E8ED4 *)lbl_802F2B08;
    old = lbl_802F2B08[0x2378];
    sel = old + arg0;
    if ((s8)sel < 0) {
        sel = 12;
    } else if ((s8)sel >= 13) {
        sel = 0;
    }
    if ((s8)sel != (s8)old) {
        lbl_802F2B08[0x2378] = sel;
        m->unkA = 0;
        *(s16 *)(lbl_802F2B08 + 0x2376) = 0;
        { s16 a = m->unkA; s16 b = *(s16 *)(lbl_802F2B08 + 0x2376); m->unkC = a - b + 0x19; }
        fn_800CCF10(m->unk0, lbl_802F2B08 + 0x6C, 0x19, sp8);
        fn_800BB2D8(sp8);
        fn_800E8FE4(sel);
        fn_800E8ED4_select(m);
    }
}

typedef struct {
    u8 pad0[0x58];
    u16 unk58;
    u8 pad5A[0x5C - 0x5A];
} Row5C_800E8FE4;

typedef struct {
    u16 unk0;
    u8 pad2[0x10 - 2];
} Lab10_800E8FE4;

extern s16 fn_800D9FC4(void *, void *, s8, s32);
extern s32 fn_80068B30(u16);
extern s32 fn_80066B94(u8, u16);
extern s16 fn_80066AB8(u8, u16);
extern u16 fn_800D5B14(u16);
extern void fn_800BF63C(s32);
extern s32 fn_8006F584(u8);
extern void fn_800B7F20(u8, u16, s32, s32);
extern int sprintf(char *, const char *, ...);
const char lbl_802F54B0[] = "%d";

static inline u16 fn_800E8FE4_id(u8 *g) {
    u16 *e = ((u16 **)(g + 0x5BBC))[((Menu_800E8ED4 *)g)->unkA];

    if (e == 0) {
        return 0xFFFF;
    }
    return *e;
}

static inline BOOL fn_800E8FE4_ok(u16 id) {
    u8 slot = lbl_802F2B08[0x14];
    s32 n;

    if (fn_80068B30(id) == 0) goto no;
    n = fn_80066B94(slot, id);
    if (fn_800D5B14(id) > n) goto no;
    if (fn_80066AB8(slot, id) < 0x1E) goto yes;
no:
    return 0;
yes:
    return 1;
}


static inline void fn_800E8FE4_tail(void) {
    u8 *g;
    u16 **tbl;
    u16 *e;
    u16 id;

    g = lbl_802F2B08;
    tbl = (u16 **)(g + 0x5BBC);
    fn_800BF63C(0x37);
    e = tbl[((Menu_800E8ED4 *)g)->unkA];
    if (e == 0) {
        id = 0xFFFF;
    } else {
        id = *e;
    }
    fn_800B7F20(g[0x14], id, fn_8006F584(g[0x14]), 0);
}

static inline void fn_800E8FE4_rows(void) {
    s32 t0;
    s16 top;
    Row5C_800E8FE4 *it;
    Lab10_800E8FE4 *lab;
    u16 **tbl;
    s32 k;
    s32 i;
    u8 *g;

    g = lbl_802F2B08;
    top = *(s16 *)(g + 0x2376);
    it = (Row5C_800E8FE4 *)(g + 0x688);
    lab = (Lab10_800E8FE4 *)(g + 0x20D4);
    tbl = (u16 **)(g + 0x5BBC);
    t0 = top;
    for (i = -8, k = t0 - 8; i < 24; i++, k++, it++, lab++) {
        if (k >= 0 && k < *(s16 *)(lbl_802F2B08 + 0x2374)) {
            u16 id = *tbl[k];

            lab->unk0 = id + 5000;
            it->unk58 &= ~1;
            if (fn_800E8FE4_ok(id) == 0) {
                it->unk58 |= 4;
            } else {
                it->unk58 &= ~4;
            }
        } else {
            it->unk58 |= 1;
        }
    }
    g = lbl_802F2B08;
    if (top <= 0) {
        ((Row5C_800E8FE4 *)(g + 0x688))[33].unk58 |= 1;
        ((Row5C_800E8FE4 *)(g + 0x688))[34].unk58 |= 1;
        ((Row5C_800E8FE4 *)(g + 0x688))[35].unk58 |= 1;
    } else {
        ((Row5C_800E8FE4 *)(g + 0x688))[33].unk58 &= ~1;
        ((Row5C_800E8FE4 *)(g + 0x688))[34].unk58 &= ~1;
        ((Row5C_800E8FE4 *)(g + 0x688))[35].unk58 &= ~1;
    }
    if (t0 + 16 >= *(s16 *)(lbl_802F2B08 + 0x2374)) {
        ((Row5C_800E8FE4 *)(g + 0x688))[36].unk58 |= 1;
        ((Row5C_800E8FE4 *)(g + 0x688))[37].unk58 |= 1;
        ((Row5C_800E8FE4 *)(g + 0x688))[38].unk58 |= 1;
    } else {
        ((Row5C_800E8FE4 *)(g + 0x688))[36].unk58 &= ~1;
        ((Row5C_800E8FE4 *)(g + 0x688))[37].unk58 &= ~1;
        ((Row5C_800E8FE4 *)(g + 0x688))[38].unk58 &= ~1;
    }
}

void fn_800E8FE4(s32 arg0) {
    *(s16 *)(lbl_802F2B08 + 0x2374) = fn_800D9FC4(lbl_802F2B08 + 0x237C, lbl_802F2B08 + 0x5BBC, (s8)arg0, 4);
    fn_800E8FE4_cols((Card2C_800E8FE4 *)(lbl_802F2B08 + 0x15CC), arg0);
    {
        u8 *g = lbl_802F2B08;
        u16 id = fn_800E8FE4_id(g);

        if (id == 0xFFFF) {
            g[0x606C] = 0;
        } else {
            sprintf((char *)(lbl_802F2B08 + 0x606C), lbl_802F54B0, fn_800D5B14(id));
        }
    }
    fn_800E8FE4_rows();
    fn_800E8FE4_tail();
}

void fn_800E932C(s8 arg0, s32 arg1) {
    u8 *p = lbl_802F2B08;

    p[0x2379] = arg0;
    fn_800DA0EC(lbl_802F2B08 + 0x237C, arg0, p);
    fn_800E8FE4(arg1);
}




extern void fn_800DA608(void *);
extern void fn_800DAA5C(u8, s32, void *);
extern u8 fn_800D9F90(u8);
extern s32 fn_800D9F4C(u8, s32);
extern u16 fn_800D5B14(u16);
extern int sprintf(char *, const char *, ...);


static inline u16 fn_800E8ED4_id(u8 *g) {
    u16 *e = ((u16 **)(g + 0x5BBC))[((Menu_800E8ED4 *)g)->unkA];

    if (e == 0) {
        return 0xFFFF;
    }
    return *e;
}

void fn_800E9374(u8 arg0, s32 arg1) {
    Menu_800E8ED4 *w;
    u8 *g;
    u16 id;

    w = (Menu_800E8ED4 *)lbl_802F2B08;
    fn_800DA608(lbl_802F2B08 + 0x237C);
    fn_800DAA5C(((u8 *)w)[0x14], 0, lbl_802F2B08 + 0x237C);
    {
        u8 n;
        s32 k;

        n = fn_800D9F90(((u8 *)w)[0x14]);
        fn_800E932C(0, arg1);
        for (k = 0; k < n; k++) {
            fn_800E932C(fn_800D9F4C(((u8 *)w)[0x14], k), arg1);
        }
    }
    *(u8 **)(lbl_802F2B08 + 0x1534) = lbl_802F2B08 + 0x606C;
    g = lbl_802F2B08;
    id = fn_800E8ED4_id(g);
    if (id == 0xFFFF) {
        g[0x606C] = 0;
    } else {
        sprintf((char *)(lbl_802F2B08 + 0x606C), lbl_802F54B0, fn_800D5B14(id));
    }
    fn_800E8ED4_select(w);
}

typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    u16 unk0A;
    u8 unk0C;
    u8 unk0D;
    s32 unk10;
} Init_800E8ED4;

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
} Head_800E8ED4;

typedef struct {
    u8 pad[0x5C];
} Elem5C_800E8ED4;

typedef struct {
    u8 pad0[0x22];
    s16 unk22;
    u8 pad24[0x2C - 0x24];
} Elem2C_800E8ED4;

typedef struct {
    s32 v[5];
} Pairs_800E8ED4;

extern s32 fn_800BEBD8(void);
extern s32 fn_800BEBC8(void);
extern void fn_800D9E04(u8, u8);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800B7F68(s32);
extern void fn_800BB410(void);
extern void fn_800AFA54(s32, void *, s32, s32);


extern s32 fn_800BB678(void);
extern void fn_800AF9F4(s32, void *, s32, s32);

static inline void fn_800E94DC_idtext(void) {
    u8 *g = lbl_802F2B08;
    u16 id = fn_800E8ED4_id(g);

    if (id == 0xFFFF) {
        g[0x606C] = 0;
    } else {
        sprintf((char *)(lbl_802F2B08 + 0x606C), lbl_802F54B0, fn_800D5B14(id));
    }
}

static inline void fn_800E94DC_next(void) {
    Head_800E8ED4 *h = (Head_800E8ED4 *)lbl_802F2B08;
    s32 a;
    Elem2C_800E8ED4 *q;
    s32 i;

    a = h->unk00;
    q = (Elem2C_800E8ED4 *)((u8 *)h + 0x15A0);
    h->unk08 = 5;
    ((Head_800E8ED4 *)lbl_802F2B08)->unk20 = 0;
    fn_800AFA54(a, (u8 *)h + 0x62C, 5, 1);
    for (i = 0; i < 8; i++) {
        fn_800AF9F4(a, &q[i + 0x11], 7, 0);
        fn_800AF9F4(a, &q[i + 0x21], 9, 0);
    }
}

static inline void fn_800E94DC_prev(void) {
    Head_800E8ED4 *h = (Head_800E8ED4 *)lbl_802F2B08;
    s32 a;
    Elem2C_800E8ED4 *q;
    s32 i;

    a = h->unk00;
    q = (Elem2C_800E8ED4 *)((u8 *)h + 0x15A0);
    h->unk08 = 4;
    ((Head_800E8ED4 *)lbl_802F2B08)->unk20 = 0;
    fn_800AFA54(a, (u8 *)h + 0x62C, 3, 1);
    for (i = 0; i < 8; i++) {
        fn_800AF9F4(a, &q[i + 0x19], 3, 0);
        fn_800AF9F4(a, &q[i + 0x29], 5, 0);
    }
}

s16 fn_800E94DC(s16 arg0) {
    Head_800E8ED4 *w;
    s16 cur;
    s16 top;
    s16 last;
    s16 page;
    u8 sp8[0x10];

    w = (Head_800E8ED4 *)lbl_802F2B08;
    cur = w->unk0A;
    last = *(s16 *)((u8 *)w + 0x2374) - 1;
    top = *(s16 *)((u8 *)w + 0x2376);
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
    { s32 t = top; w->unk0C = cur - t + 0x19; }
    if (top != *(s16 *)(lbl_802F2B08 + 0x2376)) {
        if (*(s16 *)(lbl_802F2B08 + 0x2376) > top) {
            fn_800E94DC_next();
        } else {
            fn_800E94DC_prev();
        }
    }
    *(s16 *)(lbl_802F2B08 + 0x2376) = top;
    fn_800CCF10(w->unk00, lbl_802F2B08 + 0x6C, w->unk0C, sp8);
    fn_800BB2D8(sp8);
    fn_800E8FE4_tail();
    fn_800E94DC_idtext();
    fn_800E8ED4_select((Menu_800E8ED4 *)w);
    return cur;
}

extern s32 fn_800BB678(void);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800F9D64(u8, void *, s32);
extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_800BE894(u8, s32, s32, s32);
extern void fn_800BE5B4(u8, s32, s32, s32, s32);
extern void fn_800BE2CC(u8);
extern void fn_800B71A0(u8, u16 *, s16, s16);
extern s32 fn_80068B30(u16);
extern s32 fn_80066B94(u8, u16);
extern s16 fn_80066AB8(u8, u16);

typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
} Pad_800E9920;

typedef struct {
    u8 pad0[0x44];
    Pad_800E9920 unk44;
    u8 pad45;
    Pad_800E9920 unk46;
} Input_800E9920;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800E9920;

typedef struct {
    u16 id;
    s16 unk2;
    s16 unk4;
} Ent_800E9920;

typedef struct {
    s32 unk0;
    u8 pad4[0x4];
    u16 unk8;
    s16 unkA;
    u8 padC[0x14 - 0xC];
    u8 unk14;
    u8 pad15[0x20 - 0x15];
    s32 unk20;
} Head_800E9920;

typedef struct {
    u8 pad[0x5C];
} Card_800E9920;

typedef struct {
    u8 pad[0x2C];
} Obj_800E9920;

typedef struct {
    f32 x, y, z;
} Vec_800E9920;

typedef struct {
    Vec_800E9920 pos;
    f32 unkC;
    f32 unk10;
    s16 unk14;
} Marker_800E9920;

typedef struct {
    u8 pad0[0xC];
    f32 unkC;
    f32 unk10;
    u8 pad14[0x98 - 0x14];
} Node_800E9920;

typedef struct {
    u8 pad0[0x98];
    Node_800E9920 n[13];
} Nodes_800E9920;

typedef struct {
    u8 pad0[0x5BBC];
    Ent_800E9920 *tbl[1];
} Tbl_800E9920;

static inline u16 fn_800E9920_curId(Head_800E9920 *w) {
    s32 idx = w->unkA;
    Ent_800E9920 *e = ((Ent_800E9920 **)(lbl_802F2B08 + 0x5BBC))[idx];

    if (e == 0) {
        return 0xFFFF;
    }
    return e->id;
}

static inline void fn_800E9920_open(Head_800E9920 *w, u16 st) {
    s32 a;
    Card_800E9920 *it;

    a = w->unk0;
    it = (Card_800E9920 *)((u8 *)w + 0x6C);
    w->unk8 = st;
    ((Head_800E9920 *)lbl_802F2B08)->unk20 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, &it[14], 2, 0);
    fn_800AFA54(a, &it[15], 2, 0);
    fn_800AFA54(a, &it[16], 2, 0);
    fn_800AFA54(a, &it[49], 2, 0);
    fn_800AFA54(a, &it[56], 2, 0);
}

static inline BOOL fn_800E9920_trade(u16 *buf) {
    Head_800E9920 *w;
    Ent_800E9920 **tbl;
    s32 i;
    s16 n;

    w = (Head_800E9920 *)lbl_802F2B08;
    tbl = (Ent_800E9920 **)((u8 *)w + 0x5BBC);
    n = *(s16 *)(lbl_802F2B08 + 0x2374);
    if (fn_800E9920_curId(w) == 0xFFFF) {
        return 0;
    }
    for (i = 0; i < n; i++, tbl++) {
        buf[i] = (*tbl)->id;
    }
    fn_800B71A0(w->unk14, buf, n, w->unkA);
    fn_800E9920_open((Head_800E9920 *)lbl_802F2B08, 0xB);
    fn_800BF68C();
    fn_800BF164();
    fn_800B7F68(0);
    fn_800BB410();
    return 1;
}

/* (canUse) see fn_800E9920 note */
static inline BOOL fn_800E9920_canUse(void) {
    Head_800E9920 *w;
    u16 id;
    u8 slot;
    s32 n;

    w = (Head_800E9920 *)lbl_802F2B08;
    id = fn_800E9920_curId(w);
    slot = w->unk14;

    if (fn_80068B30(id) == 0) goto no;
    n = fn_80066B94(slot, id);
    if (fn_800D5B14(id) > n) goto no;
    if (fn_80066AB8(slot, id) < 0x1E) goto yes;
no:
    return 0;
yes:
    return 1;
}

static inline void fn_800E9920_open2(void) {
    Head_800E9920 *w = (Head_800E9920 *)lbl_802F2B08;
    s32 a;
    Obj_800E9920 *q;
    Card_800E9920 *it;
    s32 i;

    a = w->unk0;
    it = (Card_800E9920 *)((u8 *)w + 0x6C);
    w->unk8 = 2;
    q = (Obj_800E9920 *)((u8 *)w + 0x15A0);
    ((Head_800E9920 *)lbl_802F2B08)->unk20 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, &it[14], 2, 0);
    fn_800AFA54(a, &it[15], 2, 0);
    fn_800AFA54(a, &it[16], 2, 0);
    fn_800AFA54(a, &it[49], 2, 0);
    fn_800AFA54(a, &it[56], 2, 0);
    for (i = 0; i < 0x3B; i++, q++) {
        fn_800AF9F4(a, q, 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800B7F68(0);
    fn_800BB410();
    fn_8009AB70(0x26, 0x5A, 0x3F, 0);
}

static inline void fn_800E9920_list(void) {
    Marker_800E9920 mk[13];
    Vec_800E9920 v;
    s32 a;
    Nodes_800E9920 *nd;
    Card_800E9920 *it;
    s32 i;

    i = 0;
    a = ((Head_800E9920 *)lbl_802F2B08)->unk0;
    it = (Card_800E9920 *)(lbl_802F2B08 + 0x6C);
    nd = (Nodes_800E9920 *)(a + ((s32 *)a)[5]);
    for (; i < 13; i++) {
        fn_800CCF10(a, it, i + 1, &v);
        mk[i].pos = v;
        mk[i].unkC = nd->n[i].unkC;
        mk[i].unk10 = nd->n[i].unk10;
        mk[i].unk14 = i + 0x6D;
    }
    fn_800F9D64(((Head_800E9920 *)lbl_802F2B08)->unk14, mk, 13);
    ((Head_800E9920 *)lbl_802F2B08)->unk8 = 0xE;
    ((Head_800E9920 *)lbl_802F2B08)->unk20 = 0;
}

/* NONMATCHING (99.9%): regalloc only; canUse id/slot in r28/r29 (orig r29/r30, arg1 r28 kept); 0x200/0x400/0x10 blocks fixed via helpers like fn_800CED9C */
static inline BOOL fn_800E9920_canUse2(u16 id, u8 slot) {
    s32 n;

    if (fn_80068B30(id) == 0) goto no;
    n = fn_80066B94(slot, id);
    if (fn_800D5B14(id) > n) goto no;
    if (fn_80066AB8(slot, id) < 0x1E) goto yes;
no:
    return 0;
yes:
    return 1;
}

void fn_800E9920(Event_800E9920 *arg0, Input_800E9920 *arg1)
{
  u16 buf[0x12A];
  s32 c;
  if (arg0->unkC & 0x200)
  {
    fn_800E9920_open2();
  }
  if (fn_800BB678() == 1)
  {
    return;
  }
  if (arg1->unk46.b2)
  {
    fn_800E8ED4(-1);
    return;
  }
  if (arg1->unk46.b1)
  {
    fn_800E8ED4(1);
    return;
  }
  if (fn_800BB678() != 0)
  {
    return;
  }
  c = arg0->unkC;
  if (c & 0x100)
  {
    Head_800E9920 *w = (Head_800E9920 *) lbl_802F2B08;
    u16 id = fn_800E9920_curId(w);
    u8 slot;
    if (fn_800E9920_canUse2(id, w->unk14))
    {
      ((Head_800E9920 *) lbl_802F2B08)->unk8 = 7;
      ((Head_800E9920 *) lbl_802F2B08)->unk20 = 0;
      fn_800BE894(((Head_800E9920 *) lbl_802F2B08)->unk14, 0x1C, 1, 0);
      fn_8009AB70(0x27, 0x5A, 0x3F, 0);
    }
    else
    {
      fn_8009AB70(0x2D, 0x5A, 0x3F, 0);
    }
    return;
  }
  if (arg1->unk44.b7)
  {
    fn_800E94DC(-8);
    return;
  }
  if (arg1->unk44.b6)
  {
    fn_800E94DC(8);
    return;
  }
  if (arg1->unk44.b5)
  {
    fn_800E94DC(-1);
    return;
  }
  if (arg1->unk44.b4)
  {
    fn_800E94DC(1);
    return;
  }
  if (c & 0x800)
  {
    ((Head_800E9920 *) lbl_802F2B08)->unk8 = 6;
    ((Head_800E9920 *) lbl_802F2B08)->unk20 = 0;
    fn_800BE5B4(((Head_800E9920 *) lbl_802F2B08)->unk14, 4, 0x82, 9, 0);
    fn_800BE2CC(lbl_802F2B08[0x2379]);
    fn_8009AB70(0x27, 0x5A, 0x3F, 0);
  }
  else
    if (c & 0x400)
  {
    if (fn_800E9920_trade(buf))
    {
      fn_8009AB70(0x27, 0x5A, 0x3F, 0);
    }
  }
  else
    if (c & 0x10)
  {
    fn_800E9920_list();
  }
}


extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);
extern void fn_800B8134(u8, void *, u16, s32, s32);

static inline void fn_800E9E60_close(void) {
    Head_800E8ED4 *h = (Head_800E8ED4 *)lbl_802F2B08;
    s32 a;
    Elem5C_800E8ED4 *it;

    a = h->unk00;
    it = (Elem5C_800E8ED4 *)((u8 *)h + 0x6C);
    h->unk08 = 0xA;
    ((Head_800E8ED4 *)lbl_802F2B08)->unk20 = 0;
    fn_800AFA54(a, it, 0, 1);
    fn_800AFA54(a, &it[14], 0, 0);
    fn_800AFA54(a, &it[15], 0, 0);
    fn_800AFA54(a, &it[16], 0, 0);
    fn_800AFA54(a, &it[49], 0, 0);
    fn_800AFA54(a, &it[56], 0, 0);
}

static inline u16 fn_800E9E60_tid(u8 *w, u16 **tbl) {
    u16 *e = tbl[((Head_800E8ED4 *)w)->unk0A];

    if (e == 0) {
        return 0xFFFF;
    }
    return *e;
}

static inline void fn_800E9E60_call(u8 *w, u16 id) {
    fn_800B8134(w[0x14], w + 0x1544, id, fn_8006F584(w[0x14]), 0);
}

static inline void fn_800E9E60_help(void) {
    Pairs_800E8ED4 pairs;
    u8 *w;
    u16 **tbl;
    u16 id;

    w = lbl_802F2B08;
    tbl = (u16 **)(w + 0x5BBC);
    pairs = *(Pairs_800E8ED4 *)lbl_8015E1E8;
    if (fn_800B40BC() != 0) {
        fn_800B3FDC();
    }
    fn_800BF72C(0x17, 0x37);
    fn_800BF204(&pairs, 5);
    id = fn_800E9E60_tid(w, tbl);
    fn_800B8134(w[0x14], w + 0x1544, id, fn_8006F584(w[0x14]), 0);
}

/* NONMATCHING (99.8%): regalloc only; help block w r24/tbl r23 (orig w r23, tbl+id share r22).
   Tried (cloud): the matched fn_800EACD4 form (explicit e/if id, 3 decl orders, helper or pasted into this body
   with function-scope decls: all 99.7%), w assigned inside the tbl init, fn_800E9E60_call wrapper, pairs copy
   first, lbl_802F2B08 passed to tid (worse), one u32 reused for tbl then id (98.3%). Plan: tbl and id coalesce in the original; try tbl as a parameter of the help inline. Same fix should carry
   over to fn_800EA3C0's help block. */
static inline u16 **fn_800E9E60_tbl(u8 *w) {
    return (u16 **)(w + 0x5BBC);
}

static inline void fn_800E9E60_help_tblhelper(void) {
    Pairs_800E8ED4 pairs;
    u8 *w;
    u16 **tbl;
    u16 id;

    w = lbl_802F2B08;
    tbl = fn_800E9E60_tbl(w);
    pairs = *(Pairs_800E8ED4 *)lbl_8015E1E8;
    if (fn_800B40BC() != 0) {
        fn_800B3FDC();
    }
    fn_800BF72C(0x17, 0x37);
    fn_800BF204(&pairs, 5);
    id = fn_800E9E60_tid(w, tbl);
    fn_800B8134(w[0x14], w + 0x1544, id, fn_8006F584(w[0x14]), 0);
}

void fn_800E9E60(u16 arg0) {
    if (arg0 == 0xFFFF && (u32)((Head_800E8ED4 *)lbl_802F2B08)->unk20 > 0x3C) {
        fn_800E8FE4_rows();
        fn_800E9E60_close();
        fn_800E9E60_help_tblhelper();
    }
}


void fn_800EA198(void) {
    Head_800E8ED4 *w;
    s32 r;

    if (fn_800BEBD8() == 0xFFFF) {
        r = fn_800BEBC8();
        w = (Head_800E8ED4 *)lbl_802F2B08;
        switch (w->unk08) {
        case 6:
            if (r < 8) {
                fn_800E932C(r, ((u8 *)w)[0x2378]);
                fn_800D9E04(((Head_800E8ED4 *)lbl_802F2B08)->unk14, r);
            }
            ((Head_800E8ED4 *)lbl_802F2B08)->unk08 = 0;
            ((Head_800E8ED4 *)lbl_802F2B08)->unk20 = 0;
            break;
        case 7:
            if (r == 0) {
                Elem5C_800E8ED4 *it;
                s32 a;

                a = w->unk00;
                it = (Elem5C_800E8ED4 *)((u8 *)w + 0x6C);
                w->unk08 = 8;
                ((Head_800E8ED4 *)lbl_802F2B08)->unk20 = 0;
                fn_800AFA54(a, it, 2, 1);
                fn_800AFA54(a, &it[14], 2, 0);
                fn_800AFA54(a, &it[15], 2, 0);
                fn_800AFA54(a, &it[16], 2, 0);
                fn_800AFA54(a, &it[49], 2, 0);
                fn_800AFA54(a, &it[56], 2, 0);
                fn_800BF68C();
                fn_800BF164();
                fn_800B7F68(0);
                fn_800BB410();
            } else {
                w->unk08 = 0;
                ((Head_800E8ED4 *)lbl_802F2B08)->unk20 = 0;
            }
            break;
        }
    }
}

s32 fn_800EA2FC(void) {
    return 0x607C;
}

extern void fn_800BE424(s32);
extern void fn_800BEBE8(void);
extern void fn_800B7348(void);
extern void fn_800F9F44(void);

void fn_800EA304(u8 *arg0) {
    if (*(u16 *)(lbl_802F2B08 + 8) != 0xFFFF) {
        fn_80061EE0(lbl_802F2B08 + 0x24, (s32)arg0);
        switch (*(u16 *)(lbl_802F2B08 + 8)) {
        case 0:
            fn_800E9920((Event_800E9920 *)arg0, (Input_800E9920 *)(lbl_802F2B08 + 0x24));
            break;
        case 6:
        case 7:
            if (*(u16 *)(arg0 + 0xC) & 0x200) {
                switch (*(u16 *)(lbl_802F2B08 + 8)) {
                case 6:
                    fn_800BE424(8);
                    break;
                default:
                    fn_800BEBE8();
                    break;
                }
            } else {
                fn_800BEBE8();
            }
            break;
        case 12:
            fn_800B7348();
            break;
        case 14:
            fn_800F9F44();
            break;
        }
    }
}

extern void fn_80066F04(u8, u16);
extern void fn_80083288(u16);
extern s32 fn_800B7338(void);
extern void fn_800B7054(void);
extern s32 fn_800F9F34(void);
extern void fn_800BB4AC(void *);

static inline void fn_800EA3C0_close(void) {
    Head_800E8ED4 *h = (Head_800E8ED4 *)lbl_802F2B08;
    s32 a;
    Elem5C_800E8ED4 *it;

    a = h->unk00;
    it = (Elem5C_800E8ED4 *)((u8 *)h + 0x6C);
    h->unk08 = 0xD;
    ((Head_800E8ED4 *)lbl_802F2B08)->unk20 = 0;
    fn_800AFA54(a, it, 0, 1);
    fn_800AFA54(a, &it[14], 0, 0);
    fn_800AFA54(a, &it[15], 0, 0);
    fn_800AFA54(a, &it[16], 0, 0);
    fn_800AFA54(a, &it[49], 0, 0);
    fn_800AFA54(a, &it[56], 0, 0);
}

static inline void fn_800EA3C0_rows2(void) {
    s16 top;
    Row5C_800E8FE4 *it;
    Lab10_800E8FE4 *lab;
    u16 **tbl;
    s32 k;
    s32 i;
    s32 t0;
    u8 *g;

    g = lbl_802F2B08;
    top = *(s16 *)(g + 0x2376);
    it = (Row5C_800E8FE4 *)(g + 0x688);
    lab = (Lab10_800E8FE4 *)(g + 0x20D4);
    tbl = (u16 **)(g + 0x5BBC);
    t0 = top;
    for (i = -8, k = t0 - 8; i < 24; i++, k++, it++, lab++) {
        if (k >= 0 && k < *(s16 *)(lbl_802F2B08 + 0x2374)) {
            u16 id = *tbl[k];

            lab->unk0 = id + 5000;
            it->unk58 &= ~1;
            if (fn_800E8FE4_ok(id) == 0) {
                it->unk58 |= 4;
            } else {
                it->unk58 &= ~4;
            }
        } else {
            it->unk58 |= 1;
        }
    }
    g = lbl_802F2B08;
    if (top <= 0) {
        ((Row5C_800E8FE4 *)(g + 0x688))[33].unk58 |= 1;
        ((Row5C_800E8FE4 *)(g + 0x688))[34].unk58 |= 1;
        ((Row5C_800E8FE4 *)(g + 0x688))[35].unk58 |= 1;
    } else {
        ((Row5C_800E8FE4 *)(g + 0x688))[33].unk58 &= ~1;
        ((Row5C_800E8FE4 *)(g + 0x688))[34].unk58 &= ~1;
        ((Row5C_800E8FE4 *)(g + 0x688))[35].unk58 &= ~1;
    }
    if (t0 + 16 >= *(s16 *)(lbl_802F2B08 + 0x2374)) {
        ((Row5C_800E8FE4 *)(g + 0x688))[36].unk58 |= 1;
        ((Row5C_800E8FE4 *)(g + 0x688))[37].unk58 |= 1;
        ((Row5C_800E8FE4 *)(g + 0x688))[38].unk58 |= 1;
    } else {
        ((Row5C_800E8FE4 *)(g + 0x688))[36].unk58 &= ~1;
        ((Row5C_800E8FE4 *)(g + 0x688))[37].unk58 &= ~1;
        ((Row5C_800E8FE4 *)(g + 0x688))[38].unk58 &= ~1;
    }
}

/* NONMATCHING (99.9%): regalloc only; case 8 id r23 (orig r22), help block as in fn_800E9E60 */
static inline void fn_800EA3C0_case8(u8 *g) {
    u16 id = fn_800E8ED4_id(g);

    fn_80066F04(g[0x14], id);
    fn_80083288(id);
}

s32 fn_800EA3C0(u16 arg0, u16 arg1, s32 arg2) {
    Head_800E8ED4 *w = (Head_800E8ED4 *)lbl_802F2B08;

    if (w->unk08 == 0xFFFF) {
        return 0;
    }
    switch (w->unk08) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                w->unk08 = 0;
                ((Head_800E8ED4 *)lbl_802F2B08)->unk20 = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                w->unk08 = 0xFFFF;
                ((Head_800E8ED4 *)lbl_802F2B08)->unk20 = 0;
                ((Head_800E8ED4 *)lbl_802F2B08)->unk12 = 0xD;
            }
            break;
        }
        break;
    case 4:
        switch (arg0) {
        case 0x10:
            if (arg2 == 0 && arg1 == 3) {
                fn_800E8FE4_rows();
            } else if (arg2 == 0 && arg1 == 4) {
                w->unk08 = 0;
                ((Head_800E8ED4 *)lbl_802F2B08)->unk20 = 0;
            }
            break;
        }
        break;
    case 5:
        switch (arg0) {
        case 0x10:
            if (arg2 == 0 && arg1 == 5) {
                fn_800EA3C0_rows2();
            } else if (arg2 == 0 && arg1 == 6) {
                w->unk08 = 0;
                ((Head_800E8ED4 *)lbl_802F2B08)->unk20 = 0;
            }
            break;
        }
        break;
    case 6:
    case 7:
        fn_800EA198();
        break;
    case 8:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                w->unk08 = 9;
                ((Head_800E8ED4 *)lbl_802F2B08)->unk20 = 0;
                fn_800EA3C0_case8((u8 *)lbl_802F2B08);
            }
            break;
        }
        break;
    case 9:
        fn_800E9E60(arg0);
        break;
    case 10:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                u8 sp14[0xC];

                fn_800CCF10(w->unk00, (u8 *)w + 0x6C, w->unk0C, sp14);
                fn_800BB4AC(sp14);
                ((Head_800E8ED4 *)lbl_802F2B08)->unk08 = 0;
                ((Head_800E8ED4 *)lbl_802F2B08)->unk20 = 0;
            }
            break;
        }
        break;
    case 11:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                w->unk08 = 0xC;
                ((Head_800E8ED4 *)lbl_802F2B08)->unk20 = 0;
            }
            break;
        }
        break;
    case 12:
        switch (arg0) {
        case 0xFFFF:
            if (fn_800B7338() == 0xFFFF) {
                fn_800EA3C0_close();
                fn_800E9E60_help_tblhelper();
                fn_800B7054();
            }
            break;
        }
        break;
    case 13:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                u8 sp8[0xC];

                fn_800CCF10(w->unk00, (u8 *)w + 0x6C, w->unk0C, sp8);
                fn_800BB4AC(sp8);
                ((Head_800E8ED4 *)lbl_802F2B08)->unk08 = 0;
                ((Head_800E8ED4 *)lbl_802F2B08)->unk20 = 0;
            }
            break;
        }
        break;
    case 14:
        if (fn_800F9F34() == 0xFFFF) {
            ((Head_800E8ED4 *)lbl_802F2B08)->unk08 = 0;
            ((Head_800E8ED4 *)lbl_802F2B08)->unk20 = 0;
        }
        break;
    }
    return ((Head_800E8ED4 *)lbl_802F2B08)->unk08 == (u16)0xFFFF;
}


void fn_800EABC8(void) {
    if (*(u16 *)(lbl_802F2B08 + 8) != 0xFFFF) {
        fn_800AF5A0(*(s32 *)lbl_802F2B08, lbl_802F2B08 + 0x6C, lbl_802F2B08 + 0x15A0, 0, 0,
                    *(s32 *)(lbl_802F2B08 + 0x18));
        fn_800B40CC();
        fn_800B3A08();
        fn_800B39A0(*(s32 *)lbl_802F2B08, lbl_802F2B08 + 0x6C, lbl_802F2B08 + 0x15A0,
                    lbl_802F2B08 + 0x1FC4, 0);
        fn_800BF830();
        fn_800BF358();
        fn_800B8258(0);
        switch (*(u16 *)(lbl_802F2B08 + 8)) {
        case 6:
        case 7:
            fn_800BEC7C();
            break;
        default:
            if (*(s16 *)(lbl_802F2B08 + 0x2374) > 0) {
                fn_800BB978();
            } else {
                fn_800BB688();
            }
            break;
        }
        switch (*(u16 *)(lbl_802F2B08 + 8)) {
        case 0xB:
        case 0xC:
        case 0xD:
            fn_800B73F0();
            break;
        }
        if (*(u16 *)(lbl_802F2B08 + 8) == 0xE) {
            fn_800F9FD8();
        }
        *(s32 *)(lbl_802F2B08 + 0x1C) += 1;
        *(s32 *)(lbl_802F2B08 + 0x20) += 1;
    }
}
extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void fn_800BB4AC(void *);
extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);
extern s32 fn_8006F584(u8);
extern void fn_800B8134(u8, void *, u16, s32, s32);

void fn_800EACD4(u8 *arg0, Init_800E8ED4 *arg1) {
    Pairs_800E8ED4 pairs;
    u8 *w;
    u16 **tbl;
    u16 *e;
    u16 id;

    lbl_802F2B08 = arg0;
    ((Head_800E8ED4 *)arg0)->unk00 = arg1->unk00;
    ((Head_800E8ED4 *)lbl_802F2B08)->unk04 = arg1->unk04;
    ((Head_800E8ED4 *)lbl_802F2B08)->unk08 = 1;
    ((Head_800E8ED4 *)lbl_802F2B08)->unk0E = arg1->unk08;
    ((Head_800E8ED4 *)lbl_802F2B08)->unk10 = arg1->unk0A;
    ((Head_800E8ED4 *)lbl_802F2B08)->unk12 = 0xFFFF;
    ((Head_800E8ED4 *)lbl_802F2B08)->unk14 = arg1->unk0C;
    ((Head_800E8ED4 *)lbl_802F2B08)->unk15 = 0;
    ((Head_800E8ED4 *)lbl_802F2B08)->unk18 = arg1->unk10;
    ((Head_800E8ED4 *)lbl_802F2B08)->unk1C = 0;
    ((Head_800E8ED4 *)lbl_802F2B08)->unk20 = 0;
    lbl_802F2B08[0x2378] = 0;
    lbl_802F2B08[0x2379] = 0;
    fn_80062A78(lbl_802F2B08 + 0x24, 0xA, 4);
    fn_800B3B90(*(s32 *)lbl_802F2B08, lbl_802F2B08 + 0x6C, lbl_802F2B08 + 0x15A0, lbl_802F2B08 + 0x1FC4, 0);
    {
        Head_800E8ED4 *h = (Head_800E8ED4 *)lbl_802F2B08;
        s32 a = h->unk00;
        Elem5C_800E8ED4 *it = (Elem5C_800E8ED4 *)((u8 *)h + 0x6C);

        h->unk08 = 1;
        *(s32 *)(lbl_802F2B08 + 0x20) = 0;
        fn_800AFA54(a, it, 0, 1);
        fn_800AFA54(a, &it[14], 0, 0);
        fn_800AFA54(a, &it[15], 0, 0);
        fn_800AFA54(a, &it[16], 0, 0);
        fn_800AFA54(a, &it[49], 0, 0);
        fn_800AFA54(a, &it[56], 0, 0);
    }
    {
        Elem2C_800E8ED4 *q;
        s32 a;

        a = *(s32 *)lbl_802F2B08;
        q = (Elem2C_800E8ED4 *)(lbl_802F2B08 + 0x1E38);

        fn_800AF9F4(a, &q[0], 0xB, 0);
        fn_800AF9F4(a, &q[1], 0xB, 0);
        fn_800AF9F4(a, &q[2], 0xB, 0);
        fn_800AF9F4(a, &q[3], 0xB, 0);
        fn_800AF9F4(a, &q[4], 0xB, 0);
        fn_800AF9F4(a, &q[5], 0xB, 0);
        q[0].unk22 = 0;
        q[1].unk22 = 4;
        q[2].unk22 = 8;
        q[3].unk22 = 0;
        q[4].unk22 = 4;
        q[5].unk22 = 8;
    }
    {
        u8 sp8[0xC];
        Menu_800E8ED4 *m = (Menu_800E8ED4 *)lbl_802F2B08;

        m->unkA = 0;
        *(s16 *)(lbl_802F2B08 + 0x2376) = 0;
        { s16 a = m->unkA; m->unkC = (a - *(s16 *)(lbl_802F2B08 + 0x2376)) + 0x19; }
        fn_800CCF10(m->unk0, lbl_802F2B08 + 0x6C, m->unkC, sp8);
        fn_800BB4AC(sp8);
    }
    fn_800E9374(lbl_802F2B08[0x2379], lbl_802F2B08[0x2378]);
    w = lbl_802F2B08;
    tbl = (u16 **)(w + 0x5BBC);
    pairs = *(Pairs_800E8ED4 *)lbl_8015E1E8;
    if (fn_800B40BC() != 0) {
        fn_800B3FDC();
    }
    fn_800BF72C(0x17, 0x37);
    fn_800BF204(&pairs, 5);
    e = tbl[((Head_800E8ED4 *)w)->unk0A];
    if (e == 0) {
        id = 0xFFFF;
    } else {
        id = *e;
    }
    fn_800B8134(w[0x14], w + 0x1544, id, fn_8006F584(w[0x14]), 0);
}

extern void fn_800B3F60(void);
extern void fn_80061DAC(void *);
extern void fn_80061D40(void *);

typedef struct {
    u8 pad[0xB0];
} Slot_800EAFFC;

static inline void fn_800EAFFC_close(u16 st) {
    Head_800E8ED4 *h = (Head_800E8ED4 *)lbl_802F2B10;
    s32 a;
    Elem5C_800E8ED4 *it;
    Elem2C_800E8ED4 *q;
    s32 i;

    a = h->unk00;
    it = (Elem5C_800E8ED4 *)((u8 *)h + 0x6C);
    h->unk08 = st;
    q = (Elem2C_800E8ED4 *)((u8 *)h + 0x79C);
    ((Head_800E8ED4 *)lbl_802F2B10)->unk20 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, &it[4], 2, 0);
    fn_800AFA54(a, &it[8], 2, 0);
    fn_800AFA54(a, &it[12], 2, 0);
    fn_800AFA54(a, &it[16], 2, 0);
    for (i = 0; i < 20; i++, q++) {
        fn_800AF9F4(a, q, 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800BB410();
}

static inline void fn_800EAFFC_move(s16 d) {
    Head_800E8ED4 *w;
    s16 sel;
    u8 sp8[0xC];

    w = (Head_800E8ED4 *)lbl_802F2B10;
    sel = w->unk0A;
    if (fn_800BB678() != 0) {
        return;
    }
    sel += d;
    if (sel == 3) {
        sel += d;
    }
    if (sel < 0) {
        sel = 4;
    } else if (sel >= 5) {
        sel = 0;
    }
    if (w->unk0A == sel) {
        return;
    }
    w->unk0A = sel;
    {
        u16 v;

        switch (sel) {
        case 0:
            v = 0;
            break;
        case 1:
            v = 4;
            break;
        case 2:
            v = 8;
            break;
        case 3:
            v = 0xC;
            break;
        case 4:
            v = 0x10;
            break;
        default:
            v = 0;
            break;
        }
        w->unk0C = v;
    }
    fn_800CCF10(w->unk00, (u8 *)lbl_802F2B10 + 0x6C, w->unk0C, sp8);
    fn_800BB2D8(sp8);
    {
        s32 m;

        switch (sel) {
        case 0:
            m = 0x2F;
            break;
        case 1:
            m = 0x30;
            break;
        case 2:
            m = 0x50;
            break;
        case 3:
            m = 0x32;
            break;
        case 4:
            m = 0x4F;
            break;
        default:
            m = 0x2F;
            break;
        }
        fn_800BF63C(m);
    }
    {
        Slot_800EAFFC *s = (Slot_800EAFFC *)((u8 *)lbl_802F2B10 + 0x79C);
        s32 i;

        for (i = 0; i < 5; i++) {
            if (i == sel) {
                fn_80061DAC(&s[i]);
            } else {
                fn_80061D40(&s[i]);
            }
        }
    }
}

void fn_800EAFFC(s32 arg0, void *arg1) {
    if (fn_800BB678() != 0) {
        return;
    }
    if (((Event_800E9920 *)arg0)->unkC & 0x100) {
        switch (((Head_800E8ED4 *)lbl_802F2B10)->unk0A) {
        case 0:
            fn_800EAFFC_close(3);
            break;
        case 1:
            fn_800EAFFC_close(4);
            break;
        case 2:
            fn_800EAFFC_close(5);
            break;
        case 3:
            fn_800EAFFC_close(6);
            break;
        case 4:
            fn_800EAFFC_close(2);
            if (((Head_800E8ED4 *)lbl_802F2B10)->unk0E == 0xFFFF) {
                fn_800B3F60();
            }
            break;
        }
        fn_8009AB70(0x27, 0x5A, 0x3F, 0);
    } else if (((Input_800E9920 *)arg1)->unk44.b5) {
        fn_800EAFFC_move(-1);
    } else if (((Input_800E9920 *)arg1)->unk44.b4) {
        fn_800EAFFC_move(1);
    }
}

s32 fn_800EB774(void) {
    return 0xB0C;
}

void fn_800EB77C(s32 arg0) {
    if (lbl_802F2B10->unk08 != 0xFFFF) {
        fn_80061EE0(&lbl_802F2B10->unk24, arg0);
        switch (lbl_802F2B10->unk08) {
        case 0:
            fn_800EAFFC(arg0, &lbl_802F2B10->unk24);
            break;
        }
    }
}

s32 fn_800EB7E0(u16 arg0, u16 arg1, s32 arg2) {
    if (*(u16 *)((u8 *)lbl_802F2B10 + 8) == 0xFFFF) {
        return 0;
    }
    switch (*(u16 *)((u8 *)lbl_802F2B10 + 8)) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                *(u16 *)((u8 *)lbl_802F2B10 + 8) = 0;
                *(s32 *)((u8 *)lbl_802F2B10 + 0x20) = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                *(u16 *)((u8 *)lbl_802F2B10 + 8) = 0xFFFF;
                *(s32 *)((u8 *)lbl_802F2B10 + 0x20) = 0;
                *(u16 *)((u8 *)lbl_802F2B10 + 0x12) = 0xD;
            }
            break;
        }
        break;
    case 3:
    case 4:
    case 5:
    case 6:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                switch (*(u16 *)((u8 *)lbl_802F2B10 + 8)) {
                case 3:
                    *(u16 *)((u8 *)lbl_802F2B10 + 0x12) = 1;
                    break;
                case 4:
                    *(u16 *)((u8 *)lbl_802F2B10 + 0x12) = 2;
                    break;
                case 5:
                    *(u16 *)((u8 *)lbl_802F2B10 + 0x12) = 3;
                    break;
                case 6:
                    *(u16 *)((u8 *)lbl_802F2B10 + 0x12) = 5;
                    break;
                }
                *(u16 *)((u8 *)lbl_802F2B10 + 8) = 0xFFFF;
                *(s32 *)((u8 *)lbl_802F2B10 + 0x20) = 0;
            }
            break;
        }
        break;
    }
    return *(u16 *)((u8 *)lbl_802F2B10 + 8) == 0xFFFF;
}

void fn_800EB94C(void) {
    if (lbl_802F2B10->unk08 != 0xFFFF) {
        fn_800AF5A0(*(s32 *)lbl_802F2B10,
                    (u8 *)lbl_802F2B10 + 0x6C,
                    (u8 *)lbl_802F2B10 + 0x79C,
                    0, 0,
                    *(s32 *)((u8 *)lbl_802F2B10 + 0x18));
        fn_800B40CC();
        fn_800B3A08();
        fn_800B39A0(*(s32 *)lbl_802F2B10,
                    (u8 *)lbl_802F2B10 + 0x6C,
                    (u8 *)lbl_802F2B10 + 0x79C,
                    0, 0);
        fn_800BF830();
        fn_800BF358();
        fn_800BB978();
        *(s32 *)((u8 *)lbl_802F2B10 + 0x1C) += 1;
        *(s32 *)((u8 *)lbl_802F2B10 + 0x20) += 1;
    }
}
