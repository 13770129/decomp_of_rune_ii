#include "types.h"

typedef struct {
    u8 pad0[0x8];
    u16 unk8;
    u8 padA[0x20 - 0xA];
    s32 unk20;
    u8 pad24[0xFEF0 - 0x24];
    s16 unkFEF0;
    s16 unkFEF2;
} Work_800DDB3C;

extern Work_800DDB3C *lbl_802F2AB0;
extern void fn_80061EE0(void *, void *);
extern void fn_800DEC04();
extern void fn_800B7348(void);
extern void fn_800F9F44(void);

typedef struct {
    u8 pad0[2];
    u16 unk2;
    u16 unk4;
} Card_800DDB3C;

typedef struct {
    Card_800DDB3C *unk0;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u8 padA[2];
} Ent0C_800DDB3C;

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
    u8 pad7C[0xBC - 0x7C];
    f32 unkBC;
    u8 padC0[0xD4 - 0xC0];
    f32 unkD4;
    u8 padD8[0x114 - 0xD8];
} Item114_800DDB3C;

typedef struct {
    u16 unk0;
    u8 pad2[0x10 - 2];
    u16 unk10;
    u8 pad12[0x30 - 0x12];
} Lab30_800DDB3C;

typedef struct {
    u8 pad0[0x60];
    f32 unk60;
    u8 pad64[4];
    f32 unk68;
    u8 pad6C[0xE4 - 0x6C];
} Bar_800DDB3C;

typedef struct {
    u8 pad0[0x58];
    u16 unk58;
    u8 pad5A[0x5C - 0x5A];
} Row5C_800DDB3C;

#define G_800DDB3C ((u8 *)lbl_802F2AB0)

extern __declspec(section ".sdata2") const f32 lbl_802F53A8;
extern __declspec(section ".sdata2") const f32 lbl_802F53AC;

void fn_800DDB3C(s16 cur, s16 top) {
    Item114_800DDB3C *it;
    Lab30_800DDB3C *lab;
    Bar_800DDB3C *bar;
    Row5C_800DDB3C *rows;
    Ent0C_800DDB3C *tbl;
    s32 t0;
    s32 k;
    s32 i;

    t0 = top;
    k = t0 - 15;
    i = -15;
    it = (Item114_800DDB3C *)(G_800DDB3C + 0x217C);
    lab = (Lab30_800DDB3C *)(G_800DDB3C + 0x9B74);
    bar = (Bar_800DDB3C *)(G_800DDB3C + 0xC294);
    tbl = (Ent0C_800DDB3C *)(G_800DDB3C + 0xFC18);

    for (; i < 45; i++, k++, it++, lab++, bar++) {
        if (k >= 0 && k < *(s16 *)(G_800DDB3C + 0xFEEA)) {
            u16 v;
            f32 f;

            v = tbl[k].unk6 + 5000;

            lab->unk0 = v;
            lab->unk10 = v;
            it->unk58 &= ~1;
            f = 1.0f - (f32)(*(Card_800DDB3C **)((u8 *)tbl + k * 12))->unk4 / (f32)tbl[k].unk8;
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
    {
        s32 j;
        Item114_800DDB3C *p;

        for (j = 0, p = (Item114_800DDB3C *)(G_800DDB3C + 0x31A8); j < 30; j++, p++) {
            if (cur == j + t0) {
                p->unk8 = 1.0f;
                p->unk18 = lbl_802F53A8;
                p->unk1C = lbl_802F53A8;
            } else {
                p->unk8 = lbl_802F53AC;
                p->unk18 = 1.0f;
                p->unk1C = 1.0f;
            }
        }
    }
    rows = (Row5C_800DDB3C *)(G_800DDB3C + 0x6C);
    if (*(s8 *)(G_800DDB3C + 0xFEEC) == 0) {
        rows[273].unk58 |= 1;
        rows[274].unk58 |= 1;
        rows[275].unk58 |= 1;
        rows[276].unk58 |= 1;
        rows[277].unk58 |= 1;
        rows[278].unk58 |= 1;
    } else {
        if (top <= 0) {
            rows[273].unk58 |= 1;
            rows[274].unk58 |= 1;
            rows[275].unk58 |= 1;
        } else {
            rows[273].unk58 &= ~1;
            rows[274].unk58 &= ~1;
            rows[275].unk58 &= ~1;
        }
        if (t0 + 30 >= *(s16 *)(G_800DDB3C + 0xFEEA)) {
            rows[276].unk58 |= 1;
            rows[277].unk58 |= 1;
            rows[278].unk58 |= 1;
        } else {
            rows[276].unk58 &= ~1;
            rows[277].unk58 &= ~1;
            rows[278].unk58 &= ~1;
        }
    }
}

void fn_800DDE04(s16 sel) {
    Item114_800DDB3C *it;
    Lab30_800DDB3C *lab;
    Bar_800DDB3C *bar;
    Ent0C_800DDB3C *e;
    s16 n;
    Row5C_800DDB3C *rows;
    s32 i;

    i = 0;
    it = (Item114_800DDB3C *)(G_800DDB3C + 0xC8);
    lab = (Lab30_800DDB3C *)(G_800DDB3C + 0x95C4);
    bar = (Bar_800DDB3C *)(G_800DDB3C + 0xA790);
    e = (Ent0C_800DDB3C *)(G_800DDB3C + 0xFAB0);
    n = *(s16 *)(G_800DDB3C + 0xFEE8);
    for (; i < n; i++, it++, lab++, bar++, e++) {
        f32 f;

        lab->unk0 = e->unk6 + 5000;
        lab->unk10 = e->unk6 + 5000;
        f = 1.0f - (f32)e->unk0->unk4 / (f32)e->unk8;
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
    }
    for (; i < 30; i++, it++) {
        it->unk58 |= 1;
    }
    {
        s32 j;
        Item114_800DDB3C *p;

        for (j = 0, p = (Item114_800DDB3C *)(G_800DDB3C + 0xC8); j < 30; j++, p++) {
            if (j == sel) {
                p->unk8 = 1.0f;
                p->unk18 = lbl_802F53A8;
                p->unk1C = lbl_802F53A8;
            } else {
                p->unk8 = lbl_802F53AC;
                p->unk18 = 1.0f;
                p->unk1C = 1.0f;
            }
        }
    }
    rows = (Row5C_800DDB3C *)(G_800DDB3C + 0x6C);
    if (*(s8 *)(G_800DDB3C + 0xFEEC) == 0) {
        rows[273].unk58 |= 1;
        rows[274].unk58 |= 1;
        rows[275].unk58 |= 1;
        rows[276].unk58 |= 1;
        rows[277].unk58 |= 1;
        rows[278].unk58 |= 1;
    } else {
        rows[273].unk58 |= 1;
        rows[274].unk58 |= 1;
        rows[275].unk58 |= 1;
        if (30 >= *(s16 *)(G_800DDB3C + 0xFEEA)) {
            rows[276].unk58 |= 1;
            rows[277].unk58 |= 1;
            rows[278].unk58 |= 1;
        } else {
            rows[276].unk58 &= ~1;
            rows[277].unk58 &= ~1;
            rows[278].unk58 &= ~1;
        }
    }
}

extern Card_800DDB3C **fn_8006DAA4(u8, s32, s32);
extern s32 fn_8006B7C0(s32);
extern s32 fn_80068E84(u16);
extern u16 fn_800D5CC4(u16);
extern u16 fn_800D5D2C(u16);

/* NONMATCHING (99.9%): lbl copy for the two list fetches gets r25 (orig r26, shared with the count) */
void fn_800DE070(void) {
    Card_800DDB3C **a;
    Card_800DDB3C **b;
    Ent0C_800DDB3C *t;
    s32 cnt;
    s16 n;
    s32 i;

    {
        u8 *w = G_800DDB3C + 0x14;

        a = fn_8006DAA4(w[0], 0, 0);
        b = fn_8006DAA4(w[0], 0, 1);
    }

    t = (Ent0C_800DDB3C *)(G_800DDB3C + 0xFAB0);
    cnt = fn_8006B7C0(0);
    n = 0;
    for (i = 0; i < cnt; i++, a++) {
        t[i].unk0 = 0;
        t[i].unk6 = 0xFFFF;
        t[i].unk4 = 0xFFFF;
        t[i].unk8 = 0;
        if (*a != 0 && fn_80068E84((*a)->unk2) != 0) {
            u16 id = (*a)->unk2;

            t[n].unk0 = *a;
            t[n].unk6 = id;
            t[n].unk4 = fn_800D5CC4(id);
            t[n].unk8 = fn_800D5D2C(id);
            n++;
        }
    }
    *(s16 *)(G_800DDB3C + 0xFEE8) = n;
    t = (Ent0C_800DDB3C *)(G_800DDB3C + 0xFC18);
    cnt = fn_8006B7C0(1);
    n = 0;
    for (i = 0; i < cnt; i++, b++) {
        t[i].unk0 = 0;
        t[i].unk6 = 0xFFFF;
        t[i].unk4 = 0xFFFF;
        t[i].unk8 = 0;
        if (*b != 0 && fn_80068E84((*b)->unk2) != 0) {
            u16 id = (*b)->unk2;

            t[n].unk0 = *b;
            t[n].unk6 = id;
            t[n].unk4 = fn_800D5CC4(id);
            t[n].unk8 = fn_800D5D2C(id);
            n++;
        }
    }
    *(s16 *)(G_800DDB3C + 0xFEEA) = n;
    fn_800DDE04(*(s16 *)(G_800DDB3C + 0xFEEE));
    fn_800DDB3C(*(s16 *)(G_800DDB3C + 0xFEF0), *(s16 *)(G_800DDB3C + 0xFEF2));
    {
        Item114_800DDB3C *p;

        for (i = 0, p = (Item114_800DDB3C *)(G_800DDB3C + 0x124); i < 30; i++, p++) {
            p->unk58 |= 2;
        }
        for (i = 0, p = (Item114_800DDB3C *)(G_800DDB3C + 0x21D8); i < 60; i++, p++) {
            p->unk58 |= 2;
        }
    }
}


typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    s16 unk0A;
    u16 unk0C;
    u8 pad0E[0x20 - 0xE];
    s32 unk20;
} Head_800DDB3C;

typedef struct {
    u8 pad[0x2C];
} Obj2C_800DDB3C;

extern s32 fn_800BB678(void);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800BF63C(s32);
extern void fn_800B7EF0(u8, u16, s32);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB2D8(void *);

#define CUR_800DDB3C (*(s16 *)(G_800DDB3C + 0xFEF0))
#define TOP_800DDB3C (*(s16 *)(G_800DDB3C + 0xFEF2))

static inline void fn_800DE2C0_next(void) {
    Head_800DDB3C *h = (Head_800DDB3C *)lbl_802F2AB0;
    s32 a;
    Obj2C_800DDB3C *q;
    s32 i;

    a = h->unk00;
    q = (Obj2C_800DDB3C *)((u8 *)h + 0x6568);
    h->unk08 = 4;
    ((Head_800DDB3C *)lbl_802F2AB0)->unk20 = 0;
    fn_800AFA54(a, (u8 *)h + 0x2120, 5, 1);
    for (i = 0; i < 15; i++) {
        s32 k = i * 3;

        fn_800AF9F4(a, &q[k + 0x5C], 7, 0);
        fn_800AF9F4(a, &q[k + 0xB6], 9, 0);
        fn_800AF9F4(a, &q[k + 0x5D], 7, 0);
        fn_800AF9F4(a, &q[k + 0xB7], 9, 0);
        fn_800AF9F4(a, &q[k + 0x5E], 7, 0);
        fn_800AF9F4(a, &q[k + 0xB8], 9, 0);
    }
}

static inline void fn_800DE2C0_prev(void) {
    Head_800DDB3C *h = (Head_800DDB3C *)lbl_802F2AB0;
    s32 a;
    Obj2C_800DDB3C *q;
    s32 i;

    a = h->unk00;
    q = (Obj2C_800DDB3C *)((u8 *)h + 0x6568);
    h->unk08 = 3;
    ((Head_800DDB3C *)lbl_802F2AB0)->unk20 = 0;
    fn_800AFA54(a, (u8 *)h + 0x2120, 3, 1);
    for (i = 0; i < 15; i++) {
        s32 k = i * 3;

        fn_800AF9F4(a, &q[k + 0x89], 3, 0);
        fn_800AF9F4(a, &q[k + 0xE3], 5, 0);
        fn_800AF9F4(a, &q[k + 0x8A], 3, 0);
        fn_800AF9F4(a, &q[k + 0xE4], 5, 0);
        fn_800AF9F4(a, &q[k + 0x8B], 3, 0);
        fn_800AF9F4(a, &q[k + 0xE5], 5, 0);
    }
}

s16 fn_800DE2C0(s16 arg0) {
    Head_800DDB3C *w;
    s16 cur;
    s16 top;
    s16 last;
    s16 page;
    u8 sp8[0xC];

    w = (Head_800DDB3C *)lbl_802F2AB0;
    cur = CUR_800DDB3C;
    last = *(s16 *)(G_800DDB3C + 0xFEEA) - 1;
    top = TOP_800DDB3C;
    page = CUR_800DDB3C / 15;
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
            if (CUR_800DDB3C / 15 == last / 15) {
                cur = CUR_800DDB3C;
            } else {
                cur = last;
            }
        }
        break;
    case -15:
        if (cur < 0) {
            cur = CUR_800DDB3C;
        }
        break;
    }
    if (CUR_800DDB3C == cur) {
        return cur;
    }
    CUR_800DDB3C = cur;
    if (cur < top) {
        top -= 15;
    } else if (cur >= top + 30) {
        top += 15;
    }
    {
        u16 sel;

        if (*(s8 *)(G_800DDB3C + 0xFEEC) == 0) {
            sel = cur * 3 + 1;
        } else {
            sel = (cur - top) * 3 + 0x89;
        }
        w->unk0C = sel;
    }
    if (top != TOP_800DDB3C) {
        if (TOP_800DDB3C > top) {
            fn_800DE2C0_next();
        } else {
            fn_800DE2C0_prev();
        }
    }
    TOP_800DDB3C = top;
    fn_800BF63C(*(s8 *)(G_800DDB3C + 0xFEEC) == 0 ? 0x14 : 0x15);
    {
        u16 id;

        if (*(s8 *)(G_800DDB3C + 0xFEEC) == 0) {
            id = ((Ent0C_800DDB3C *)(G_800DDB3C + 0xFAB0))[cur].unk6;
        } else {
            id = ((Ent0C_800DDB3C *)(G_800DDB3C + 0xFC18))[cur].unk6;
        }
        fn_800B7EF0(G_800DDB3C[0x14], id, 0);
    }
    {
        s32 i;
        Item114_800DDB3C *it;

        for (i = 0, it = (Item114_800DDB3C *)(G_800DDB3C + 0x31A8); i < 30; i++, it++) {
            if (cur == i + top) {
                it->unk8 = 1.0f;
                it->unk18 = lbl_802F53A8;
                it->unk1C = lbl_802F53A8;
            } else {
                it->unk8 = lbl_802F53AC;
                it->unk18 = 1.0f;
                it->unk1C = 1.0f;
            }
        }
    }
    fn_800CCF10(w->unk00, G_800DDB3C + 0x6C, w->unk0C, sp8);
    fn_800BB2D8(sp8);
    return cur;
}

#define CUR2_800DDB3C (*(s16 *)(G_800DDB3C + 0xFEEE))

s16 fn_800DE884(s16 arg0) {
    Head_800DDB3C *w;
    s16 cur;
    s16 last;
    s16 page;
    u8 sp8[0xC];

    w = (Head_800DDB3C *)lbl_802F2AB0;
    cur = CUR2_800DDB3C;
    last = *(s16 *)(G_800DDB3C + 0xFEE8) - 1;
    page = CUR2_800DDB3C / 15;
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
            if (CUR2_800DDB3C / 15 == last / 15) {
                cur = CUR2_800DDB3C;
            } else {
                cur = last;
            }
        }
        break;
    case -15:
        if (cur < 0) {
            cur = CUR2_800DDB3C;
        }
        break;
    }
    if (CUR2_800DDB3C == cur) {
        return cur;
    }
    CUR2_800DDB3C = cur;
    {
        u16 sel;

        if (*(s8 *)(G_800DDB3C + 0xFEEC) == 0) {
            sel = cur * 3 + 1;
        } else {
            sel = cur * 3 + 0x89;
        }
        w->unk0C = sel;
    }
    fn_800BF63C(*(s8 *)(G_800DDB3C + 0xFEEC) == 0 ? 0x14 : 0x15);
    {
        u16 id;

        if (*(s8 *)(G_800DDB3C + 0xFEEC) == 0) {
            id = ((Ent0C_800DDB3C *)(G_800DDB3C + 0xFAB0))[cur].unk6;
        } else {
            id = ((Ent0C_800DDB3C *)(G_800DDB3C + 0xFC18))[cur].unk6;
        }
        fn_800B7EF0(G_800DDB3C[0x14], id, 0);
    }
    {
        s32 i;
        Item114_800DDB3C *it;

        for (i = 0, it = (Item114_800DDB3C *)(G_800DDB3C + 0xC8); i < 30; i++, it++) {
            if (i == cur) {
                it->unk8 = 1.0f;
                it->unk18 = lbl_802F53A8;
                it->unk1C = lbl_802F53A8;
            } else {
                it->unk8 = lbl_802F53AC;
                it->unk18 = 1.0f;
                it->unk1C = 1.0f;
            }
        }
    }
    fn_800CCF10(w->unk00, G_800DDB3C + 0x6C, w->unk0C, sp8);
    fn_800BB2D8(sp8);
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
} Pad_800DEC04;

typedef struct {
    u8 pad0[0x44];
    Pad_800DEC04 unk44;
} Input_800DEC04;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800DEC04;

typedef struct {
    u8 pad0[0x5C];
} Elem5C_800DEC04;

extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_800B71A0(u8, u16 *, s16, s16);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800BCBB4(void);
extern void fn_800B7F68(s32);
extern void fn_800BB410(void);
extern void fn_800F9D64(u8, s32, s32);

#define MODE_800DDB3C (*(s8 *)(G_800DDB3C + 0xFEEC))

static inline void Move_800DEC04(s16 d) {
    if (MODE_800DDB3C == 0) {
        fn_800DE884(d);
    } else {
        fn_800DE2C0(d);
    }
}

static inline BOOL fn_800DEC04_trade(u16 *buf, Input_800DEC04 *it, s32 a) {
    u8 *w;
    s16 n;
    Ent0C_800DDB3C *t;
    s32 i;
    u16 id;
    s16 idx;

    w = G_800DDB3C;
    idx = ((Head_800DDB3C *)w)->unk0A;
    if (MODE_800DDB3C == 0) {
        id = ((Ent0C_800DDB3C *)(w + 0xFAB0))[idx].unk6;
    } else {
        id = ((Ent0C_800DDB3C *)(w + 0xFC18))[idx].unk6;
    }
    if (id == 0xFFFF) {
        return 0;
    }
    if (MODE_800DDB3C == 0) {
        t = (Ent0C_800DDB3C *)(w + 0xFAB0);
        n = *(s16 *)(w + 0xFEE8);
    } else {
        t = (Ent0C_800DDB3C *)(w + 0xFC18);
        n = *(s16 *)(w + 0xFEEA);
    }
    for (i = 0; i < n; i++, t++) {
        buf[i] = t->unk6;
    }
    fn_800B71A0(w[0x14], buf, n, MODE_800DDB3C == 0 ? *(s16 *)(w + 0xFEEE) : *(s16 *)(w + 0xFEF0));
    {
        Head_800DDB3C *h = (Head_800DDB3C *)lbl_802F2AB0;

        a = h->unk00;
        it = (Input_800DEC04 *)((u8 *)h + 0x6C);
        h->unk08 = 7;
        ((Head_800DDB3C *)lbl_802F2AB0)->unk20 = 0;
        fn_800AFA54(a, it, 2, 1);
        fn_800AFA54(a, (u8 *)it + 0x20B4, 2, 0);
        fn_800AFA54(a, (u8 *)it + 0x61C0, 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800BCBB4();
    fn_800B7F68(0);
    fn_800BB410();
    return 1;
}

static inline void Cancel_800DEC04(Obj2C_800DDB3C *q, s32 a) {
    Head_800DDB3C *w = (Head_800DDB3C *)lbl_802F2AB0;
    u8 *it;
    s32 i;

    a = w->unk00;
    it = (u8 *)w + 0x6C;
    w->unk08 = 2;
    q = (Obj2C_800DDB3C *)((u8 *)w + 0x6568);
    ((Head_800DDB3C *)lbl_802F2AB0)->unk20 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, it + 0x20B4, 2, 0);
    fn_800AFA54(a, it + 0x61C0, 2, 0);
    for (i = 0; i < 0x119; i++, q++) {
        fn_800AF9F4(a, q, 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800BCBB4();
    fn_800B7F68(0);
    fn_800BB410();
    fn_8009AB70(0x26, 0x5A, 0x3F, 0);
}

void fn_800DEC04(Event_800DEC04 *arg0, Input_800DEC04 *arg1) {
    u16 buf[0x12C];
    s32 c;

    c = arg0->unkC;
    if (c & 0x200) {
        Cancel_800DEC04((Obj2C_800DDB3C *)arg0, (s32)arg1);
        return;
    }
    if (c & 0x40) {
        if ((s32)*(u8 *)(G_800DDB3C + 0xFEEC) == 1) {
            Head_800DDB3C *w = (Head_800DDB3C *)lbl_802F2AB0;
            u8 *it;
            s32 a;

            a = w->unk00;
            it = (u8 *)w + 0x6C;
            w->unk08 = 5;
            ((Head_800DDB3C *)lbl_802F2AB0)->unk20 = 0;
            fn_800AFA54(a, it, 8, 1);
            fn_800AFA54(a, it + 0x20B4, 9, 0);
            fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
        }
        return;
    }
    if (c & 0x20) {
        if (MODE_800DDB3C == 0) {
            Head_800DDB3C *w = (Head_800DDB3C *)lbl_802F2AB0;
            u8 *it;
            s32 a;

            a = w->unk00;
            it = (u8 *)w + 0x6C;
            w->unk08 = 6;
            ((Head_800DDB3C *)lbl_802F2AB0)->unk20 = 0;
            fn_800AFA54(a, it, 7, 1);
            fn_800AFA54(a, it + 0x20B4, 10, 0);
            fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
        }
        return;
    }
    if (fn_800BB678() != 0) {
        return;
    }
    if (arg1->unk44.b7) {
        Move_800DEC04(-15);
        return;
    }
    if (arg1->unk44.b6) {
        Move_800DEC04(15);
        return;
    }
    if (arg1->unk44.b5) {
        Move_800DEC04(-1);
        return;
    }
    if (arg1->unk44.b4) {
        Move_800DEC04(1);
        return;
    }
    if (arg0->unkC & 0x400) {
        if (fn_800DEC04_trade(buf, arg1, (s32)arg0)) {
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
        }
    } else if (arg0->unkC & 0x10) {
        ((Head_800DDB3C *)lbl_802F2AB0)->unk08 = 10;
        ((Head_800DDB3C *)lbl_802F2AB0)->unk20 = 0;
        fn_800F9D64(G_800DDB3C[0x14], 0, 0);
    }
}

void fn_800DF08C(u16 arg0, u16 arg1, s32 arg2) {
    switch (arg0) {
    case 0x5B:
        if (arg2 == 0 && arg1 == 5) {
            fn_800DDB3C(lbl_802F2AB0->unkFEF0, lbl_802F2AB0->unkFEF2);
        } else if (arg2 == 0 && arg1 == 6) {
            lbl_802F2AB0->unk8 = 0;
            lbl_802F2AB0->unk20 = 0;
        }
        break;
    }
}

void fn_800DF10C(u16 arg0, u16 arg1, s32 arg2) {
    switch (arg0) {
    case 0x5B:
        if (arg2 == 0 && arg1 == 3) {
            fn_800DDB3C(lbl_802F2AB0->unkFEF0, lbl_802F2AB0->unkFEF2);
        } else if (arg2 == 0 && arg1 == 4) {
            lbl_802F2AB0->unk8 = 0;
            lbl_802F2AB0->unk20 = 0;
        }
        break;
    }
}

s32 fn_800DF18C(void) {
    return 0xFEF4;
}

void fn_800DF198(void *arg0) {
    if (lbl_802F2AB0->unk8 != 0xFFFF) {
        fn_80061EE0((u8 *)lbl_802F2AB0 + 0x24, arg0);
        switch (lbl_802F2AB0->unk8) {
        case 0:
            fn_800DEC04((Event_800DEC04 *)arg0, (Input_800DEC04 *)((u8 *)lbl_802F2AB0 + 0x24));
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

const f32 lbl_802F53A8 = 1.1f;
const f32 lbl_802F53AC = 0.0f;
