#include "types.h"

typedef struct Work {
    /* 0x00 */ u8 pad00[0x08];
    /* 0x08 */ u16 unk08;
    /* 0x0A */ u8 pad0A[0x1A];
    /* 0x24 */ u8 unk24;
} Work; /* size 0x25 */

extern void fn_80061EE0(void*, s32);

extern Work* lbl_802F2A50;

extern void fn_800AF5A0(s32, void *, void *, s32, s32, s32);
extern void fn_800B39A0(s32, void *, void *, void *, s32);
extern void fn_800B3A08(void);
extern void fn_800B40CC(void);
extern void fn_800BB978(void);
extern void fn_800BF358(void);
extern void fn_800BF830(void);

typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    u16 unk0A;
    u8 unk0C;
    u8 unk0D;
    s32 unk10;
} Init_800C8BEC;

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
} Head_800C8BEC;

typedef struct {
    u8 pad[0x170];
} Elem170_800C8BEC;

typedef struct {
    u8 pad[0xB0];
} ElemB0_800C8BEC;

typedef struct {
    s32 v[4];
} Pairs4_800C8BEC;

extern u8 *lbl_802F2A48;
extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB4AC(void *);
extern void fn_80061DAC(void *);
extern void fn_80061D40(void *);
extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);
extern u16 fn_8006F584(u8);
extern void fn_800BA07C(u8, void *);
extern void fn_800B928C(u8, void *);
extern void fn_800BCD50(u8, void *, u16);
extern void fn_800BD724(u8, void *, u16);

#define W_800C8BEC ((u8 *)lbl_802F2A48)

static inline void Slots_800C8BEC(Head_800C8BEC *m) {
    ElemB0_800C8BEC *b = (ElemB0_800C8BEC *)(W_800C8BEC + 0x4BC);
    s32 i;
    s16 sel = m->unk0A;

    for (i = 0; i < 2; i++) {
        if (i == sel) {
            fn_80061DAC(&b[i]);
        } else {
            fn_80061D40(&b[i]);
        }
    }
}

static inline void Tail_800C8BEC(void) {
    Head_800C8BEC *m = (Head_800C8BEC *)lbl_802F2A48;
    u16 lv = fn_8006F584(m->unk14);
    Pairs4_800C8BEC p = { { 0x00000001, 0x00020002, 0x00030003, 0x00070004 } };
    s32 k;

    if (fn_800B40BC() != 0) {
        fn_800B3FDC();
    }
    switch (m->unk0A) {
    case 0:
        k = 0x16;
        break;
    case 1:
        k = 0x17;
        break;
    default:
        k = 0x16;
        break;
    }
    fn_800BF72C(8, k);
    fn_800BF204(&p, 4);
    fn_800BA07C(m->unk14, (u8 *)m + 0x34C);
    fn_800B928C(m->unk14, (u8 *)m + 0x3A8);
    fn_800BCD50(m->unk14, (u8 *)m + 0x404, lv);
    fn_800BD724(m->unk14, (u8 *)m + 0x460, lv);
}

void fn_800C8BEC(u8 *arg0, Init_800C8BEC *arg1) {
    u8 *w = arg0;

    lbl_802F2A48 = w;
    ((Head_800C8BEC *)w)->unk00 = arg1->unk00;
    ((Head_800C8BEC *)W_800C8BEC)->unk04 = arg1->unk04;
    ((Head_800C8BEC *)W_800C8BEC)->unk08 = 1;
    ((Head_800C8BEC *)W_800C8BEC)->unk0E = arg1->unk08;
    ((Head_800C8BEC *)W_800C8BEC)->unk10 = arg1->unk0A;
    ((Head_800C8BEC *)W_800C8BEC)->unk12 = 0xFFFF;
    ((Head_800C8BEC *)W_800C8BEC)->unk14 = arg1->unk0C;
    ((Head_800C8BEC *)W_800C8BEC)->unk15 = 0;
    ((Head_800C8BEC *)W_800C8BEC)->unk18 = arg1->unk10;
    ((Head_800C8BEC *)W_800C8BEC)->unk1C = 0;
    ((Head_800C8BEC *)W_800C8BEC)->unk20 = 0;
    fn_80062A78(W_800C8BEC + 0x24, 0xA, 4);
    fn_800B3B90(*(s32 *)W_800C8BEC, W_800C8BEC + 0x6C, W_800C8BEC + 0x4BC, 0, 0);
    {
        Head_800C8BEC *h = (Head_800C8BEC *)W_800C8BEC;
        s32 a = h->unk00;
        Elem170_800C8BEC *it = (Elem170_800C8BEC *)((u8 *)h + 0x6C);

        h->unk08 = 1;
        *(s32 *)(W_800C8BEC + 0x20) = 0;
        fn_800AFA54(a, it, 0, 1);
        fn_800AFA54(a, &it[1], 0, 0);
    }
    {
        Head_800C8BEC *m = (Head_800C8BEC *)W_800C8BEC;
        u8 sp18[0xC];

        switch (arg1->unk0A) {
        case 0xC:
            m->unk0A = 0;
            break;
        case 0xD:
            m->unk0A = 1;
            break;
        default:
            m->unk0A = 0;
            break;
        }
        {
            u16 k;

            switch (m->unk0A) {
            case 0:
                k = 0;
                break;
            case 1:
                k = 4;
                break;
            default:
                k = 0;
                break;
            }
            m->unk0C = k;
        }
        fn_800CCF10(m->unk00, W_800C8BEC + 0x6C, m->unk0C, sp18);
        fn_800BB4AC(sp18);
        Slots_800C8BEC(m);
        Tail_800C8BEC();
    }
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
} Bits_800C8EBC;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800C8EBC;

typedef struct {
    u8 pad0[0x44];
    Bits_800C8EBC unk44;
} Input_800C8EBC;

#define G_800C8EBC ((u8 *)lbl_802F2A50)
extern s32 fn_80061E8C(void);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800BB410(void);
extern void fn_8009AB70(s32, s32, s32, s32);
extern s32 fn_800BB678(void);
extern void fn_800BB2D8(void *);
extern void fn_800BF63C(s32);

static inline void Close_800C8EBC(u16 st) {
    s32 a = *(s32 *)G_800C8EBC;
    u8 *it = G_800C8EBC + 0x6C;
    u8 *ob;
    s32 i;

    ob = G_800C8EBC + 0x62C;
    *(u16 *)(G_800C8EBC + 8) = st;
    *(s32 *)(G_800C8EBC + 0x20) = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, it + 0x170, 2, 0);
    fn_800AFA54(a, it + 0x2E0, 2, 0);
    fn_800AFA54(a, it + 0x450, 2, 0);
    for (i = 0; i < 0x10; i++) {
        fn_800AF9F4(a, ob, 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800BB410();
}

static inline void Move_800C8EBC(s32 d) {
    s32 sel;
    u8 *g = G_800C8EBC;
    s16 old = *(s16 *)(g + 0xA);
    u8 *ob;
    s32 i;
    u8 v[12];
    s16 lo;
    s16 hi;

    if (fn_800BB678() != 0) {
        return;
    }
    if (fn_80061E8C() != 0) {
        lo = 1;
        hi = 2;
    } else {
        lo = 0;
        hi = 3;
    }
    old += d;
    if (old < lo) {
        old = hi;
    } else if (old > hi) {
        old = lo;
    }
    sel = old;
    if (*(s16 *)(g + 0xA) != sel) {
        u16 k;
        s32 snd;
        *(s16 *)(g + 0xA) = old;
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
        default:
            k = 0;
            break;
        }
        *(u16 *)(g + 0xC) = k;
        fn_800CCF10(*(s32 *)g, G_800C8EBC + 0x6C, *(u16 *)(g + 0xC), v);
        fn_800BB2D8(v);
        switch (sel) {
        case 0:
            snd = 0x1B;
            break;
        case 1:
            snd = 0x1C;
            break;
        case 2:
            snd = 0x1D;
            break;
        case 3:
            snd = 0x1E;
            break;
        default:
            snd = 0x1B;
            break;
        }
        fn_800BF63C(snd);
        ob = G_800C8EBC + 0x62C;
        for (i = 0; i < 4; i++) {
            if (i == sel) {
                fn_80061DAC(ob + i * 0xB0);
            } else {
                fn_80061D40(ob + i * 0xB0);
            }
        }
    }
}

void fn_800C8EBC(Event_800C8EBC *ev, Input_800C8EBC *in) {
    if (ev->unkC & 0x200) {
        Close_800C8EBC(2);
        fn_8009AB70(0x26, 0x5A, 0x3F, 0);
    }
    if (fn_800BB678() != 0) {
        return;
    }
    if (in->unk44.b5) {
        Move_800C8EBC(-1);
    } else if (in->unk44.b4) {
        Move_800C8EBC(1);
    } else if (ev->unkC & 0x100) {
        switch (*(s16 *)(G_800C8EBC + 0xA)) {
        case 0:
            Close_800C8EBC(3);
            break;
        case 1:
            Close_800C8EBC(4);
            break;
        case 2:
            Close_800C8EBC(5);
            break;
        case 3:
            Close_800C8EBC(6);
            break;
        }
        fn_8009AB70(0x27, 0x5A, 0x3F, 0);
    }
}

s32 fn_800C95AC(void) {
    return 0x8EC;
}

void fn_800C95B4(s32 arg0) {
    if (lbl_802F2A50->unk08 != 0xFFFF) {
        fn_80061EE0(&lbl_802F2A50->unk24, arg0);
        switch (lbl_802F2A50->unk08) {
        case 0:
            fn_800C8EBC((Event_800C8EBC *)arg0, (Input_800C8EBC *)&lbl_802F2A50->unk24);
            break;
        }
    }
}

s32 fn_800C9618(u16 arg0, u16 arg1, s32 arg2) {
    if (*(u16 *)((u8 *)lbl_802F2A50 + 8) == 0xFFFF) {
        return 0;
    }
    switch (*(u16 *)((u8 *)lbl_802F2A50 + 8)) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                *(u16 *)((u8 *)lbl_802F2A50 + 8) = 0;
                *(s32 *)((u8 *)lbl_802F2A50 + 0x20) = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                *(u16 *)((u8 *)lbl_802F2A50 + 8) = 0xFFFF;
                *(s32 *)((u8 *)lbl_802F2A50 + 0x20) = 0;
                *(u16 *)((u8 *)lbl_802F2A50 + 0x12) = 0x2A;
            }
            break;
        }
        break;
    case 3:
    case 4:
    case 5:
    case 6:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                switch (*(u16 *)((u8 *)lbl_802F2A50 + 8)) {
                case 3:
                    *(u16 *)((u8 *)lbl_802F2A50 + 0x12) = 0xF;
                    break;
                case 4:
                    *(u16 *)((u8 *)lbl_802F2A50 + 0x12) = 0x10;
                    break;
                case 5:
                    *(u16 *)((u8 *)lbl_802F2A50 + 0x12) = 0x11;
                    break;
                case 6:
                    *(u16 *)((u8 *)lbl_802F2A50 + 0x12) = 0x13;
                    break;
                }
                *(u16 *)((u8 *)lbl_802F2A50 + 8) = 0xFFFF;
                *(s32 *)((u8 *)lbl_802F2A50 + 0x20) = 0;
            }
            break;
        }
        break;
    }
    return *(u16 *)((u8 *)lbl_802F2A50 + 8) == 0xFFFF;
}

void fn_800C9784(void) {
    if (lbl_802F2A50->unk08 != 0xFFFF) {
        fn_800AF5A0(*(s32 *)lbl_802F2A50,
                    (u8 *)lbl_802F2A50 + 0x6C,
                    (u8 *)lbl_802F2A50 + 0x62C,
                    0, 0,
                    *(s32 *)((u8 *)lbl_802F2A50 + 0x18));
        fn_800B40CC();
        fn_800B3A08();
        fn_800B39A0(*(s32 *)lbl_802F2A50,
                    (u8 *)lbl_802F2A50 + 0x6C,
                    (u8 *)lbl_802F2A50 + 0x62C,
                    0, 0);
        fn_800BF830();
        fn_800BF358();
        fn_800BB978();
        *(s32 *)((u8 *)lbl_802F2A50 + 0x1C) += 1;
        *(s32 *)((u8 *)lbl_802F2A50 + 0x20) += 1;
    }
}
