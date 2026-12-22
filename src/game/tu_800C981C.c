#include "types.h"

typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    u16 unk0A;
    u8 unk0C;
    u8 unk0D;
    s32 unk10;
} Init_800C981C;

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
} Head_800C981C;

typedef struct {
    u8 pad[0x170];
} Elem170_800C981C;

typedef struct {
    u8 pad[0xB0];
} ElemB0_800C981C;

typedef struct {
    u8 r, g, b, a;
} GXColor_800C981C;

typedef struct {
    GXColor_800C981C c[4];
    u8 pad10[0x2C - 0x10];
} Card2C_800C981C;

typedef struct {
    s32 v[3];
} Pairs3_800C981C;

extern u8 *lbl_802F2A50;
extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void fn_800AFA54(s32, void *, s32, s32);
extern s32 fn_80061E8C(void);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB4AC(void *);
extern void fn_80061DAC(void *);
extern void fn_80061D40(void *);
extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);

#define W_800C981C ((u8 *)lbl_802F2A50)

void fn_800C981C(u8 *arg0, Init_800C981C *arg1) {
    u8 *w = arg0;

    lbl_802F2A50 = w;
    ((Head_800C981C *)w)->unk00 = arg1->unk00;
    ((Head_800C981C *)W_800C981C)->unk04 = arg1->unk04;
    ((Head_800C981C *)W_800C981C)->unk08 = 1;
    ((Head_800C981C *)W_800C981C)->unk0E = arg1->unk08;
    ((Head_800C981C *)W_800C981C)->unk10 = arg1->unk0A;
    ((Head_800C981C *)W_800C981C)->unk12 = 0xFFFF;
    ((Head_800C981C *)W_800C981C)->unk14 = arg1->unk0C;
    ((Head_800C981C *)W_800C981C)->unk15 = 0;
    ((Head_800C981C *)W_800C981C)->unk18 = arg1->unk10;
    ((Head_800C981C *)W_800C981C)->unk1C = 0;
    ((Head_800C981C *)W_800C981C)->unk20 = 0;
    fn_80062A78(W_800C981C + 0x24, 0xA, 4);
    fn_800B3B90(*(s32 *)W_800C981C, W_800C981C + 0x6C, W_800C981C + 0x62C, 0, 0);
    {
        Head_800C981C *h = (Head_800C981C *)W_800C981C;
        Elem170_800C981C *it = (Elem170_800C981C *)((u8 *)h + 0x6C);
        s32 a = h->unk00;

        h->unk08 = 1;
        *(s32 *)(W_800C981C + 0x20) = 0;
        fn_800AFA54(a, it, 0, 1);
        fn_800AFA54(a, &it[1], 0, 0);
        fn_800AFA54(a, &it[2], 0, 0);
        fn_800AFA54(a, &it[3], 0, 0);
    }
    {
        Head_800C981C *m = (Head_800C981C *)W_800C981C;
        u8 sp34[0xC];

        switch (arg1->unk0A) {
        case 0xF:
            m->unk0A = 0;
            break;
        case 0x10:
            m->unk0A = 1;
            break;
        case 0x11:
            m->unk0A = 2;
            break;
        case 0x13:
            m->unk0A = 3;
            break;
        default:
            if (fn_80061E8C() != 0) {
                m->unk0A = 1;
            } else {
                m->unk0A = 0;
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
            default:
                k = 0;
                break;
            }
            m->unk0C = k;
        }
        fn_800CCF10(m->unk00, W_800C981C + 0x6C, m->unk0C, sp34);
        fn_800BB4AC(sp34);
        {
            ElemB0_800C981C *b = (ElemB0_800C981C *)(W_800C981C + 0x62C);
            s32 i;
            s16 sel = m->unk0A;

            for (i = 0; i < 4; i++) {
                if (i == sel) {
                    fn_80061DAC(&b[i]);
                } else {
                    fn_80061D40(&b[i]);
                }
            }
        }
        m = (Head_800C981C *)lbl_802F2A50;
        {
            Pairs3_800C981C p = { { 0x00000001, 0x00020002, 0x00030003 } };
            s32 k;

            if (fn_800B40BC() != 0) {
                fn_800B3FDC();
            }
            switch (m->unk0A) {
            case 0:
                k = 0x1B;
                break;
            case 1:
                k = 0x1C;
                break;
            case 2:
                k = 0x1D;
                break;
            case 3:
                k = 0x1E;
                break;
            default:
                k = 0x1B;
                break;
            }
            fn_800BF72C(0xB, k);
            fn_800BF204(&p, 3);
        }
    }
    if (fn_80061E8C() != 0) {
        { GXColor_800C981C c[1] = { { 0x80, 0x80, 0x80, 0x80 } }; ((Card2C_800C981C *)(W_800C981C + 0x6B0))->c[0] = c[0]; }
        { GXColor_800C981C c[1] = { { 0x80, 0x80, 0x80, 0x80 } }; ((Card2C_800C981C *)(W_800C981C + 0x6B0))->c[1] = c[0]; }
        { GXColor_800C981C c[1] = { { 0x80, 0x80, 0x80, 0x80 } }; ((Card2C_800C981C *)(W_800C981C + 0x6B0))->c[2] = c[0]; }
        { GXColor_800C981C c[1] = { { 0x80, 0x80, 0x80, 0x80 } }; ((Card2C_800C981C *)(W_800C981C + 0x6B0))->c[3] = c[0]; }
        { GXColor_800C981C c[1] = { { 0x80, 0x80, 0x80, 0x80 } }; ((Card2C_800C981C *)(W_800C981C + 0x8C0))->c[0] = c[0]; }
        { GXColor_800C981C c[1] = { { 0x80, 0x80, 0x80, 0x80 } }; ((Card2C_800C981C *)(W_800C981C + 0x8C0))->c[1] = c[0]; }
        { GXColor_800C981C c[1] = { { 0x80, 0x80, 0x80, 0x80 } }; ((Card2C_800C981C *)(W_800C981C + 0x8C0))->c[2] = c[0]; }
        { GXColor_800C981C c[1] = { { 0x80, 0x80, 0x80, 0x80 } }; ((Card2C_800C981C *)(W_800C981C + 0x8C0))->c[3] = c[0]; }
    }
}


typedef struct {
    s16 first;
    u8 pad[10];
} TableEntry;

extern TableEntry lbl_8017084C[];

TableEntry *fn_800C9BD4(u8 arg0) {
    TableEntry *entry;

    if (arg0 < 0x1eU) {
        entry = &lbl_8017084C[arg0];
    } else if (arg0 >= 0x32U && arg0 < 0x46U) {
        entry = &lbl_8017084C[arg0 - 0x14];
    } else {
        return NULL;
    }

    if (entry->first != 0) {
        return entry;
    }
    return NULL;
}

