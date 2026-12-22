
#include "types.h"

typedef struct Work {
    /* 0x00 */ u8 pad00[0x08];
    /* 0x08 */ u16 unk08;
    /* 0x0A */ u8 pad0A[0x1A];
    /* 0x24 */ u8 unk24;
} Work; /* size 0x25 */

extern void fn_80061EE0(void*, s32);
extern void fn_800E460C();
extern void fn_800E1380(void);
extern void fn_800B7348(void);
extern void fn_800F9F44(void);

Work* lbl_802F2AF0;
extern void fn_800AF5A0(s32, void *, void *, s32, s32, s32);
extern void fn_800B39A0(s32, void *, void *, void *, s32);
extern void fn_800B3A08(void);
extern void fn_800B40CC(void);
extern void fn_800BB978(void);
extern void fn_800BF358(void);
extern void fn_800BF830(void);
extern void fn_800B8258(s32);
extern void fn_800E1414(void);
extern void fn_800B73F0(void);
extern void fn_800F9FD8(void);
extern s32 fn_800E1370(void);
extern u8 fn_800E1350(void);
extern s16 fn_800E1360(void);
extern void fn_80066DE0(u8, u16);
extern s32 fn_8006F5AC(u8);
extern void fn_80067EBC(void *, s32);
extern void fn_800BF63C(s32);
extern void fn_800B7F20(u8, u16, s32, s32);
extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB4AC(void *);
extern void fn_800E3C78(void);
extern s32 fn_8006F584(u8);
extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);
extern void fn_800B8134(u8, void *, u16, s32, s32);

#define W ((u8 *)lbl_802F2AF0)

typedef struct {
    s32 unk00;
    s16 *unk04;
    u16 unk08;
    u16 unk0A;
    u8 unk0C;
    u8 unk0D;
    s32 unk10;
} Init_800E3C78;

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
} Head_800E3C78;

typedef struct {
    u8 pad0[0x22];
    s16 unk22;
    u8 pad24[0x2C - 0x24];
} Elem2C_800E3C78;

typedef struct {
    u8 pad0[6];
    u16 unk6;
    u8 pad8[0x1C - 8];
} Elem1C_800E3C78;

typedef struct {
    s32 v[5];
} Pairs_800E3C78;

const Pairs_800E3C78 lbl_8015E1A0 = { { 0x00000001, 0x00020002, 0x00030005, 0x00050008, 0x00070004 } };

extern __declspec(section ".sdata2") const char lbl_802F5448[3];
extern s32 fn_800B7338(void);
extern void fn_800B7054(void);
extern s32 fn_800F9F34(void);
typedef struct {
    u8 pad0[0x4C];
    u16 *unk4C;
    u8 pad50[0x58 - 0x50];
    u16 unk58;
    u8 pad5A[0x5C - 0x5A];
} Elem5C_800E3C78;

typedef struct {
    u16 unk0;
    u8 pad2[0x30 - 2];
} Elem30_800E3C78;

typedef struct {
    u8 pad0[6];
    u16 unk6;
    u16 unk8;
    u8 padA[2];
    u16 unkC[8];
} Ent1C_800E3C78;

extern s32 fn_800BB678(void);
extern void fn_800BB2D8(void *);

typedef struct {
    u8 pad[0x2C];
} Obj2C_800E40FC;

typedef struct {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x114 - 0x20];
} Item_800E40FC;

static inline void fn_800E40FC_select(Head_800E3C78 *m) {
    u8 *base;
    Item_800E40FC *target;
    Item_800E40FC *it;
    s32 i;

    base = (u8 *)lbl_802F2AF0;
    target = (Item_800E40FC *)(base + m->unk0C * 0x5C + 0x6C);
    for (i = 0, it = (Item_800E40FC *)(base + 0x62C); i < 10; i++, it++) {
        if (it == target) {
            it->unk18 = 1.1f;
            it->unk1C = 1.1f;
        } else {
            it->unk18 = 1.0f;
            it->unk1C = 1.0f;
        }
    }
}

static inline void fn_800E40FC_next(void) {
    Head_800E3C78 *h = (Head_800E3C78 *)lbl_802F2AF0;
    s32 a;
    u8 *it;
    Obj2C_800E40FC *q;
    s32 i;

    a = h->unk00;
    it = (u8 *)h + 0x6C;
    h->unk08 = 4;
    q = (Obj2C_800E40FC *)((u8 *)h + 0x19F0);
    ((Head_800E3C78 *)lbl_802F2AF0)->unk20 = 0;
    fn_800AFA54(a, it, 5, 1);
    for (i = 0; i < 5; i++) {
        s32 k = i * 3;

        fn_800AF9F4(a, &q[k + 0x1], 7, 0);
        fn_800AF9F4(a, &q[k + 0x1F], 9, 0);
        fn_800AF9F4(a, &q[k + 0x2], 0xF, 0);
        fn_800AF9F4(a, &q[k + 0x20], 0x11, 0);
        fn_800AF9F4(a, &q[k + 0x3], 0x17, 0);
        fn_800AF9F4(a, &q[k + 0x21], 0x19, 0);
    }
}

static inline void fn_800E40FC_prev(void) {
    Head_800E3C78 *h = (Head_800E3C78 *)lbl_802F2AF0;
    s32 a;
    u8 *it;
    Obj2C_800E40FC *q;
    s32 i;

    a = h->unk00;
    it = (u8 *)h + 0x6C;
    h->unk08 = 3;
    q = (Obj2C_800E40FC *)((u8 *)h + 0x19F0);
    ((Head_800E3C78 *)lbl_802F2AF0)->unk20 = 0;
    fn_800AFA54(a, it, 3, 1);
    for (i = 0; i < 5; i++) {
        s32 k = i * 3;

        fn_800AF9F4(a, &q[k + 0x10], 3, 0);
        fn_800AF9F4(a, &q[k + 0x2E], 5, 0);
        fn_800AF9F4(a, &q[k + 0x11], 0xB, 0);
        fn_800AF9F4(a, &q[k + 0x2F], 0xD, 0);
        fn_800AF9F4(a, &q[k + 0x12], 0x13, 0);
        fn_800AF9F4(a, &q[k + 0x30], 0x15, 0);
    }
}

static inline void fn_800E40FC_tail(void) {
    Elem1C_800E3C78 *tbl;
    s32 r;
    u8 *g;

    g = (u8 *)lbl_802F2AF0;
    tbl = (Elem1C_800E3C78 *)(g + 0x2A94);
    r = fn_8006F584(g[0x14]);

    fn_800BF63C(0x33);
    fn_800B7F20(g[0x14], tbl[((Head_800E3C78 *)g)->unk0A].unk6, r, 0);
}

static inline void fn_800E3C78_rows(void) {
    u8 *w;
    s16 top;
    Elem5C_800E3C78 *it;
    Elem30_800E3C78 *lab;
    Ent1C_800E3C78 *tbl;
    s32 r;
    s32 k;
    s32 i;
    s32 t0;
    Elem5C_800E3C78 *rows;

    w = W;
    top = *(s16 *)(w + 0x2EF6);
    it = (Elem5C_800E3C78 *)(w + 0xC8);
    lab = (Elem30_800E3C78 *)(w + 0x2634);
    tbl = (Ent1C_800E3C78 *)(w + 0x2A94);
    r = fn_8006F5AC(w[0x14]);
    t0 = top;
    for (i = -5, k = t0 - 5; i < 15; i++, k++, it += 3, lab++) {
        if (k >= 0 && k < *(s16 *)(W + 0x2EF4)) {
            lab->unk0 = tbl[k].unk6 + 5000;
            it->unk58 &= ~1;
            if (tbl[k].unk8 > r) {
                it->unk58 |= 4;
            } else {
                it->unk58 &= ~4;
            }
            it[2].unk4C = tbl[k].unkC;
        } else {
            it->unk58 |= 1;
            it[2].unk4C = 0;
        }
    }
    rows = (Elem5C_800E3C78 *)(W + 0x6C);
    if (top <= 0) {
        rows[62].unk58 |= 1;
        rows[63].unk58 |= 1;
        rows[64].unk58 |= 1;
    } else {
        rows[62].unk58 &= ~1;
        rows[63].unk58 &= ~1;
        rows[64].unk58 &= ~1;
    }
    if (t0 + 10 >= *(s16 *)(W + 0x2EF4)) {
        rows[65].unk58 |= 1;
        rows[66].unk58 |= 1;
        rows[67].unk58 |= 1;
    } else {
        rows[65].unk58 &= ~1;
        rows[66].unk58 &= ~1;
        rows[67].unk58 &= ~1;
    }
}

typedef struct {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u8 padA[2];
    char unkC[0x10];
} Card1C_800E3C78;

extern u8 fn_8006900C(void);
extern s32 fn_800D5F30(void);
extern u16 fn_800D5EE0(void);
extern s32 fn_80067E80(u8, s32);
extern u16 fn_800D5CC4(u16);
extern u16 fn_800D5B48(u16);
extern int sprintf(char *, const char *, ...);
extern u16 lbl_80170E90[][10];

static inline void Sort_800E3C78(void) {
    Card1C_800E3C78 *t;
    s32 cnt;
    s32 j;
    s32 i;

    cnt = *(s16 *)(W + 0x2EF4);
    t = (Card1C_800E3C78 *)(W + 0x2A94);
    for (j = 0; j < cnt - 1; j++) {
        for (i = j + 1; i < cnt; i++) {
            if (t[j].unk8 > t[i].unk8) {
                Card1C_800E3C78 tmp = t[j];

                t[j] = t[i];
                t[i] = tmp;
            }
        }
    }
}

static inline u16 Sel_800E3C78(void) {
    u8 mode;
    u16 sel;

    mode = fn_8006900C();
    if (fn_800D5F30() != 0) {
        sel = 0xFFFF;
    } else if (mode == 0x29) {
        switch (fn_800D5EE0()) {
        case 1:
            sel = 0;
            break;
        case 2:
            sel = 1;
            break;
        case 3:
            sel = 2;
            break;
        default:
            goto dflt;
        }
    } else {
    dflt:
        sel = 3;
    }
    return sel;
}

void fn_800E3C78(void) {
    s32 base;
    u16 cur;
    Card1C_800E3C78 *tbl;
    s16 n;
    u16 *ids;
    s32 cnt;
    s32 j;
    s32 i;
    s32 k;
    u8 *w0;
    u16 sel;

    w0 = W;
    sel = Sel_800E3C78();
    cur = sel;
    tbl = (Card1C_800E3C78 *)(W + 0x2A94);
    base = fn_80067E80(w0[0x14], 0);
    n = 0;
    if (sel == 0xFFFF) {
        cnt = 4;
        cur = 0;
    } else {
        cnt = 1;
    }
    for (j = 0; j < cnt; j++, cur++) {
        ids = lbl_80170E90[cur];
        for (i = 0; i < 10; i++, ids++) {
            for (k = 0; k < n; k++) {
                if (*ids == tbl[k].unk6) {
                    goto next;
                }
            }
            tbl[n].unk0 = base + *ids * 0x14;
            tbl[n].unk4 = fn_800D5CC4(*ids);
            tbl[n].unk6 = *ids;
            tbl[n].unk8 = fn_800D5B48(*ids);
            sprintf(tbl[n].unkC, lbl_802F5448, tbl[n].unk8);
            n++;
        next:;
        }
    }
    *(s16 *)(W + 0x2EF4) = n;
    Sort_800E3C78();
    fn_800E3C78_rows();
    {
        u8 *g = W;

        fn_80067EBC(W + 0x2EF8, fn_8006F5AC(g[0x14]));
        *(u8 **)(g + 0x1984) = W + 0x2EF8;
    }
    fn_800E40FC_select((Head_800E3C78 *)W);
}

/* NONMATCHING (99.6%): tail keeps tbl (g+0x2A94) folded into the lhz offset; orig keeps it in r29 across the call (same issue as fn_800E4944) */
static inline Card1C_800E3C78 *cards_800E40FC(u8 *g) {
    return (Card1C_800E3C78 *)(g + 0x2A94);
}

static inline void fn_800E40FC_tail_v3(void) {
    s32 x;
    Card1C_800E3C78 *tbl;
    u8 *g;

    g = (u8 *)lbl_802F2AF0;
    tbl = cards_800E40FC(g);
    x = fn_8006F584(g[0x14]);
    fn_800BF63C(0x33);
    fn_800B7F20(g[0x14], tbl[((Head_800E3C78 *)g)->unk0A].unk6, x, 0);
}

s16 fn_800E40FC(s16 arg0) {
    Head_800E3C78 *w;
    s16 cur;
    s16 top;
    s16 last;
    s16 page;
    u8 sp8[0x10];

    w = (Head_800E3C78 *)lbl_802F2AF0;
    cur = w->unk0A;
    last = *(s16 *)((u8 *)w + 0x2EF4) - 1;
    top = *(s16 *)((u8 *)w + 0x2EF6);
    page = w->unk0A / 5;
    if (fn_800BB678() != 0) {
        return cur;
    }
    if (last <= 0) {
        return cur;
    }
    cur += arg0;
    switch (arg0) {
    case 1:
        if (page == last / 5) {
            if (cur > last) {
                cur = page * 5;
            }
        } else if (cur % 5 == 0) {
            cur -= 5;
        }
        break;
    case -1:
        if (page == last / 5) {
            if ((cur + 1) % 5 == 0) {
                cur = last;
            }
        } else if ((cur + 1) % 5 == 0) {
            cur += 5;
        }
        break;
    case 5:
        if (cur > last) {
            if (w->unk0A / 5 == last / 5) {
                cur = w->unk0A;
            } else {
                cur = last;
            }
        }
        break;
    case -5:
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
        top -= 5;
    } else if (cur >= top + 10) {
        top += 5;
    }
    { s32 t = top; w->unk0C = (cur - t) * 3 + 0x10; }
    if (top != *(s16 *)((u8 *)lbl_802F2AF0 + 0x2EF6)) {
        if (*(s16 *)((u8 *)lbl_802F2AF0 + 0x2EF6) > top) {
            fn_800E40FC_next();
        } else {
            fn_800E40FC_prev();
        }
    }
    *(s16 *)((u8 *)lbl_802F2AF0 + 0x2EF6) = top;
    fn_800E40FC_tail_v3();
    fn_800CCF10(w->unk00, (u8 *)lbl_802F2AF0 + 0x6C, w->unk0C, sp8);
    fn_800BB2D8(sp8);
    fn_800E40FC_select(w);
    return cur;
}


typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
} Pad_800E460C;

typedef struct {
    u8 pad0[0x44];
    Pad_800E460C unk44;
} Input_800E460C;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800E460C;

extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800B7F68(s32);
extern void fn_800BB410(void);
extern void fn_8009AB70(s32, s32, s32, s32);
extern s16 fn_80066AB8(u8, u16);
extern void fn_800E1108(u8, u16, s32);
extern void fn_800B71A0(u8, u16 *, s16, s16);
extern void fn_800F9D64(u8, s32, s32);

typedef struct {
    u8 pad0[0x2A94];
    Card1C_800E3C78 tbl[1];
} Big_800E460C;

static inline BOOL fn_800E460C_trade(u16 *buf, Input_800E460C *it, s32 a) {
    u8 *w;
    Card1C_800E3C78 *tbl;
    s16 n;
    s32 i;

    w = W;
    tbl = (Card1C_800E3C78 *)(w + 0x2A94);
    n = *(s16 *)(w + 0x2EF4);
    if (((Card1C_800E3C78 *)(w + 0x2A94))[((Head_800E3C78 *)w)->unk0A].unk6 == 0xFFFF) {
        return 0;
    }
    for (i = 0; i < n; i++, tbl++) {
        buf[i] = tbl->unk6;
    }
    fn_800B71A0(w[0x14], buf, n, ((Head_800E3C78 *)w)->unk0A);
    {
        Head_800E3C78 *h = (Head_800E3C78 *)W;

        a = h->unk00;
        it = (Input_800E460C *)((u8 *)h + 0x6C);
        h->unk08 = 6;
        ((Head_800E3C78 *)W)->unk20 = 0;
        fn_800AFA54(a, it, 2, 1);
        fn_800AFA54(a, &((Elem5C_800E3C78 *)it)[68], 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800B7F68(0);
    fn_800BB410();
    return 1;
}

static inline void Cancel_800E460C(Obj2C_800E40FC *q, s32 a) {
    Head_800E3C78 *w = (Head_800E3C78 *)W;
    Elem5C_800E3C78 *it;
    s32 i;

    a = w->unk00;
    it = (Elem5C_800E3C78 *)((u8 *)w + 0x6C);
    w->unk08 = 2;
    q = (Obj2C_800E40FC *)((u8 *)w + 0x19F0);
    ((Head_800E3C78 *)W)->unk20 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, &it[68], 2, 0);
    for (i = 0; i < 0x47; i++, q++) {
        fn_800AF9F4(a, q, 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800B7F68(0);
    fn_800BB410();
    fn_8009AB70(0x26, 0x5A, 0x3F, 0);
}

void fn_800E460C(Event_800E460C *arg0, Input_800E460C *arg1) {
    u16 buf[0x12C];
    s32 c;

    if (arg0->unkC & 0x200) {
        Cancel_800E460C((Obj2C_800E40FC *)arg0, (s32)arg1);
        return;
    }
    if (fn_800BB678() != 0) {
        return;
    }
    c = arg0->unkC;
    if (c & 0x100) {
        s32 ok;

        arg0 = (Event_800E460C *)W;
        arg1 = (Input_800E460C *)&((Big_800E460C *)arg0)->tbl[((Head_800E3C78 *)arg0)->unk0A];
        if (((Card1C_800E3C78 *)arg1)->unk8 <= fn_8006F5AC(((u8 *)arg0)[0x14]) && fn_80066AB8(((u8 *)arg0)[0x14], ((Card1C_800E3C78 *)arg1)->unk6) < 0x1E) {
            ok = 1;
        } else {
            ok = 0;
        }
        if (ok) {
            ((Head_800E3C78 *)W)->unk08 = 5;
            ((Head_800E3C78 *)W)->unk20 = 0;
            fn_800E1108(W[0x14], ((Card1C_800E3C78 *)(W + 0x2A94))[((Head_800E3C78 *)W)->unk0A].unk6, 0);
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
        } else {
            fn_8009AB70(0x2D, 0x5A, 0x3F, 0);
        }
        return;
    }
    if (arg1->unk44.b7) {
        fn_800E40FC(-5);
        return;
    }
    if (arg1->unk44.b6) {
        fn_800E40FC(5);
        return;
    }
    if (arg1->unk44.b5) {
        fn_800E40FC(-1);
        return;
    }
    if (arg1->unk44.b4) {
        fn_800E40FC(1);
        return;
    }
    if (c & 0x400) {
        if (fn_800E460C_trade(buf, arg1, (s32)arg0)) {
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
        }
    } else if (c & 0x10) {
        ((Head_800E3C78 *)W)->unk08 = 9;
        ((Head_800E3C78 *)W)->unk20 = 0;
        fn_800F9D64(W[0x14], 0, 0);
    }
}

/* NONMATCHING: block 3 tbl (w+0x2A94) should get its own reg (r29) and the r copy is doubled; loop i/k regs swapped */
static inline void Select_800E4944(u8 *w, Ent1C_800E3C78 *tbl) {
    s32 r;

    r = fn_8006F584(w[0x14]);
    fn_800BF63C(0x33);
    fn_800B7F20(w[0x14], tbl[((Head_800E3C78 *)w)->unk0A].unk6, r, 0);
}

void fn_800E4944(void) {
    Ent1C_800E3C78 *tbl;

    if (fn_800E1370() == 0xFFFF) {
        switch (lbl_802F2AF0->unk08) {
        case 5:
            if (fn_800E1350() == 0) {
                {
                    s16 n;
                    s32 i;
                    u16 id;
                    u8 *w;

                    n = fn_800E1360();
                    w = W;
                    id = ((Ent1C_800E3C78 *)(w + 0x2A94))[((Head_800E3C78 *)w)->unk0A].unk6;
                    for (i = 0; i < n; i++) {
                        fn_80066DE0(w[0x14], id);
                    }
                }
                {
                    u8 *w;

                    w = W;
                    fn_80067EBC(W + 0x2EF8, fn_8006F5AC(w[0x14]));
                    *(u8 **)(w + 0x1984) = W + 0x2EF8;
                }
                Select_800E4944(W, (Ent1C_800E3C78 *)(W + 0x2A94));
                {
                    Elem30_800E3C78 *lab;
                    Elem5C_800E3C78 *it;
                    s16 top;
                    s32 lim;
                    s32 i;
                    s32 k;
                    u8 *w;
                    Elem5C_800E3C78 *items;
                    s32 off;

                    w = W;
                    top = *(s16 *)(w + 0x2EF6);
                    it = (Elem5C_800E3C78 *)(w + 0xC8);
                    lab = (Elem30_800E3C78 *)(w + 0x2634);
                    tbl = (Ent1C_800E3C78 *)(w + 0x2A94);
                    lim = fn_8006F5AC(w[0x14]);
                    for (i = -5, k = top - 5; i < 15; i++, k++, it += 3, lab++) {
                        if (k >= 0 && k < *(s16 *)(W + 0x2EF4)) {
                            off = k * sizeof(Ent1C_800E3C78);
                            lab->unk0 = tbl[k].unk6 + 5000;
                            it->unk58 &= ~1;
                            if (tbl[k].unk8 > lim) {
                                it->unk58 |= 4;
                            } else {
                                it->unk58 &= ~4;
                            }
                            it[2].unk4C = tbl[k].unkC;
                        } else {
                            it->unk58 |= 1;
                            it[2].unk4C = 0;
                        }
                    }
                    items = (Elem5C_800E3C78 *)(W + 0x6C);
                    if (top <= 0) {
                        items[62].unk58 |= 1;
                        items[63].unk58 |= 1;
                        items[64].unk58 |= 1;
                    } else {
                        items[62].unk58 &= ~1;
                        items[63].unk58 &= ~1;
                        items[64].unk58 &= ~1;
                    }
                    if (top + 10 >= *(s16 *)(W + 0x2EF4)) {
                        items[65].unk58 |= 1;
                        items[66].unk58 |= 1;
                        items[67].unk58 |= 1;
                    } else {
                        items[65].unk58 &= ~1;
                        items[66].unk58 &= ~1;
                        items[67].unk58 &= ~1;
                    }
                }
            }
            lbl_802F2AF0->unk08 = 0;
            *(s32 *)(W + 0x20) = 0;
            break;
        }
    }
}


s32 fn_800E4BE8(void) {
    return 0x2F08;
}

void fn_800E4BF0(s32 arg) {
    if (lbl_802F2AF0->unk08 != 0xFFFF) {
        fn_80061EE0(&lbl_802F2AF0->unk24, arg);
        switch (lbl_802F2AF0->unk08) {
        case 0:
            fn_800E460C((Event_800E460C *)arg, (Input_800E460C *)&lbl_802F2AF0->unk24);
            break;
        case 5:
            fn_800E1380();
            break;
        case 7:
            fn_800B7348();
            break;
        case 9:
            fn_800F9F44();
            break;
        }
    }
}


static inline void fn_800E4C80_rows2(void) {
    u8 *w;
    s16 top;
    Elem5C_800E3C78 *it;
    Elem30_800E3C78 *lab;
    Ent1C_800E3C78 *tbl;
    s32 r;
    s32 k;
    s32 i;
    s32 t0;
    Elem5C_800E3C78 *rows;

    w = W;
    top = *(s16 *)(w + 0x2EF6);
    it = (Elem5C_800E3C78 *)(w + 0xC8);
    lab = (Elem30_800E3C78 *)(w + 0x2634);
    tbl = (Ent1C_800E3C78 *)(w + 0x2A94);
    r = fn_8006F5AC(w[0x14]);
    t0 = top;
    for (i = -5, k = t0 - 5; i < 15; i++, k++, it += 3, lab++) {
        if (k >= 0 && k < *(s16 *)(W + 0x2EF4)) {
            lab->unk0 = tbl[k].unk6 + 5000;
            it->unk58 &= ~1;
            if (tbl[k].unk8 > r) {
                it->unk58 |= 4;
            } else {
                it->unk58 &= ~4;
            }
            it[2].unk4C = tbl[k].unkC;
        } else {
            it->unk58 |= 1;
            it[2].unk4C = 0;
        }
    }
    rows = (Elem5C_800E3C78 *)(W + 0x6C);
    if (top <= 0) {
        rows[62].unk58 |= 1;
        rows[63].unk58 |= 1;
        rows[64].unk58 |= 1;
    } else {
        rows[62].unk58 &= ~1;
        rows[63].unk58 &= ~1;
        rows[64].unk58 &= ~1;
    }
    if (t0 + 10 >= *(s16 *)(W + 0x2EF4)) {
        rows[65].unk58 |= 1;
        rows[66].unk58 |= 1;
        rows[67].unk58 |= 1;
    } else {
        rows[65].unk58 &= ~1;
        rows[66].unk58 &= ~1;
        rows[67].unk58 &= ~1;
    }
}

static inline void fn_800E4C80_close(void) {
    Head_800E3C78 *h = (Head_800E3C78 *)W;
    s32 a;
    Elem5C_800E3C78 *it;

    a = h->unk00;
    it = (Elem5C_800E3C78 *)((u8 *)h + 0x6C);
    h->unk08 = 8;
    ((Head_800E3C78 *)W)->unk20 = 0;
    fn_800AFA54(a, it, 0, 1);
    fn_800AFA54(a, &it[68], 0, 0);
}

static inline void fn_800E4C80_help(void) {
    Pairs_800E3C78 pairs;
    u8 *w;
    Elem1C_800E3C78 *tbl;
    s32 r;

    w = W;
    tbl = (Elem1C_800E3C78 *)(w + 0x2A94);
    r = fn_8006F584(w[0x14]);
    pairs = lbl_8015E1A0;
    if (fn_800B40BC() != 0) {
        fn_800B3FDC();
    }
    fn_800BF72C(0x14, 0x33);
    fn_800BF204(&pairs, 5);
    fn_800B8134(w[0x14], w + 0x1994, tbl[((Head_800E3C78 *)w)->unk0A].unk6, r, 0);
}

s32 fn_800E4C80(u16 arg0, u16 arg1, s32 arg2) {
    Head_800E3C78 *w = (Head_800E3C78 *)W;

    if (w->unk08 == 0xFFFF) {
        return 0;
    }
    switch (w->unk08) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                w->unk08 = 0;
                ((Head_800E3C78 *)W)->unk20 = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                w->unk08 = 0xFFFF;
                ((Head_800E3C78 *)W)->unk20 = 0;
                ((Head_800E3C78 *)W)->unk12 = 0xD;
            }
            break;
        }
        break;
    case 3:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 3) {
                fn_800E3C78_rows();
            } else if (arg2 == 0 && arg1 == 4) {
                w->unk08 = 0;
                ((Head_800E3C78 *)W)->unk20 = 0;
            }
            break;
        }
        break;
    case 4:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 5) {
                fn_800E4C80_rows2();
            } else if (arg2 == 0 && arg1 == 6) {
                w->unk08 = 0;
                ((Head_800E3C78 *)W)->unk20 = 0;
            }
            break;
        }
        break;
    case 5:
        fn_800E4944();
        break;
    case 6:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                w->unk08 = 7;
                ((Head_800E3C78 *)W)->unk20 = 0;
            }
            break;
        }
        break;
    case 7:
        switch (arg0) {
        case 0xFFFF:
            if (fn_800B7338() == 0xFFFF) {
                fn_800E4C80_close();
                fn_800E4C80_help();
                fn_800B7054();
            }
            break;
        }
        break;
    case 8:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                u8 sp8[0xC];

                fn_800CCF10(w->unk00, (u8 *)w + 0x6C, w->unk0C, sp8);
                fn_800BB4AC(sp8);
                ((Head_800E3C78 *)W)->unk08 = 0;
                ((Head_800E3C78 *)W)->unk20 = 0;
            }
            break;
        }
        break;
    case 9:
        if (fn_800F9F34() == 0xFFFF) {
            ((Head_800E3C78 *)W)->unk08 = 0;
            ((Head_800E3C78 *)W)->unk20 = 0;
        }
        break;
    }
    return ((Head_800E3C78 *)W)->unk08 == (u16)0xFFFF;
}


void fn_800E52E0(void) {
    if (lbl_802F2AF0->unk08 != 0xFFFF) {
        fn_800AF5A0(*(s32 *)W, W + 0x6C, W + 0x19F0, 0, 0, *(s32 *)(W + 0x18));
        fn_800B40CC();
        fn_800B3A08();
        fn_800B39A0(*(s32 *)W, W + 0x6C, W + 0x19F0, W + 0x2624, 0);
        fn_800BF830();
        fn_800BF358();
        fn_800B8258(0);
        fn_800BB978();
        if (lbl_802F2AF0->unk08 == 5) {
            fn_800E1414();
        }
        switch (lbl_802F2AF0->unk08) {
        case 6:
        case 7:
        case 8:
            fn_800B73F0();
            break;
        }
        if (lbl_802F2AF0->unk08 == 9) {
            fn_800F9FD8();
        }
        *(s32 *)(W + 0x1C) += 1;
        *(s32 *)(W + 0x20) += 1;
    }
}


void fn_800E53C8(u8 *arg0, Init_800E3C78 *arg1) {
    u8 sp8[0xC];
    Pairs_800E3C78 pairs;
    Elem1C_800E3C78 *tbl;
    s32 r;
    Elem2C_800E3C78 *q;
    s32 a2;
    u8 *w;

    w = arg0;
    lbl_802F2AF0 = (Work *)w;
    ((Head_800E3C78 *)w)->unk00 = arg1->unk00;
    ((Head_800E3C78 *)W)->unk04 = (u8 *)arg1->unk04;
    ((Head_800E3C78 *)W)->unk08 = 1;
    ((Head_800E3C78 *)W)->unk0E = arg1->unk08;
    ((Head_800E3C78 *)W)->unk10 = arg1->unk0A;
    ((Head_800E3C78 *)W)->unk12 = 0xFFFF;
    ((Head_800E3C78 *)W)->unk14 = arg1->unk0C;
    ((Head_800E3C78 *)W)->unk15 = 0;
    ((Head_800E3C78 *)W)->unk18 = arg1->unk10;
    ((Head_800E3C78 *)W)->unk1C = 0;
    ((Head_800E3C78 *)W)->unk20 = 0;
    if (arg1->unk0D != 0) {
        s16 *v = arg1->unk04;

        ((Head_800E3C78 *)W)->unk0A = v[0];
        *(s16 *)(W + 0x2EF6) = v[1];
    } else {
        ((Head_800E3C78 *)W)->unk0A = 0;
        *(s16 *)(W + 0x2EF6) = 0;
    }
    fn_80062A78(W + 0x24, 0xA, 4);
    fn_800B3B90(*(s32 *)W, W + 0x6C, W + 0x19F0, W + 0x2624, 0);
    {
        Head_800E3C78 *h = (Head_800E3C78 *)W;
        s32 a = h->unk00;
        u8 *it = (u8 *)h + 0x6C;

        h->unk08 = 1;
        *(s32 *)(W + 0x20) = 0;
        fn_800AFA54(a, it, 0, 1);
        fn_800AFA54(a, it + 0x1870, 0, 0);
        fn_800AF9F4(a, (u8 *)h + 0x25A0, 0, 0);
    }
    {
        a2 = *(s32 *)W;
        q = (Elem2C_800E3C78 *)(W + 0x2498);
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
    {
        Head_800E3C78 *m = (Head_800E3C78 *)W;

        s16 x = *(s16 *)(W + 0x2EF6);
        s16 a = m->unk0A;

        m->unk0C = (a - x) * 3 + 0x10;
        fn_800CCF10(m->unk00, W + 0x6C, m->unk0C, sp8);
        fn_800BB4AC(sp8);
    }
    fn_800E3C78();
    w = W;
    tbl = (Elem1C_800E3C78 *)(w + 0x2A94);
    r = fn_8006F584(w[0x14]);
    pairs = lbl_8015E1A0;
    if (fn_800B40BC() != 0) {
        fn_800B3FDC();
    }
    fn_800BF72C(0x14, 0x33);
    fn_800BF204(&pairs, 5);
    fn_800B8134(w[0x14], w + 0x1994, tbl[((Head_800E3C78 *)w)->unk0A].unk6, r, 0);
}

/* defined after the functions so it follows their float literals in .sdata2 */
const char lbl_802F5448[] = "%d";
