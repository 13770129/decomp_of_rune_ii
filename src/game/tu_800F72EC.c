#include "types.h"

typedef struct {
    u8 r, g, b, a;
} Color_800F72EC;

typedef struct {
    u8 pad[0x48];
} Elem48_800F72EC;

typedef struct {
    u8 pad[0x10];
} Elem10_800F72EC;

typedef struct {
    u8 pad0[0x58];
    u16 unk58;
    u8 pad5A[2];
} Item5C_800F72EC;

typedef struct {
    u8 pad[0x2C];
} Elem2C_800F72EC;

typedef struct {
    u8 pad[0xB0];
} ElemB0_800F72EC;

typedef struct {
    u16 id;
    u8 pad[0xE];
} Id10_800F72EC;

typedef struct {
    u8 pad0[0x170];
    u16 unk170;
    u8 pad172[0x1B0 - 0x172];
    Id10_800F72EC ids[3];
} Sub_800F72EC;

typedef struct {
    s32 unk0;
    u8 *unk4;
    u16 unk8;
    s16 unkA;
    u16 unkC;
    u16 unkE;
    u8 pad10[2];
    s16 unk12;
    u8 unk14;
    u8 unk15;
    u8 pad16[2];
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    Elem48_800F72EC unk24[2];
    u8 unkB4[0xC90 - 0xB4];
    u8 unkC90[0x123C - 0xC90];
    u8 unk123C[1];
} Work_800F72EC;

typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
} Pad_800F72EC;

typedef struct {
    u8 pad0[0x44];
    Pad_800F72EC unk44;
} Input_800F72EC;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800F72EC;

extern Work_800F72EC *lbl_802F2B78;

extern u8 fn_800EFC0C(u8);
extern u8 fn_800EFB7C(u8);
extern u16 fn_800EFBE8(u8, s32);
extern s32 fn_800EF924(s32);
extern s32 fn_800EF904(void);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800B9EDC(void);
extern void fn_800BCBB4(void);
extern void fn_800BD684(void);
extern void fn_800BB410(void);
extern void fn_8009AB70(s32, s32, s32, s32);
extern s32 fn_800BB678(void);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB2D8(void *);
extern void fn_800BF63C(s32);
extern void fn_80061DAC(void *);
extern void fn_80061D40(void *);
extern void fn_800F9D64(u8, void *, s32);
extern void fn_80061EE0(Elem48_800F72EC *, Elem10_800F72EC *, Work_800F72EC *);
extern void fn_800F9F44(void);
extern int fn_800F9F34(void);
extern void fn_800AF5A0(s32, u8 *, u8 *, s32, s32, s32);
extern void fn_800B39A0(s32, u8 *, u8 *, u8 *, s32);
extern void fn_800B3A08(void);
extern void fn_800B40CC(void);
extern void fn_800BB978(void);
extern void fn_800BD0C0(void);
extern void fn_800BF358(void);
extern void fn_800BF830(void);
extern void fn_800BA42C(void);
extern void fn_800BD9B4(void);
extern void fn_800F9FD8(void);

#define COL_800F72EC(w, off) (*(Color_800F72EC *)((u8 *)(w) + (off)))

static inline s32 Avail_800F72EC(u8 t) {
    s32 a = fn_800EF924(0);
    s32 b = fn_800EF924(1);

    if (a != 0 && b != 0) {
        if (fn_800EF904() != 0) {
            return 0;
        }
        return 1;
    }
    if (t == 0) {
        return a;
    }
    return b;
}

void fn_800F72EC(void) {
    Work_800F72EC *w;
    Item5C_800F72EC *it;
    Sub_800F72EC *q;
    u8 t;
    s32 n;
    s32 i;

    w = lbl_802F2B78;
    t = w->unk14;
    it = (Item5C_800F72EC *)w->unkB4;
    q = (Sub_800F72EC *)w->unk123C;
    n = fn_800EFC0C(t);

    if (t == 0) {
        it[24].unk58 &= ~1;
        it[25].unk58 |= 1;
    } else {
        it[24].unk58 |= 1;
        it[25].unk58 &= ~1;
    }
    if (t == 0) {
        COL_800F72EC(w, 0x102C) = (Color_800F72EC){0xFA, 0, 0, 0};
        COL_800F72EC(w, 0x1030) = (Color_800F72EC){0xFA, 0, 0, 0xFF};
        COL_800F72EC(w, 0x1034) = (Color_800F72EC){0, 0, 0, 0xFF};
        COL_800F72EC(w, 0x1038) = (Color_800F72EC){0, 0, 0, 0};
        COL_800F72EC(w, 0x1058) = (Color_800F72EC){0, 0, 0, 0};
        COL_800F72EC(w, 0x105C) = (Color_800F72EC){0, 0, 0, 0xFF};
        COL_800F72EC(w, 0x1060) = (Color_800F72EC){0xFA, 0, 0, 0xFF};
        COL_800F72EC(w, 0x1064) = (Color_800F72EC){0xFA, 0, 0, 0};
    } else {
        COL_800F72EC(w, 0x102C) = (Color_800F72EC){0, 0, 0xFA, 0};
        COL_800F72EC(w, 0x1030) = (Color_800F72EC){0, 0, 0xFA, 0xFF};
        COL_800F72EC(w, 0x1034) = (Color_800F72EC){0, 0, 0, 0xFF};
        COL_800F72EC(w, 0x1038) = (Color_800F72EC){0, 0, 0, 0};
        COL_800F72EC(w, 0x1058) = (Color_800F72EC){0, 0, 0, 0};
        COL_800F72EC(w, 0x105C) = (Color_800F72EC){0, 0, 0, 0xFF};
        COL_800F72EC(w, 0x1060) = (Color_800F72EC){0, 0, 0xFA, 0xFF};
        COL_800F72EC(w, 0x1064) = (Color_800F72EC){0, 0, 0xFA, 0};
    }
    q->unk170 = fn_800EFB7C(t) + 0x2B64;
    for (i = 0; i < n; i++) {
        q->ids[i].id = fn_800EFBE8(t, i) + 0x1388;
        it[i + 27].unk58 &= ~1;
    }
    for (; i < 3; i++) {
        it[i + 27].unk58 |= 1;
    }
    if (Avail_800F72EC(t) != 0) {
        COL_800F72EC(w, 0xDC4) = (Color_800F72EC){0xE6, 0xE6, 0xE6, 0xFF};
        COL_800F72EC(w, 0xDC8) = (Color_800F72EC){0xE6, 0xE6, 0xE6, 0xFF};
        COL_800F72EC(w, 0xDCC) = (Color_800F72EC){0xE6, 0xE6, 0xE6, 0xFF};
        COL_800F72EC(w, 0xDD0) = (Color_800F72EC){0xE6, 0xE6, 0xE6, 0xFF};
        COL_800F72EC(w, 0xF24) = (Color_800F72EC){0xE6, 0xE6, 0xE6, 0xFF};
        COL_800F72EC(w, 0xF28) = (Color_800F72EC){0xE6, 0xE6, 0xE6, 0xFF};
        COL_800F72EC(w, 0xF2C) = (Color_800F72EC){0xE6, 0xE6, 0xE6, 0xFF};
        COL_800F72EC(w, 0xF30) = (Color_800F72EC){0xE6, 0xE6, 0xE6, 0xFF};
    } else {
        COL_800F72EC(w, 0xDC4) = (Color_800F72EC){0x80, 0x80, 0x80, 0x80};
        COL_800F72EC(w, 0xDC8) = (Color_800F72EC){0x80, 0x80, 0x80, 0x80};
        COL_800F72EC(w, 0xDCC) = (Color_800F72EC){0x80, 0x80, 0x80, 0x80};
        COL_800F72EC(w, 0xDD0) = (Color_800F72EC){0x80, 0x80, 0x80, 0x80};
        COL_800F72EC(w, 0xF24) = (Color_800F72EC){0x80, 0x80, 0x80, 0x80};
        COL_800F72EC(w, 0xF28) = (Color_800F72EC){0x80, 0x80, 0x80, 0x80};
        COL_800F72EC(w, 0xF2C) = (Color_800F72EC){0x80, 0x80, 0x80, 0x80};
        COL_800F72EC(w, 0xF30) = (Color_800F72EC){0x80, 0x80, 0x80, 0x80};
    }
}

static inline void Open_800F72EC(u16 st) {
    Work_800F72EC *h = lbl_802F2B78;
    s32 a;
    Item5C_800F72EC *it;
    Elem2C_800F72EC *q;
    s32 i;

    a = h->unk0;
    it = (Item5C_800F72EC *)h->unkB4;
    q = (Elem2C_800F72EC *)h->unkC90;
    h->unk8 = st;
    lbl_802F2B78->unk20 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, &it[4], 2, 0);
    fn_800AFA54(a, &it[8], 2, 0);
    fn_800AFA54(a, &it[12], 2, 0);
    fn_800AFA54(a, &it[16], 2, 0);
    fn_800AFA54(a, &it[20], 2, 0);
    fn_800AFA54(a, &it[26], 2, 0);
    for (i = 0; i < 0x21; i++, q++) {
        fn_800AF9F4(a, q, 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800B9EDC();
    fn_800BCBB4();
    fn_800BD684();
    fn_800BB410();
}

static inline void Move_800F72EC(s16 d) {
    u8 sp[0xC];
    s16 sel;
    Work_800F72EC *w;
    ElemB0_800F72EC *q;
    s32 i;

    w = lbl_802F2B78;
    sel = w->unkA;
    if (fn_800BB678() != 0) {
        return;
    }
    sel += d;
    if (sel < 0) {
        sel = 4;
    } else if (sel >= 5) {
        sel = 0;
    }
    if (w->unkA == sel) {
        return;
    }
    w->unkA = sel;
    {
        u16 k;

        switch (sel) {
        case 0:
            k = 0;
            break;
        case 1:
            k = 4;
            break;
        case 2:
            k = 8;
            break;
        case 3:
            k = 0xC;
            break;
        case 4:
            k = 0x10;
            break;
        default:
            k = 0;
            break;
        }
        w->unkC = k;
    }
    fn_800CCF10(w->unk0, lbl_802F2B78->unkB4, w->unkC, sp);
    fn_800BB2D8(sp);
    {
        s32 se;

        switch (sel) {
        case 0:
            se = 0x3E;
            break;
        case 1:
            se = 0x3F;
            break;
        case 2:
            se = 0x40;
            break;
        case 3:
            se = 0x42;
            break;
        case 4:
            se = 0x41;
            break;
        default:
            se = 0x3E;
            break;
        }
        fn_800BF63C(se);
    }
    q = (ElemB0_800F72EC *)lbl_802F2B78->unkC90;
    for (i = 0; i < 5; i++) {
        if (i == sel) {
            fn_80061DAC(&q[i]);
        } else {
            fn_80061D40(&q[i]);
        }
    }
}

void fn_800F75CC(Event_800F72EC *ev, Input_800F72EC *in) {
    if (ev->unkC & 0x200) {
        Open_800F72EC(2);
        fn_8009AB70(0x26, 0x5A, 0x3F, 0);
        return;
    }
    if (fn_800BB678() != 0) {
        return;
    }
    if (ev->unkC & 0x100) {
        switch (lbl_802F2B78->unkA) {
        case 0:
            Open_800F72EC(3);
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
            break;
        case 1:
            if (Avail_800F72EC(lbl_802F2B78->unk14) != 0) {
                Open_800F72EC(4);
                fn_8009AB70(0x27, 0x5A, 0x3F, 0);
            } else {
                fn_8009AB70(0x2D, 0x5A, 0x3F, 0);
            }
            break;
        case 2:
            Open_800F72EC(5);
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
            break;
        case 3:
            if (Avail_800F72EC(lbl_802F2B78->unk14) != 0) {
                Open_800F72EC(6);
                fn_8009AB70(0x27, 0x5A, 0x3F, 0);
            } else {
                fn_8009AB70(0x2D, 0x5A, 0x3F, 0);
            }
            break;
        case 4:
            Open_800F72EC(7);
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
            break;
        }
    } else if (in->unk44.b5) {
        Move_800F72EC(-1);
    } else if (in->unk44.b4) {
        Move_800F72EC(1);
    } else if (ev->unkC & 0x10) {
        lbl_802F2B78->unk8 = 8;
        lbl_802F2B78->unk20 = 0;
        fn_800F9D64(lbl_802F2B78->unk14, 0, 0);
    }
}

s32 fn_800F809C(void) {
    return 0x144C;
}

void fn_800F80A4(Elem10_800F72EC *arg0) {
    u8 idx;
    Elem10_800F72EC *p;

    idx = lbl_802F2B78->unk14;
    if (lbl_802F2B78->unk8 != 0xFFFF) {
        fn_80061EE0(&lbl_802F2B78->unk24[idx], p = &arg0[idx], lbl_802F2B78);
        switch (lbl_802F2B78->unk8) {
        case 0:
            fn_800F75CC((Event_800F72EC *)p, (Input_800F72EC *)&lbl_802F2B78->unk24[idx]);
            break;
        case 8:
            fn_800F9F44();
            break;
        }
    }
}

s32 fn_800F8140(u16 arg0, u16 arg1, s32 arg2) {
    Work_800F72EC *w = lbl_802F2B78;
    s32 st = w->unk8;

    if ((u32)st == 0xFFFF) {
        return 0;
    }
    switch (st) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                w->unk8 = 0;
                lbl_802F2B78->unk20 = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                switch (st) {
                case 2:
                    if (w->unkE == 0) {
                        { u8 *d = w->unk4; *d = w->unk14; }
                        break;
                    }
                case 3:
                    { u8 *d = w->unk4; *d = w->unk14; }
                    break;
                case 4:
                    { u8 *d = w->unk4; *d = w->unk14; }
                    break;
                case 5:
                    { u8 *d = w->unk4; *d = w->unk14; }
                    break;
                case 6:
                    { u8 *d = w->unk4; *d = w->unk14; }
                    break;
                case 7:
                    { u8 *d = w->unk4; *d = w->unk14; }
                    break;
                default:
                    goto skip1;
                }
                lbl_802F2B78->unk15 = 1;
            skip1:
                lbl_802F2B78->unk12 = 0x15;
                lbl_802F2B78->unk8 = 0xFFFF;
                lbl_802F2B78->unk20 = 0;
            }
            break;
        }
        break;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                switch (st) {
                case 2:
                    if (w->unkE == 0) {
                        { u8 *d = w->unk4; *d = w->unk14; }
                        break;
                    }
                case 3:
                    { u8 *d = w->unk4; *d = w->unk14; }
                    break;
                case 4:
                    { u8 *d = w->unk4; *d = w->unk14; }
                    break;
                case 5:
                    { u8 *d = w->unk4; *d = w->unk14; }
                    break;
                case 6:
                    { u8 *d = w->unk4; *d = w->unk14; }
                    break;
                case 7:
                    { u8 *d = w->unk4; *d = w->unk14; }
                    break;
                default:
                    goto skip2;
                }
                lbl_802F2B78->unk15 = 1;
            skip2:
                switch (w->unk8) {
                case 3:
                    w->unk12 = 3;
                    break;
                case 4:
                    w->unk12 = 4;
                    break;
                case 5:
                    w->unk12 = 5;
                    break;
                case 6:
                    w->unk12 = 6;
                    break;
                case 7:
                    w->unk12 = 7;
                    break;
                }
                lbl_802F2B78->unk8 = 0xFFFF;
                lbl_802F2B78->unk20 = 0;
            }
            break;
        }
        break;
    case 8:
        if (fn_800F9F34() == 0xFFFF) {
            lbl_802F2B78->unk8 = 0;
            lbl_802F2B78->unk20 = 0;
        }
        break;
    }
    return lbl_802F2B78->unk8 == 0xFFFF;
}

void fn_800F8458(void) {
    if (lbl_802F2B78->unk8 != 0xFFFF) {
        fn_800AF5A0(lbl_802F2B78->unk0, lbl_802F2B78->unkB4, lbl_802F2B78->unkC90, 0, 0, lbl_802F2B78->unk18);
        fn_800B40CC();
        fn_800B3A08();
        fn_800B39A0(lbl_802F2B78->unk0, lbl_802F2B78->unkB4, lbl_802F2B78->unkC90, lbl_802F2B78->unk123C, 0);
        fn_800BF830();
        fn_800BF358();
        fn_800BA42C();
        fn_800BD0C0();
        fn_800BD9B4();
        fn_800BB978();
        if (lbl_802F2B78->unk8 == 8) {
            fn_800F9FD8();
        }
        lbl_802F2B78->unk1C++;
        lbl_802F2B78->unk20++;
    }
}
