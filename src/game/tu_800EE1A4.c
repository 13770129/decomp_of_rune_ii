
#include "types.h"

extern u8 *lbl_802F2B20;
extern u8 *lbl_802F2B28;
extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, s32, s32);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB4AC(void *);
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);
extern int rand(void);
extern s32 fn_8007E3EC(s32, s32);
extern void fn_8007E45C(s32, s32);
extern void fn_800E0688(u8, u16 *, s16);
extern void fn_8006727C(u8, u16, s32);
extern u16 lbl_801711C8[];

typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    u16 unk0A;
    u8 unk0C;
    u8 unk0D;
    s32 unk10;
} Init_800EE1A4;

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
} Head_800EE1A4;

typedef struct {
    s32 v[4];
} Pairs_800EE1A4;

const Pairs_800EE1A4 lbl_8015E218 = { { 0x00000001, 0x00020002, 0x00030003, 0x00070004 } };

static inline u16 fn_800EE1A4_row(s16 sel) {
    u16 c;

    switch (sel) {
    case 0:
        c = 0;
        break;
    default:
        c = 0;
        break;
    }
    return c;
}

void fn_800EE1A4(u8 *arg0, Init_800EE1A4 *arg1) {
    u8 sp18[0xC];
    Pairs_800EE1A4 pairs;
    u8 *w = arg0;

    lbl_802F2B20 = w;
    ((Head_800EE1A4 *)w)->unk00 = arg1->unk00;
    ((Head_800EE1A4 *)lbl_802F2B20)->unk04 = arg1->unk04;
    ((Head_800EE1A4 *)lbl_802F2B20)->unk08 = 1;
    ((Head_800EE1A4 *)lbl_802F2B20)->unk0E = arg1->unk08;
    ((Head_800EE1A4 *)lbl_802F2B20)->unk10 = arg1->unk0A;
    ((Head_800EE1A4 *)lbl_802F2B20)->unk12 = 0xFFFF;
    ((Head_800EE1A4 *)lbl_802F2B20)->unk14 = arg1->unk0C;
    ((Head_800EE1A4 *)lbl_802F2B20)->unk15 = 0;
    ((Head_800EE1A4 *)lbl_802F2B20)->unk18 = arg1->unk10;
    ((Head_800EE1A4 *)lbl_802F2B20)->unk1C = 0;
    ((Head_800EE1A4 *)lbl_802F2B20)->unk20 = 0;
    fn_80062A78(lbl_802F2B20 + 0x24, 0xA, 4);
    fn_800B3B90(*(s32 *)lbl_802F2B20, lbl_802F2B20 + 0x6C, lbl_802F2B20 + 0x180, 0, 0);
    {
        Head_800EE1A4 *h = (Head_800EE1A4 *)lbl_802F2B20;
        s32 a = h->unk00;
        u8 *p1 = (u8 *)h + 0x6C;
        u8 *p2 = (u8 *)h + 0x180;

        h->unk08 = 1;
        *(s32 *)(lbl_802F2B20 + 0x20) = 0;
        fn_800AFA54(a, p1, 0, 1);
        fn_800AF9F4(a, p2, 0, 0);
    }
    {
        Head_800EE1A4 *m = (Head_800EE1A4 *)lbl_802F2B20;

        switch (arg1->unk0A) {
        case 2:
            m->unk0A = 0;
            break;
        default:
            m->unk0A = 0;
            break;
        }
        m->unk0C = fn_800EE1A4_row(m->unk0A);
        fn_800CCF10(m->unk00, lbl_802F2B20 + 0x6C, m->unk0C, sp18);
        fn_800BB4AC(sp18);
    }
    pairs = lbl_8015E218;
    fn_800B3FDC();
    fn_800BF72C(0, 0);
    fn_800BF204(&pairs, 4);
}

void fn_800EE380(u8 v) {
    s32 lo;
    s32 hi;

    lo = 0;
    hi = 0;
    if (fn_8007E3EC(0x28, 1) == 0 && v >= 1) {
        lo = 0;
    } else if (fn_8007E3EC(0x28, 2) == 0 && v >= 10) {
        lo = 1;
    } else if (fn_8007E3EC(0x28, 3) == 0 && v >= 20) {
        lo = 2;
    } else if (fn_8007E3EC(0x28, 4) == 0 && v >= 30) {
        lo = 3;
    } else if (fn_8007E3EC(0x28, 5) == 0 && v >= 50) {
        lo = 4;
    } else if (fn_8007E3EC(0x28, 6) == 0 && v >= 70) {
        lo = 5;
    } else if (fn_8007E3EC(0x28, 7) == 0 && v >= 80) {
        lo = 6;
    } else if (fn_8007E3EC(0x28, 8) == 0 && v >= 90) {
        lo = 7;
    } else if (fn_8007E3EC(0x28, 9) == 0 && v >= 100) {
        lo = 8;
    }
    if (fn_8007E3EC(0x28, 1) == 0 && v >= 1) {
        hi = 0;
    }
    if (fn_8007E3EC(0x28, 2) == 0 && v >= 10) {
        hi = 1;
    }
    if (fn_8007E3EC(0x28, 3) == 0 && v >= 20) {
        hi = 2;
    }
    if (fn_8007E3EC(0x28, 4) == 0 && v >= 30) {
        hi = 3;
    }
    if (fn_8007E3EC(0x28, 5) == 0 && v >= 50) {
        hi = 4;
    }
    if (fn_8007E3EC(0x28, 6) == 0 && v >= 70) {
        hi = 5;
    }
    if (fn_8007E3EC(0x28, 7) == 0 && v >= 80) {
        hi = 6;
    }
    if (fn_8007E3EC(0x28, 8) == 0 && v >= 90) {
        hi = 7;
    }
    if (fn_8007E3EC(0x28, 9) == 0 && v >= 100) {
        hi = 8;
    }
    fn_800E0688(lbl_802F2B28[0x14], &lbl_801711C8[lo], hi - lo + 1);
    for (; lo <= hi; lo++) {
        fn_8006727C(lbl_802F2B28[0x14], lbl_801711C8[lo], 1);
        fn_8007E45C(0x28, lo + 1);
    }
}

void fn_800EE6CC(u8 v) {
    if (v < 10) {
        *(u16 *)(lbl_802F2B28 + 0x234) = 4;
    } else if (v < 20) {
        *(u16 *)(lbl_802F2B28 + 0x234) = 5;
    } else if (v < 30) {
        *(u16 *)(lbl_802F2B28 + 0x234) = 6;
    } else if (v < 40) {
        *(u16 *)(lbl_802F2B28 + 0x234) = 7;
    } else if (v < 50) {
        *(u16 *)(lbl_802F2B28 + 0x234) = 8;
    } else if (v < 60) {
        *(u16 *)(lbl_802F2B28 + 0x234) = 9;
    } else if (v < 70) {
        *(u16 *)(lbl_802F2B28 + 0x234) = 10;
    } else if (v < 80) {
        *(u16 *)(lbl_802F2B28 + 0x234) = 11;
    } else if (v < 90) {
        *(u16 *)(lbl_802F2B28 + 0x234) = 12;
    } else if (v < 100) {
        *(u16 *)(lbl_802F2B28 + 0x234) = 13;
    } else {
        *(u16 *)(lbl_802F2B28 + 0x234) = rand() % 2 + 0xE;
    }
    lbl_802F2B28[0x236] = 2;
    lbl_802F2B28[0x237] = 10;
}

