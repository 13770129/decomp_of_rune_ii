#include "types.h"
extern __declspec(section ".sdata2") const f32 lbl_802F54E0;
extern __declspec(section ".sdata2") const f32 lbl_802F54E4;

extern void fn_800DA0EC(void *, s32, void *);
void fn_800EC1AC(s32 arg0);
extern s16 fn_800D9FC4(void *, void *, s8, s32);
extern s32 fn_80068BFC(u16);
extern u16 fn_800D5B48(u16);
extern void fn_800B7F20(u8, u16, s32, s32);
extern char *strcpy(char *, const char *);
extern s32 fn_800E1370(void);
extern u8 fn_800E1350(void);
extern s16 fn_800E1360(void);
void fn_800EBD24(s16);
extern s32 fn_800BEBD8(void);
extern s32 fn_800BEBC8(void);
extern void fn_800D9E04(u8, u8);
extern void fn_800EC4D4(s32, s32);
extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void fn_800BB4AC(void *);
extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);
extern s32 fn_8006F584(u8);
extern void fn_800B8134(u8, void *, u16, s32, s32);
extern s32 fn_800BB678(void);
extern void fn_800BF63C(s32);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800BB410(void);
extern void fn_80067EBC(void *, s32);
extern s32 fn_8006F5AC(u8);
extern s32 fn_800D9F4C(u8, s32);
extern u8 fn_800D9F90(u8);
extern void fn_800DA608(void *);
extern void fn_800DAA5C(u8, s32, void *);
void fn_800EC48C(s8 arg0, s32 arg1);
u8 *lbl_802F2B18;
extern void fn_800AF5A0(s32, void *, void *, s32, s32, s32);
extern void fn_800B39A0(s32, void *, void *, void *, s32);
extern void fn_800B3A08(void);
extern void fn_800B40CC(void);
extern void fn_800BB978(void);
extern void fn_800BF358(void);
extern void fn_800BF830(void);
extern u8 *lbl_802F2B20;
extern void fn_80061EE0(void *, void *);
extern void fn_800BE424(s32);
extern void fn_800BEBE8(void);
extern void fn_800E1380(void);
extern void fn_800B7348(void);
extern void fn_800F9F44(void);
extern void fn_800B8258(s32);
extern void fn_800BEC7C(void);
extern void fn_800BB688(void);
extern void fn_800E1414(void);
extern void fn_800B73F0(void);
extern void fn_800F9FD8(void);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB2D8(void *);

typedef struct {
    s32 unk0;
    u8 pad4[0x6];
    s16 unkA;
    u16 unkC;
} Menu_800EBD24;

typedef struct {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x114 - 0x20];
} Item_800EBD24;

static inline void fn_800EBD24_select(Menu_800EBD24 *m) {
    u8 *base;
    Item_800EBD24 *target;
    Item_800EBD24 *it;
    s32 i;

    base = lbl_802F2B18;
    target = (Item_800EBD24 *)(base + m->unkC * 0x5C + 0x6C);
    for (i = 0, it = (Item_800EBD24 *)(base + 0xF28); i < 0x10; i++, it++) {
        if (it == target) {
            it->unk18 = lbl_802F54E0;
            it->unk1C = lbl_802F54E0;
        } else {
            it->unk18 = lbl_802F54E4;
            it->unk1C = lbl_802F54E4;
        }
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
} Head_800EBD24a;

typedef struct {
    u8 pad[0x2C];
} Obj2C_800EBD24a;

typedef struct {
    u16 id;
    u16 unk2;
    s16 unk4;
} Ent_800EBD24a;

extern s32 fn_80066CD8(u8, u16);
extern void fn_800BB3BC(void *);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800BF63C(s32);
extern s32 fn_8006F584(u8);
extern void fn_800B7F20(u8, u16, s32, s32);
extern s32 fn_8006F5AC(u8);
extern void fn_80067EBC(void *, s32);
extern void fn_800EC4D4(s32, s32);

static inline void fn_800EBD24_next(void) {
    Head_800EBD24a *h = (Head_800EBD24a *)lbl_802F2B18;
    s32 a;
    Obj2C_800EBD24a *q;
    s32 i;

    a = h->unk00;
    q = (Obj2C_800EBD24a *)((u8 *)h + 0x2CA0);
    h->unk08 = 5;
    ((Head_800EBD24a *)lbl_802F2B18)->unk20 = 0;
    fn_800AFA54(a, (u8 *)h + 0x62C, 5, 1);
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

static inline void fn_800EBD24_tail(void) {
    u8 *w;
    u16 **tbl;
    u16 *e;
    u16 id;

    w = lbl_802F2B18;
    tbl = (u16 **)(w + 0x81BC);
    fn_800BF63C(0x34);
    e = tbl[((Menu_800EBD24 *)w)->unkA];
    if (e == 0) {
        id = 0xFFFF;
    } else {
        id = *e;
    }
    fn_800B7F20(w[0x14], id, fn_8006F584(w[0x14]), 0);
}

/* NONMATCHING (99.0%): regalloc only; g/i swapped (orig g r27, i r26), top r27 (orig r31), next-loop i r31 (orig r27) */
static inline void fn_800EBD24_sync_top(s16 top) {
    if (top != *(s16 *)(lbl_802F2B18 + 0x4976)) {
        fn_800EBD24_next();
        *(s16 *)(lbl_802F2B18 + 0x4976) = top;
    }
}

void fn_800EBD24(s16 arg0);




void fn_800EC098(s32 arg0);


typedef struct {
    u8 r, g, b, a;
} GXColor_800EBD24;

typedef struct {
    GXColor_800EBD24 c[4];
    u8 pad10[0x2C - 0x10];
} Card2C_800EBD24;

typedef struct {
    u8 pad0[0x4C];
    char *unk4C;
    u8 pad50[0x58 - 0x50];
    u16 unk58;
    u8 pad5A[0x5C - 0x5A];
} Row5C_800EBD24;

typedef struct {
    u16 unk0;
    u8 pad2[0x30 - 2];
} Lab30_800EBD24;

static const char lbl_802F54E8[8];

static inline void fn_800EC1AC_cols(Card2C_800EBD24 *cards, s32 arg0) {
    s32 j;

    for (j = 0; j < 13; j++) {
        { GXColor_800EBD24 c0[1] = { { 0x80, 0x80, 0x80, 0x80 } }; cards[j].c[0] = c0[0]; }
        { GXColor_800EBD24 c1[1] = { { 0x80, 0x80, 0x80, 0x80 } }; cards[j].c[1] = c1[0]; }
        { GXColor_800EBD24 c2[1] = { { 0x80, 0x80, 0x80, 0x80 } }; cards[j].c[2] = c2[0]; }
        { GXColor_800EBD24 c3[1] = { { 0x80, 0x80, 0x80, 0x80 } }; cards[j].c[3] = c3[0]; }
    }
    { GXColor_800EBD24 c0[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; cards[(s8)arg0].c[0] = c0[0]; }
    { GXColor_800EBD24 c1[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; cards[(s8)arg0].c[1] = c1[0]; }
    { GXColor_800EBD24 c2[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; cards[(s8)arg0].c[2] = c2[0]; }
    { GXColor_800EBD24 c3[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; cards[(s8)arg0].c[3] = c3[0]; }
}

static inline void fn_800EC1AC_rows(void) {
    u8 *w;
    s32 t0;
    s16 top;
    Row5C_800EBD24 *it;
    Lab30_800EBD24 *lab;
    u16 **tbl;
    s32 k;
    s32 i;
    Row5C_800EBD24 *rows;

    w = lbl_802F2B18;
    top = *(s16 *)(w + 0x4976);
    it = (Row5C_800EBD24 *)(w + 0x688);
    lab = (Lab30_800EBD24 *)(w + 0x42D4);
    tbl = (u16 **)(w + 0x81BC);
    t0 = top;
    for (i = -8, k = t0 - 8; i < 24; i++, k++, it += 3, lab++) {
        if (k >= 0 && k < *(s16 *)(lbl_802F2B18 + 0x4974)) {
            u16 id = *tbl[k];

            lab->unk0 = id + 5000;
            it->unk58 &= ~1;
            if (fn_80068BFC(id) == 0 || ((s16 *)tbl[k])[2] == 0) {
                it->unk58 |= 4;
                strcpy(it[2].unk4C, lbl_802F54E8);
            } else {
                it->unk58 &= ~4;
                fn_80067EBC(it[2].unk4C, (u16)fn_800D5B48(id) * 2 / 3);
            }
        } else {
            it->unk58 |= 1;
        }
    }
    rows = (Row5C_800EBD24 *)(lbl_802F2B18 + 0x6C);
    if (top <= 0) {
        rows[114].unk58 |= 1;
        rows[115].unk58 |= 1;
        rows[116].unk58 |= 1;
    } else {
        rows[114].unk58 &= ~1;
        rows[115].unk58 &= ~1;
        rows[116].unk58 &= ~1;
    }
    if (t0 + 16 >= *(s16 *)(lbl_802F2B18 + 0x4974)) {
        rows[117].unk58 |= 1;
        rows[118].unk58 |= 1;
        rows[119].unk58 |= 1;
    } else {
        rows[117].unk58 &= ~1;
        rows[118].unk58 &= ~1;
        rows[119].unk58 &= ~1;
    }
}

static inline void fn_800EC1AC_tail(void) {
    u8 *w;
    u16 **tbl;
    u16 *e;
    u16 id;

    w = lbl_802F2B18;
    tbl = (u16 **)(w + 0x81BC);
    fn_800BF63C(0x34);
    e = tbl[((Menu_800EBD24 *)w)->unkA];
    if (e == 0) {
        id = 0xFFFF;
    } else {
        id = *e;
    }
    fn_800B7F20(w[0x14], id, fn_8006F584(w[0x14]), 0);
}

void fn_800EC1AC(s32 arg0);

void fn_800EC48C(s8 arg0, s32 arg1);

void fn_800EC4D4(s32 arg0, s32 arg1);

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
} Head_800EC634;

typedef struct {
    u8 pad[0x2C];
} Obj2C_800EC634;

static inline void fn_800EC634_next(void) {
    Head_800EC634 *h = (Head_800EC634 *)lbl_802F2B18;
    s32 a;
    Obj2C_800EC634 *q;
    s32 i;

    a = h->unk00;
    q = (Obj2C_800EC634 *)((u8 *)h + 0x2CA0);
    h->unk08 = 5;
    ((Head_800EC634 *)lbl_802F2B18)->unk20 = 0;
    fn_800AFA54(a, (u8 *)h + 0x62C, 5, 1);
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

static inline void fn_800EC634_prev(void) {
    Head_800EC634 *h = (Head_800EC634 *)lbl_802F2B18;
    s32 a;
    Obj2C_800EC634 *q;
    s32 i;

    a = h->unk00;
    q = (Obj2C_800EC634 *)((u8 *)h + 0x2CA0);
    h->unk08 = 4;
    ((Head_800EC634 *)lbl_802F2B18)->unk20 = 0;
    fn_800AFA54(a, (u8 *)h + 0x62C, 3, 1);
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

s16 fn_800EC634(s16 arg0);

extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_800B7F68(s32);
extern s16 *fn_80067E58(u8);
extern void fn_800E1108(u8, u16, s32);
extern void fn_800BE5B4(u8, s32, s32, s32, s32);
extern void fn_800BE2CC(u8);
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
} Pad_800ECB08;

typedef struct {
    u8 pad0[0x44];
    Pad_800ECB08 unk44;
    u8 pad45;
    Pad_800ECB08 unk46;
} Input_800ECB08;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800ECB08;

typedef struct {
    u16 id;
    s16 unk2;
    s16 unk4;
} Ent_800ECB08;

typedef struct {
    s32 unk0;
    u8 pad4[0x4];
    u16 unk8;
    s16 unkA;
    u8 padC[0x14 - 0xC];
    u8 unk14;
    u8 pad15[0x20 - 0x15];
    s32 unk20;
} Head_800ECB08;

typedef struct {
    u8 pad[0x5C];
} Card_800ECB08;

typedef struct {
    u8 pad[0x2C];
} Obj_800ECB08;

typedef struct {
    f32 x, y, z;
} Vec_800ECB08;

typedef struct {
    Vec_800ECB08 pos;
    f32 unkC;
    f32 unk10;
    s16 unk14;
} Marker_800ECB08;

typedef struct {
    u8 pad0[0xC];
    f32 unkC;
    f32 unk10;
    u8 pad14[0x98 - 0x14];
} Node_800ECB08;

typedef struct {
    u8 pad0[0x98];
    Node_800ECB08 n[13];
} Nodes_800ECB08;

typedef struct {
    u8 pad0[0x81BC];
    Ent_800ECB08 *tbl[1];
} Tbl_800ECB08;

static inline u16 fn_800EBD24_curId(Head_800ECB08 *w) {
    s32 idx = w->unkA;
    Ent_800ECB08 *e = ((Ent_800ECB08 **)(lbl_802F2B18 + 0x81BC))[idx];

    if (e == 0) {
        return 0xFFFF;
    }
    return e->id;
}

static inline void fn_800ECB08_open(Head_800ECB08 *w, u16 st) {
    s32 a;
    Card_800ECB08 *it;

    a = w->unk0;
    it = (Card_800ECB08 *)((u8 *)w + 0x6C);
    w->unk8 = st;
    ((Head_800ECB08 *)lbl_802F2B18)->unk20 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, &it[14], 2, 0);
    fn_800AFA54(a, &it[15], 2, 0);
    fn_800AFA54(a, &it[16], 2, 0);
    fn_800AFA54(a, &it[113], 2, 0);
    fn_800AFA54(a, &it[120], 2, 0);
}

static inline BOOL fn_800EBD24_trade(u16 *buf) {
    Head_800ECB08 *w;
    Ent_800ECB08 **tbl;
    s32 i;
    s16 n;

    w = (Head_800ECB08 *)lbl_802F2B18;
    tbl = (Ent_800ECB08 **)((u8 *)w + 0x81BC);
    n = *(s16 *)(lbl_802F2B18 + 0x4974);
    if (fn_800EBD24_curId(w) == 0xFFFF) {
        return 0;
    }
    for (i = 0; i < n; i++, tbl++) {
        buf[i] = (*tbl)->id;
    }
    fn_800B71A0(w->unk14, buf, n, w->unkA);
    fn_800ECB08_open((Head_800ECB08 *)lbl_802F2B18, 8);
    fn_800BF68C();
    fn_800BF164();
    fn_800B7F68(0);
    fn_800BB410();
    return 1;
}

static inline void fn_800ECB08_open2(void) {
    Head_800ECB08 *w = (Head_800ECB08 *)lbl_802F2B18;
    Card_800ECB08 *it;
    s32 a;
    Obj_800ECB08 *q;
    s32 i;

    a = w->unk0;
    it = (Card_800ECB08 *)((u8 *)w + 0x6C);
    w->unk8 = 2;
    q = (Obj_800ECB08 *)((u8 *)w + 0x2CA0);
    ((Head_800ECB08 *)lbl_802F2B18)->unk20 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, &it[14], 2, 0);
    fn_800AFA54(a, &it[15], 2, 0);
    fn_800AFA54(a, &it[16], 2, 0);
    fn_800AFA54(a, &it[113], 2, 0);
    fn_800AFA54(a, &it[120], 2, 0);
    for (i = 0; i < 0x7B; i++, q++) {
        fn_800AF9F4(a, q, 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800B7F68(0);
    fn_800BB410();
    fn_8009AB70(0x26, 0x5A, 0x3F, 0);
}

static inline void fn_800ECB08_list(void) {
    Marker_800ECB08 mk[13];
    Vec_800ECB08 v;
    s32 a;
    Nodes_800ECB08 *nd;
    Card_800ECB08 *it;
    s32 i;

    i = 0;
    a = ((Head_800ECB08 *)lbl_802F2B18)->unk0;
    it = (Card_800ECB08 *)(lbl_802F2B18 + 0x6C);
    nd = (Nodes_800ECB08 *)(a + ((s32 *)a)[5]);
    for (; i < 13; i++) {
        fn_800CCF10(a, it, i + 1, &v);
        mk[i].pos = v;
        mk[i].unkC = nd->n[i].unkC;
        mk[i].unk10 = nd->n[i].unk10;
        mk[i].unk14 = i + 0x6D;
    }
    fn_800F9D64(((Head_800ECB08 *)lbl_802F2B18)->unk14, mk, 13);
    ((Head_800ECB08 *)lbl_802F2B18)->unk8 = 0xB;
    ((Head_800ECB08 *)lbl_802F2B18)->unk20 = 0;
}


void fn_800ECB08(Event_800ECB08 *arg0, Input_800ECB08 *arg1);

void fn_800ED078(void);

void fn_800ED0DC(void);

s32 fn_800ED16C(void);

void fn_800ED178(u8 *arg0);

typedef struct {
    u8 pad[0x5C];
} Elem5C_ED228;

extern s32 fn_800B7338(void);
extern void fn_800B7054(void);
extern s32 fn_800F9F34(void);
extern void fn_800B3FDC(void);

typedef struct {
    s32 v[5];
} Pairs_800EBD24;

const Pairs_800EBD24 lbl_8015E200 = { { 0x00020002, 0x00030005, 0x00050008, 0x00060009, 0x00070004 } };

static inline void fn_800ED228_rows2(void) {
    u8 *w;
    s16 top;
    Row5C_800EBD24 *it;
    Lab30_800EBD24 *lab;
    u16 **tbl;
    s32 k;
    s32 i;
    s32 t0;
    Row5C_800EBD24 *rows;

    w = lbl_802F2B18;
    top = *(s16 *)(w + 0x4976);
    it = (Row5C_800EBD24 *)(w + 0x688);
    lab = (Lab30_800EBD24 *)(w + 0x42D4);
    tbl = (u16 **)(w + 0x81BC);
    t0 = top;
    for (i = -8, k = t0 - 8; i < 24; i++, k++, it += 3, lab++) {
        if (k >= 0 && k < *(s16 *)(lbl_802F2B18 + 0x4974)) {
            u16 id = *tbl[k];

            lab->unk0 = id + 5000;
            it->unk58 &= ~1;
            if (fn_80068BFC(id) == 0 || ((s16 *)tbl[k])[2] == 0) {
                it->unk58 |= 4;
                strcpy(it[2].unk4C, lbl_802F54E8);
            } else {
                it->unk58 &= ~4;
                fn_80067EBC(it[2].unk4C, (u16)fn_800D5B48(id) * 2 / 3);
            }
        } else {
            it->unk58 |= 1;
        }
    }
    rows = (Row5C_800EBD24 *)(lbl_802F2B18 + 0x6C);
    if (top <= 0) {
        rows[114].unk58 |= 1;
        rows[115].unk58 |= 1;
        rows[116].unk58 |= 1;
    } else {
        rows[114].unk58 &= ~1;
        rows[115].unk58 &= ~1;
        rows[116].unk58 &= ~1;
    }
    if (t0 + 16 >= *(s16 *)(lbl_802F2B18 + 0x4974)) {
        rows[117].unk58 |= 1;
        rows[118].unk58 |= 1;
        rows[119].unk58 |= 1;
    } else {
        rows[117].unk58 &= ~1;
        rows[118].unk58 &= ~1;
        rows[119].unk58 &= ~1;
    }
}

static inline void fn_800ED228_close(void) {
    Head_800EC634 *h = (Head_800EC634 *)lbl_802F2B18;
    s32 a;
    Elem5C_ED228 *it;

    a = h->unk00;
    it = (Elem5C_ED228 *)((u8 *)h + 0x6C);
    h->unk08 = 0xA;
    ((Head_800EC634 *)lbl_802F2B18)->unk20 = 0;
    fn_800AFA54(a, it, 0, 1);
    fn_800AFA54(a, &it[14], 0, 0);
    fn_800AFA54(a, &it[15], 0, 0);
    fn_800AFA54(a, &it[16], 0, 0);
    fn_800AFA54(a, &it[113], 0, 0);
    fn_800AFA54(a, &it[120], 0, 0);
}

static inline void fn_800ED228_help(void) {
    Pairs_800EBD24 pairs;
    u8 *w;
    u16 **tbl;
    u16 *e;
    u16 id;

    w = lbl_802F2B18;
    tbl = (u16 **)(w + 0x81BC);
    pairs = lbl_8015E200;
    if (fn_800B40BC() != 0) {
        fn_800B3FDC();
    }
    fn_800BF72C(0x15, 0x34);
    fn_800BF204(&pairs, 5);
    e = tbl[((Head_800EC634 *)w)->unk0A];
    if (e == 0) {
        id = 0xFFFF;
    } else {
        id = *e;
    }
    fn_800B8134(w[0x14], w + 0x2C44, id, fn_8006F584(w[0x14]), 0);
}

s32 fn_800ED228(u16 arg0, u16 arg1, s32 arg2);

void fn_800ED948(void);

typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
} Bits_800EBD24;

typedef struct {
    s32 unk0;
    u8 pad4[0x4];
    u16 unk8;
    s16 unkA;
    u16 unkC;
    u8 padE[0x20 - 0xE];
    s32 unk20;
    u8 pad24[0x68 - 0x24];
    Bits_800EBD24 unk68;
} Work20_800EBD24;

static inline void fn_800EBD24_move20(Work20_800EBD24 *w, s32 d) {
    u8 sp[0xC];
    s16 sel;
    s32 c;

    sel = w->unkA;
    if (fn_800BB678() == 0) {
        sel += d;
        if (sel < 0) {
            sel = 0;
        } else if (sel >= 1) {
            sel = 0;
        }
        if (w->unkA != sel) {
            w->unkA = sel;
            switch (sel) {
            case 0:
                c = 0;
                break;
            default:
                c = 0;
                break;
            }
            w->unkC = c;
            fn_800CCF10(w->unk0, lbl_802F2B20 + 0x6C, w->unkC, sp);
            fn_800BB2D8(sp);
            fn_800BF63C(0);
        }
    }
}

static inline void fn_800EBD24_decide20(Work20_800EBD24 *w, u16 st) {
    s32 a;
    u8 *p1;
    u8 *p2;

    a = w->unk0;
    p1 = (u8 *)w + 0x6C;
    p2 = (u8 *)w + 0x180;
    w->unk8 = st;
    *(s32 *)(lbl_802F2B20 + 0x20) = 0;
    fn_800AFA54(a, p1, 2, 1);
    fn_800AF9F4(a, p2, 2, 0);
    fn_800BF68C();
    fn_800BF164();
    fn_800BB410();
}

typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    u16 unk0A;
    u8 unk0C;
    u8 unk0D;
    s32 unk10;
} Init_800EBD24;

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
} Head_800EBD24;

typedef struct {
    u8 pad[0x5C];
} Elem5C_800EBD24;

typedef struct {
    u8 pad0[0x22];
    s16 unk22;
    u8 pad24[0x2C - 0x24];
} Elem2C_800EBD24;


void fn_800EDA60(u8 *arg0, Init_800EBD24 *arg1);
s32 fn_800EDD90(void);

/* NONMATCHING (fn_800EDD98): arg0 should get its own reg (r29) apart from sel (r30), and p2 apart from w; regalloc only */
static inline void fn_800EBD24_input20(u8 *arg0) {
    Work20_800EBD24 *w;

    w = (Work20_800EBD24 *)lbl_802F2B20;
    switch (w->unk8) {
    case 0:
        if (w->unk68.b5) {
            fn_800EBD24_move20(w, -1);
        } else if (w->unk68.b4) {
            fn_800EBD24_move20(w, 1);
        } else {
            if (*(u16 *)(arg0 + 0xC) & 0x100) {
                fn_800EBD24_decide20(w, 3);
            } else if (*(u16 *)(arg0 + 0xC) & 0x200) {
                fn_800EBD24_decide20(w, 2);
            }
        }
        break;
    }
}

static inline void fn_800EBD24_decide3_20(Work20_800EBD24 *w)
{
    register u32 a = w->unk0;
    register Elem5C_800EBD24 *q = (Elem5C_800EBD24 *)((u8 *)w + 0x6C);
    register void *p = (u8 *)w + 0x180;

    w->unk8 = 3;
    *(s32 *)(lbl_802F2B20 + 0x20) = 0;
    fn_800AFA54(a, q, 2, 1);
    fn_800AF9F4(a, (Elem2C_800EBD24 *)p, 2, 0);
    fn_800BF68C();
    fn_800BF164();
    fn_800BB410();
}

static inline void fn_800EBD24_decide2_20(Work20_800EBD24 *w)
{
    register Elem5C_800EBD24 *q = (Elem5C_800EBD24 *)((u8 *)w + 0x6C);
    register void *p = (u8 *)w + 0x180;
    register u32 a = w->unk0;

    w->unk8 = 2;
    *(s32 *)(lbl_802F2B20 + 0x20) = 0;
    fn_800AFA54(a, q, 2, 1);
    fn_800AF9F4(a, (Elem2C_800EBD24 *)p, 2, 0);
    fn_800BF68C();
    fn_800BF164();
    fn_800BB410();
}

static inline void fn_800EBD24_input_d20(u8 *arg0)
{
    Work20_800EBD24 *w = (Work20_800EBD24 *)lbl_802F2B20;

    switch (w->unk8)
    {
    case 0:
        if (w->unk68.b5)
        {
            fn_800EBD24_move20(w, -1);
        }
        else if (w->unk68.b4)
        {
            fn_800EBD24_move20(w, 1);
        }
        else
        {
            if (*(u16 *)(arg0 + 0xC) & 0x100)
            {
                fn_800EBD24_decide3_20(w);
            }
            else if (*(u16 *)(arg0 + 0xC) & 0x200)
            {
                fn_800EBD24_decide2_20(w);
            }
        }
        break;
    }
}

void fn_800EDD98(u8 *arg0);



s32 fn_800EDFEC(u16 arg0, u16 arg1, s32 arg2);

void fn_800EE10C(void);


void fn_800EE10C(void) {
    if (*(u16 *)(lbl_802F2B20 + 8) != 0xFFFF) {
        fn_800AF5A0(*(s32 *)lbl_802F2B20,
                    &lbl_802F2B20[0x6C],
                    &lbl_802F2B20[0x180],
                    0, 0,
                    *(s32 *)&lbl_802F2B20[0x18]);
        fn_800B40CC();
        fn_800B3A08();
        fn_800B39A0(*(s32 *)lbl_802F2B20,
                    &lbl_802F2B20[0x6C],
                    &lbl_802F2B20[0x180],
                    0, 0);
        fn_800BF830();
        fn_800BF358();
        fn_800BB978();
        *(s32 *)&lbl_802F2B20[0x1C] += 1;
        *(s32 *)&lbl_802F2B20[0x20] += 1;
    }
}





s32 fn_800EDFEC(u16 arg0, u16 arg1, s32 arg2) {
    if (*(u16 *)(lbl_802F2B20 + 8) == 0xFFFF) {
        return 0;
    }
    switch (*(u16 *)(lbl_802F2B20 + 8)) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                *(u16 *)(lbl_802F2B20 + 8) = 0;
                *(s32 *)(lbl_802F2B20 + 0x20) = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                *(u16 *)(lbl_802F2B20 + 8) = 0xFFFF;
                *(s32 *)(lbl_802F2B20 + 0x20) = 0;
                *(u16 *)(lbl_802F2B20 + 0x12) = 7;
            }
            break;
        }
        break;
    case 3:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                *(u16 *)(lbl_802F2B20 + 0x12) = 2;
                *(u16 *)(lbl_802F2B20 + 8) = 0xFFFF;
                *(s32 *)(lbl_802F2B20 + 0x20) = 0;
            }
            break;
        }
        break;
    }
    return *(u16 *)(lbl_802F2B20 + 8) == 0xFFFF;
}

void fn_800EDD98(u8 *arg0)
{
    Work20_800EBD24 *w = (Work20_800EBD24 *)lbl_802F2B20;

    if (w->unk8 != 0xFFFF)
    {
        fn_80061EE0((u8 *)w + 0x24, arg0);
        fn_800EBD24_input_d20(arg0);
    }
}


s32 fn_800EDD90(void) {
    return 0x204;
}

void fn_800EDA60(u8 *arg0, Init_800EBD24 *arg1) {
    Pairs_800EBD24 pairs;
    u8 *w;
    u16 **tbl;
    u16 *e;
    u16 id;

    lbl_802F2B18 = arg0;
    ((Head_800EBD24 *)arg0)->unk00 = arg1->unk00;
    ((Head_800EBD24 *)lbl_802F2B18)->unk04 = arg1->unk04;
    ((Head_800EBD24 *)lbl_802F2B18)->unk08 = 1;
    ((Head_800EBD24 *)lbl_802F2B18)->unk0E = arg1->unk08;
    ((Head_800EBD24 *)lbl_802F2B18)->unk10 = arg1->unk0A;
    ((Head_800EBD24 *)lbl_802F2B18)->unk12 = 0xFFFF;
    ((Head_800EBD24 *)lbl_802F2B18)->unk14 = arg1->unk0C;
    ((Head_800EBD24 *)lbl_802F2B18)->unk15 = 0;
    ((Head_800EBD24 *)lbl_802F2B18)->unk18 = arg1->unk10;
    ((Head_800EBD24 *)lbl_802F2B18)->unk1C = 0;
    ((Head_800EBD24 *)lbl_802F2B18)->unk20 = 0;
    lbl_802F2B18[0x4978] = 0;
    lbl_802F2B18[0x4979] = 0;
    fn_80062A78(lbl_802F2B18 + 0x24, 0xA, 4);
    fn_800B3B90(*(s32 *)lbl_802F2B18, lbl_802F2B18 + 0x6C, lbl_802F2B18 + 0x2CA0, lbl_802F2B18 + 0x41C4, 0);
    {
        Head_800EBD24 *h = (Head_800EBD24 *)lbl_802F2B18;
        s32 a = h->unk00;
        Elem5C_800EBD24 *it = (Elem5C_800EBD24 *)((u8 *)h + 0x6C);

        h->unk08 = 1;
        *(s32 *)(lbl_802F2B18 + 0x20) = 0;
        fn_800AFA54(a, it, 0, 1);
        fn_800AFA54(a, &it[14], 0, 0);
        fn_800AFA54(a, &it[15], 0, 0);
        fn_800AFA54(a, &it[16], 0, 0);
        fn_800AFA54(a, &it[113], 0, 0);
        fn_800AFA54(a, &it[120], 0, 0);
    }
    {
        Elem2C_800EBD24 *q;
        s32 a;

        a = *(s32 *)lbl_802F2B18;
        q = (Elem2C_800EBD24 *)(lbl_802F2B18 + 0x4038);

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
        Menu_800EBD24 *m = (Menu_800EBD24 *)lbl_802F2B18;

        m->unkA = 0;
        *(s16 *)(lbl_802F2B18 + 0x4976) = 0;
        { s16 a = m->unkA; m->unkC = (a - *(s16 *)(lbl_802F2B18 + 0x4976)) * 3 + 0x29; }
        fn_800CCF10(m->unk0, lbl_802F2B18 + 0x6C, m->unkC, sp8);
        fn_800BB4AC(sp8);
    }
    fn_800EC4D4(lbl_802F2B18[0x4979], lbl_802F2B18[0x4978]);
    w = lbl_802F2B18;
    tbl = (u16 **)(w + 0x81BC);
    pairs = lbl_8015E200;
    if (fn_800B40BC() != 0) {
        fn_800B3FDC();
    }
    fn_800BF72C(0x15, 0x34);
    fn_800BF204(&pairs, 5);
    e = tbl[((Head_800EBD24 *)w)->unk0A];
    if (e == 0) {
        id = 0xFFFF;
    } else {
        id = *e;
    }
    fn_800B8134(w[0x14], w + 0x2C44, id, fn_8006F584(w[0x14]), 0);
}

void fn_800ED948(void) {
    if (*(u16 *)(lbl_802F2B18 + 8) != 0xFFFF) {
        fn_800AF5A0(*(s32 *)lbl_802F2B18, lbl_802F2B18 + 0x6C, lbl_802F2B18 + 0x2CA0, 0, 0,
                    *(s32 *)(lbl_802F2B18 + 0x18));
        fn_800B40CC();
        fn_800B3A08();
        fn_800B39A0(*(s32 *)lbl_802F2B18, lbl_802F2B18 + 0x6C, lbl_802F2B18 + 0x2CA0,
                    lbl_802F2B18 + 0x41C4, 0);
        fn_800BF830();
        fn_800BF358();
        fn_800B8258(0);
        switch (*(u16 *)(lbl_802F2B18 + 8)) {
        case 6:
            fn_800BEC7C();
            break;
        default:
            if (*(s16 *)(lbl_802F2B18 + 0x4974) > 0) {
                fn_800BB978();
            } else {
                fn_800BB688();
            }
            break;
        }
        if (*(u16 *)(lbl_802F2B18 + 8) == 7) {
            fn_800E1414();
        }
        switch (*(u16 *)(lbl_802F2B18 + 8)) {
        case 8:
        case 9:
        case 10:
            fn_800B73F0();
            break;
        }
        if (*(u16 *)(lbl_802F2B18 + 8) == 0xB) {
            fn_800F9FD8();
        }
        *(s32 *)(lbl_802F2B18 + 0x1C) += 1;
        *(s32 *)(lbl_802F2B18 + 0x20) += 1;
    }
}

s32 fn_800ED228(u16 arg0, u16 arg1, s32 arg2) {
    Head_800EC634 *w = (Head_800EC634 *)lbl_802F2B18;

    if (w->unk08 == 0xFFFF) {
        return 0;
    }
    switch (w->unk08) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                w->unk08 = 0;
                ((Head_800EC634 *)lbl_802F2B18)->unk20 = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                w->unk08 = 0xFFFF;
                ((Head_800EC634 *)lbl_802F2B18)->unk20 = 0;
                ((Head_800EC634 *)lbl_802F2B18)->unk12 = 0xD;
            }
            break;
        }
        break;
    case 4:
        switch (arg0) {
        case 0x10:
            if (arg2 == 0 && arg1 == 3) {
                fn_800EC1AC_rows();
            } else if (arg2 == 0 && arg1 == 4) {
                w->unk08 = 0;
                ((Head_800EC634 *)lbl_802F2B18)->unk20 = 0;
            }
            break;
        }
        break;
    case 5:
        switch (arg0) {
        case 0x10:
            if (arg2 == 0 && arg1 == 5) {
                fn_800ED228_rows2();
            } else if (arg2 == 0 && arg1 == 6) {
                w->unk08 = 0;
                ((Head_800EC634 *)lbl_802F2B18)->unk20 = 0;
            }
            break;
        }
        break;
    case 6:
        fn_800ED0DC();
        break;
    case 7:
        fn_800ED078();
        break;
    case 8:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                w->unk08 = 9;
                ((Head_800EC634 *)lbl_802F2B18)->unk20 = 0;
            }
            break;
        }
        break;
    case 9:
        switch (arg0) {
        case 0xFFFF:
            if (fn_800B7338() == 0xFFFF) {
                fn_800ED228_close();
                fn_800ED228_help();
                fn_800B7054();
            }
            break;
        }
        break;
    case 10:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                u8 sp8[0xC];

                fn_800CCF10(w->unk00, (u8 *)w + 0x6C, w->unk0C, sp8);
                fn_800BB4AC(sp8);
                ((Head_800EC634 *)lbl_802F2B18)->unk08 = 0;
                ((Head_800EC634 *)lbl_802F2B18)->unk20 = 0;
            }
            break;
        }
        break;
    case 11:
        if (fn_800F9F34() == 0xFFFF) {
            ((Head_800EC634 *)lbl_802F2B18)->unk08 = 0;
            ((Head_800EC634 *)lbl_802F2B18)->unk20 = 0;
        }
        break;
    }
    return ((Head_800EC634 *)lbl_802F2B18)->unk08 == (u16)0xFFFF;
}

void fn_800ED178(u8 *arg0) {
    if (*(u16 *)(lbl_802F2B18 + 8) != 0xFFFF) {
        fn_80061EE0(lbl_802F2B18 + 0x24, arg0);
        switch (*(u16 *)(lbl_802F2B18 + 8)) {
        case 0:
            fn_800ECB08((Event_800ECB08 *)arg0, (Input_800ECB08 *)(lbl_802F2B18 + 0x24));
            break;
        case 6:
            if (*(u16 *)(arg0 + 0xC) & 0x200) {
                fn_800BE424(8);
            } else {
                fn_800BEBE8();
            }
            break;
        case 7:
            fn_800E1380();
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

s32 fn_800ED16C(void) {
    return 0x887C;
}

void fn_800ED0DC(void) {
    s32 r;

    if (fn_800BEBD8() == 0xFFFF) {
        r = fn_800BEBC8();
        switch (*(u16 *)(lbl_802F2B18 + 8)) {
        case 6:
            if (r < 8) {
                fn_800D9E04(lbl_802F2B18[0x14], r);
                lbl_802F2B18[0x4979] = r;
                fn_800EC4D4(lbl_802F2B18[0x4979], lbl_802F2B18[0x4978]);
            }
            *(u16 *)(lbl_802F2B18 + 8) = 0;
            *(s32 *)(lbl_802F2B18 + 0x20) = 0;
            break;
        }
    }
}

void fn_800ED078(void) {
    if (fn_800E1370() == 0xFFFF) {
        switch (*(u16 *)(lbl_802F2B18 + 8)) {
        case 7:
            *(u16 *)(lbl_802F2B18 + 8) = 0;
            *(s32 *)(lbl_802F2B18 + 0x20) = 0;
            if (fn_800E1350() == 0) {
                fn_800EBD24(fn_800E1360());
            }
            break;
        }
    }
}


void fn_800ECB08(Event_800ECB08 *arg0, Input_800ECB08 *arg1) {
    u16 buf[0x132];
    s32 c;

    if (arg0->unkC & 0x200) {
        fn_800ECB08_open2();
        return;
    }
    if (fn_800BB678() == 1) {
        return;
    }
    if (arg1->unk46.b2) {
        fn_800EC098(-1);
        return;
    }
    if (arg1->unk46.b1) {
        fn_800EC098(1);
        return;
    }
    if (fn_800BB678() != 0) {
        return;
    }
    c = arg0->unkC;
    if (c & 0x100) {
        Head_800ECB08 *w;
        Ent_800ECB08 *e;
        s16 *s;

        w = (Head_800ECB08 *)lbl_802F2B18;
        e = ((Ent_800ECB08 **)((u8 *)w + 0x81BC))[w->unkA];
        s = fn_80067E58(w->unk14);
        if (fn_80068BFC(fn_800EBD24_curId(w)) != 0 && e->unk4 != 0 && *s != 1) {
            ((Head_800ECB08 *)lbl_802F2B18)->unk8 = 7;
            ((Head_800ECB08 *)lbl_802F2B18)->unk20 = 0;
            fn_800E1108(((Head_800ECB08 *)lbl_802F2B18)->unk14, fn_800EBD24_curId((Head_800ECB08 *)lbl_802F2B18), 1);
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
        } else {
            fn_8009AB70(0x2D, 0x5A, 0x3F, 0);
        }
        return;
    }
    if (arg1->unk44.b7) {
        fn_800EC634(-8);
        return;
    }
    if (arg1->unk44.b6) {
        fn_800EC634(8);
        return;
    }
    if (arg1->unk44.b5) {
        fn_800EC634(-1);
        return;
    }
    if (arg1->unk44.b4) {
        fn_800EC634(1);
        return;
    }
    if (c & 0x800) {
        ((Head_800ECB08 *)lbl_802F2B18)->unk8 = 6;
        ((Head_800ECB08 *)lbl_802F2B18)->unk20 = 0;
        fn_800BE5B4(((Head_800ECB08 *)lbl_802F2B18)->unk14, 4, 0x82, 9, 0);
        fn_800BE2CC(lbl_802F2B18[0x4979]);
        fn_8009AB70(0x27, 0x5A, 0x3F, 0);
    } else if (c & 0x400) {
        if (fn_800EBD24_trade(buf)) {
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
        }
    } else if (c & 0x10) {
        fn_800ECB08_list();
    }
}

s16 fn_800EC634(s16 arg0) {
    Head_800EC634 *w;
    s16 cur;
    s16 top;
    s16 last;
    s16 page;
    u8 sp8[0x10];

    w = (Head_800EC634 *)lbl_802F2B18;
    cur = w->unk0A;
    last = *(s16 *)((u8 *)w + 0x4974) - 1;
    top = *(s16 *)((u8 *)w + 0x4976);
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
    if (top != *(s16 *)(lbl_802F2B18 + 0x4976)) {
        if (*(s16 *)(lbl_802F2B18 + 0x4976) > top) {
            fn_800EC634_next();
        } else {
            fn_800EC634_prev();
        }
    }
    *(s16 *)(lbl_802F2B18 + 0x4976) = top;
    fn_800CCF10(w->unk00, lbl_802F2B18 + 0x6C, w->unk0C, sp8);
    fn_800BB2D8(sp8);
    {
        u8 *w2;
        u16 **tbl;
        u16 *e;
        u16 id;

        w2 = lbl_802F2B18;
        tbl = (u16 **)(w2 + 0x81BC);
        fn_800BF63C(0x34);
        e = tbl[((Menu_800EBD24 *)w2)->unkA];
        if (e == 0) {
            id = 0xFFFF;
        } else {
            id = *e;
        }
        fn_800B7F20(w2[0x14], id, fn_8006F584(w2[0x14]), 0);
    }
    fn_800EBD24_select((Menu_800EBD24 *)w);
    return cur;
}

void fn_800EC4D4(s32 arg0, s32 arg1) {
    u8 *w;
    u8 *q;
    u8 *p;
    s32 i;
    s32 j;
    u8 n;

    w = lbl_802F2B18;
    q = w + 0x740;
    fn_800DA608(w + 0x497C);
    fn_800DAA5C(w[0x14], 0, lbl_802F2B18 + 0x497C);
    p = lbl_802F2B18;
    fn_80067EBC(lbl_802F2B18 + 0x866C, fn_8006F5AC(p[0x14]));
    *(u8 **)(p + 0x2C34) = lbl_802F2B18 + 0x866C;
    for (i = 0; i < 0x20; i++, q += 0x114) {
        *(u8 **)(q + 0x4C) = lbl_802F2B18 + 0x867C + i * 0x10;
    }
    n = fn_800D9F90(w[0x14]);
    fn_800EC48C(0, arg1);
    for (j = 0; j < n; j++) {
        fn_800EC48C(fn_800D9F4C(w[0x14], j), arg1);
    }
    fn_800EBD24_select((Menu_800EBD24 *)w);
}

void fn_800EC48C(s8 arg0, s32 arg1) {
    u8 *p = lbl_802F2B18;

    p[0x4979] = arg0;
    fn_800DA0EC(lbl_802F2B18 + 0x497C, arg0, p);
    fn_800EC1AC(arg1);
}

void fn_800EC1AC(s32 arg0) {
    *(s16 *)(lbl_802F2B18 + 0x4974) = fn_800D9FC4(lbl_802F2B18 + 0x497C, lbl_802F2B18 + 0x81BC, (s8)arg0, 2);
    fn_800EC1AC_cols((Card2C_800EBD24 *)(lbl_802F2B18 + 0x2CCC), arg0);
    fn_800EC1AC_rows();
    fn_800EC1AC_tail();
}




void fn_800EC098(s32 arg0) {
    u8 sp8[0x10];
    Menu_800EBD24 *m;
    s32 sel;
    s32 old;

    m = (Menu_800EBD24 *)lbl_802F2B18;
    old = lbl_802F2B18[0x4978];
    sel = old + arg0;
    if ((s8)sel < 0) {
        sel = 12;
    } else if ((s8)sel >= 13) {
        sel = 0;
    }
    if ((s8)sel != (s8)old) {
        lbl_802F2B18[0x4978] = sel;
        m->unkA = 0;
        *(s16 *)(lbl_802F2B18 + 0x4976) = 0;
        { s16 a = m->unkA; m->unkC = (a - *(s16 *)(lbl_802F2B18 + 0x4976)) * 3 + 0x29; }
        fn_800CCF10(m->unk0, lbl_802F2B18 + 0x6C, 0x29, sp8);
        fn_800BB2D8(sp8);
        fn_800EC1AC(sel);
        fn_800EBD24_select(m);
    }
}

static inline void fn_800EBD24_tailW(u8 *w) {
    u16 **tbl;
    u16 *e;
    u16 id;

    tbl = (u16 **)(w + 0x81BC);
    fn_800BF63C(0x34);
    e = tbl[((Menu_800EBD24 *)w)->unkA];
    if (e == 0) {
        id = 0xFFFF;
    } else {
        id = *e;
    }
    fn_800B7F20(w[0x14], id, fn_8006F584(w[0x14]), 0);
}
void fn_800EBD24(s16 arg0) {
    s16 top;
    Obj2C_800EBD24a *q;
    s16 cnt;
    s32 a;
    Head_800EBD24a *h;
    u16 id;
    u8 sp8[0xC];
    Ent_800EBD24a *e;
    Head_800EBD24a *w;
    s32 ni;
    Head_800EBD24a *nh;
    s32 i;
    h = (Head_800EBD24a *)lbl_802F2B18;
    e = ((Ent_800EBD24a **)((u8 *)h + 0x81BC))[((Menu_800EBD24 *)h)->unkA];
    if (e == 0) {
        id = 0xFFFF;
    } else {
        id = e->id;
    }
    for (i = 0; i < arg0; i++) {
        if (fn_80066CD8(((u8 *)h)[0x14], id) == 0) {
            e->unk4--;
        }
    }
    if (e->unk4 <= 0) {
        fn_800EC4D4(lbl_802F2B18[0x4979], lbl_802F2B18[0x4978]);
        w = (Head_800EBD24a *)lbl_802F2B18;
        cnt = *(s16 *)((u8 *)w + 0x4974);
        top = *(s16 *)((u8 *)w + 0x4976);
        if (cnt <= 0) {
            w->unk0A = 0;
        } else if (w->unk0A >= cnt) {
            w->unk0A = cnt - 1;
        }
        if (cnt <= top + 8 && cnt > 8) {
            top -= 8;
        }
        w->unk0C = (w->unk0A - top) * 3 + 0x29;
        if (top != *(s16 *)(lbl_802F2B18 + 0x4976)) {
            nh = (Head_800EBD24a *)lbl_802F2B18;
            a = nh->unk00;
            q = (Obj2C_800EBD24a *)((u8 *)nh + 0x2CA0);
            nh->unk08 = 5;
            ((Head_800EBD24a *)lbl_802F2B18)->unk20 = 0;
            fn_800AFA54(a, (u8 *)nh + 0x62C, 5, 1);
            for (ni = 0; ni < 8; ni++) {
                i = ni * 3;

                fn_800AF9F4(a, &q[i + 0x11], 7, 0);
                fn_800AF9F4(a, &q[i + 0x41], 9, 0);
                fn_800AF9F4(a, &q[i + 0x12], 0xF, 0);
                fn_800AF9F4(a, &q[i + 0x42], 0x11, 0);
                fn_800AF9F4(a, &q[i + 0x13], 0x17, 0);
                fn_800AF9F4(a, &q[i + 0x43], 0x19, 0);
            }
            *(s16 *)(lbl_802F2B18 + 0x4976) = top;
        }
        fn_800CCF10(w->unk00, lbl_802F2B18 + 0x6C, w->unk0C, sp8);
        fn_800BB3BC(sp8);
        i = (s32)lbl_802F2B18;
        fn_800EBD24_tailW((u8 *)i);

        fn_800EBD24_select((Menu_800EBD24 *)w);
    } else {
        i = (s32)lbl_802F2B18;

        fn_80067EBC(lbl_802F2B18 + 0x866C, fn_8006F5AC(((u8 *)i)[0x14]));
        *(u8 **)((u8 *)i + 0x2C34) = lbl_802F2B18 + 0x866C;
        i = (s32)lbl_802F2B18;
        w = (Head_800EBD24a *)((u8 *)i + 0x81BC);
        fn_800BF63C(0x34);
        {
            u16 *te2 = ((u16 **)w)[((Menu_800EBD24 *)i)->unkA];
            if (te2 == 0) {
                id = 0xFFFF;
            } else {
                id = *te2;
            }
        }
        fn_800B7F20(((u8 *)i)[0x14], id, fn_8006F584(((u8 *)i)[0x14]), 0);
    }
}

const f32 lbl_802F54E0 = 1.1f;
const f32 lbl_802F54E4 = 1.0f;
static const char lbl_802F54E8[8] = "";
