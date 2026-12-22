#include "types.h"

extern u8 lbl_802C35C0[];
s32 lbl_802F2AB8;

typedef struct {
    f32 x, y, z;
} Vec_800DF224;

typedef struct {
    s32 unk0;
    u16 unk4;
    u8 pad6[0x8 - 0x6];
    Vec_800DF224 unk8;
    s32 unk14;
    s32 unk18;
} Glob_800DF224;

extern Glob_800DF224 lbl_802C3600;

typedef struct {
    Vec_800DF224 pos;
    u8 padC[0xA8 - 0xC];
    s32 unkA8;
    u8 padAC[0x104 - 0xAC];
    s32 unk104;
} Obj1C_800DF224;

extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void *memset(void *, s32, u32);
extern s32 fn_800D5FE0(s32);
extern s32 fn_800D5FB4(s32);
extern void fn_800CCF10(s32, void *, u16, void *);
extern u8 *lbl_802F2AB0;
extern void fn_800AF5A0(s32, void *, void *, s32, s32, s32);
extern void fn_800B40CC(void);
extern void fn_800B3A08(void);
extern void fn_800B39A0(s32, void *, void *, void *, void *);
extern void fn_800BF830(void);
extern void fn_800BF358(void);
extern void fn_800BD0C0(void);
extern void fn_800B8258(s32);
extern void fn_800BB978(void);
extern void fn_800B73F0(void);
extern void fn_800F9FD8(void);

typedef struct {
    Vec_800DF224 pos;
    f32 unkC;
    f32 unk10;
    s16 unk14;
} Marker_800DF224;

typedef struct {
    u8 pad0[0xC];
    f32 unkC;
    f32 unk10;
    u8 pad14[0x98 - 0x14];
} Node_800DF224;

typedef struct {
    u8 pad0[0x98];
    Node_800DF224 n[4];
} Nodes_800DF224;

typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    u16 unk0A;
    u8 unk0C;
    u8 unk0D;
    s32 unk10;
} Init_800DFA68;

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
} Head_800DFA68;

typedef struct {
    u8 pad[0x5C];
} Elem5C_800DFA68;

typedef struct {
    u8 pad0[0x22];
    s16 unk22;
    u8 pad24[0x2C - 0x24];
} Elem2C_800DFA68;

typedef struct {
    s32 v[5];
} Pairs_800DFA68;

const s32 lbl_8015E0D8[6] = { 0x00030005, 0x00050008, 0x0008FFFF, 0x0009000B, 0x00070004, 0 };

#define W2 lbl_802F2AB0

typedef struct {
    u16 id;
    u8 pad2[0xA];
} Row0C_800DFA68;

typedef struct {
    u8 pad0[0xFAB6];
    Row0C_800DFA68 a[30];
    Row0C_800DFA68 b[0x21];
    s8 c;
} Big_800DFA68;

extern void fn_80062A78(void *, s32, s32);
extern void fn_800BB4AC(void *);
extern void fn_800DE070(void);
extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);
extern void fn_800BCC54(u8, void *);
extern void fn_800B8010(u8, void *, u16, s32);

static inline void Tail_800DFA68(void) {
    u8 *w;
    s8 c;
    s32 sel;
    Pairs_800DFA68 pairs;

    w = W2;
    c = *(s8 *)(w + 0xFEEC);
    pairs = *(Pairs_800DFA68 *)lbl_8015E0D8;
    if (c == 0) {
        sel = *(s16 *)(w + 0xFEEE);
    } else {
        sel = *(s16 *)(w + 0xFEF0);
    }
    if (fn_800B40BC() != 0) {
        fn_800B3FDC();
    }
    fn_800BF72C(2, c == 0 ? 0x14 : 0x15);
    fn_800BF204(&pairs, 5);
    fn_800BCC54(w[0x14], w + 0x650C);
    fn_800B8010(w[0x14], w + 0x64B0,
                *(s8 *)(W2 + 0xFEEC) == 0 ? ((Row0C_800DFA68 *)(W2 + 0xFAB6))[(s16)sel].id
                                          : ((Row0C_800DFA68 *)(W2 + 0xFC1E))[(s16)sel].id,
                0);
}

static inline void Open_800DFA68(void) {
    Head_800DFA68 *h = (Head_800DFA68 *)W2;
    s32 a = h->unk00;
    Elem5C_800DFA68 *it = (Elem5C_800DFA68 *)((u8 *)h + 0x6C);

    h->unk08 = 1;
    ((Head_800DFA68 *)W2)->unk20 = 0;
    fn_800AFA54(a, it, 0, 1);
    fn_800AFA54(a, &it[0x5B], 0, 0);
    fn_800AFA54(a, &it[0x110], 0, 0);
}

extern void fn_800DF10C(void);
extern void fn_800DF08C(void);
extern void fn_800BF63C(s32);
extern void fn_800B7EF0(u8, u16, s32);
extern void fn_800BB3BC(void *);
extern s32 fn_800B7338(void);
extern void fn_800B7054(void);
extern s32 fn_800F9F34(void);

#define F16_800DF224(off) (*(u16 *)(p + (off)))
#define SET3_800DF224(a, b, c) \
    F16_800DF224(a) |= 1;      \
    F16_800DF224(b) |= 1;      \
    F16_800DF224(c) |= 1
#define CLR3_800DF224(a, b, c) \
    F16_800DF224(a) &= ~1;     \
    F16_800DF224(b) &= ~1;     \
    F16_800DF224(c) &= ~1

static inline void Show_800DF224(s32 k, s32 sel) {
    fn_800BF63C(k);
    fn_800B7EF0(W2[0x14],
                *(s8 *)(W2 + 0xFEEC) == 0 ? ((Row0C_800DFA68 *)(W2 + 0xFAB6))[(s16)sel].id
                                          : ((Row0C_800DFA68 *)(W2 + 0xFC1E))[(s16)sel].id,
                0);
}

static inline s32 Calc_800DF224(s16 a, s16 b) {
    return (a - b) * 3 + 0x89;
}

static inline void Close_800DF224(void) {
    Head_800DFA68 *h = (Head_800DFA68 *)W2;
    Elem5C_800DFA68 *it = (Elem5C_800DFA68 *)((u8 *)h + 0x6C);
    s32 a = h->unk00;

    h->unk08 = 9;
    ((Head_800DFA68 *)W2)->unk20 = 0;
    fn_800AFA54(a, it, 0, 1);
    fn_800AFA54(a, &it[0x5B], 0, 0);
    fn_800AFA54(a, &it[0x110], 0, 0);
}

s32 fn_800DF224(u16 arg0, u16 arg1, s32 arg2) {
    Head_800DFA68 *w = (Head_800DFA68 *)W2;

    if (w->unk08 == 0xFFFF) {
        return 0;
    }
    switch (w->unk08) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                w->unk08 = 0;
                ((Head_800DFA68 *)W2)->unk20 = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                w->unk08 = 0xFFFF;
                ((Head_800DFA68 *)W2)->unk20 = 0;
                ((Head_800DFA68 *)W2)->unk12 = 0x2A;
            }
            break;
        }
        break;
    case 3:
        fn_800DF10C();
        break;
    case 4:
        fn_800DF08C();
        break;
    case 5:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 8) {
                u8 buf[0xC];
                u8 *p;

                *(s8 *)((u8 *)w + 0xFEEC) = 0;
                Show_800DF224(0x14, *(s16 *)(W2 + 0xFEEE));
                w->unk0C = *(s16 *)(W2 + 0xFEEE) * 3 + 1;
                if (*(s16 *)(W2 + 0xFEEE) != *(s16 *)(W2 + 0xFEF0) - *(s16 *)(W2 + 0xFEF2)) {
                    fn_800CCF10(w->unk00, W2 + 0x6C, w->unk0C, buf);
                    fn_800BB3BC(buf);
                }
                p = W2;
                if (*(s8 *)(p + 0xFEEC) == 0) {
                    SET3_800DF224(0x62E0, 0x633C, 0x6398);
                    SET3_800DF224(0x63F4, 0x6450, 0x64AC);
                } else {
                    SET3_800DF224(0x62E0, 0x633C, 0x6398);
                    if (*(s16 *)(W2 + 0xFEEA) <= 30) {
                        SET3_800DF224(0x63F4, 0x6450, 0x64AC);
                    } else {
                        CLR3_800DF224(0x63F4, 0x6450, 0x64AC);
                    }
                }
                ((Head_800DFA68 *)W2)->unk08 = 0;
                ((Head_800DFA68 *)W2)->unk20 = 0;
            }
            break;
        }
        break;
    case 6:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 7) {
                u8 buf[0xC];
                u8 *p;
                s16 t;

                *(s8 *)((u8 *)w + 0xFEEC) = 1;
                Show_800DF224(0x15, *(s16 *)(W2 + 0xFEF0));
                w->unk0C = Calc_800DF224(*(s16 *)(W2 + 0xFEF0), *(s16 *)(W2 + 0xFEF2));
                if (*(s16 *)(W2 + 0xFEEE) != *(s16 *)(W2 + 0xFEF0) - *(s16 *)(W2 + 0xFEF2)) {
                    fn_800CCF10(w->unk00, W2 + 0x6C, w->unk0C, buf);
                    fn_800BB3BC(buf);
                }
                p = W2;
                t = *(s16 *)(p + 0xFEF2);
                if (*(s8 *)(p + 0xFEEC) == 0) {
                    SET3_800DF224(0x62E0, 0x633C, 0x6398);
                    SET3_800DF224(0x63F4, 0x6450, 0x64AC);
                } else {
                    if (t <= 0) {
                        SET3_800DF224(0x62E0, 0x633C, 0x6398);
                    } else {
                        CLR3_800DF224(0x62E0, 0x633C, 0x6398);
                    }
                    if (t + 30 >= *(s16 *)(W2 + 0xFEEA)) {
                        SET3_800DF224(0x63F4, 0x6450, 0x64AC);
                    } else {
                        CLR3_800DF224(0x63F4, 0x6450, 0x64AC);
                    }
                }
                ((Head_800DFA68 *)W2)->unk08 = 0;
                ((Head_800DFA68 *)W2)->unk20 = 0;
            }
            break;
        }
        break;
    case 7:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                w->unk08 = 8;
                ((Head_800DFA68 *)W2)->unk20 = 0;
            }
            break;
        }
        break;
    case 8:
        switch (arg0) {
        case 0xFFFF:
            if (fn_800B7338() == 0xFFFF) {
                Close_800DF224();
                Tail_800DFA68();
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
                ((Head_800DFA68 *)W2)->unk08 = 0;
                ((Head_800DFA68 *)W2)->unk20 = 0;
            }
            break;
        }
        break;
    case 10:
        if (fn_800F9F34() == 0xFFFF) {
            ((Head_800DFA68 *)W2)->unk08 = 0;
            ((Head_800DFA68 *)W2)->unk20 = 0;
        }
        break;
    }
    return ((Head_800DFA68 *)W2)->unk08 == (u16)0xFFFF;
}

void fn_800DF94C(void) {
    if (*(u16 *)(lbl_802F2AB0 + 8) != 0xFFFF) {
        fn_800AF5A0(*(s32 *)lbl_802F2AB0, lbl_802F2AB0 + 0x6C, lbl_802F2AB0 + 0x6568, 0, 0,
                    *(s32 *)(lbl_802F2AB0 + 0x18));
        fn_800B40CC();
        if (*(u16 *)(lbl_802F2AB0 + 8) != 8) {
            fn_800B3A08();
            fn_800B39A0(*(s32 *)lbl_802F2AB0, lbl_802F2AB0 + 0x6C, lbl_802F2AB0 + 0x6568,
                        lbl_802F2AB0 + 0x95B4, lbl_802F2AB0 + 0xA744);
            fn_800BF830();
            fn_800BF358();
            fn_800BD0C0();
            fn_800B8258(0);
        }
        if (*(s8 *)(lbl_802F2AB0 + 0xFEEC) == 0) {
            if (*(s16 *)(lbl_802F2AB0 + 0xFEE8) > 0) {
                fn_800BB978();
            }
        } else if (*(s16 *)(lbl_802F2AB0 + 0xFEEA) > 0) {
            fn_800BB978();
        }
        switch (*(u16 *)(lbl_802F2AB0 + 8)) {
        case 8:
            fn_800B73F0();
            break;
        }
        if (*(u16 *)(lbl_802F2AB0 + 8) == 0xA) {
            fn_800F9FD8();
        }
        *(s32 *)(lbl_802F2AB0 + 0x1C) += 1;
        *(s32 *)(lbl_802F2AB0 + 0x20) += 1;
    }
}

void fn_800DFA68(u8 *arg0, Init_800DFA68 *arg1) {
    u8 *w0;
    u8 sp8[0xC];

    w0 = arg0;
    lbl_802F2AB0 = w0;
    ((Head_800DFA68 *)w0)->unk00 = arg1->unk00;
    ((Head_800DFA68 *)W2)->unk04 = arg1->unk04;
    ((Head_800DFA68 *)W2)->unk08 = 1;
    ((Head_800DFA68 *)W2)->unk0E = arg1->unk08;
    ((Head_800DFA68 *)W2)->unk10 = arg1->unk0A;
    ((Head_800DFA68 *)W2)->unk12 = 0xFFFF;
    ((Head_800DFA68 *)W2)->unk14 = arg1->unk0C;
    ((Head_800DFA68 *)W2)->unk15 = 0;
    ((Head_800DFA68 *)W2)->unk18 = arg1->unk10;
    ((Head_800DFA68 *)W2)->unk1C = 0;
    ((Head_800DFA68 *)W2)->unk20 = 0;
    fn_80062A78(W2 + 0x24, 0xA, 4);
    fn_800B3B90(*(s32 *)W2, W2 + 0x6C, W2 + 0x6568, W2 + 0x95B4, (s32)(W2 + 0xA744));
    Open_800DFA68();
    {
        Elem2C_800DFA68 *q;
        s32 a2;

        a2 = *(s32 *)W2;
        q = (Elem2C_800DFA68 *)(W2 + 0x9454);
        fn_800AF9F4(a2, &q[0], 0xB, 0);
        fn_800AF9F4(a2, &q[1], 0xB, 0);
        fn_800AF9F4(a2, &q[2], 0xB, 0);
        fn_800AF9F4(a2, &q[3], 0xB, 0);
        fn_800AF9F4(a2, &q[4], 0xB, 0);
        fn_800AF9F4(a2, &q[5], 0xB, 0);
        q[0].unk22 = 0;
        q[1].unk22 = 4;
        q[2].unk22 = 8;
        q[3].unk22 = 0;
        q[4].unk22 = 4;
        q[5].unk22 = 8;
    }
    {
        Head_800DFA68 *m = (Head_800DFA68 *)W2;

        *(s8 *)((u8 *)m + 0xFEEC) = 0;
        *(s16 *)(W2 + 0xFEEE) = 0;
        *(s16 *)(W2 + 0xFEF0) = 0;
        *(s16 *)(W2 + 0xFEF2) = 0;
        m->unk0C = *(s16 *)(W2 + 0xFEEE) * 3 + 1;
        fn_800CCF10(m->unk00, W2 + 0x6C, m->unk0C, sp8);
        fn_800BB4AC(sp8);
    }
    fn_800DE070();
    Tail_800DFA68();
}

void fn_800DFDA8(u16 arg0, u16 arg1, s32 arg2) {
    if (arg0 != 0) {
        return;
    }
    if (arg2 != 0) {
        return;
    }
    if (arg1 != 2) {
        return;
    }
    lbl_802C3600.unk4 = 0xFFFF;
    lbl_802C3600.unk18 = 0;
}

void fn_800DFDE4(u16 arg0, u16 arg1, s32 arg2) {
    if (arg0 != 0) {
        return;
    }
    if (arg2 != 0) {
        return;
    }
    if (arg1 != 1) {
        return;
    }
    lbl_802C3600.unk4 = 0;
    lbl_802C3600.unk18 = 0;
}

void fn_800DFE18(s16 arg0, s16 arg1, s32 arg2) {
    s32 temp_r7;
    u8 *temp_r6;

    if (lbl_802F2AB8 < 8) {
        temp_r7 = lbl_802F2AB8 * 8;
        lbl_802F2AB8 += 1;
        temp_r6 = lbl_802C35C0 + temp_r7;
        *(s16 *)(temp_r6 + 0) = arg0;
        *(s16 *)(temp_r6 + 2) = arg1;
        *(s32 *)(temp_r6 + 4) = arg2;
    }
}

s32 fn_800DFE4C(Marker_800DF224 *arg0, s32 arg1) {
    Glob_800DF224 *g = &lbl_802C3600;
    s32 a;
    u8 *base;
    u8 *it;
    Vec_800DF224 v;

    it = (u8 *)g + 0x1C;
    a = g->unk0;
    base = (u8 *)a + *(s32 *)((u8 *)a + 0x14);

    if (g->unk4 != 0) {
        return 0;
    }
    if (arg1 <= 0) {
        return 0;
    }
    fn_800CCF10(a, it, 3, &v);
    arg0[0].pos = v;
    arg0[0].unkC = *(f32 *)(base + 0x1D4);
    arg0[0].unk10 = *(f32 *)(base + 0x1D8);
    arg0[0].unk14 = 0x59;
    if (arg1 <= 1) {
        return 1;
    }
    fn_800CCF10(a, it, 4, &v);
    arg0[1].pos = v;
    arg0[1].unkC = *(f32 *)(base + 0x26C);
    arg0[1].unk10 = *(f32 *)(base + 0x270);
    arg0[1].unk14 = 0x5A;
    return 2;
}

void fn_800DFF4C(void) {
    lbl_802C3600.unk4 = 0xFFFF;
}

static inline void fn_800DF224_go(Glob_800DF224 *g, u16 st) {
    s32 a;
    u8 *it;
    u8 *q;

    a = g->unk0;
    it = (u8 *)g + 0x1C;
    q = (u8 *)g + 0x1E8;
    g->unk4 = st;
    g->unk18 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AF9F4(a, q, 2, 0);
}

void fn_800DFF64(void) {
    Glob_800DF224 *g = &lbl_802C3600;

    if (g->unk4 != 0xFFFF) {
        fn_800DF224_go(g, 2);
    }
}

void fn_800DFFE4(Vec_800DF224 *arg0, s32 arg1) {
    Glob_800DF224 *g = &lbl_802C3600;
    s32 a;
    Obj1C_800DF224 *it = (Obj1C_800DF224 *)((u8 *)g + 0x1C);
    u8 *q = (u8 *)g + 0x1E8;

    g->unk4 = 1;
    g->unk8 = *arg0;
    g->unk14 = 0;
    g->unk18 = 0;
    fn_800B3B90(g->unk0, it, q, 0, 0);
    a = (&lbl_802C3600)->unk0;
    it->pos = *arg0;
    g->unk4 = 1;
    g->unk18 = 0;
    fn_800AFA54(a, it, 0, 1);
    fn_800AF9F4(a, q, 0, 0);
    memset(lbl_802C35C0, 0, 0x40);
    lbl_802F2AB8 = 0;
    it->unkA8 = fn_800D5FE0(arg1);
    it->unk104 = fn_800D5FB4(arg1);
}

typedef struct {
    u16 unk0;
    u16 unk2;
    s32 unk4;
} Ev_800DF224;

typedef void (*HandlerD_800DF224)(u16, u16, s32);

#define EV_800DF224 ((Ev_800DF224 *)lbl_802C35C0)

static inline void Clear_800DF224(void) {
    memset(EV_800DF224, 0, 0x40);
    lbl_802F2AB8 = 0;
}

static inline void Dispatch_800DF224(Glob_800DF224 *g, HandlerD_800DF224 fp) {
    s32 i;

    switch (g->unk4) {
    case 1:
        fp = fn_800DFDE4;
        break;
    case 2:
        fp = fn_800DFDA8;
        break;
    default:
        Clear_800DF224();
        return;
    }
    for (i = 0; i < lbl_802F2AB8; i++) {
        Ev_800DF224 *e = &EV_800DF224[i];

        fp(e->unk0, e->unk2, e->unk4);
        if (g->unk4 == 0xFFFF) {
            Clear_800DF224();
            return;
        }
    }
    lbl_802F2AB8 = 0;
    fp(0xFFFF, 0xFFFF, 0);
    if (g->unk4 == 0xFFFF) {
        Clear_800DF224();
    }
}

s32 fn_800E00F0(void) {
    Glob_800DF224 *g = &lbl_802C3600;
    u8 *q;
    u8 *it;

    if (g->unk4 == 0xFFFF) {
        return 1;
    }
    q = (u8 *)g + 0x1E8;
    it = (u8 *)g + 0x1C;
    fn_800AF5A0(g->unk0, it, q, 0, 0, (s32)fn_800DFE18);
    fn_800B3A08();
    fn_800B39A0(lbl_802C3600.unk0, it, q, 0, 0);
    if (g->unk4 != 0xFFFF) {
        Dispatch_800DF224(g, 0);
    }
end:
    (&lbl_802C3600)->unk14++;
    (&lbl_802C3600)->unk18++;
    return 0;
}


void fn_800E02C4(s32 arg0) {
    lbl_802C3600.unk0 = arg0;
    lbl_802C3600.unk4 = 0xFFFF;
}
