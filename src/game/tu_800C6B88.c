#include "types.h"

typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    u16 unk0A;
    u8 unk0C;
    u8 unk0D;
    s32 unk10;
} Init_800C6B88;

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
} Head_800C6B88;

typedef struct {
    u8 pad[0x170];
} Elem170_800C6B88;

typedef struct {
    u8 pad[0xB0];
} ElemB0_800C6B88;

typedef struct {
    u8 r, g, b, a;
} GXColor_800C6B88;

typedef struct {
    GXColor_800C6B88 c[4];
    u8 pad10[0x2C - 0x10];
} Card2C_800C6B88;

typedef struct {
    s32 v[4];
} Pairs4_800C6B88;

extern u8 *lbl_802F2A38;
extern u16 fn_800AA76C(void);
extern u16 fn_800AA6CC(void);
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
extern void fn_800BA07C(u8, void *);
extern s32 fn_8006F584(u8);
extern void fn_800BCD50(u8, void *, s32);
extern void fn_800C1D78(void *, u16);
extern void fn_800DFFE4(void *, u16);

#define W_800C6B88 ((u8 *)lbl_802F2A38)

void fn_800C6B88(u8 *arg0, Init_800C6B88 *arg1) {
    u8 *w = arg0;
    Elem170_800C6B88 *it;
    s32 a;

    lbl_802F2A38 = w;
    ((Head_800C6B88 *)w)->unk00 = arg1->unk00;
    ((Head_800C6B88 *)W_800C6B88)->unk04 = arg1->unk04;
    ((Head_800C6B88 *)W_800C6B88)->unk08 = 1;
    ((Head_800C6B88 *)W_800C6B88)->unk0E = arg1->unk08;
    ((Head_800C6B88 *)W_800C6B88)->unk10 = arg1->unk0A;
    ((Head_800C6B88 *)W_800C6B88)->unk12 = 0xFFFF;
    ((Head_800C6B88 *)W_800C6B88)->unk14 = arg1->unk0C;
    ((Head_800C6B88 *)W_800C6B88)->unk15 = 0;
    ((Head_800C6B88 *)W_800C6B88)->unk18 = arg1->unk10;
    ((Head_800C6B88 *)W_800C6B88)->unk1C = 0;
    ((Head_800C6B88 *)W_800C6B88)->unk20 = 0;
    *(u16 *)(W_800C6B88 + 0xD2C) = fn_800AA76C();
    *(u16 *)(W_800C6B88 + 0xD2E) = fn_800AA6CC();
    fn_80062A78(W_800C6B88 + 0x24, 0xA, 4);
    fn_800B3B90(*(s32 *)W_800C6B88, W_800C6B88 + 0x6C, W_800C6B88 + 0x90C, 0, 0);
    {
        Head_800C6B88 *h = (Head_800C6B88 *)W_800C6B88;

        it = (Elem170_800C6B88 *)((u8 *)h + 0x6C);
        a = h->unk00;

        h->unk08 = 1;
        *(s32 *)(W_800C6B88 + 0x20) = 0;
        fn_800AFA54(a, it, 0, 1);
        fn_800AFA54(a, &it[1], 0, 0);
        fn_800AFA54(a, &it[2], 0, 0);
        fn_800AFA54(a, &it[3], 0, 0);
        fn_800AFA54(a, &it[4], 0, 0);
    }
    {
        Head_800C6B88 *m = (Head_800C6B88 *)W_800C6B88;
        u8 sp28[0xC];

        switch (arg1->unk0A) {
        case 2:
            m->unk0A = 1;
            break;
        case 0xB:
            m->unk0A = 2;
            break;
        case 0xE:
            m->unk0A = 3;
            break;
        default:
            if (*(u16 *)((u8 *)m + 0xD2E) != 0xFFFF) {
                m->unk0A = 0;
            } else {
                m->unk0A = 1;
            }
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
        fn_800CCF10(m->unk00, W_800C6B88 + 0x6C, m->unk0C, sp28);
        fn_800BB4AC(sp28);
        {
            ElemB0_800C6B88 *b = (ElemB0_800C6B88 *)(W_800C6B88 + 0x90C);
            s16 sel = m->unk0A;

            for (a = 0; a < 5; a++) {
                if (a == sel) {
                    fn_80061DAC(&b[a]);
                } else {
                    fn_80061D40(&b[a]);
                }
            }
        }
        {
        Head_800C6B88 *n = (Head_800C6B88 *)lbl_802F2A38;
        {
            Pairs4_800C6B88 p = { { 0x00000001, 0x00020002, 0x00030003, 0x00070004 } };
            s32 k;

            if (fn_800B40BC() != 0) {
                fn_800B3FDC();
            }
            switch (n->unk0A) {
            case 0:
                k = 1;
                break;
            case 1:
                k = 2;
                break;
            case 2:
                k = 3;
                break;
            case 3:
                k = 4;
                break;
            case 4:
                k = 5;
                break;
            default:
                k = 1;
                break;
            }
            fn_800BF72C(1, k);
            fn_800BF204(&p, 4);
        }
        fn_800BA07C(n->unk14, (u8 *)n + 0x79C);
        fn_800BCD50(n->unk14, (u8 *)n + 0x7F8, fn_8006F584(n->unk14));
        {
            u16 id = *(u16 *)(W_800C6B88 + 0xD2E);

            if (id != 0xFFFF) {
                fn_800C1D78((u8 *)n + 0x854, id);
            } else {
                fn_800DFFE4((u8 *)n + 0x8B0, *(u16 *)(W_800C6B88 + 0xD2C));
            }
        }
        }
    }
    if (*(u16 *)(W_800C6B88 + 0xD2E) == 0xFFFF) {
        { GXColor_800C6B88 c[1] = { { 0x80, 0x80, 0x80, 0x80 } }; ((Card2C_800C6B88 *)(W_800C6B88 + 0x990))->c[0] = c[0]; }
        { GXColor_800C6B88 c[1] = { { 0x80, 0x80, 0x80, 0x80 } }; ((Card2C_800C6B88 *)(W_800C6B88 + 0x990))->c[1] = c[0]; }
        { GXColor_800C6B88 c[1] = { { 0x80, 0x80, 0x80, 0x80 } }; ((Card2C_800C6B88 *)(W_800C6B88 + 0x990))->c[2] = c[0]; }
        { GXColor_800C6B88 c[1] = { { 0x80, 0x80, 0x80, 0x80 } }; ((Card2C_800C6B88 *)(W_800C6B88 + 0x990))->c[3] = c[0]; }
    }
}
