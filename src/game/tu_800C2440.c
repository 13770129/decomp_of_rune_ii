#include "types.h"
extern __declspec(section ".sdata2") const f32 lbl_802F5050;
extern __declspec(section ".sdata2") const f32 lbl_802F5054;

extern void fn_800DA0EC(void *, s32, void *);
extern void fn_800C2554(s32);
u8 *lbl_802F2A20;
extern s32 fn_80068948(u8, u16);
extern s32 fn_800688CC(u8);
extern s32 fn_80068E84(u16);
extern s32 fn_80068A40(u16);
extern void fn_800BF0D4(void *, s32);
extern void fn_80061EE0(void *, void *);
struct Event_800C3120;
struct Input_800C3120;
extern void fn_800C3120(struct Event_800C3120 *, struct Input_800C3120 *);
extern void fn_800BE424(s32);
extern void fn_800BEBE8(void);
extern void fn_800B7348(void);
extern void fn_800F9F44(void);
extern void fn_800AF5A0(s32, void *, void *, void *, s32, s32);
extern void fn_800B39A0(s32, void *, void *, void *, s32);
extern void fn_800B3A08(void);
extern void fn_800B40CC(void);
extern void fn_800BB978(void);
extern void fn_800BF358(void);
extern void fn_800BF830(void);
extern void fn_800B8258(s32);
extern void fn_800B8A78(void);
extern void fn_800BEC7C(void);
extern void fn_800B73F0(void);
extern void fn_800F9FD8(void);

typedef struct {
    s32 unk0;
    u8 pad4[0x6];
    s16 unkA;
    u16 unkC;
    u8 pad[0x5BE0 - 0xE];
    u8 sel;
} Menu_800C2440;

typedef struct {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x170 - 0x20];
} Item_800C2440;

extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB2D8(void *);

static inline void fn_800C2440_select(Menu_800C2440 *m) {
    u8 *base;
    Item_800C2440 *target;
    Item_800C2440 *it;
    s32 i;

    base = lbl_802F2A20;
    target = (Item_800C2440 *)(base + m->unkC * 0x5C + 0x6C);
    for (i = 0, it = (Item_800C2440 *)(base + 0x1208); i < 0x10; i++, it++) {
        if (it == target) {
            it->unk18 = lbl_802F5050;
            it->unk1C = lbl_802F5050;
        } else {
            it->unk18 = lbl_802F5054;
            it->unk1C = lbl_802F5054;
        }
    }
}

void fn_800C2440(s32 arg0);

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
} Head_800C2B9C;

typedef struct {
    u8 pad[0x2C];
} Obj2C_800C2B9C;

extern s32 fn_800BB678(void);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800BF63C(s32);
extern s32 fn_8006F584(u8);
extern void fn_800B7F20(u8, u16, s32, s32);
extern void fn_800B86C4(u8, s32);
void fn_800C29F4(s16);

static inline void fn_800C2B9C_tail(void) {
    u8 *g = lbl_802F2A20;
    u16 *e;
    u16 id;
    s32 r;

    e = ((u16 **)(g + 0x9424))[((Head_800C2B9C *)g)->unk0A];
    if (e == 0) {
        id = 0xFFFF;
    } else if (fn_80068948(g[0x14], *e) == 0) {
        id = 0xFFFF;
    } else {
        id = *e;
    }
    r = fn_8006F584(g[0x14]);
    fn_800BF63C(0x1E);
    fn_800B7F20(g[0x14], id, r, 0);
    fn_800B86C4(g[0x14], ((s8 *)lbl_802F2A20)[0x5BE0]);
    fn_800C29F4(((Head_800C2B9C *)g)->unk0A);
}


typedef struct {
    u8 r, g, b, a;
} GXColor_800C2554;

typedef struct {
    GXColor_800C2554 c[4];
    u8 pad10[0x2C - 0x10];
} Card2C_800C2554;

typedef struct {
    u8 pad0[0x4C];
    char *unk4C;
    u8 pad50[0x58 - 0x50];
    u16 unk58;
    u8 pad5A[0x5C - 0x5A];
} Row5C_800C2554;

typedef struct {
    u16 unk0;
    u8 pad2[0x40 - 2];
} Lab40_800C2554;

typedef struct {
    u16 id;
    u16 unk2;
    s16 unk4;
    u8 unk6;
    u8 unk7;
} Ent_800C2554;

extern s16 fn_800D9FC4(void *, void *, s8, s32);
extern int sprintf(char *, const char *, ...);
static const char lbl_802F5058[3];

static inline void fn_800C2554_cols(Card2C_800C2554 *cards, s32 arg0) {
    s32 j;

    for (j = 0; j < 13; j++) {
        { GXColor_800C2554 c0[1] = { { 0x80, 0x80, 0x80, 0x80 } }; cards[j].c[0] = c0[0]; }
        { GXColor_800C2554 c1[1] = { { 0x80, 0x80, 0x80, 0x80 } }; cards[j].c[1] = c1[0]; }
        { GXColor_800C2554 c2[1] = { { 0x80, 0x80, 0x80, 0x80 } }; cards[j].c[2] = c2[0]; }
        { GXColor_800C2554 c3[1] = { { 0x80, 0x80, 0x80, 0x80 } }; cards[j].c[3] = c3[0]; }
    }
    { GXColor_800C2554 c0[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; cards[(s8)arg0].c[0] = c0[0]; }
    { GXColor_800C2554 c1[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; cards[(s8)arg0].c[1] = c1[0]; }
    { GXColor_800C2554 c2[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; cards[(s8)arg0].c[2] = c2[0]; }
    { GXColor_800C2554 c3[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; cards[(s8)arg0].c[3] = c3[0]; }
}

static inline void fn_800C2554_rows(void) {
    u8 *w;
    s32 t0;
    s16 top;
    Row5C_800C2554 *it;
    Lab40_800C2554 *lab;
    Ent_800C2554 **tbl;
    s32 k;
    s32 i;
    Row5C_800C2554 *rows;

    w = lbl_802F2A20;
    top = *(s16 *)(w + 0x5BDE);
    it = (Row5C_800C2554 *)(w + 0x688);
    lab = (Lab40_800C2554 *)(w + 0x534C);
    tbl = (Ent_800C2554 **)(w + 0x9424);
    t0 = top;
    for (i = -8, k = t0 - 8; i < 24; i++, k++, it += 4, lab++) {
        if (k >= 0 && k < *(s16 *)(lbl_802F2A20 + 0x5BDC)) {
            u16 id = tbl[k]->id;

            if (tbl[k]->unk6 != 0) {
                lab->unk0 = id + 5000;
                it[2].unk58 &= ~1;
                sprintf(it[3].unk4C, lbl_802F5058, tbl[k]->unk4);
            } else {
                lab->unk0 = 5000;
                it[2].unk58 |= 1;
            }
            if (tbl[k]->unk7 != 0) {
                it[1].unk58 &= ~1;
            } else {
                it[1].unk58 |= 1;
            }
            it->unk58 &= ~1;
        } else {
            it->unk58 |= 1;
        }
    }
    rows = (Row5C_800C2554 *)(lbl_802F2A20 + 0x6C);
    if (top <= 0) {
        rows[146].unk58 |= 1;
        rows[147].unk58 |= 1;
        rows[148].unk58 |= 1;
    } else {
        rows[146].unk58 &= ~1;
        rows[147].unk58 &= ~1;
        rows[148].unk58 &= ~1;
    }
    if (t0 + 16 >= *(s16 *)(lbl_802F2A20 + 0x5BDC)) {
        rows[149].unk58 |= 1;
        rows[150].unk58 |= 1;
        rows[151].unk58 |= 1;
    } else {
        rows[149].unk58 &= ~1;
        rows[150].unk58 &= ~1;
        rows[151].unk58 &= ~1;
    }
}

void fn_800C2554(s32 arg0);

void fn_800C2878(s8 arg0, s32 arg1);

typedef struct {
    u8 pad0[0x4C];
    void *unk4C;
    u8 pad50[0x170 - 0x50];
} Slot_800C2440;

typedef struct {
    u8 pad0[0x98D4];
    u8 unk98D4[0x20][0x10];
} Big_800C2440;

typedef struct {
    u8 pad0[0x14];
    u8 unk14;
} Head_800C2440;

extern void fn_800DA608(void *);
extern void fn_800DAA5C(u8, s32, void *);
extern u8 fn_800D9F90(u8);
extern s32 fn_800D9F4C(u8, s32);

void fn_800C28C0(u8 arg0, s32 arg1);

void fn_800C29F4(s16 arg0);

static inline void fn_800C2B9C_next(void) {
    Head_800C2B9C *h = (Head_800C2B9C *)lbl_802F2A20;
    s32 a;
    Obj2C_800C2B9C *q;
    s32 i;

    a = h->unk00;
    q = (Obj2C_800C2B9C *)((u8 *)h + 0x37C4);
    h->unk08 = 4;
    ((Head_800C2B9C *)lbl_802F2A20)->unk20 = 0;
    fn_800AFA54(a, (u8 *)h + 0x62C, 5, 1);
    for (i = 0; i < 8; i++) {
        fn_800AF9F4(a, &q[i * 4 + 0x11], 7, 0);
        fn_800AF9F4(a, &q[i * 4 + 0x51], 9, 0);
        fn_800AF9F4(a, &q[i * 4 + 0x12], 7, 0);
        fn_800AF9F4(a, &q[i * 4 + 0x52], 9, 0);
        fn_800AF9F4(a, &q[i * 4 + 0x13], 0xF, 0);
        fn_800AF9F4(a, &q[i * 4 + 0x53], 0x11, 0);
        fn_800AF9F4(a, &q[i * 4 + 0x14], 0x17, 0);
        fn_800AF9F4(a, &q[i * 4 + 0x54], 0x19, 0);
    }
}

static inline void fn_800C2B9C_prev(void) {
    Head_800C2B9C *h = (Head_800C2B9C *)lbl_802F2A20;
    s32 a;
    Obj2C_800C2B9C *q;
    s32 i;

    a = h->unk00;
    q = (Obj2C_800C2B9C *)((u8 *)h + 0x37C4);
    h->unk08 = 3;
    ((Head_800C2B9C *)lbl_802F2A20)->unk20 = 0;
    fn_800AFA54(a, (u8 *)h + 0x62C, 3, 1);
    for (i = 0; i < 8; i++) {
        fn_800AF9F4(a, &q[i * 4 + 0x31], 3, 0);
        fn_800AF9F4(a, &q[i * 4 + 0x71], 5, 0);
        fn_800AF9F4(a, &q[i * 4 + 0x32], 3, 0);
        fn_800AF9F4(a, &q[i * 4 + 0x72], 5, 0);
        fn_800AF9F4(a, &q[i * 4 + 0x33], 0xB, 0);
        fn_800AF9F4(a, &q[i * 4 + 0x73], 0xD, 0);
        fn_800AF9F4(a, &q[i * 4 + 0x34], 0x13, 0);
        fn_800AF9F4(a, &q[i * 4 + 0x74], 0x15, 0);
    }
}

s16 fn_800C2B9C(s16 arg0);

typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
} Pad_800C3120;

typedef struct Input_800C3120 {
    u8 pad0[0x44];
    Pad_800C3120 unk44;
    u8 pad45;
    Pad_800C3120 unk46;
} Input_800C3120;

typedef struct Event_800C3120 {
    u8 pad0[0xC];
    u16 unkC;
} Event_800C3120;

typedef struct {
    u16 id;
    u8 pad2[0x6 - 0x2];
    u8 unk6;
} Ent_800C3120;

typedef struct {
    f32 x, y, z;
} Vec_800C3120;

typedef struct {
    Vec_800C3120 pos;
    f32 unkC;
    f32 unk10;
    s16 unk14;
} Marker_800C3120;

typedef struct {
    u8 pad0[0xC];
    f32 unkC;
    f32 unk10;
    u8 pad14[0x98 - 0x14];
} Node_800C3120;

typedef struct {
    u8 pad0[0x98];
    Node_800C3120 n[13];
} Nodes_800C3120;

typedef struct {
    u8 pad[0x5C];
} Elem5C_800C3120;

extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800B7F68(s32);
extern void fn_800B88F0(void);
extern void fn_800BB410(void);
extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_800BE5B4(u8, s32, s32, s32, s32);
extern void fn_800BE2CC(u8);
extern void fn_800B71A0(u8, u16 *, s16, s16);
extern void fn_800B62E8(void);
extern void fn_800F9D64(u8, void *, s32);
extern void fn_8009AF68(u16);

static inline u16 fn_800C3120_curId(Head_800C2B9C *w) {
    Ent_800C3120 *e = ((Ent_800C3120 **)((u8 *)w + 0x9424))[w->unk0A];

    if (e == 0) {
        return 0xFFFF;
    }
    if (fn_80068948(w->unk14, e->id) == 0) {
        return 0xFFFF;
    }
    return e->id;
}

static inline BOOL fn_800C3120_trade(u16 *buf) {
    Head_800C2B9C *w;
    s16 n;
    s16 sel;
    Ent_800C3120 **tbl;
    s32 i;

    w = (Head_800C2B9C *)lbl_802F2A20;
    n = 0;
    sel = n;
    tbl = (Ent_800C3120 **)((u8 *)w + 0x9424);
    if (fn_800C3120_curId(w) == 0xFFFF) {
        return 0;
    }
    for (i = 0; i < *(s16 *)(lbl_802F2A20 + 0x5BDC); i++, tbl++) {
        if (i == w->unk0A) {
            sel = n;
        }
        if ((*tbl)->unk6 != 0) {
            buf[n++] = (*tbl)->id;
        }
    }
    fn_800B71A0(w->unk14, buf, n, sel);
    fn_800B62E8();
    {
        Elem5C_800C3120 *it;
        s32 a;

        w = (Head_800C2B9C *)lbl_802F2A20;
        a = w->unk00;
        it = (Elem5C_800C3120 *)((u8 *)w + 0x6C);
        w->unk08 = 7;
        ((Head_800C2B9C *)lbl_802F2A20)->unk20 = 0;
        fn_800AFA54(a, it, 2, 1);
        fn_800AFA54(a, &it[14], 2, 0);
        fn_800AFA54(a, &it[15], 2, 0);
        fn_800AFA54(a, &it[16], 2, 0);
        fn_800AFA54(a, &it[145], 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800B7F68(0);
    fn_800B88F0();
    fn_800BB410();
    return 1;
}

static inline void fn_800C3120_back(void) {
    Head_800C2B9C *w = (Head_800C2B9C *)lbl_802F2A20;
    s32 a;
    Elem5C_800C3120 *it;
    Obj2C_800C2B9C *q;
    s32 i;

    a = w->unk00;
    it = (Elem5C_800C3120 *)((u8 *)w + 0x6C);
    w->unk08 = 2;
    q = (Obj2C_800C2B9C *)((u8 *)w + 0x37C4);
    ((Head_800C2B9C *)lbl_802F2A20)->unk20 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, &it[14], 2, 0);
    fn_800AFA54(a, &it[15], 2, 0);
    fn_800AFA54(a, &it[16], 2, 0);
    fn_800AFA54(a, &it[145], 2, 0);
    for (i = 0; i < 0x9A; i++, q++) {
        fn_800AF9F4(a, q, 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800B7F68(0);
    fn_800B88F0();
    fn_800BB410();
}

/* NONMATCHING (98.4%): regalloc only (0x200/0x400/0x10 branch locals, same issue as twins fn_800E6458/fn_800F0E60/fn_800ECB08) */
static inline void fn_800C3120_refresh(Head_800C2B9C *w, s32 kind) {
    s32 a = w->unk00;
    Elem5C_800C3120 *it = (Elem5C_800C3120 *)((u8 *)w + 0x6C);

    w->unk08 = kind;
    ((Head_800C2B9C *)lbl_802F2A20)->unk20 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, &it[14], 2, 0);
    fn_800AFA54(a, &it[15], 2, 0);
    fn_800AFA54(a, &it[16], 2, 0);
    fn_800AFA54(a, &it[145], 2, 0);
}

static inline BOOL fn_800C3120_trade3(u16 *buf) {
    Head_800C2B9C *w = (Head_800C2B9C *)lbl_802F2A20;
    s16 n = 0;
    s16 sel = n;
    Ent_800C3120 **tbl =
        (Ent_800C3120 **)((u8 *)w + 0x9424);
    s32 i;

    if (fn_800C3120_curId(w) == 0xFFFF) {
        return 0;
    }
    for (i = 0; i < *(s16 *)(lbl_802F2A20 + 0x5BDC); i++, tbl++) {
        if (i == w->unk0A) {
            sel = n;
        }
        if ((*tbl)->unk6 != 0) {
            buf[n++] = (*tbl)->id;
        }
    }
    fn_800B71A0(w->unk14, buf, n, sel);
    fn_800B62E8();
    w = (Head_800C2B9C *)lbl_802F2A20;
    fn_800C3120_refresh(w, 7);
    fn_800BF68C();
    fn_800BF164();
    fn_800B7F68(0);
    fn_800B88F0();
    fn_800BB410();
    return 1;
}

static inline void fn_800C3120_place(s32 a, Elem5C_800C3120 *it,
                                      Nodes_800C3120 *nd,
                                      Vec_800C3120 *v,
                                      Marker_800C3120 mk[13]) {
    s32 i;

    for (i = 0; i < 13; i++) {
        fn_800CCF10(a, it, i + 1, v);
        mk[i].pos = *v;
        mk[i].unkC = nd->n[i].unkC;
        mk[i].unk10 = nd->n[i].unk10;
        mk[i].unk14 = i + 0x6D;
    }
}

static inline BOOL fn_800C3120_trade3_v1(u16 *buf) {
    Head_800C2B9C *w = (Head_800C2B9C *)lbl_802F2A20;
    s16 n = 0;
    s16 sel = n;
    Ent_800C3120 **tbl =
        (Ent_800C3120 **)((u8 *)w + 0x9424);
    s32 i;

    if (fn_800C3120_curId(w) == 0xFFFF) {
        return 0;
    }
    for (i = 0; i < *(s16 *)(lbl_802F2A20 + 0x5BDC); i++, tbl++) {
        if (i == w->unk0A) {
            sel = n;
        }
        if ((*tbl)->unk6 != 0) {
            buf[n++] = (*tbl)->id;
        }
    }
    fn_800B71A0(w->unk14, buf, n, sel);
    fn_800B62E8();
    fn_800C3120_refresh((Head_800C2B9C *)lbl_802F2A20, 7);
    fn_800BF68C();
    fn_800BF164();
    fn_800B7F68(0);
    fn_800B88F0();
    fn_800BB410();
    return 1;
}

static inline BOOL fn_800C3120_trade3_v5(u16 *buf) {
    Head_800C2B9C * const w = (Head_800C2B9C *)lbl_802F2A20;
    Ent_800C3120 * const *tbl =
        (Ent_800C3120 * const *)((u8 *)w + 0x9424);
    s16 n = 0;
    s16 sel = n;
    s32 i;

    if (fn_800C3120_curId(w) == 0xFFFF) {
        return 0;
    }
    for (i = 0; i < *(s16 *)(lbl_802F2A20 + 0x5BDC); i++, tbl++) {
        if (i == w->unk0A) {
            sel = n;
        }
        if ((*tbl)->unk6 != 0) {
            buf[n++] = (*tbl)->id;
        }
    }
    fn_800B71A0(w->unk14, buf, n, sel);
    fn_800B62E8();
    fn_800C3120_refresh((Head_800C2B9C *)lbl_802F2A20, 7);
    fn_800BF68C();
    fn_800BF164();
    fn_800B7F68(0);
    fn_800B88F0();
    fn_800BB410();
    return 1;
}

static inline void fn_800C3120_placeFromHead(Head_800C2B9C *w,
                                             Vec_800C3120 *v,
                                             Marker_800C3120 mk[13]) {
    s32 a = w->unk00;
    Nodes_800C3120 *nd = (Nodes_800C3120 *)(a + ((s32 *)a)[5]);
    Elem5C_800C3120 *it = (Elem5C_800C3120 *)((u8 *)w + 0x6C);
    s32 i;

    for (i = 0; i < 13; i++) {
        fn_800CCF10(a, it, i + 1, v);
        mk[i].pos = *v;
        mk[i].unkC = nd->n[i].unkC;
        mk[i].unk10 = nd->n[i].unk10;
        mk[i].unk14 = i + 0x6D;
    }
}

static inline void fn_800C3120_useId(u16 id) {
    if (fn_80068E84(id) != 0 &&
        fn_800688CC(((Head_800C2B9C *)lbl_802F2A20)->unk14) != 0) {
        fn_8009AF68(id);
    }
}

void fn_800C3120(Event_800C3120 *arg0, Input_800C3120 *arg1);




extern s32 fn_800BEBD8(void);
extern s32 fn_800BEBC8(void);
extern void fn_800D9E04(u8, u8);

void fn_800C3648(void);

s32 fn_800C36D0(void);

void fn_800C36DC(u8 *arg0);


typedef struct {
    u8 pad[0x5C];
} Elem5C_800C3784;

typedef struct {
    s32 v[4];
} Pairs_800C3FD4;

const s32 lbl_8015DE98[4] = { 0x00000001, 0x00030005, 0x00050008, 0x00060009 };

extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800AF9B0(s32, void *, s32, s32);
extern void fn_800BB4AC(void *);
extern s32 fn_8006F584(u8);
extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);
extern void fn_800B8134(u8, void *, u16, s32, s32);
extern void fn_800B8970(u8, void *, s32);
extern s32 fn_800B7338(void);
extern void fn_800B7054(void);
extern s32 fn_800F9F34(void);

static inline void fn_800C3784_rows2(void) {
    u8 *w;
    s16 top;
    Row5C_800C2554 *it;
    Lab40_800C2554 *lab;
    Ent_800C2554 **tbl;
    s32 k;
    s32 i;
    s32 t0;
    Row5C_800C2554 *rows;

    w = lbl_802F2A20;
    top = *(s16 *)(w + 0x5BDE);
    it = (Row5C_800C2554 *)(w + 0x688);
    lab = (Lab40_800C2554 *)(w + 0x534C);
    tbl = (Ent_800C2554 **)(w + 0x9424);
    t0 = top;
    for (i = -8, k = t0 - 8; i < 24; i++, k++, it += 4, lab++) {
        if (k >= 0 && k < *(s16 *)(lbl_802F2A20 + 0x5BDC)) {
            u16 id = tbl[k]->id;

            if (tbl[k]->unk6 != 0) {
                lab->unk0 = id + 5000;
                it[2].unk58 &= ~1;
                sprintf(it[3].unk4C, lbl_802F5058, tbl[k]->unk4);
            } else {
                lab->unk0 = 5000;
                it[2].unk58 |= 1;
            }
            if (tbl[k]->unk7 != 0) {
                it[1].unk58 &= ~1;
            } else {
                it[1].unk58 |= 1;
            }
            it->unk58 &= ~1;
        } else {
            it->unk58 |= 1;
        }
    }
    rows = (Row5C_800C2554 *)(lbl_802F2A20 + 0x6C);
    if (top <= 0) {
        rows[146].unk58 |= 1;
        rows[147].unk58 |= 1;
        rows[148].unk58 |= 1;
    } else {
        rows[146].unk58 &= ~1;
        rows[147].unk58 &= ~1;
        rows[148].unk58 &= ~1;
    }
    if (t0 + 16 >= *(s16 *)(lbl_802F2A20 + 0x5BDC)) {
        rows[149].unk58 |= 1;
        rows[150].unk58 |= 1;
        rows[151].unk58 |= 1;
    } else {
        rows[149].unk58 &= ~1;
        rows[150].unk58 &= ~1;
        rows[151].unk58 &= ~1;
    }
}

static inline void fn_800C3784_close(void) {
    Head_800C2B9C *h = (Head_800C2B9C *)lbl_802F2A20;
    s32 a;
    Elem5C_800C3784 *it;

    a = h->unk00;
    it = (Elem5C_800C3784 *)((u8 *)h + 0x6C);
    h->unk08 = 9;
    ((Head_800C2B9C *)lbl_802F2A20)->unk20 = 0;
    fn_800AFA54(a, it, 0, 1);
    fn_800AFA54(a, &it[14], 0, 0);
    fn_800AFA54(a, &it[15], 0, 0);
    fn_800AFA54(a, &it[16], 0, 0);
    fn_800AFA54(a, &it[145], 0, 0);
}

static inline void fn_800C3784_help(void) {
    Pairs_800C3FD4 pairs;
    u8 *w;
    u16 *e;
    u16 id;
    s32 r;

    w = lbl_802F2A20;
    e = ((u16 **)(w + 0x9424))[((Head_800C2B9C *)w)->unk0A];
    if (e == 0) {
        id = 0xFFFF;
    } else if (fn_80068948(w[0x14], *e) == 0) {
        id = 0xFFFF;
    } else {
        id = *e;
    }
    r = fn_8006F584(w[0x14]);
    pairs = *(Pairs_800C3FD4 *)lbl_8015DE98;
    if (fn_800B40BC() != 0) {
        fn_800B3FDC();
    }
    fn_800BF72C(0xF, 0x1E);
    fn_800BF204(&pairs, 4);
    fn_800B8134(w[0x14], w + 0x370C, id, r, 0);
    fn_800B8970(w[0x14], w + 0x3768, ((s8 *)lbl_802F2A20)[0x5BE0]);
    fn_800C29F4(((Head_800C2B9C *)w)->unk0A);
}

s32 fn_800C3784(u16 arg0, u16 arg1, s32 arg2);

void fn_800C3ECC(void);


typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    u16 unk0A;
    u8 unk0C;
    u8 unk0D;
    s32 unk10;
} Init_800C3FD4;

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
} Head_800C3FD4;

typedef struct {
    u8 pad[0x5C];
} Elem5C_800C3FD4;

typedef struct {
    u8 pad0[0x22];
    s16 unk22;
    u8 pad24[0x2C - 0x24];
} Elem2C_800C3FD4;

typedef struct {
    u8 pad[0x10];
} Elem10_800C3FD4;


static inline void fn_800C3FD4_s(s32 a, Elem10_800C3FD4 *s) {
    s32 i;

    for (i = 0; i < 0x20; i++) {
        fn_800AF9B0(a, &s[i * 4 + 0x12], 0, 0);
    }
}

void fn_800C3FD4(u8 *arg0, Init_800C3FD4 *arg1);


void fn_800C3FD4(u8 *arg0, Init_800C3FD4 *arg1) {
    u8 sp8[0xC];
    Elem5C_800C3FD4 *it;
    Elem10_800C3FD4 *s;
    s32 a;
    s32 r;
    s32 a2;
    Pairs_800C3FD4 pairs;
    Elem2C_800C3FD4 *q;
    u16 id;
    u8 *w;
    u16 *e;

    w = arg0;
    lbl_802F2A20 = w;
    ((Head_800C3FD4 *)w)->unk00 = arg1->unk00;
    ((Head_800C3FD4 *)lbl_802F2A20)->unk04 = arg1->unk04;
    ((Head_800C3FD4 *)lbl_802F2A20)->unk08 = 1;
    ((Head_800C3FD4 *)lbl_802F2A20)->unk0E = arg1->unk08;
    ((Head_800C3FD4 *)lbl_802F2A20)->unk10 = arg1->unk0A;
    ((Head_800C3FD4 *)lbl_802F2A20)->unk12 = 0xFFFF;
    ((Head_800C3FD4 *)lbl_802F2A20)->unk14 = arg1->unk0C;
    ((Head_800C3FD4 *)lbl_802F2A20)->unk15 = 0;
    ((Head_800C3FD4 *)lbl_802F2A20)->unk18 = arg1->unk10;
    ((Head_800C3FD4 *)lbl_802F2A20)->unk1C = 0;
    ((Head_800C3FD4 *)lbl_802F2A20)->unk20 = 0;
    lbl_802F2A20[0x5BE0] = 0;
    lbl_802F2A20[0x5BE1] = 0;
    fn_80062A78(lbl_802F2A20 + 0x24, 0xA, 4);
    fn_800B3B90(*(s32 *)lbl_802F2A20, lbl_802F2A20 + 0x6C, lbl_802F2A20 + 0x37C4, lbl_802F2A20 + 0x523C, 0);
    {
        Head_800C3FD4 *h = (Head_800C3FD4 *)lbl_802F2A20;
        s32 i;

        it = (Elem5C_800C3FD4 *)((u8 *)h + 0x6C);
        a = h->unk00;
        s = (Elem10_800C3FD4 *)((u8 *)h + 0x523C);
        h->unk08 = 1;
        *(s32 *)(lbl_802F2A20 + 0x20) = 0;
        fn_800AFA54(a, it, 0, 1);
        fn_800AFA54(a, &it[14], 0, 0);
        fn_800AFA54(a, &it[15], 0, 0);
        fn_800AFA54(a, &it[16], 0, 0);
        fn_800AFA54(a, &it[145], 0, 0);
        {
            a2 = *(s32 *)lbl_802F2A20;
            q = (Elem2C_800C3FD4 *)(lbl_802F2A20 + 0x50DC);
            fn_800AF9F4(a2, &q[0], 0x1B, 0);
            fn_800AF9F4(a2, &q[1], 0x1B, 0);
            fn_800AF9F4(a2, &q[2], 0x1B, 0);
            fn_800AF9F4(a2, &q[3], 0x1B, 0);
            fn_800AF9F4(a2, &q[4], 0x1B, 0);
            fn_800AF9F4(a2, &q[5], 0x1B, 0);
            q[0].unk22 = 0;
            q[1].unk22 = 4;
            q[2].unk22 = 8;
            q[3].unk22 = 0;
            q[4].unk22 = 4;
            q[5].unk22 = 8;
        }
        fn_800C3FD4_s(a, s);
    }
    {
        Head_800C3FD4 *m = (Head_800C3FD4 *)lbl_802F2A20;

        m->unk0A = 0;
        *(s16 *)(lbl_802F2A20 + 0x5BDE) = 0;
        { s16 a = m->unk0A; m->unk0C = (a - *(s16 *)(lbl_802F2A20 + 0x5BDE)) * 4 + 0x31; }
        fn_800CCF10(m->unk00, lbl_802F2A20 + 0x6C, m->unk0C, sp8);
        fn_800BB4AC(sp8);
    }
    fn_800C28C0(lbl_802F2A20[0x5BE1], lbl_802F2A20[0x5BE0]);
    w = lbl_802F2A20;
    e = ((u16 **)(w + 0x9424))[((Head_800C3FD4 *)w)->unk0A];
    if (e == 0) {
        id = 0xFFFF;
    } else if (fn_80068948(w[0x14], *e) == 0) {
        id = 0xFFFF;
    } else {
        id = *e;
    }
    r = fn_8006F584(w[0x14]);
    pairs = *(Pairs_800C3FD4 *)lbl_8015DE98;
    if (fn_800B40BC() != 0) {
        fn_800B3FDC();
    }
    fn_800BF72C(0xF, 0x1E);
    fn_800BF204(&pairs, 4);
    fn_800B8134(w[0x14], w + 0x370C, id, r, 0);
    fn_800B8970(w[0x14], w + 0x3768, *(s8 *)(lbl_802F2A20 + 0x5BE0));
    fn_800C29F4(((Head_800C3FD4 *)w)->unk0A);
}



void fn_800C3ECC(void) {
    if (*(u16 *)(lbl_802F2A20 + 8) != 0xFFFF) {
        fn_800AF5A0(*(s32 *)lbl_802F2A20, lbl_802F2A20 + 0x6C, lbl_802F2A20 + 0x37C4, lbl_802F2A20 + 0x523C, 0,
                    *(s32 *)(lbl_802F2A20 + 0x18));
        fn_800B40CC();
        fn_800B3A08();
        fn_800B39A0(*(s32 *)lbl_802F2A20, lbl_802F2A20 + 0x6C, lbl_802F2A20 + 0x37C4,
                    lbl_802F2A20 + 0x523C, 0);
        fn_800BF830();
        fn_800BF358();
        fn_800B8258(0);
        fn_800B8A78();
        switch (*(u16 *)(lbl_802F2A20 + 8)) {
        case 5:
        case 6:
            fn_800BEC7C();
            break;
        default:
            if (*(s16 *)(lbl_802F2A20 + 0x5BDC) > 0) {
                fn_800BB978();
            }
            break;
        }
        switch (*(u16 *)(lbl_802F2A20 + 8)) {
        case 7:
        case 8:
        case 9:
            fn_800B73F0();
            break;
        }
        if (*(u16 *)(lbl_802F2A20 + 8) == 10) {
            fn_800F9FD8();
        }
        *(s32 *)(lbl_802F2A20 + 0x1C) += 1;
        *(s32 *)(lbl_802F2A20 + 0x20) += 1;
    }
}

s32 fn_800C3784(u16 arg0, u16 arg1, s32 arg2) {
    Head_800C2B9C *w = (Head_800C2B9C *)lbl_802F2A20;

    if (w->unk08 == 0xFFFF) {
        return 0;
    }
    switch (w->unk08) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                w->unk08 = 0;
                ((Head_800C2B9C *)lbl_802F2A20)->unk20 = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                w->unk08 = 0xFFFF;
                ((Head_800C2B9C *)lbl_802F2A20)->unk20 = 0;
                ((Head_800C2B9C *)lbl_802F2A20)->unk12 = 0x2A;
            }
            break;
        }
        break;
    case 3:
        switch (arg0) {
        case 0x10:
            if (arg2 == 0 && arg1 == 3) {
                fn_800C2554_rows();
            } else if (arg2 == 0 && arg1 == 4) {
                w->unk08 = 0;
                ((Head_800C2B9C *)lbl_802F2A20)->unk20 = 0;
            }
            break;
        }
        break;
    case 4:
        switch (arg0) {
        case 0x10:
            if (arg2 == 0 && arg1 == 5) {
                fn_800C3784_rows2();
            } else if (arg2 == 0 && arg1 == 6) {
                w->unk08 = 0;
                ((Head_800C2B9C *)lbl_802F2A20)->unk20 = 0;
            }
            break;
        }
        break;
    case 5:
    case 6:
        fn_800C3648();
        break;
    case 7:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                w->unk08 = 8;
                ((Head_800C2B9C *)lbl_802F2A20)->unk20 = 0;
            }
            break;
        }
        break;
    case 8:
        switch (arg0) {
        case 0xFFFF:
            if (fn_800B7338() == 0xFFFF) {
                fn_800C3784_close();
                fn_800C3784_help();
                fn_800B7054();
            }
            break;
        }
        break;
    case 9:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                u8 sp8[0xC];

                fn_800CCF10(w->unk00, (u8 *)w + 0x6C, w->unk0C, sp8);
                fn_800BB4AC(sp8);
                ((Head_800C2B9C *)lbl_802F2A20)->unk08 = 0;
                ((Head_800C2B9C *)lbl_802F2A20)->unk20 = 0;
            }
            break;
        }
        break;
    case 10:
        if (fn_800F9F34() == 0xFFFF) {
            ((Head_800C2B9C *)lbl_802F2A20)->unk08 = 0;
            ((Head_800C2B9C *)lbl_802F2A20)->unk20 = 0;
        }
        break;
    }
    return ((Head_800C2B9C *)lbl_802F2A20)->unk08 == (u16)0xFFFF;
}

void fn_800C36DC(u8 *arg0) {
    if (*(u16 *)(lbl_802F2A20 + 8) != 0xFFFF) {
        fn_80061EE0(lbl_802F2A20 + 0x24, arg0);
        switch (*(u16 *)(lbl_802F2A20 + 8)) {
        case 0:
            fn_800C3120((Event_800C3120 *)arg0, (Input_800C3120 *)(lbl_802F2A20 + 0x24));
            break;
        case 5:
            if (*(u16 *)(arg0 + 0xC) & 0x200) {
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

s32 fn_800C36D0(void) {
    return 0x9AD4;
}

void fn_800C3648(void) {
    s32 r;

    if (fn_800BEBD8() == 0xFFFF) {
        r = fn_800BEBC8();
        switch (*(u16 *)(lbl_802F2A20 + 8)) {
        case 5:
            if (r < 8) {
                fn_800C2878(r, lbl_802F2A20[0x5BE0]);
                fn_800D9E04(lbl_802F2A20[0x14], r);
            }
            *(u16 *)(lbl_802F2A20 + 8) = 0;
            *(s32 *)(lbl_802F2A20 + 0x20) = 0;
            break;
        }
    }
}

void fn_800C3120(Event_800C3120 *arg0, Input_800C3120 *arg1) {
    Vec_800C3120 v;
    Marker_800C3120 mk[13];
    u16 buf[0x12E];
    s32 c;

    if (arg0->unkC & 0x200) {
        fn_800C3120_back();
        fn_8009AB70(0x26, 0x5A, 0x3F, 0);
        return;
    }
    if (fn_800BB678() == 1) {
        return;
    }
    if (arg1->unk46.b2) {
        fn_800C2440(-1);
        return;
    }
    if (arg1->unk46.b1) {
        fn_800C2440(1);
        return;
    }
    if (fn_800BB678() != 0) {
        return;
    }
    if (arg1->unk44.b7) {
        fn_800C2B9C(-8);
        return;
    }
    if (arg1->unk44.b6) {
        fn_800C2B9C(8);
        return;
    }
    if (arg1->unk44.b5) {
        fn_800C2B9C(-1);
        return;
    }
    if (arg1->unk44.b4) {
        fn_800C2B9C(1);
        return;
    }

    c = arg0->unkC;
    if (c & 0x800) {
        ((Head_800C2B9C *)lbl_802F2A20)->unk08 = 5;
        ((Head_800C2B9C *)lbl_802F2A20)->unk20 = 0;
        fn_800BE5B4(((Head_800C2B9C *)lbl_802F2A20)->unk14, 4, 0x82, 9, 0);
        fn_800BE2CC(lbl_802F2A20[0x5BE1]);
        fn_8009AB70(0x27, 0x5A, 0x3F, 0);
    } else if (c & 0x400) {
        if (fn_800C3120_trade3_v5(buf)) {
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
        } else {
            fn_8009AB70(0x2D, 0x5A, 0x3F, 0);
        }
    } else if (c & 0x10) {
        fn_800C3120_placeFromHead((Head_800C2B9C *)lbl_802F2A20, &v, mk);

        fn_800F9D64(((Head_800C2B9C *)lbl_802F2A20)->unk14, mk, 13);
        ((Head_800C2B9C *)lbl_802F2A20)->unk08 = 0xA;
        ((Head_800C2B9C *)lbl_802F2A20)->unk20 = 0;
    } else if (c & 0x100) {
        fn_800C3120_useId(
            fn_800C3120_curId((Head_800C2B9C *)lbl_802F2A20));
    }
}

s16 fn_800C2B9C(s16 arg0) {
    Head_800C2B9C *w;
    s16 cur;
    s16 top;
    s16 last;
    s16 page;
    u8 sp8[0x10];

    last = *(s16 *)(lbl_802F2A20 + 0x5BDC) - 1;
    w = (Head_800C2B9C *)lbl_802F2A20;
    cur = w->unk0A;
    top = *(s16 *)((u8 *)w + 0x5BDE);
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
    { s32 t = top; w->unk0C = (cur - t) * 4 + 0x31; }
    if (top != *(s16 *)(lbl_802F2A20 + 0x5BDE)) {
        if (*(s16 *)(lbl_802F2A20 + 0x5BDE) > top) {
            fn_800C2B9C_next();
        } else {
            fn_800C2B9C_prev();
        }
    }
    *(s16 *)(lbl_802F2A20 + 0x5BDE) = top;
    fn_800CCF10(w->unk00, lbl_802F2A20 + 0x6C, w->unk0C, sp8);
    fn_800BB2D8(sp8);
    fn_800C2B9C_tail();
    fn_800C2440_select((Menu_800C2440 *)w);
    return cur;
}

void fn_800C29F4(s16 arg0) {
    s16 a[10];
    u16 *e;
    u16 id;

    e = ((u16 **)(lbl_802F2A20 + 0x9424))[arg0];
    if (e == 0) {
        id = 0xFFFF;
    } else if (fn_80068948(lbl_802F2A20[0x14], *e) == 0) {
        id = 0xFFFF;
    } else {
        id = *e;
    }
    if (fn_800688CC(lbl_802F2A20[0x14]) == 0 || fn_80068E84(id) == 0) {
        a[0] = 0;
        a[1] = 1;
        a[2] = 3;
        a[3] = 5;
        a[4] = 5;
        a[5] = 8;
        a[6] = 6;
        a[7] = 9;
        fn_800BF0D4(a, 4);
    } else if (fn_80068A40(id) != 0) {
        a[0] = 0;
        a[1] = 1;
        a[2] = 2;
        a[3] = 0x16;
        a[4] = 3;
        a[5] = 5;
        a[6] = 5;
        a[7] = 8;
        a[8] = 6;
        a[9] = 9;
        fn_800BF0D4(a, 5);
    } else {
        a[0] = 0;
        a[1] = 1;
        a[2] = 2;
        a[3] = 0x17;
        a[4] = 3;
        a[5] = 5;
        a[6] = 5;
        a[7] = 8;
        a[8] = 6;
        a[9] = 9;
        fn_800BF0D4(a, 5);
    }
}

void fn_800C28C0(u8 arg0, s32 arg1) {
    Head_800C2440 *w;

    w = (Head_800C2440 *)lbl_802F2A20;
    {
        Slot_800C2440 *s;
        s32 j;

        for (j = 0, s = (Slot_800C2440 *)((u8 *)w + 0x79C); j < 0x20; j++, s++) {
            s->unk4C = ((Big_800C2440 *)lbl_802F2A20)->unk98D4[j];
        }
    }
    fn_800DA608(lbl_802F2A20 + 0x5BE4);
    fn_800DAA5C(w->unk14, 0, lbl_802F2A20 + 0x5BE4);
    {
        u8 n;
        s32 k;

        n = fn_800D9F90(w->unk14);
        fn_800C2878(0, arg1);
        for (k = 0; k < n; k++) {
            fn_800C2878(fn_800D9F4C(w->unk14, k), arg1);
        }
    }
    fn_800C2440_select((Menu_800C2440 *)w);
}

void fn_800C2878(s8 arg0, s32 arg1) {
    u8 *p = lbl_802F2A20;

    p[0x5BE1] = arg0;
    fn_800DA0EC(lbl_802F2A20 + 0x5BE4, arg0, p);
    fn_800C2554(arg1);
}

void fn_800C2554(s32 arg0) {
    *(s16 *)(lbl_802F2A20 + 0x5BDC) = fn_800D9FC4(lbl_802F2A20 + 0x5BE4, lbl_802F2A20 + 0x9424, (s8)arg0, 0x11);
    fn_800C2554_cols((Card2C_800C2554 *)(lbl_802F2A20 + 0x37F0), arg0);
    fn_800C2554_rows();
    fn_800C2B9C_tail();
}

void fn_800C2440(s32 arg0) {
    u8 sp8[0x10];
    s32 sel;
    s32 old;
    Menu_800C2440 *m;

    m = (Menu_800C2440 *)lbl_802F2A20;
    old = m->sel;
    sel = old + arg0;
    if ((s8)sel < 0) {
        sel = 12;
    } else if ((s8)sel >= 13) {
        sel = 0;
    }
    if ((s8)sel != (s8)old) {
        m->sel = sel;
        m->unkA = 0;
        *(s16 *)(lbl_802F2A20 + 0x5BDE) = 0;
        m->unkC = (m->unkA - *(s16 *)(lbl_802F2A20 + 0x5BDE)) * 4 + 0x31;
        fn_800CCF10(m->unk0, lbl_802F2A20 + 0x6C, 0x31, sp8);
        fn_800BB2D8(sp8);
        fn_800C2554(sel);
        fn_800C2440_select(m);
    }
}

const f32 lbl_802F5050 = 1.1f;
const f32 lbl_802F5054 = 1.0f;
static const char lbl_802F5058[3] = "%d";
