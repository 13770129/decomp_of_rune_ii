#include "types.h"

typedef struct Work {
    /* 0x00 */ u8 pad00[0x08];
    /* 0x08 */ u16 unk08;
    /* 0x0A */ u8 pad0A[0x1A];
    /* 0x24 */ u8 unk24;
} Work; /* size 0x25 */

extern void fn_80061EE0(void*, s32);
extern void fn_800F9F44(void);

extern Work* lbl_802F2A48;

extern u8 *lbl_802F2A40;

typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    u16 unk0A;
    u8 unk0C;
    u8 unk0D;
    s32 unk10;
} Init_800C806C;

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
} Head_800C806C;

typedef struct {
    u8 pad[0x5C];
} Elem5C_800C806C;

typedef struct {
    u8 pad[0xB0];
} Slot_800C806C;

typedef struct {
    s32 v[4];
} Pairs_800C806C;

const Pairs_800C806C lbl_8015DED8 = { { 0x00000001, 0x00020002, 0x00030003, 0x00060011 } };

extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, void *);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB4AC(void *);
extern void fn_80061DAC(void *);
extern void fn_80061D40(void *);
extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);
extern u8 fn_8006E2CC(void);
extern u8 fn_8006E2C0(void);
extern u8 fn_8006E2B4(void);
extern u8 fn_8006E280(u8);
extern u8 fn_8006E24C(u8);
extern void fn_800C6F8C(void);

void fn_800C806C(u8 *arg0, Init_800C806C *arg1) {
    u8 sp18[0xC];
    Pairs_800C806C pairs;
    u8 *w;

    w = arg0;
    lbl_802F2A40 = w;
    ((Head_800C806C *)w)->unk00 = arg1->unk00;
    ((Head_800C806C *)lbl_802F2A40)->unk04 = arg1->unk04;
    ((Head_800C806C *)lbl_802F2A40)->unk08 = 1;
    ((Head_800C806C *)lbl_802F2A40)->unk0E = arg1->unk08;
    ((Head_800C806C *)lbl_802F2A40)->unk10 = arg1->unk0A;
    ((Head_800C806C *)lbl_802F2A40)->unk12 = 0xFFFF;
    ((Head_800C806C *)lbl_802F2A40)->unk14 = arg1->unk0C;
    ((Head_800C806C *)lbl_802F2A40)->unk15 = 0;
    ((Head_800C806C *)lbl_802F2A40)->unk18 = arg1->unk10;
    ((Head_800C806C *)lbl_802F2A40)->unk1C = 0;
    ((Head_800C806C *)lbl_802F2A40)->unk20 = 0;
    fn_80062A78(lbl_802F2A40 + 0x24, 0xA, 4);
    fn_800B3B90(*(s32 *)lbl_802F2A40, lbl_802F2A40 + 0x6C, lbl_802F2A40 + 0x176C, 0, 0);
    {
        Head_800C806C *h = (Head_800C806C *)lbl_802F2A40;
        Elem5C_800C806C *it;
        s32 a;

        a = h->unk00;
        it = (Elem5C_800C806C *)((u8 *)h + 0x6C);
        h->unk08 = 1;
        *(s32 *)(lbl_802F2A40 + 0x20) = 0;
        fn_800AFA54(a, it, 0, 1);
        fn_800AFA54(a, &it[4], 0, 0);
        fn_800AFA54(a, &it[8], 0, 0);
        fn_800AFA54(a, &it[12], 0, 0);
        fn_800AFA54(a, &it[16], 0, 0);
        fn_800AFA54(a, &it[20], 0, 0);
        fn_800AFA54(a, &it[22], 0, 0);
        fn_800AFA54(a, &it[24], 0, 0);
        fn_800AFA54(a, &it[26], 0, 0);
        fn_800AFA54(a, &it[42], 0, 0);
        fn_800AFA54(a, &it[58], 0, 0);
        fn_800AFA54(a, &it[60], 0, 0);
        fn_800AFA54(a, &it[62], 0, 0);
    }
    {
        Head_800C806C *m = (Head_800C806C *)lbl_802F2A40;

        switch (arg1->unk0A) {
        case 0x12:
            m->unk0A = 4;
            break;
        default:
            m->unk0A = 0;
            break;
        }
        {
            u16 v;

            switch (m->unk0A) {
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
            m->unk0C = v;
        }
        fn_800CCF10(m->unk00, lbl_802F2A40 + 0x6C, m->unk0C, sp18);
        fn_800BB4AC(sp18);
        {
            s32 i;
            Slot_800C806C *s = (Slot_800C806C *)(lbl_802F2A40 + 0x176C);
            s16 sel = m->unk0A;

            for (i = 0; i < 5; i++) {
                if (i == sel) {
                    fn_80061DAC(&s[i]);
                } else {
                    fn_80061D40(&s[i]);
                }
            }
        }
    }
    {
        u8 *g;

        g = lbl_802F2A40;
        pairs = lbl_8015DED8;
        if (fn_800B40BC() != 0) {
            fn_800B3FDC();
        }
        {
            s32 k;

            switch (((Head_800C806C *)g)->unk0A) {
            case 0:
                k = 0x23;
                break;
            case 1:
                k = 0x24;
                break;
            case 2:
                k = 0x25;
                break;
            case 3:
                k = 0x26;
                break;
            case 4:
                k = 0x27;
                break;
            default:
                k = 0x23;
                break;
            }
            fn_800BF72C(0xE, k);
        }
        fn_800BF204(&pairs, 4);
    }
    lbl_802F2A40[0x226C] = fn_8006E2CC();
    lbl_802F2A40[0x226D] = fn_8006E2C0();
    lbl_802F2A40[0x226E] = fn_8006E2B4();
    lbl_802F2A40[0x226F] = fn_8006E280(lbl_802F2A40[0x14]);
    lbl_802F2A40[0x2270] = fn_8006E24C(lbl_802F2A40[0x14]);
    fn_800C6F8C();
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
} Pad_800C8464;

typedef struct {
    u8 pad0[0x44];
    Pad_800C8464 unk44;
    u8 pad45;
    Pad_800C8464 unk46;
} Input_800C8464;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800C8464;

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
} Head_800C8464;

typedef struct {
    u8 pad[0x5C];
} Elem5C_800C8464;

typedef struct {
    u8 pad[0x2C];
} Elem2C_800C8464;

typedef struct {
    u8 pad[0xB0];
} Slot_800C8464;

extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800B9EDC(void);
extern void fn_800BCBB4(void);
extern void fn_800BB410(void);
extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_800BB2D8(void *);
extern void fn_800BF63C(s32);
extern void fn_800F9D64(u8, void *, s32);

extern s32 fn_800BB678(void);
extern void fn_800B90EC(void);
extern void fn_800BD684(void);
#define LBL_800C8464 ((u8 *)lbl_802F2A48)

static inline void fn_800C8464_close(u16 st) {
    Head_800C8464 *h = (Head_800C8464 *)LBL_800C8464;
    s32 a;
    Elem5C_800C8464 *it;
    Elem2C_800C8464 *q;
    s32 i;

    a = h->unk00;
    it = (Elem5C_800C8464 *)((u8 *)h + 0x6C);
    h->unk08 = st;
    q = (Elem2C_800C8464 *)((u8 *)h + 0x4BC);
    ((Head_800C8464 *)LBL_800C8464)->unk20 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, &it[4], 2, 0);
    for (i = 0; i < 12; i++) {
        fn_800AF9F4(a, q, 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800B9EDC();
    fn_800B90EC();
    fn_800BCBB4();
    fn_800BD684();
    fn_800BB410();
}

static inline void fn_800C8464_move(s16 d) {
    Head_800C8464 *w;
    s16 sel;
    u8 sp8[0xC];

    w = (Head_800C8464 *)LBL_800C8464;
    sel = w->unk0A;
    if (fn_800BB678() != 0) {
        return;
    }
    sel += d;
    if (sel < 0) {
        sel = 1;
    } else if (sel >= 2) {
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
        default:
            v = 0;
            break;
        }
        w->unk0C = v;
    }
    fn_800CCF10(w->unk00, LBL_800C8464 + 0x6C, w->unk0C, sp8);
    fn_800BB2D8(sp8);
    {
        s32 m;

        switch (sel) {
        case 0:
            m = 0x16;
            break;
        case 1:
            m = 0x17;
            break;
        default:
            m = 0x16;
            break;
        }
        fn_800BF63C(m);
    }
    {
        Slot_800C8464 *s = (Slot_800C8464 *)(LBL_800C8464 + 0x4BC);
        s32 i;

        for (i = 0; i < 2; i++) {
            if (i == sel) {
                fn_80061DAC(&s[i]);
            } else {
                fn_80061D40(&s[i]);
            }
        }
    }
}

void fn_800C8464(Event_800C8464 *arg0, Input_800C8464 *arg1) {
    s32 c;

    if (arg0->unkC & 0x200) {
        fn_800C8464_close(2);
        fn_8009AB70(0x26, 0x5A, 0x3F, 0);
        return;
    }
    if (fn_800BB678() != 0) {
        return;
    }
    c = arg0->unkC;
    if (c & 0x100) {
        switch (((Head_800C8464 *)LBL_800C8464)->unk0A) {
        case 0:
            fn_800C8464_close(3);
            break;
        case 1:
            fn_800C8464_close(4);
            break;
        }
        fn_8009AB70(0x27, 0x5A, 0x3F, 0);
    } else if (arg1->unk44.b5) {
        fn_800C8464_move(-1);
    } else if (arg1->unk44.b4) {
        fn_800C8464_move(1);
    } else if (c & 0x10) {
        ((Head_800C8464 *)LBL_800C8464)->unk08 = 5;
        ((Head_800C8464 *)LBL_800C8464)->unk20 = 0;
        fn_800F9D64(((Head_800C8464 *)LBL_800C8464)->unk14, 0, 0);
    }
}

s32 fn_800C8928(void) {
    return 0x6CC;
}

void fn_800C8930(s32 arg0) {
    if (lbl_802F2A48->unk08 != 0xFFFF) {
        fn_80061EE0(&lbl_802F2A48->unk24, arg0);
        switch (lbl_802F2A48->unk08) {
        case 0:
            fn_800C8464((void *)arg0, (void *)&lbl_802F2A48->unk24);
            break;
        case 5:
            fn_800F9F44();
            break;
        }
    }
}

extern s32 fn_800F9F34(void);

s32 fn_800C89A8(u16 arg0, u16 arg1, s32 arg2) {
    if (*(u16 *)(((u8 *)lbl_802F2A48) + 8) == 0xFFFF) {
        return 0;
    }
    switch (*(u16 *)(((u8 *)lbl_802F2A48) + 8)) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                *(u16 *)(((u8 *)lbl_802F2A48) + 8) = 0;
                *(s32 *)(((u8 *)lbl_802F2A48) + 0x20) = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                *(u16 *)(((u8 *)lbl_802F2A48) + 8) = 0xFFFF;
                *(s32 *)(((u8 *)lbl_802F2A48) + 0x20) = 0;
                *(u16 *)(((u8 *)lbl_802F2A48) + 0x12) = 0x2A;
            }
            break;
        }
        break;
    case 3:
    case 4:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                switch (*(u16 *)(((u8 *)lbl_802F2A48) + 8)) {
                case 3:
                    *(u16 *)(((u8 *)lbl_802F2A48) + 0x12) = 0xC;
                    break;
                case 4:
                    *(u16 *)(((u8 *)lbl_802F2A48) + 0x12) = 0xD;
                    break;
                }
                *(u16 *)(((u8 *)lbl_802F2A48) + 8) = 0xFFFF;
                *(s32 *)(((u8 *)lbl_802F2A48) + 0x20) = 0;
            }
            break;
        }
        break;
    case 5:
        if (fn_800F9F34() == 0xFFFF) {
            *(u16 *)(((u8 *)lbl_802F2A48) + 8) = 0;
            *(s32 *)(((u8 *)lbl_802F2A48) + 0x20) = 0;
        }
        break;
    }
    return *(u16 *)(((u8 *)lbl_802F2A48) + 8) == 0xFFFF;
}

#define G ((u8 *)lbl_802F2A48)

extern void fn_800AF5A0(s32, void *, void *, s32, s32, s32);
extern void fn_800B39A0(s32, void *, void *, s32, s32);
extern void fn_800B3A08(void);
extern void fn_800B40CC(void);
extern void fn_800BF830(void);
extern void fn_800BF358(void);
extern void fn_800BA42C(void);
extern void fn_800B9564(void);
extern void fn_800BD0C0(void);
extern void fn_800BD9B4(void);
extern void fn_800BB978(void);
extern void fn_800F9FD8(void);

void fn_800C8B30(void) {
    if (*(u16 *)(G + 8) != 0xFFFF) {
        fn_800AF5A0(*(s32 *)G, G + 0x6C, G + 0x4BC, 0, 0, *(s32 *)(G + 0x18));
        fn_800B40CC();
        fn_800B3A08();
        fn_800B39A0(*(s32 *)G, G + 0x6C, G + 0x4BC, 0, 0);
        fn_800BF830();
        fn_800BF358();
        fn_800BA42C();
        fn_800B9564();
        fn_800BD0C0();
        fn_800BD9B4();
        fn_800BB978();
        if (*(u16 *)(G + 8) == 5) {
            fn_800F9FD8();
        }
        *(s32 *)(G + 0x1C) += 1;
        *(s32 *)(G + 0x20) += 1;
    }
}
