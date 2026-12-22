#include "types.h"

u8 *lbl_802F2AA0;
extern void fn_800AF5A0(s32, void *, void *, s32, s32, s32);
extern void fn_800B39A0(s32, void *, void *, void *, s32);
extern void fn_800B3A08(void);
extern void fn_800B40CC(void);
extern void fn_800BF830(void);
extern void fn_800BF358(void);
extern void fn_800BD0C0(void);
extern void fn_800B8258(s32);
extern void fn_800BEC7C(void);
extern void fn_800BB978(void);
extern void fn_800B73F0(void);
extern void fn_800F9FD8(void);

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
} Head_800DB1C0;

typedef struct {
    u8 pad[0x2C];
} Obj2C_800DB1C0;

typedef struct {
    u8 pad0[0x8];
    f32 unk8;
    u8 padC[0x18 - 0xC];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x5C - 0x20];
} Item_800DB1C0;

typedef struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[2];
} Ent8_800DB1C0;

extern s32 fn_800BB678(void);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800B7F20(u8, u16, s32, s32);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB2D8(void *);

typedef struct {
    u8 pad0[4];
    u16 unk4;
    u8 unk6;
    u8 unk7;
} Ent8_800DAF10;

typedef struct {
    u8 pad0[0x2A98];
    Ent8_800DAF10 tbl[1];
} Big_800DAF10;

typedef struct {
    u16 unk0;
    u8 pad2[0x10 - 2];
} Lab10_800DAF10;

typedef struct {
    u8 pad0[0x58];
    u16 unk58;
    u8 pad5A[0x5C - 0x5A];
} Row5C_800DAF10;

extern void fn_800BBEFC(u16, s32);
extern char *fn_8004C248(s32, s32);
extern int sprintf(char *, const char *, ...);

static inline void fn_800DAF10_rows(s16 cur, s16 top) {
    Item_800DB1C0 *it;
    Row5C_800DAF10 *rows;
    Lab10_800DAF10 *lab;
    u8 *w;
    Ent8_800DAF10 *tbl;
    Item_800DB1C0 *it2;
    s32 k;
    s32 t0;
    s32 i;

    w = lbl_802F2AA0;
    it = (Item_800DB1C0 *)(w + 0x124);
    lab = (Lab10_800DAF10 *)(w + 0x2644);
    tbl = (Ent8_800DAF10 *)(w + 0x2A98);
    t0 = top;
    for (i = -15, k = t0 - 15; i < 45; i++, k++, it++, lab++) {
        if (k >= 0 && k < *(s16 *)(lbl_802F2AA0 + 0x2D68)) {
            if (tbl[k].unk6 != 0) {
                lab->unk0 = tbl[k].unk4 + 5000;
            } else {
                lab->unk0 = 5000;
            }
            ((Row5C_800DAF10 *)it)->unk58 &= ~1;
        } else {
            ((Row5C_800DAF10 *)it)->unk58 |= 1;
        }
    }
    for (i = 0, it2 = (Item_800DB1C0 *)(lbl_802F2AA0 + 0x688); i < 30; i++, it2++) {
        if (cur == i + t0) {
            it2->unk8 = 1.0f;
            it2->unk18 = 1.1f;
            it2->unk1C = 1.1f;
        } else {
            it2->unk8 = 0.0f;
            it2->unk18 = 1.0f;
            it2->unk1C = 1.0f;
        }
    }
    rows = (Row5C_800DAF10 *)(lbl_802F2AA0 + 0x6C);
    if (top <= 0) {
        rows[63].unk58 |= 1;
        rows[64].unk58 |= 1;
        rows[65].unk58 |= 1;
    } else {
        rows[63].unk58 &= ~1;
        rows[64].unk58 &= ~1;
        rows[65].unk58 &= ~1;
    }
    if (t0 + 30 >= *(s16 *)(lbl_802F2AA0 + 0x2D68)) {
        rows[66].unk58 |= 1;
        rows[67].unk58 |= 1;
        rows[68].unk58 |= 1;
    } else {
        rows[66].unk58 &= ~1;
        rows[67].unk58 &= ~1;
        rows[68].unk58 &= ~1;
    }
}

static inline s16 Count_800DAF10(u8 *w) {
    Ent8_800DAF10 *t;
    s16 n = 0;
    s32 c = *(s16 *)(w + 0x2D68);

    t = (Ent8_800DAF10 *)(w + 0x2A98);

    for (; c != 0; c--, t++) {
        if (t->unk6 != 0) {
            n++;
        }
    }
    return n;
}

u8 fn_800DAF10(s16 sel, s16 top) {
    Ent8_800DAF10 *e = &((Big_800DAF10 *)lbl_802F2AA0)->tbl[sel];
    s32 d;

    if (e->unk6 != 0) {
        e->unk6 = 0;
        d = -1;
    } else {
        e->unk6 = 1;
        d = 1;
    }
    fn_800BBEFC(e->unk4, d);
    fn_800DAF10_rows(sel, top);
    {
        u8 *w = lbl_802F2AA0;
        s16 n = Count_800DAF10(w);

        if (n > 0x1E) {
            *(char **)(w + 0xB8) = (char *)w + 0x2D6C;
            sprintf((char *)lbl_802F2AA0 + 0x2D6C, fn_8004C248(0xF, 0x48), n - 0x1E);
        } else {
            *(char **)(w + 0xB8) = 0;
        }
    }
    return e->unk6;
}

static inline void fn_800DB1C0_next(void) {
    Head_800DB1C0 *h = (Head_800DB1C0 *)lbl_802F2AA0;
    s32 a;
    Obj2C_800DB1C0 *q;
    s32 i;

    a = h->unk00;
    q = (Obj2C_800DB1C0 *)((u8 *)h + 0x19F0);
    h->unk08 = 6;
    ((Head_800DB1C0 *)lbl_802F2AA0)->unk20 = 0;
    fn_800AFA54(a, (u8 *)h + 0xC8, 5, 1);
    for (i = 0; i < 15; i++) {
        fn_800AF9F4(a, &q[i + 2], 7, 0);
        fn_800AF9F4(a, &q[i + 0x20], 9, 0);
    }
}

static inline void fn_800DB1C0_prev(void) {
    Head_800DB1C0 *h = (Head_800DB1C0 *)lbl_802F2AA0;
    s32 a;
    Obj2C_800DB1C0 *q;
    s32 i;

    a = h->unk00;
    q = (Obj2C_800DB1C0 *)((u8 *)h + 0x19F0);
    h->unk08 = 5;
    ((Head_800DB1C0 *)lbl_802F2AA0)->unk20 = 0;
    fn_800AFA54(a, (u8 *)h + 0xC8, 3, 1);
    for (i = 0; i < 15; i++) {
        fn_800AF9F4(a, &q[i + 0x11], 3, 0);
        fn_800AF9F4(a, &q[i + 0x2F], 5, 0);
    }
}

s16 fn_800DB1C0(s16 arg0) {
    Head_800DB1C0 *w;
    s16 cur;
    s16 top;
    s16 last;
    s16 page;
    u8 sp8[0x10];

    last = *(s16 *)(lbl_802F2AA0 + 0x2D68) - 1;
    w = (Head_800DB1C0 *)lbl_802F2AA0;
    cur = w->unk0A;
    top = *(s16 *)((u8 *)w + 0x2A96);
    page = w->unk0A / 15;
    if (fn_800BB678() != 0) {
        return cur;
    }
    if (last <= 0) {
        return cur;
    }
    cur += arg0;
    switch (arg0) {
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
    {
        s32 i;
        Item_800DB1C0 *it;

        w->unk0C = cur - top + 0x11;
        if (top != *(s16 *)(lbl_802F2AA0 + 0x2A96)) {
            if (*(s16 *)(lbl_802F2AA0 + 0x2A96) > top) {
                fn_800DB1C0_next();
            } else {
                fn_800DB1C0_prev();
            }
        }
        *(s16 *)(lbl_802F2AA0 + 0x2A96) = top;
        fn_800B7F20(lbl_802F2AA0[0x14], ((Ent8_800DB1C0 *)(lbl_802F2AA0 + 0x2A98))[cur].unk4, *(u16 *)(lbl_802F2AA0 + 0x2A94), 0);
        for (i = 0, it = (Item_800DB1C0 *)(lbl_802F2AA0 + 0x688); i < 30; i++, it++) {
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
    fn_800CCF10(w->unk00, lbl_802F2AA0 + 0x6C, w->unk0C, sp8);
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
} Pad_800DB600;

typedef struct {
    u8 pad0[0x44];
    Pad_800DB600 unk44;
} Input_800DB600;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800DB600;

typedef struct {
    u8 pad0[0x5C];
} Elem5C_800DB600;

extern void fn_800BE5B4(u8, s32, u16, u8, s32 *);
extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_800B71A0(u8, u16 *, s16, s16);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800BCBB4(void);
extern void fn_800B7F68(s32);
extern void fn_800BB410(void);
extern void fn_800F9D64(u8, s32, s32);

static inline u16 CurId_800DB600(u8 *w) {
    Ent8_800DAF10 *e = &((Big_800DAF10 *)w)->tbl[((Head_800DB1C0 *)w)->unk0A];
    return e->unk4;
}

static inline BOOL fn_800DB600_trade(u16 *buf, Input_800DB600 *it, s32 a) {
    u8 *w;
    Ent8_800DAF10 *tbl;
    s16 n;
    s32 i;

    w = lbl_802F2AA0;
    tbl = (Ent8_800DAF10 *)(w + 0x2A98);
    n = *(s16 *)(w + 0x2D68);
    if (CurId_800DB600(w) == 0xFFFF) {
        return 0;
    }
    for (i = 0; i < n; i++, tbl++) {
        buf[i] = tbl->unk4;
    }
    fn_800B71A0(w[0x14], buf, n, ((Head_800DB1C0 *)w)->unk0A);
    {
        Head_800DB1C0 *h = (Head_800DB1C0 *)lbl_802F2AA0;

        a = h->unk00;
        it = (Input_800DB600 *)((u8 *)h + 0x6C);
        h->unk08 = 0xA;
        ((Head_800DB1C0 *)lbl_802F2AA0)->unk20 = 0;
        fn_800AFA54(a, &((Elem5C_800DB600 *)it)[1], 2, 1);
        fn_800AFA54(a, it, 2, 0);
        fn_800AFA54(a, &((Elem5C_800DB600 *)it)[62], 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800BCBB4();
    fn_800B7F68(0);
    fn_800BB410();
    return 1;
}

void fn_800DB600(Event_800DB600 *arg0, Input_800DB600 *arg1) {
    u16 buf[0x130];
    s32 c;

    if (fn_800BB678() != 0) {
        return;
    }
    c = arg0->unkC;
    if (c & 0x200) {
        u8 *w = lbl_802F2AA0;
        s16 n = Count_800DAF10(w);

        if (n <= 0) {
            ((Head_800DB1C0 *)w)->unk08 = 8;
            ((Head_800DB1C0 *)lbl_802F2AA0)->unk20 = 0;
            fn_800BE5B4(lbl_802F2AA0[0x14], 9, 0x75, 3, 0);
        } else if (n > 0x1E) {
            ((Head_800DB1C0 *)w)->unk08 = 9;
            ((Head_800DB1C0 *)lbl_802F2AA0)->unk20 = 0;
            fn_800BE5B4(lbl_802F2AA0[0x14], 10, 0x78, 2, 0);
        } else {
            ((Head_800DB1C0 *)w)->unk08 = 7;
            ((Head_800DB1C0 *)lbl_802F2AA0)->unk20 = 0;
            fn_800BE5B4(lbl_802F2AA0[0x14], 8, 0x75, 3, 0);
        }
        fn_8009AB70(0x26, 0x5A, 0x3F, 0);
        return;
    }
    if (c & 0x100) {
        fn_800DAF10(((Head_800DB1C0 *)lbl_802F2AA0)->unk0A, *(s16 *)(lbl_802F2AA0 + 0x2A96));
        fn_8009AB70(0x27, 0x5A, 0x3F, 0);
        return;
    }
    if (arg1->unk44.b7) {
        fn_800DB1C0(-15);
        return;
    }
    if (arg1->unk44.b6) {
        fn_800DB1C0(15);
        return;
    }
    if (arg1->unk44.b5) {
        fn_800DB1C0(-1);
        return;
    }
    if (arg1->unk44.b4) {
        fn_800DB1C0(1);
        return;
    }
    if (c & 0x400) {
        if (fn_800DB600_trade(buf, arg1, (s32)arg0)) {
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
        }
    } else if (c & 0x10) {
        ((Head_800DB1C0 *)lbl_802F2AA0)->unk08 = 0xD;
        ((Head_800DB1C0 *)lbl_802F2AA0)->unk20 = 0;
        fn_800F9D64(lbl_802F2AA0[0x14], 0, 0);
    }
}

extern s32 fn_800BEBD8(void);
extern s32 fn_800BEBC8(void);
extern void fn_80069AC0(u8, u16);
extern void fn_80069F94(u8, u16, u16);

static inline void fn_800DB908_close(u16 st) {
    Head_800DB1C0 *h = (Head_800DB1C0 *)lbl_802F2AA0;
    s32 a;
    Elem5C_800DB600 *it;
    Obj2C_800DB1C0 *q;
    s32 i;

    a = h->unk00;
    it = (Elem5C_800DB600 *)((u8 *)h + 0x6C);
    q = (Obj2C_800DB1C0 *)((u8 *)h + 0x19F0);
    h->unk08 = st;
    ((Head_800DB1C0 *)lbl_802F2AA0)->unk20 = 0;
    fn_800AFA54(a, &it[1], 2, 1);
    fn_800AFA54(a, it, 2, 0);
    fn_800AFA54(a, &it[62], 2, 0);
    for (i = 0; i < 0x47; i++, q++) {
        fn_800AF9F4(a, q, 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800BCBB4();
    fn_800B7F68(0);
    fn_800BB410();
}

static inline void fn_800DB908_apply(void) {
    u8 *w = lbl_802F2AA0;
    u8 k;
    u16 id;
    Ent8_800DAF10 *t;
    s32 n;

    k = w[0x14];
    t = (Ent8_800DAF10 *)(w + 0x2A98);
    id = *(u16 *)(w + 0x2A94);
    fn_80069AC0(k, id);
    for (n = *(s16 *)(lbl_802F2AA0 + 0x2D68); n != 0; n--, t++) {
        if (t->unk6 != 0) {
            fn_80069F94(k, id, t->unk4);
        }
    }
}

static inline void fn_800DB908_do(s32 r) {
    if (r == 0) {
        fn_800DB908_apply();
        fn_800DB908_close(3);
    } else if (r == 1) {
        ((Head_800DB1C0 *)lbl_802F2AA0)->unk08 = 0;
        ((Head_800DB1C0 *)lbl_802F2AA0)->unk20 = 0;
    } else {
        fn_800DB908_close(4);
    }
}

static inline void fn_800DB908_applyB(void) {
    u8 *w = lbl_802F2AA0;
    u8 k;
    u16 id;
    Ent8_800DAF10 *t;
    s32 n;

    k = w[0x14];
    t = (Ent8_800DAF10 *)(w + 0x2A98);
    id = *(u16 *)(w + 0x2A94);
    fn_80069AC0(k, id);
    for (n = *(s16 *)(lbl_802F2AA0 + 0x2D68); n != 0; n--, t++) {
        if (t->unk6 != 0) {
            fn_80069F94(k, id, t->unk4);
        }
    }
}

static inline void fn_800DB908_doB(s32 r) {
    if (r == 0) {
        fn_800DB908_applyB();
        fn_800DB908_close(3);
    } else if (r == 1) {
        ((Head_800DB1C0 *)lbl_802F2AA0)->unk08 = 0;
        ((Head_800DB1C0 *)lbl_802F2AA0)->unk20 = 0;
    } else {
        fn_800DB908_close(4);
    }
}

static inline void fn_800DB908_do9(s32 r) {
    if (r == 0) {
        ((Head_800DB1C0 *)lbl_802F2AA0)->unk08 = 0;
        ((Head_800DB1C0 *)lbl_802F2AA0)->unk20 = 0;
    } else {
        fn_800DB908_close(4);
    }
}

void fn_800DB908(void) {
    s32 r;

    if (fn_800BEBD8() != 0xFFFF) {
        return;
    }
    r = fn_800BEBC8();
    switch (((Head_800DB1C0 *)lbl_802F2AA0)->unk08) {
    case 7:
        fn_800DB908_do(r);
        break;
    case 8:
        fn_800DB908_doB(r);
        break;
    case 9:
        fn_800DB908_do9(r);
        break;
    }
}

s32 fn_800DBDC0(void) {
    return 0x2E6C;
}

extern void fn_80061EE0(void *, void *);

extern void fn_800BE424(s32);
extern void fn_800BEBE8(void);
extern void fn_800B7348(void);
extern void fn_800F9F44(void);

void fn_800DBDC8(u8 *arg0) {
    if (*(u16 *)(lbl_802F2AA0 + 8) != 0xFFFF) {
        fn_80061EE0(lbl_802F2AA0 + 0x24, arg0);
        switch (*(u16 *)(lbl_802F2AA0 + 8)) {
        case 0:
            fn_800DB600((Event_800DB600 *)arg0, (Input_800DB600 *)(lbl_802F2AA0 + 0x24));
            break;
        case 7:
        case 8:
        case 9:
            if (*(u16 *)(arg0 + 0xC) & 0x200) {
                switch (*(u16 *)(lbl_802F2AA0 + 8)) {
                case 7:
                    fn_800BE424(1);
                    break;
                case 8:
                    fn_800BE424(1);
                    break;
                case 9:
                    fn_800BE424(0);
                    break;
                default:
                    fn_800BEBE8();
                    break;
                }
            } else {
                fn_800BEBE8();
            }
            break;
        case 11:
            fn_800B7348();
            break;
        case 13:
            fn_800F9F44();
            break;
        }
    }
}

typedef struct {
    s32 v[5];
} Pairs_800DBEB4;

typedef struct {
    u16 unk0;
    u8 pad2[0x10 - 2];
} Lab10_800DBEB4;

typedef struct {
    u8 pad0[4];
    u16 unk4;
    u8 unk6;
    u8 unk7;
} Ent8_800DBEB4;

typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 unk6;
    u8 unk7;
} Rec8_800DBEB4;

typedef struct {
    u8 pad0[0x58];
    u16 unk58;
    u8 pad5A[0x5C - 0x5A];
} Row5C_800DBEB4;

const Pairs_800DBEB4 lbl_8015E0B0 = { { 0x00000001, 0x00020002, 0x00030003, 0x00050008, 0x00070004 } };

extern void fn_800DB908(void);
extern s32 fn_800B7338(void);
extern void fn_800B7054(void);
extern s32 fn_800F9F34(void);
extern void fn_800BB4AC(void *);
extern void fn_800B8134(u8, void *, u16, u16, s32);
extern void fn_800BC0E0(u16 *, s16);
extern void fn_800BCD50(u8, void *, u16);
extern s32 fn_80068E84(u16);
extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);

static inline void fn_800DBEB4_rows(void) {
    Item_800DB1C0 *it2;
    s16 top;
    Row5C_800DBEB4 *rows;
    s16 cur;
    Item_800DB1C0 *it;
    Lab10_800DBEB4 *lab;
    Ent8_800DBEB4 *tbl;
    u8 *w;
    s32 t0;
    s32 k;
    s32 i;

    w = lbl_802F2AA0;
    top = *(s16 *)(w + 0x2A96);
    it = (Item_800DB1C0 *)(w + 0x124);
    cur = ((Head_800DB1C0 *)w)->unk0A;
    lab = (Lab10_800DBEB4 *)(w + 0x2644);
    tbl = (Ent8_800DBEB4 *)(w + 0x2A98);
    t0 = top;
    for (i = -15, k = t0 - 15; i < 45; i++, k++, it++, lab++) {
        if (k >= 0 && k < *(s16 *)(lbl_802F2AA0 + 0x2D68)) {
            if (tbl[k].unk6 != 0) {
                lab->unk0 = tbl[k].unk4 + 5000;
            } else {
                lab->unk0 = 5000;
            }
            ((Row5C_800DBEB4 *)it)->unk58 &= ~1;
        } else {
            ((Row5C_800DBEB4 *)it)->unk58 |= 1;
        }
    }
    for (i = 0, it2 = (Item_800DB1C0 *)(lbl_802F2AA0 + 0x688); i < 30; i++, it2++) {
        if (cur == i + t0) {
            it2->unk8 = 1.0f;
            it2->unk18 = 1.1f;
            it2->unk1C = 1.1f;
        } else {
            it2->unk8 = 0.0f;
            it2->unk18 = 1.0f;
            it2->unk1C = 1.0f;
        }
    }
    rows = (Row5C_800DBEB4 *)(lbl_802F2AA0 + 0x6C);
    if (top <= 0) {
        rows[63].unk58 |= 1;
        rows[64].unk58 |= 1;
        rows[65].unk58 |= 1;
    } else {
        rows[63].unk58 &= ~1;
        rows[64].unk58 &= ~1;
        rows[65].unk58 &= ~1;
    }
    if (t0 + 30 >= *(s16 *)(lbl_802F2AA0 + 0x2D68)) {
        rows[66].unk58 |= 1;
        rows[67].unk58 |= 1;
        rows[68].unk58 |= 1;
    } else {
        rows[66].unk58 &= ~1;
        rows[67].unk58 &= ~1;
        rows[68].unk58 &= ~1;
    }
}

static inline void fn_800DBEB4_close(void) {
    Head_800DB1C0 *h = (Head_800DB1C0 *)lbl_802F2AA0;
    s32 a;
    Row5C_800DBEB4 *it;

    a = h->unk00;
    it = (Row5C_800DBEB4 *)((u8 *)h + 0x6C);
    h->unk08 = 0xC;
    ((Head_800DB1C0 *)lbl_802F2AA0)->unk20 = 0;
    fn_800AFA54(a, &it[1], 0, 1);
    fn_800AFA54(a, it, 0, 0);
    fn_800AFA54(a, &it[62], 0, 0);
}

static inline void fn_800DBEB4_help(void) {
    Pairs_800DBEB4 pairs;
    u16 buf[0x56];
    u8 *w;
    Ent8_800DBEB4 *tbl;
    u16 id;
    s16 n;
    s32 k;

    w = lbl_802F2AA0;
    n = 0;
    id = *(u16 *)(w + 0x2A94);
    tbl = (Ent8_800DBEB4 *)(w + 0x2A98);
    pairs = lbl_8015E0B0;
    if (fn_800B40BC() != 0) {
        fn_800B3FDC();
    }
    fn_800BF72C(3, 0xF);
    fn_800BF204(&pairs, 5);
    fn_800BCD50(w[0x14], w + 0x1994, id);
    for (k = 0; k < *(s16 *)(lbl_802F2AA0 + 0x2D68); k++) {
        if (fn_80068E84(tbl[k].unk4) != 0 && tbl[k].unk6 != 0) {
            buf[n++] = tbl[k].unk4;
        }
    }
    fn_800BC0E0(buf, n);
    fn_800B8134(w[0x14], w + 0x1938, tbl[((Head_800DB1C0 *)w)->unk0A].unk4, id, 0);
}

s32 fn_800DBEB4(u16 arg0, u16 arg1, s32 arg2) {
    Head_800DB1C0 *w = (Head_800DB1C0 *)lbl_802F2AA0;

    if (w->unk08 == 0xFFFF) {
        return 0;
    }
    switch (w->unk08) {
    case 1:
        switch (arg0) {
        case 1:
            if (arg2 == 0 && arg1 == 1) {
                w->unk08 = 0;
                ((Head_800DB1C0 *)lbl_802F2AA0)->unk20 = 0;
            }
            break;
        }
        break;
    case 2:
    case 3:
    case 4:
        switch (arg0) {
        case 1:
            if (arg2 == 0 && arg1 == 2) {
                switch (w->unk08) {
                case 3: {
                    Rec8_800DBEB4 *r = (Rec8_800DBEB4 *)w->unk04;

                    r->unk0 = *(u16 *)((u8 *)w + 0x2A94);
                    break;
                }
                case 4: {
                    Rec8_800DBEB4 *r = (Rec8_800DBEB4 *)w->unk04;

                    r->unk0 = *(u16 *)((u8 *)w + 0x2A94);
                    r->unk2 = 0;
                    r->unk4 = 0;
                    r->unk6 = 0;
                    r->unk7 = 0;
                    break;
                }
                default:
                    goto skip;
                }
                ((Head_800DB1C0 *)lbl_802F2AA0)->unk15 = 1;
            skip:
                switch (w->unk08) {
                case 2:
                    w->unk12 = 0x2A;
                    break;
                case 3:
                    w->unk12 = 0x18;
                    break;
                case 4:
                    w->unk12 = 0x19;
                    break;
                }
                ((Head_800DB1C0 *)lbl_802F2AA0)->unk08 = 0xFFFF;
                ((Head_800DB1C0 *)lbl_802F2AA0)->unk20 = 0;
            }
            break;
        }
        break;
    case 5:
        switch (arg0) {
        case 1:
            if (arg2 == 0 && arg1 == 3) {
                fn_800DBEB4_rows();
            } else if (arg2 == 0 && arg1 == 4) {
                w->unk08 = 0;
                ((Head_800DB1C0 *)lbl_802F2AA0)->unk20 = 0;
            }
            break;
        }
        break;
    case 6:
        switch (arg0) {
        case 1:
            if (arg2 == 0 && arg1 == 5) {
                fn_800DBEB4_rows();
            } else if (arg2 == 0 && arg1 == 6) {
                w->unk08 = 0;
                ((Head_800DB1C0 *)lbl_802F2AA0)->unk20 = 0;
            }
            break;
        }
        break;
    case 7:
    case 8:
    case 9:
        fn_800DB908();
        break;
    case 10:
        switch (arg0) {
        case 1:
            if (arg2 == 0 && arg1 == 2) {
                w->unk08 = 0xB;
                ((Head_800DB1C0 *)lbl_802F2AA0)->unk20 = 0;
            }
            break;
        }
        break;
    case 11:
        switch (arg0) {
        case 0xFFFF:
            if (fn_800B7338() == 0xFFFF) {
                fn_800DBEB4_close();
                fn_800DBEB4_help();
                fn_800B7054();
            }
            break;
        }
        break;
    case 12:
        switch (arg0) {
        case 1:
            if (arg2 == 0 && arg1 == 1) {
                u8 sp8[0xC];

                fn_800CCF10(w->unk00, (u8 *)w + 0x6C, w->unk0C, sp8);
                fn_800BB4AC(sp8);
                ((Head_800DB1C0 *)lbl_802F2AA0)->unk08 = 0;
                ((Head_800DB1C0 *)lbl_802F2AA0)->unk20 = 0;
            }
            break;
        }
        break;
    case 13:
        if (fn_800F9F34() == 0xFFFF) {
            ((Head_800DB1C0 *)lbl_802F2AA0)->unk08 = 0;
            ((Head_800DB1C0 *)lbl_802F2AA0)->unk20 = 0;
        }
        break;
    }
    return ((Head_800DB1C0 *)lbl_802F2AA0)->unk08 == (u16)0xFFFF;
}

void fn_800DC694(void) {
    if (*(u16 *)(lbl_802F2AA0 + 8) != 0xFFFF) {
        fn_800AF5A0(*(s32 *)lbl_802F2AA0, lbl_802F2AA0 + 0x6C, lbl_802F2AA0 + 0x19F0, 0, 0,
                    *(s32 *)(lbl_802F2AA0 + 0x18));
        fn_800B40CC();
        fn_800B3A08();
        fn_800B39A0(*(s32 *)lbl_802F2AA0, lbl_802F2AA0 + 0x6C, lbl_802F2AA0 + 0x19F0,
                    lbl_802F2AA0 + 0x2624, 0);
        fn_800BF830();
        fn_800BF358();
        fn_800BD0C0();
        fn_800B8258(0);
        switch (*(u16 *)(lbl_802F2AA0 + 8)) {
        case 7:
        case 8:
        case 9:
            fn_800BEC7C();
            break;
        default:
            fn_800BB978();
            break;
        }
        switch (*(u16 *)(lbl_802F2AA0 + 8)) {
        case 10:
        case 11:
        case 12:
            fn_800B73F0();
            break;
        }
        if (*(u16 *)(lbl_802F2AA0 + 8) == 0xD) {
            fn_800F9FD8();
        }
        *(s32 *)(lbl_802F2AA0 + 0x1C) += 1;
        *(s32 *)(lbl_802F2AA0 + 0x20) += 1;
    }
}

typedef struct {
    s32 unk00;
    u16 *unk04;
    u16 unk08;
    u16 unk0A;
    u8 unk0C;
    u8 unk0D;
    s32 unk10;
} Init_800DC790;

typedef struct {
    s32 unk0;
    u16 unk4;
    u8 unk6;
    u8 unk7;
} Card8_800DC790;

typedef struct {
    u8 pad0[0x22];
    s16 unk22;
    u8 pad24[0x2C - 0x24];
} Obj2C_800DC790;

extern s32 fn_80067E80(u8, s32);
extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, s32);

#define W_800DC790 ((Head_800DB1C0 *)lbl_802F2AA0)

static inline void Build_800DC790(u16 *src) {
    Card8_800DC790 *d;
    u16 *p;
    s32 n;
    s32 i;
    s32 base;


    d = (Card8_800DC790 *)(lbl_802F2AA0 + 0x2A98);
    base = fn_80067E80(lbl_802F2AA0[0x14], 0);
    p = src + 2;

    *(u16 *)(lbl_802F2AA0 + 0x2A94) = src[0];
    W_800DC790->unk0A = ((s16 *)src)[0x5C];
    *(s16 *)(lbl_802F2AA0 + 0x2A96) = ((s16 *)src)[0x5D];
    for (i = n = 0; i < 0x5A; i++, p++) {
        if (fn_80068E84(*p) != 0) {
            n++;
            d->unk0 = base + *p * 0x14;
            d->unk4 = *p;
            d->unk6 = 1;
            d++;
        }
    }
    *(s16 *)(lbl_802F2AA0 + 0x2D68) = n;
}

static inline u16 SelIdx_800DC790(s16 cur, s16 top) {
    return cur - top + 0x11;
}

static inline void Close1_800DC790(void) {
    Head_800DB1C0 *h = (Head_800DB1C0 *)lbl_802F2AA0;
    s32 a;
    Elem5C_800DB600 *it;

    a = h->unk00;
    it = (Elem5C_800DB600 *)((u8 *)h + 0x6C);
    h->unk08 = 1;
    ((Head_800DB1C0 *)lbl_802F2AA0)->unk20 = 0;
    fn_800AFA54(a, &it[1], 0, 1);
    fn_800AFA54(a, it, 0, 0);
    fn_800AFA54(a, &it[62], 0, 0);

}

static inline void Obj_800DC790(void) {
    u8 *g = lbl_802F2AA0;
    s32 a = *(s32 *)g;
    Obj2C_800DC790 *o = (Obj2C_800DC790 *)(g + 0x24C4);

    fn_800AF9F4(a, &o[0], 0xB, 0);
    fn_800AF9F4(a, &o[1], 0xB, 0);
    fn_800AF9F4(a, &o[2], 0xB, 0);
    fn_800AF9F4(a, &o[3], 0xB, 0);
    fn_800AF9F4(a, &o[4], 0xB, 0);
    fn_800AF9F4(a, &o[5], 0xB, 0);
    o[0].unk22 = 0;
    o[1].unk22 = 4;
    o[2].unk22 = 8;
    o[3].unk22 = 0;
    o[4].unk22 = 4;
    o[5].unk22 = 8;

}

static inline void Tail_800DC790(void) {
    u8 *g = lbl_802F2AA0;
    s16 n = *(s16 *)(g + 0x2D68);

    if (n > 0x1E) {
        *(char **)(g + 0xB8) = (char *)g + 0x2D6C;
        sprintf((char *)lbl_802F2AA0 + 0x2D6C, fn_8004C248(0xF, 0x48), n - 0x1E);
    } else {
        *(char **)(g + 0xB8) = 0;
    }

}

void fn_800DC790(u8 *arg0, Init_800DC790 *arg1) {
    u8 *w = arg0;
    u8 sp8[0xC];

    lbl_802F2AA0 = w;
    ((Head_800DB1C0 *)w)->unk00 = arg1->unk00;
    W_800DC790->unk04 = (u8 *)arg1->unk04;
    W_800DC790->unk08 = 1;
    W_800DC790->unk0E = arg1->unk08;
    W_800DC790->unk10 = arg1->unk0A;
    W_800DC790->unk12 = 0xFFFF;
    W_800DC790->unk14 = arg1->unk0C;
    W_800DC790->unk15 = 0;
    W_800DC790->unk18 = arg1->unk10;
    W_800DC790->unk1C = 0;
    W_800DC790->unk20 = 0;
    if (arg1->unk0D != 0) {
        Build_800DC790(arg1->unk04);
    }
    fn_80062A78(lbl_802F2AA0 + 0x24, 10, 4);
    fn_800B3B90(*(s32 *)lbl_802F2AA0, lbl_802F2AA0 + 0x6C, lbl_802F2AA0 + 0x19F0, lbl_802F2AA0 + 0x2624, 0);
    Close1_800DC790();
    Obj_800DC790();
    {
        Head_800DB1C0 *g = (Head_800DB1C0 *)lbl_802F2AA0;

        g->unk0C = SelIdx_800DC790(g->unk0A, *(s16 *)((u8 *)g + 0x2A96));
        fn_800CCF10(g->unk00, lbl_802F2AA0 + 0x6C, g->unk0C, sp8);
        fn_800BB4AC(sp8);
    }
    fn_800DBEB4_rows();
    fn_800DBEB4_help();
    Tail_800DC790();
}

