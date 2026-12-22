#include "types.h"

extern void fn_80061EE0(void *, void *);
typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
} Pad_800E6458;

typedef struct {
    u8 pad0[0x44];
    Pad_800E6458 unk44;
    u8 pad45;
    Pad_800E6458 unk46;
} Input_800E6458;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800E6458;

extern void fn_800E6458(Event_800E6458 *, Input_800E6458 *);
extern void fn_800BE424(s32);
extern void fn_800BEBE8(void);
extern void fn_800B7348(void);
extern void fn_800F9F44(void);

extern void fn_800DA0EC(void *, s32, void *);
void fn_800E57CC(s32);
extern u8 *lbl_802F2AF8;

typedef struct {
    s32 unk0;
    u8 pad4[0x6];
    s16 unkA;
    u16 unkC;
} Menu_800E56BC;

typedef struct {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x5C - 0x20];
} Item_800E56BC;

extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB2D8(void *);

static inline void fn_800E56BC_select(Menu_800E56BC *m) {
    u8 *base;
    Item_800E56BC *target;
    Item_800E56BC *it;
    s32 i;

    base = lbl_802F2AF8;
    target = (Item_800E56BC *)(base + m->unkC * 0x5C + 0x6C);
    for (i = 0, it = (Item_800E56BC *)(base + 0x968); i < 0x10; i++, it++) {
        if (it == target) {
            it->unk18 = 1.1f;
            it->unk1C = 1.1f;
        } else {
            it->unk18 = 1.0f;
            it->unk1C = 1.0f;
        }
    }
}

void fn_800E56BC(s32 arg0);

typedef struct {
    u8 r, g, b, a;
} GXColor_800E57CC;

typedef struct {
    GXColor_800E57CC c[4];
    u8 pad10[0x2C - 0x10];
} Card2C_800E57CC;

typedef struct {
    u8 pad0[0x58];
    u16 unk58;
    u8 pad5A[0x5C - 0x5A];
} Row5C_800E57CCx;

typedef struct {
    u16 unk0;
    u8 pad2[0x10 - 2];
} Lab10_800E57CCx;

extern s16 fn_800D9FC4(void *, void *, s8, s32);
extern s32 fn_80066B94(u8, u16);
extern s32 fn_80068A64(u16);
extern s32 fn_80068B30(u16);
extern u16 fn_800D5A48(u16, s32);
extern u16 fn_800D5B14(u16);
extern void fn_800BB4AC(void *);
extern void fn_800BF63C(s32);
extern s32 fn_8006F584(u8);
extern void fn_800B7F20(u8, u16, s32, s32);

static inline void fn_800E57CC_cols(Card2C_800E57CC *cards, s32 arg0) {
    s32 j;

    for (j = 0; j < 13; j++) {
        { GXColor_800E57CC c0[1] = { { 0x80, 0x80, 0x80, 0x80 } }; cards[j].c[0] = c0[0]; }
        { GXColor_800E57CC c1[1] = { { 0x80, 0x80, 0x80, 0x80 } }; cards[j].c[1] = c1[0]; }
        { GXColor_800E57CC c2[1] = { { 0x80, 0x80, 0x80, 0x80 } }; cards[j].c[2] = c2[0]; }
        { GXColor_800E57CC c3[1] = { { 0x80, 0x80, 0x80, 0x80 } }; cards[j].c[3] = c3[0]; }
    }
    { GXColor_800E57CC c0[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; cards[(s8)arg0].c[0] = c0[0]; }
    { GXColor_800E57CC c1[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; cards[(s8)arg0].c[1] = c1[0]; }
    { GXColor_800E57CC c2[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; cards[(s8)arg0].c[2] = c2[0]; }
    { GXColor_800E57CC c3[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; cards[(s8)arg0].c[3] = c3[0]; }
}

static inline BOOL fn_800E57CC_ok(u16 id) {
    s32 n = fn_80066B94(lbl_802F2AF8[0x14], id);
    s32 j;
    u16 c;

    if (fn_80068A64(id) == 0 && fn_80068B30(id) == 0) {
        return 0;
    }
    for (j = 0; j < 4; j++) {
        c = fn_800D5A48(id, j);
        if (c != 0 && c <= n) {
            return 1;
        }
    }
    c = fn_800D5B14(id);
    if (c != 0 && c <= n) {
        return 1;
    }
    return 0;
}


static inline void fn_800E57CC_rows(void) {
    u16 id;
    s32 t0;
    s16 top;
    Row5C_800E57CCx *it;
    Lab10_800E57CCx *lab;
    u16 **tbl;
    s32 k;
    s32 i;
    u8 *g;

    g = lbl_802F2AF8;
    top = *(s16 *)(g + 0x2246);
    it = (Row5C_800E57CCx *)(g + 0x688);
    lab = (Lab10_800E57CCx *)(g + 0x1FC4);
    tbl = (u16 **)(g + 0x5A8C);
    t0 = top;
    for (i = -8, k = t0 - 8; i < 24; i++, k++, it++, lab++) {
        if (k >= 0 && k < *(s16 *)(lbl_802F2AF8 + 0x2244)) {
            id = *tbl[k];
            lab->unk0 = id + 5000;
            it->unk58 &= ~1;
            if (fn_800E57CC_ok(id) != 0) {
                it->unk58 &= ~4;
            } else {
                it->unk58 |= 4;
            }
        } else {
            it->unk58 |= 1;
        }
    }
    g = lbl_802F2AF8;
    if (top <= 0) {
        ((Row5C_800E57CCx *)(g + 0x688))[33].unk58 |= 1;
        ((Row5C_800E57CCx *)(g + 0x688))[34].unk58 |= 1;
        ((Row5C_800E57CCx *)(g + 0x688))[35].unk58 |= 1;
    } else {
        ((Row5C_800E57CCx *)(g + 0x688))[33].unk58 &= ~1;
        ((Row5C_800E57CCx *)(g + 0x688))[34].unk58 &= ~1;
        ((Row5C_800E57CCx *)(g + 0x688))[35].unk58 &= ~1;
    }
    if (t0 + 16 >= *(s16 *)(lbl_802F2AF8 + 0x2244)) {
        ((Row5C_800E57CCx *)(g + 0x688))[36].unk58 |= 1;
        ((Row5C_800E57CCx *)(g + 0x688))[37].unk58 |= 1;
        ((Row5C_800E57CCx *)(g + 0x688))[38].unk58 |= 1;
    } else {
        ((Row5C_800E57CCx *)(g + 0x688))[36].unk58 &= ~1;
        ((Row5C_800E57CCx *)(g + 0x688))[37].unk58 &= ~1;
        ((Row5C_800E57CCx *)(g + 0x688))[38].unk58 &= ~1;
    }
}

static inline void fn_800E57CC_tail(void) {
    u8 *w;
    u16 **tbl;
    u16 *e;
    u16 id;

    w = lbl_802F2AF8;
    tbl = (u16 **)(w + 0x5A8C);
    fn_800BF63C(0x51);
    e = tbl[((Menu_800E56BC *)w)->unkA];
    if (e == 0) {
        id = 0xFFFF;
    } else {
        id = *e;
    }
    fn_800B7F20(w[0x14], id, fn_8006F584(w[0x14]), 0);
}

/* NONMATCHING (99.6%): regalloc only; g r21 (orig r24), rows t0 r24/id r23 (orig r23/r20), ok n r20 (orig r21) */
static inline void fn_800E57CC_rows_v2(void) {
    u16 id;
    s16 top;
    Row5C_800E57CCx *it;
    Lab10_800E57CCx *lab;
    u16 **tbl;
    s32 k;
    s32 i;
    u8 *g;

    g = lbl_802F2AF8;
    top = *(s16 *)(g + 0x2246);
    it = (Row5C_800E57CCx *)(g + 0x688);
    lab = (Lab10_800E57CCx *)(g + 0x1FC4);
    tbl = (u16 **)(g + 0x5A8C);

    for (i = -8, k = top - 8; i < 24; i++, k++, it++, lab++) {
        if (k >= 0 && k < *(s16 *)(lbl_802F2AF8 + 0x2244)) {
            id = *tbl[k];
            lab->unk0 = id + 5000;
            it->unk58 &= ~1;
            if (fn_800E57CC_ok(id) != 0) {
                it->unk58 &= ~4;
            } else {
                it->unk58 |= 4;
            }
        } else {
            it->unk58 |= 1;
        }
    }

    g = lbl_802F2AF8;
    if (top <= 0) {
        ((Row5C_800E57CCx *)(g + 0x688))[33].unk58 |= 1;
        ((Row5C_800E57CCx *)(g + 0x688))[34].unk58 |= 1;
        ((Row5C_800E57CCx *)(g + 0x688))[35].unk58 |= 1;
    } else {
        ((Row5C_800E57CCx *)(g + 0x688))[33].unk58 &= ~1;
        ((Row5C_800E57CCx *)(g + 0x688))[34].unk58 &= ~1;
        ((Row5C_800E57CCx *)(g + 0x688))[35].unk58 &= ~1;
    }

    if (top + 16 >= *(s16 *)(lbl_802F2AF8 + 0x2244)) {
        ((Row5C_800E57CCx *)(g + 0x688))[36].unk58 |= 1;
        ((Row5C_800E57CCx *)(g + 0x688))[37].unk58 |= 1;
        ((Row5C_800E57CCx *)(g + 0x688))[38].unk58 |= 1;
    } else {
        ((Row5C_800E57CCx *)(g + 0x688))[36].unk58 &= ~1;
        ((Row5C_800E57CCx *)(g + 0x688))[37].unk58 &= ~1;
        ((Row5C_800E57CCx *)(g + 0x688))[38].unk58 &= ~1;
    }
}

void fn_800E57CC(s32 arg0);


void fn_800E5B5C(s8 arg0, s32 arg1);

extern void fn_800DA608(void *);
extern void fn_800DAA5C(u8, s32, void *);
extern u8 fn_800D9F90(u8);
extern s32 fn_800D9F4C(u8, s32);

typedef struct {
    u8 pad0[0x14];
    u8 unk14;
} Head_800E56BC;

static inline void fn_800E5BA4_rows(s16 top, s32 t0) {
    Row5C_800E57CCx *it;
    Lab10_800E57CCx *lab;
    u16 **tbl;
    s32 k;
    s32 i;
    u8 *g;

    g = lbl_802F2AF8;
    it = (Row5C_800E57CCx *)(g + 0x688);
    lab = (Lab10_800E57CCx *)(g + 0x1FC4);
    tbl = (u16 **)(g + 0x5A8C);
    for (i = -8, k = t0 - 8; i < 24; i++, k++, it++, lab++) {
        if (k >= 0 && k < *(s16 *)(lbl_802F2AF8 + 0x2244)) {
            u16 id2 = *tbl[k];

            lab->unk0 = id2 + 5000;
            it->unk58 &= ~1;
            if (fn_800E57CC_ok(id2) != 0) {
                it->unk58 &= ~4;
            } else {
                it->unk58 |= 4;
            }
        } else {
            it->unk58 |= 1;
        }
    }
    g = lbl_802F2AF8;
    if (top <= 0) {
        ((Row5C_800E57CCx *)(g + 0x688))[33].unk58 |= 1;
        ((Row5C_800E57CCx *)(g + 0x688))[34].unk58 |= 1;
        ((Row5C_800E57CCx *)(g + 0x688))[35].unk58 |= 1;
    } else {
        ((Row5C_800E57CCx *)(g + 0x688))[33].unk58 &= ~1;
        ((Row5C_800E57CCx *)(g + 0x688))[34].unk58 &= ~1;
        ((Row5C_800E57CCx *)(g + 0x688))[35].unk58 &= ~1;
    }
    if (t0 + 16 >= *(s16 *)(lbl_802F2AF8 + 0x2244)) {
        ((Row5C_800E57CCx *)(g + 0x688))[36].unk58 |= 1;
        ((Row5C_800E57CCx *)(g + 0x688))[37].unk58 |= 1;
        ((Row5C_800E57CCx *)(g + 0x688))[38].unk58 |= 1;
    } else {
        ((Row5C_800E57CCx *)(g + 0x688))[36].unk58 &= ~1;
        ((Row5C_800E57CCx *)(g + 0x688))[37].unk58 &= ~1;
        ((Row5C_800E57CCx *)(g + 0x688))[38].unk58 &= ~1;
    }
}

extern s32 fn_80068E84(u16);

void fn_800E5BA4(u16 id);

void fn_800E5F50(u8 arg0, s32 arg1);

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
} Head_800E6074;

typedef struct {
    u8 pad[0x2C];
} Elem2C_800E6074;

extern s32 fn_800BB678(void);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800BF63C(s32);
extern s32 fn_8006F584(u8);
extern void fn_800B7F20(u8, u16, s32, s32);

static inline void fn_800E6074_next(void) {
    Head_800E6074 *h = (Head_800E6074 *)lbl_802F2AF8;
    s32 a;
    Elem2C_800E6074 *q;
    s32 i;

    a = h->unk00;
    q = (Elem2C_800E6074 *)((u8 *)h + 0x14E8);
    h->unk08 = 5;
    ((Head_800E6074 *)lbl_802F2AF8)->unk20 = 0;
    fn_800AFA54(a, (u8 *)h + 0x62C, 5, 1);
    for (i = 0; i < 8; i++) {
        fn_800AF9F4(a, &q[i + 0x11], 7, 0);
        fn_800AF9F4(a, &q[i + 0x21], 9, 0);
    }
}

static inline void fn_800E6074_prev(void) {
    Head_800E6074 *h = (Head_800E6074 *)lbl_802F2AF8;
    s32 a;
    Elem2C_800E6074 *q;
    s32 i;

    a = h->unk00;
    q = (Elem2C_800E6074 *)((u8 *)h + 0x14E8);
    h->unk08 = 4;
    ((Head_800E6074 *)lbl_802F2AF8)->unk20 = 0;
    fn_800AFA54(a, (u8 *)h + 0x62C, 3, 1);
    for (i = 0; i < 8; i++) {
        fn_800AF9F4(a, &q[i + 0x19], 3, 0);
        fn_800AF9F4(a, &q[i + 0x29], 5, 0);
    }
}

static inline void fn_800E6074_tail(void) {
    u8 *g;
    u16 **tbl;
    u16 *e;
    u16 id;

    g = lbl_802F2AF8;
    tbl = (u16 **)(g + 0x5A8C);
    fn_800BF63C(0x51);
    e = tbl[((Menu_800E56BC *)g)->unkA];
    if (e == 0) {
        id = 0xFFFF;
    } else {
        id = *e;
    }
    fn_800B7F20(g[0x14], id, fn_8006F584(g[0x14]), 0);
}

s16 fn_800E6074(s16 arg0);


extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800B7F68(s32);
extern void fn_800BB410(void);
extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_800BE5B4(u8, s32, s32, s32, s32);
extern void fn_800BE2CC(u8);
extern void fn_800B71A0(u8, u16 *, s16, s16);
extern void fn_800F9D64(u8, void *, s32);

typedef struct {
    f32 x, y, z;
} Vec_800E6458;

typedef struct {
    Vec_800E6458 pos;
    f32 unkC;
    f32 unk10;
    s16 unk14;
} Marker_800E6458;

typedef struct {
    u8 pad0[0xC];
    f32 unkC;
    f32 unk10;
    u8 pad14[0x98 - 0x14];
} Node_800E6458;

typedef struct {
    u8 pad0[0x98];
    Node_800E6458 n[13];
} Nodes_800E6458;

typedef struct {
    u8 pad[0x5C];
} Elem5C_800E6458;

static inline u16 fn_800E6458_curId(Head_800E6074 *w) {
    s32 idx = w->unk0A;
    u16 *e = ((u16 **)(lbl_802F2AF8 + 0x5A8C))[idx];

    if (e == 0) {
        return 0xFFFF;
    }
    return *e;
}

static inline BOOL fn_800E6458_trade(u16 *buf, Input_800E6458 *it) {
    Head_800E6074 *w;
    u16 **tbl;
    s32 i;
    s16 n;

    w = (Head_800E6074 *)lbl_802F2AF8;
    tbl = (u16 **)((u8 *)w + 0x5A8C);
    n = *(s16 *)(lbl_802F2AF8 + 0x2244);
    if (fn_800E6458_curId(w) == 0xFFFF) {
        return 0;
    }
    for (i = 0; i < n; i++, tbl++) {
        buf[i] = **tbl;
    }
    fn_800B71A0(w->unk14, buf, n, w->unk0A);
    {
        s32 a;
        Elem5C_800E6458 *e;

        w = (Head_800E6074 *)lbl_802F2AF8;
        a = w->unk00;
        e = (Elem5C_800E6458 *)((u8 *)w + 0x6C);
        it = (Input_800E6458 *)e;
        w->unk08 = 7;
        ((Head_800E6074 *)lbl_802F2AF8)->unk20 = 0;
        fn_800AFA54(a, it, 2, 1);
        fn_800AFA54(a, &((Elem5C_800E6458 *)it)[14], 2, 0);
        fn_800AFA54(a, &((Elem5C_800E6458 *)it)[15], 2, 0);
        fn_800AFA54(a, &((Elem5C_800E6458 *)it)[16], 2, 0);
        fn_800AFA54(a, &((Elem5C_800E6458 *)it)[49], 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800B7F68(0);
    fn_800BB410();
    return 1;
}

static inline void fn_800E6458_cancel(s32 a) {
    Head_800E6074 *w = (Head_800E6074 *)lbl_802F2AF8;
    Elem2C_800E6074 *q;
    Elem5C_800E6458 *it;
    s32 i;

    a = w->unk00;
    it = (Elem5C_800E6458 *)((u8 *)w + 0x6C);
    w->unk08 = 2;
    q = (Elem2C_800E6074 *)((u8 *)w + 0x14E8);
    ((Head_800E6074 *)lbl_802F2AF8)->unk20 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, &it[14], 2, 0);
    fn_800AFA54(a, &it[15], 2, 0);
    fn_800AFA54(a, &it[16], 2, 0);
    fn_800AFA54(a, &it[49], 2, 0);
    for (i = 0; i < 0x39; i++, q++) {
        fn_800AF9F4(a, q, 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800B7F68(0);
    fn_800BB410();
    fn_8009AB70(0x26, 0x5A, 0x3F, 0);
}

/* Branch helpers take arg0/arg1 as dummy parameters so their locals reuse those callee-saved registers. */
static inline void fn_800E6458_ok(Head_800E6074 *w, Elem5C_800E6458 *it) {
    s32 a;
    Elem2C_800E6074 *q;
    s32 i;

    a = w->unk00;
    it = (Elem5C_800E6458 *)((u8 *)w + 0x6C);
    w->unk08 = 3;
    q = (Elem2C_800E6074 *)((u8 *)w + 0x14E8);
    ((Head_800E6074 *)lbl_802F2AF8)->unk20 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, &it[14], 2, 0);
    fn_800AFA54(a, &it[15], 2, 0);
    fn_800AFA54(a, &it[16], 2, 0);
    fn_800AFA54(a, &it[49], 2, 0);
    for (i = 0; i < 0x39; i++, q++) {
        fn_800AF9F4(a, q, 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800B7F68(0);
    fn_800BB410();
    fn_8009AB70(0x27, 0x5A, 0x3F, 0);
}

static inline void fn_800E6458_map(Marker_800E6458 *mk, Vec_800E6458 *v, Nodes_800E6458 *nd, s32 a) {
    Elem5C_800E6458 *it;
    s32 i;

    i = 0;
    a = ((Head_800E6074 *)lbl_802F2AF8)->unk00;
    it = (Elem5C_800E6458 *)(lbl_802F2AF8 + 0x6C);
    nd = (Nodes_800E6458 *)(a + ((s32 *)a)[5]);
    for (; i < 13; i++) {
        fn_800CCF10(a, it, i + 1, v);
        mk[i].pos = *v;
        mk[i].unkC = nd->n[i].unkC;
        mk[i].unk10 = nd->n[i].unk10;
        mk[i].unk14 = i + 0x6D;
    }
    fn_800F9D64(((Head_800E6074 *)lbl_802F2AF8)->unk14, mk, 13);
    ((Head_800E6074 *)lbl_802F2AF8)->unk08 = 0xA;
    ((Head_800E6074 *)lbl_802F2AF8)->unk20 = 0;
}

void fn_800E6458(Event_800E6458 *arg0, Input_800E6458 *arg1);

extern s32 fn_800BEBD8(void);
extern s32 fn_800BEBC8(void);
extern void fn_800D9E04(u8, u8);

void fn_800E69B0(void);

s32 fn_800E6A38(void);

void fn_800E6A40(void *arg0);


void fn_800E6A40(void *arg0)
{
    if (*(u16 *)((s32)lbl_802F2AF8 + 8) != 0xFFFF) {
        fn_80061EE0((void *)((s32)lbl_802F2AF8 + 0x24), arg0);
        switch (*(u16 *)((s32)lbl_802F2AF8 + 8)) {
        case 0:
            fn_800E6458((Event_800E6458 *)arg0, (Input_800E6458 *)((s32)lbl_802F2AF8 + 0x24));
            break;
        case 6:
            if (*(u16 *)((s32)arg0 + 0xC) & 0x200) {
                fn_800BE424(8);
            } else {
                fn_800BEBE8();
            }
            break;
        case 8:
            fn_800B7348();
            break;
        case 10:
            fn_800F9F44();
            break;
        }
    }
}



s32 fn_800E6A38(void) {
    return 0x5F3C;
}

void fn_800E69B0(void) {
    s32 r;

    if (fn_800BEBD8() == 0xFFFF) {
        r = fn_800BEBC8();
        switch (*(u16 *)(lbl_802F2AF8 + 8)) {
        case 6:
            if (r < 8) {
                fn_800E5B5C(r, lbl_802F2AF8[0x2248]);
                fn_800D9E04(lbl_802F2AF8[0x14], r);
            }
            *(u16 *)(lbl_802F2AF8 + 8) = 0;
            *(s32 *)(lbl_802F2AF8 + 0x20) = 0;
            break;
        }
    }
}

void fn_800E6458(Event_800E6458 *arg0, Input_800E6458 *arg1) {
    Vec_800E6458 v;
    Marker_800E6458 mk[13];
    u16 buf[0x132];
    s32 c;

    if (arg0->unkC & 0x200) {
        fn_800E6458_cancel((s32)arg0);
        return;
    }
    if (fn_800BB678() == 1) {
        return;
    }
    if (arg1->unk46.b2) {
        fn_800E56BC(-1);
        return;
    }
    if (arg1->unk46.b1) {
        fn_800E56BC(1);
        return;
    }
    if (fn_800BB678() != 0) {
        return;
    }
    c = arg0->unkC;
    if (c & 0x100) {
        Head_800E6074 *w = (Head_800E6074 *)lbl_802F2AF8;

        if (fn_800E6458_curId(w) != 0xFFFF) {
            fn_800E6458_ok(w, (Elem5C_800E6458 *)arg0);
        }
        return;
    }
    if (arg1->unk44.b7) {
        fn_800E6074(-8);
        return;
    }
    if (arg1->unk44.b6) {
        fn_800E6074(8);
        return;
    }
    if (arg1->unk44.b5) {
        fn_800E6074(-1);
        return;
    }
    if (arg1->unk44.b4) {
        fn_800E6074(1);
        return;
    }
    if (c & 0x800) {
        ((Head_800E6074 *)lbl_802F2AF8)->unk08 = 6;
        ((Head_800E6074 *)lbl_802F2AF8)->unk20 = 0;
        fn_800BE5B4(((Head_800E6074 *)lbl_802F2AF8)->unk14, 4, 0x82, 9, 0);
        fn_800BE2CC(lbl_802F2AF8[0x2249]);
        fn_8009AB70(0x27, 0x5A, 0x3F, 0);
    } else if (c & 0x400) {
        if (fn_800E6458_trade(buf, arg1)) {
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
        }
    } else if (c & 0x10) {
        fn_800E6458_map(mk, &v, (Nodes_800E6458 *)arg0, (s32)arg1);
    }
}

s16 fn_800E6074(s16 arg0) {
    Head_800E6074 *w;
    s16 cur;
    s16 top;
    s16 last;
    s16 page;
    u8 sp8[0x10];

    w = (Head_800E6074 *)lbl_802F2AF8;
    cur = w->unk0A;
    last = *(s16 *)((u8 *)w + 0x2244) - 1;
    top = *(s16 *)((u8 *)w + 0x2246);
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
    if (top != *(s16 *)(lbl_802F2AF8 + 0x2246)) {
        if (*(s16 *)(lbl_802F2AF8 + 0x2246) > top) {
            fn_800E6074_next();
        } else {
            fn_800E6074_prev();
        }
    }
    *(s16 *)(lbl_802F2AF8 + 0x2246) = top;
    fn_800CCF10(w->unk00, lbl_802F2AF8 + 0x6C, w->unk0C, sp8);
    fn_800BB2D8(sp8);
    fn_800E6074_tail();
    fn_800E56BC_select((Menu_800E56BC *)w);
    return cur;
}

void fn_800E5F50(u8 arg0, s32 arg1) {
    Head_800E56BC *w;
    u16 id;

    w = (Head_800E56BC *)lbl_802F2AF8;
    fn_800DA608((u8 *)w + 0x224C);
    fn_800DAA5C(w->unk14, 0, lbl_802F2AF8 + 0x224C);
    {
        u8 n;
        s32 k;

        n = fn_800D9F90(w->unk14);
        fn_800E5B5C(0, arg1);
        for (k = 0; k < n; k++) {
            fn_800E5B5C(fn_800D9F4C(w->unk14, k), arg1);
        }
    }
    fn_800E56BC_select((Menu_800E56BC *)w);
    id = *(u16 *)(lbl_802F2AF8 + 0x224A);
    if (id != 0xFFFF) {
        fn_800E5BA4(id);
        *(u16 *)(lbl_802F2AF8 + 0x224A) = 0xFFFF;
    }
}

void fn_800E5BA4(u16 id) {
    u8 sp8[0xC];
    Menu_800E56BC *w;
    s32 t0;
    s16 top;
    u16 **p;
    s32 n;
    s16 cur;

    w = (Menu_800E56BC *)lbl_802F2AF8;
    n = *(s16 *)((u8 *)w + 0x2244);
    p = (u16 **)((u8 *)w + 0x5A8C);
    cur = w->unkA;
    top = *(s16 *)((u8 *)w + 0x2246);
    if (fn_80068E84(id) == 0) {
        return;
    }
    {
        s32 i;

        for (i = 0; i < n; i++, p++) {
            if (**p == id) {
                cur = i;
                break;
            }
        }
    }
    if (cur == w->unkA) {
        return;
    }
    w->unkA = cur;
    if (cur < top) {
        while (cur < top) {
            top -= 8;
        }
    } else if (cur >= top + 16) {
        while (cur >= top + 16) {
            top += 8;
        }
    }
    t0 = top;
    *(s16 *)(lbl_802F2AF8 + 0x2246) = top;
    w->unkC = cur - t0 + 0x19;
    fn_800CCF10(w->unk0, lbl_802F2AF8 + 0x6C, w->unkC, sp8);
    fn_800BB4AC(sp8);
    fn_800E5BA4_rows(top, t0);
    fn_800E57CC_tail();
    fn_800E56BC_select(w);
}


void fn_800E5B5C(s8 arg0, s32 arg1) {
    u8 *p = lbl_802F2AF8;

    p[0x2249] = arg0;
    fn_800DA0EC(lbl_802F2AF8 + 0x224C, arg0, p);
    fn_800E57CC(arg1);
}

static inline BOOL fn_800E57CC_ok_nv(u16 id, s32 n) {
    s32 j;
    u16 c;
    s32 r;
    r = fn_80068A64(id);
    if (r == 0) {
        r = fn_80068B30(id);
        if (r == 0) return 0;
    }
    for (j = 0; j < 4; j++) {
        c = fn_800D5A48(id, j);
        if (c != 0 && c <= n) return 1;
    }
    c = fn_800D5B14(id);
    if (c != 0 && c <= n) return 1;
    return 0;
}
static inline void fn_800E57CC_body(s32 arg0) {
    s16 a;
    u16 **tbl2;
    u16 *e;
    u16 tid;
    Menu_800E56BC *m;
    s16 x;
    u8 *w;
    u8 *g2;
    u16 id;
    s32 n;
    s16 old;
    s32 t0;
    Menu_800E56BC *g;
    s16 top;
    Row5C_800E57CCx *it;
    Lab10_800E57CCx *lab;
    u16 **tbl;
    s32 k;
    s32 i;
    s16 cnt;
    g = (Menu_800E56BC *)lbl_802F2AF8;
    old = g->unkA;
    cnt = fn_800D9FC4((u8 *)g + 0x224C, (u8 *)g + 0x5A8C, (s8)arg0, 0xC);
    *(s16 *)(lbl_802F2AF8 + 0x2244) = cnt;
    fn_800E57CC_cols((Card2C_800E57CC *)(lbl_802F2AF8 + 0x1514), arg0);

    g2 = lbl_802F2AF8;
    top = *(s16 *)(g2 + 0x2246);
    it = (Row5C_800E57CCx *)(g2 + 0x688);
    lab = (Lab10_800E57CCx *)(g2 + 0x1FC4);
    tbl = (u16 **)(g2 + 0x5A8C);
    t0 = top;
    for (i = -8, k = t0 - 8; i < 24; i++, k++, it++, lab++) {
        if (k >= 0 && k < *(s16 *)(lbl_802F2AF8 + 0x2244)) {
            id = *tbl[k];
            lab->unk0 = id + 5000;
            it->unk58 &= ~1;
            n = fn_80066B94(lbl_802F2AF8[0x14], id);
            if (fn_800E57CC_ok_nv(id, n) != 0) {
                it->unk58 &= ~4;
            } else {
                it->unk58 |= 4;
            }
        } else {
            it->unk58 |= 1;
        }
    }

    g2 = lbl_802F2AF8;
    if (top <= 0) {
        ((Row5C_800E57CCx *)(g2 + 0x688))[33].unk58 |= 1;
        ((Row5C_800E57CCx *)(g2 + 0x688))[34].unk58 |= 1;
        ((Row5C_800E57CCx *)(g2 + 0x688))[35].unk58 |= 1;
    } else {
        ((Row5C_800E57CCx *)(g2 + 0x688))[33].unk58 &= ~1;
        ((Row5C_800E57CCx *)(g2 + 0x688))[34].unk58 &= ~1;
        ((Row5C_800E57CCx *)(g2 + 0x688))[35].unk58 &= ~1;
    }

    if (t0 + 16 >= *(s16 *)(lbl_802F2AF8 + 0x2244)) {
        ((Row5C_800E57CCx *)(g2 + 0x688))[36].unk58 |= 1;
        ((Row5C_800E57CCx *)(g2 + 0x688))[37].unk58 |= 1;
        ((Row5C_800E57CCx *)(g2 + 0x688))[38].unk58 |= 1;
    } else {
        ((Row5C_800E57CCx *)(g2 + 0x688))[36].unk58 &= ~1;
        ((Row5C_800E57CCx *)(g2 + 0x688))[37].unk58 &= ~1;
        ((Row5C_800E57CCx *)(g2 + 0x688))[38].unk58 &= ~1;
    }

    if (cnt > 0 && g->unkA >= cnt) {
        g->unkA = cnt - 1;
    }
    if (g->unkA != old) {
        u8 sp28[0xC];
        m = (Menu_800E56BC *)lbl_802F2AF8;
        x = *(s16 *)(lbl_802F2AF8 + 0x2246);
        a = m->unkA;

        m->unkC = a - x + 0x19;
        fn_800CCF10(m->unk0, lbl_802F2AF8 + 0x6C, m->unkC, sp28);
        fn_800BB4AC(sp28);
    }
    w = lbl_802F2AF8;
    tbl2 = (u16 **)(w + 0x5A8C);
    fn_800BF63C(0x51);
    e = tbl2[((Menu_800E56BC *)w)->unkA];
    if (e == 0) {
        tid = 0xFFFF;
    } else {
        tid = *e;
    }
    fn_800B7F20(w[0x14], tid, fn_8006F584(w[0x14]), 0);
}

/* whole body is an inline: its locals become temps, so the fn_80066B94 result coalesces into n */
#pragma inline_max_size(10000)
void fn_800E57CC(s32 arg0) {
    fn_800E57CC_body(arg0);
}

void fn_800E56BC(s32 arg0) {
    u8 sp8[0x10];
    Menu_800E56BC *m;
    s32 sel;
    s32 old;

    m = (Menu_800E56BC *)lbl_802F2AF8;
    old = lbl_802F2AF8[0x2248];
    sel = old + arg0;
    if ((s8)sel < 0) {
        sel = 12;
    } else if ((s8)sel >= 13) {
        sel = 0;
    }
    if ((s8)sel != (s8)old) {
        lbl_802F2AF8[0x2248] = sel;
        m->unkA = 0;
        *(s16 *)(lbl_802F2AF8 + 0x2246) = 0;
        { s16 a = m->unkA; m->unkC = (a - *(s16 *)(lbl_802F2AF8 + 0x2246)) + 0x19; }
        fn_800CCF10(m->unk0, lbl_802F2AF8 + 0x6C, 0x19, sp8);
        fn_800BB2D8(sp8);
        fn_800E57CC(sel);
        fn_800E56BC_select(m);
    }
}