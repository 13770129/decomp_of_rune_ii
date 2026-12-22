#include "types.h"

typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    u16 unk0A;
    u8 unk0C;
    u8 unk0D;
    s32 unk10;
} Init_800EB9E4;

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
} Head_800EB9E4;

typedef struct {
    u8 pad[0x170];
} Elem170_800EB9E4;

typedef struct {
    u8 pad[0xB0];
} ElemB0_800EB9E4;

typedef struct {
    s32 v[2];
} Pairs2_800EB9E4;

extern u8 *lbl_802F2B10;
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

#define W_800EB9E4 ((u8 *)lbl_802F2B10)

void fn_800EB9E4(u8 *arg0, Init_800EB9E4 *arg1) {
    u8 *w = arg0;

    lbl_802F2B10 = w;
    ((Head_800EB9E4 *)w)->unk00 = arg1->unk00;
    ((Head_800EB9E4 *)W_800EB9E4)->unk04 = arg1->unk04;
    ((Head_800EB9E4 *)W_800EB9E4)->unk08 = 1;
    ((Head_800EB9E4 *)W_800EB9E4)->unk0E = arg1->unk08;
    ((Head_800EB9E4 *)W_800EB9E4)->unk10 = arg1->unk0A;
    ((Head_800EB9E4 *)W_800EB9E4)->unk12 = 0xFFFF;
    ((Head_800EB9E4 *)W_800EB9E4)->unk14 = arg1->unk0C;
    ((Head_800EB9E4 *)W_800EB9E4)->unk15 = 0;
    ((Head_800EB9E4 *)W_800EB9E4)->unk18 = arg1->unk10;
    ((Head_800EB9E4 *)W_800EB9E4)->unk1C = 0;
    ((Head_800EB9E4 *)W_800EB9E4)->unk20 = 0;
    fn_80062A78(W_800EB9E4 + 0x24, 0xA, 4);
    fn_800B3B90(*(s32 *)W_800EB9E4, W_800EB9E4 + 0x6C, W_800EB9E4 + 0x79C, 0, 0);
    {
        Head_800EB9E4 *h = (Head_800EB9E4 *)W_800EB9E4;
        Elem170_800EB9E4 *it = (Elem170_800EB9E4 *)((u8 *)h + 0x6C);
        s32 a = h->unk00;

        h->unk08 = 1;
        *(s32 *)(W_800EB9E4 + 0x20) = 0;
        fn_800AFA54(a, it, 0, 1);
        fn_800AFA54(a, &it[1], 0, 0);
        fn_800AFA54(a, &it[2], 0, 0);
        fn_800AFA54(a, &it[3], 0, 0);
        fn_800AFA54(a, &it[4], 0, 0);
    }
    {
        Head_800EB9E4 *m = (Head_800EB9E4 *)W_800EB9E4;
        u8 sp10[0xC];

        switch (arg1->unk0A) {
        case 1:
            m->unk0A = 0;
            break;
        case 2:
            m->unk0A = 1;
            break;
        case 3:
            m->unk0A = 2;
            break;
        case 5:
            m->unk0A = 3;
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
        fn_800CCF10(m->unk00, W_800EB9E4 + 0x6C, m->unk0C, sp10);
        fn_800BB4AC(sp10);
        {
            ElemB0_800EB9E4 *b = (ElemB0_800EB9E4 *)(W_800EB9E4 + 0x79C);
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
        m = (Head_800EB9E4 *)lbl_802F2B10;
        {
            Pairs2_800EB9E4 p = { { 0x00000001, 0x00020002 } };
            s32 k;

            if (fn_800B40BC() != 0) {
                fn_800B3FDC();
            }
            switch (m->unk0A) {
            case 0:
                k = 0x2F;
                break;
            case 1:
                k = 0x30;
                break;
            case 2:
                k = 0x50;
                break;
            case 3:
                k = 0x32;
                break;
            case 4:
                k = 0x4F;
                break;
            default:
                k = 0x2F;
                break;
            }
            fn_800BF72C(0x13, k);
            fn_800BF204(&p, 2);
        }
    }
    *(u16 *)(W_800EB9E4 + 0x514) |= 1;
}
