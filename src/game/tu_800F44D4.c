
#include "types.h"

typedef struct Work {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ u8 *unk04;
    /* 0x08 */ u16 unk08;
    /* 0x0A */ u8 pad0A[0x4];
    /* 0x0E */ u16 unk0E;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ u8 unk14;
    /* 0x15 */ u8 unk15;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
} Work; /* size 0x24 */

typedef struct WorkInit {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ u8 *unk04;
    /* 0x08 */ u16 unk08;
    /* 0x0A */ u16 unk0A;
    /* 0x0C */ u8 unk0C;
    /* 0x0D */ u8 unk0D;
    /* 0x10 */ s32 unk10;
} WorkInit;

extern void fn_80061748(void);
extern void fn_800616B0(void);
extern s32 fn_8006168C(void);
extern void fn_80061964(u8, s32);
Work *lbl_802F2B58;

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
} Head_800F44D4;

typedef struct {
    u8 pad[0x5C];
} Elem5C_800F44D4;

typedef struct {
    u8 pad[0xB0];
} ElemB0_800F44D4;

typedef struct {
    u8 pad[0x48];
} Elem48_800F44D4;

typedef struct {
    s32 v[4];
} Pairs4_800F44D4;

typedef struct {
    u8 pad0[0x24];
    Elem48_800F44D4 arr[2];
} Big_800F44D4;

extern u8 *lbl_802F2B50;
extern u8 lbl_802F2810[3];
extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void fn_8006F7D8(s32);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB4AC(void *);
extern void fn_80061DAC(void *);
extern void fn_80061D40(void *);
extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);
extern void fn_800D640C(void *);
extern void fn_800F2670(void);
extern void fn_80098A5C(u8, u8);
extern void fn_8009D008(s32, s32, s32);

#define W_800F44D4 ((u8 *)lbl_802F2B50)

void fn_800F44D4(u8 *arg0, WorkInit *arg1) {
    u8 *w = arg0;
    Elem5C_800F44D4 *it;
    s32 a;

    lbl_802F2B50 = w;
    ((Head_800F44D4 *)w)->unk00 = arg1->unk00;
    ((Head_800F44D4 *)W_800F44D4)->unk04 = arg1->unk04;
    ((Head_800F44D4 *)W_800F44D4)->unk08 = 1;
    ((Head_800F44D4 *)W_800F44D4)->unk0E = arg1->unk08;
    ((Head_800F44D4 *)W_800F44D4)->unk10 = arg1->unk0A;
    ((Head_800F44D4 *)W_800F44D4)->unk12 = 0xFFFF;
    ((Head_800F44D4 *)W_800F44D4)->unk14 = arg1->unk0C;
    ((Head_800F44D4 *)W_800F44D4)->unk15 = 0;
    ((Head_800F44D4 *)W_800F44D4)->unk18 = arg1->unk10;
    ((Head_800F44D4 *)W_800F44D4)->unk1C = 0;
    ((Head_800F44D4 *)W_800F44D4)->unk20 = 0;
    W_800F44D4[0x3EA7] = 0;
    if (arg1->unk0D != 0) {
        ((Head_800F44D4 *)W_800F44D4)->unk14 = *arg1->unk04;
    } else {
        ((Head_800F44D4 *)W_800F44D4)->unk14 = 0;
    }
    for (a = 0; a < 2; a++) {
        fn_80062A78(&((Big_800F44D4 *)W_800F44D4)->arr[a], 0xA, 4);
    }
    fn_800B3B90(*(s32 *)W_800F44D4, W_800F44D4 + 0xB4, W_800F44D4 + 0x2614, W_800F44D4 + 0x37F4, 0);
    fn_8006F7D8(0);
    fn_8006F7D8(1);
    {
        Head_800F44D4 *h = (Head_800F44D4 *)W_800F44D4;

        it = (Elem5C_800F44D4 *)((u8 *)h + 0xB4);
        a = h->unk00;

        h->unk08 = 1;
        *(s32 *)(W_800F44D4 + 0x20) = 0;
        fn_800AFA54(a, it, 0, 1);
        fn_800AFA54(a, &it[4], 0, 0);
        fn_800AFA54(a, &it[8], 0, 0);
        fn_800AFA54(a, &it[12], 0, 0);
        fn_800AFA54(a, &it[16], 0, 0);
        fn_800AFA54(a, &it[20], 0, 0);
        fn_800AFA54(a, &it[54], 0, 0);
        fn_800AFA54(a, &it[88], 0, 0);
        fn_800AFA54(a, &it[89], 0, 0);
        fn_800AFA54(a, &it[93], 0, 0);
    }
    {
        Head_800F44D4 *m = (Head_800F44D4 *)W_800F44D4;
        u8 sp18[0xC];

        switch (arg1->unk0A) {
        case 1:
            m->unk0A = 0;
            break;
        case 2:
            if (m->unk14 == 0) {
                m->unk0A = 1;
            } else {
                m->unk0A = 2;
            }
            break;
        case 8:
            m->unk0A = 3;
            break;
        case 9:
            m->unk0A = 4;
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
            m->unk0C = k;
        }
        fn_800CCF10(m->unk00, W_800F44D4 + 0xB4, m->unk0C, sp18);
        fn_800BB4AC(sp18);
        {
            ElemB0_800F44D4 *b = (ElemB0_800F44D4 *)(W_800F44D4 + 0x2614);
            s32 i;
            s16 sel = m->unk0A;

            for (i = 0; i < 5; i++) {
                if (i == sel) {
                    fn_80061DAC(&b[i]);
                } else {
                    fn_80061D40(&b[i]);
                }
            }
        }
        {
        Head_800F44D4 *n = (Head_800F44D4 *)lbl_802F2B50;
        {
            Pairs4_800F44D4 p = { { 0x00000001, 0x00020002, 0x00030005, 0x00070004 } };
            s32 k;

            if (fn_800B40BC() != 0) {
                fn_800B3FDC();
            }
            switch (n->unk0A) {
            case 0:
                k = 0x38;
                break;
            case 1:
                k = 0x39;
                break;
            case 2:
                k = 0x3A;
                break;
            case 3:
                k = 0x3B;
                break;
            case 4:
                k = 0x3C;
                break;
            default:
                k = 0x38;
                break;
            }
            fn_800BF72C(0x19, k);
            fn_800BF204(&p, 4);
        }
        fn_800D640C((u8 *)n + 0x2390);
        }
    }
    fn_800F2670();
    fn_80098A5C(lbl_802F2810[1], lbl_802F2810[2]);
    fn_8009D008(1, 1, 0x80);
}

s32 fn_800F4928(void) {
    return 0x24;
}

void fn_800F4930(void) {
    if (lbl_802F2B58->unk08 != 0xFFFF) {
        switch (lbl_802F2B58->unk08) {
        case 0:
            fn_800616B0();
            break;
        }
    }
}

s32 fn_800F496C(u16 arg0) {
    if (lbl_802F2B58->unk08 == 0xFFFF) {
        return 0;
    }
    switch (lbl_802F2B58->unk08) {
    case 0:
        if (arg0 == 0xFFFF && fn_8006168C() != 0) {
            lbl_802F2B58->unk08 = 0xFFFF;
            lbl_802F2B58->unk20 = 0;
            lbl_802F2B58->unk12 = 0x15;
        }
        break;
    }
    return lbl_802F2B58->unk08 == 0xFFFF;
}

void fn_800F4A0C(void) {
    if (lbl_802F2B58->unk08 != 0xFFFF) {
        fn_80061748();
        lbl_802F2B58->unk1C = (s32) (lbl_802F2B58->unk1C + 1);
        lbl_802F2B58->unk20 = (s32) (lbl_802F2B58->unk20 + 1);
    }
}

void fn_800F4A5C(Work *arg0, WorkInit *arg1) {
    Work *w = arg0;
    lbl_802F2B58 = w;
    w->unk00 = arg1->unk00;
    lbl_802F2B58->unk04 = arg1->unk04;
    lbl_802F2B58->unk08 = 0;
    lbl_802F2B58->unk0E = arg1->unk08;
    lbl_802F2B58->unk10 = arg1->unk0A;
    lbl_802F2B58->unk12 = 0xFFFF;
    lbl_802F2B58->unk14 = arg1->unk0C;
    lbl_802F2B58->unk15 = 0;
    lbl_802F2B58->unk18 = arg1->unk10;
    lbl_802F2B58->unk1C = 0;
    lbl_802F2B58->unk20 = 0;
    if (arg1->unk0D != 0) {
        lbl_802F2B58->unk14 = *arg1->unk04;
    } else {
        lbl_802F2B58->unk14 = 0;
    }
    fn_80061964(lbl_802F2B58->unk14, 0x11);
}

