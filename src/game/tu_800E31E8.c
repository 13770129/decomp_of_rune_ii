#include "types.h"

typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    u16 unk0A;
    u8 unk0C;
    u8 unk0D;
    s32 unk10;
} Init_800E31E8;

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
} Head_800E31E8;

typedef struct {
    u8 pad[0x5C];
} Elem5C_800E31E8;

typedef struct {
    u8 pad0[0x22];
    s16 unk22;
    u8 pad24[0x2C - 0x24];
} Elem2C_800E31E8;

typedef struct {
    u8 pad0[0x16C];
    u16 unk16C;
    u8 pad16E[0x170 - 0x16E];
} Elem170_800E31E8;

typedef struct {
    s32 v[3];
} Pairs3_800E31E8;

typedef struct {
    u8 pad0[0x5C];
    u32 unk5C[1];
} Struct802659F4;

extern u8 *lbl_802F2AD8;
extern Struct802659F4 lbl_802659F4;
extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);
extern void fn_800E2A1C(void);

#define W_800E31E8 ((u8 *)lbl_802F2AD8)

static inline void fn_800E31E8_btn(void) {
    Pairs3_800E31E8 p = { { 0x00000010, 0x00030005, 0x00070004 } };

    if (fn_800B40BC() != 0) {
        fn_800B3FDC();
    }
    fn_800BF72C(9, 0x18);
    fn_800BF204(&p, 3);
}

void fn_800E31E8(u8 *arg0, Init_800E31E8 *arg1) {
    u8 *w = arg0;

    lbl_802F2AD8 = w;
    ((Head_800E31E8 *)w)->unk00 = arg1->unk00;
    ((Head_800E31E8 *)W_800E31E8)->unk04 = arg1->unk04;
    ((Head_800E31E8 *)W_800E31E8)->unk08 = 1;
    ((Head_800E31E8 *)W_800E31E8)->unk0E = arg1->unk08;
    ((Head_800E31E8 *)W_800E31E8)->unk10 = arg1->unk0A;
    ((Head_800E31E8 *)W_800E31E8)->unk12 = 0xFFFF;
    ((Head_800E31E8 *)W_800E31E8)->unk14 = arg1->unk0C;
    ((Head_800E31E8 *)W_800E31E8)->unk15 = 0;
    ((Head_800E31E8 *)W_800E31E8)->unk18 = arg1->unk10;
    ((Head_800E31E8 *)W_800E31E8)->unk1C = 0;
    ((Head_800E31E8 *)W_800E31E8)->unk20 = 0;
    fn_80062A78(W_800E31E8 + 0x24, 0xA, 4);
    fn_800B3B90(*(s32 *)W_800E31E8, W_800E31E8 + 0x6C, W_800E31E8 + 0x2E10, 0, 0);
    {
        Head_800E31E8 *h = (Head_800E31E8 *)W_800E31E8;
        Elem5C_800E31E8 *it = (Elem5C_800E31E8 *)((u8 *)h + 0x6C);
        s32 a = h->unk00;

        h->unk08 = 1;
        *(s32 *)(W_800E31E8 + 0x20) = 0;
        fn_800AFA54(a, it, 0, 1);
    }
    {
        Elem2C_800E31E8 *q;
        s32 a;

        a = *(s32 *)W_800E31E8;
        q = (Elem2C_800E31E8 *)(W_800E31E8 + 0x42DC);

        fn_800AF9F4(a, &q[0], 3, 0);
        fn_800AF9F4(a, &q[1], 3, 0);
        fn_800AF9F4(a, &q[2], 3, 0);
        fn_800AF9F4(a, &q[3], 3, 0);
        fn_800AF9F4(a, &q[4], 3, 0);
        fn_800AF9F4(a, &q[5], 3, 0);
        q[0].unk22 = 0;
        q[1].unk22 = 4;
        q[2].unk22 = 8;
        q[3].unk22 = 0;
        q[4].unk22 = 4;
        q[5].unk22 = 8;
    }
    fn_800E31E8_btn();
    {
        s32 i;
        Elem170_800E31E8 *e;

        for (i = 1, e = (Elem170_800E31E8 *)(W_800E31E8 + 0xC8); i < 0x1F; i++, e++) {
            if (lbl_802659F4.unk5C[i >> 5] & (1 << (i & 0x1F))) {
                e->unk16C &= ~1;
            } else {
                e->unk16C |= 1;
            }
        }
    }
    fn_800E2A1C();
    {
        u8 *g = W_800E31E8;

        *(u16 *)(g + 0x2C40) |= 1;
        *(u16 *)(g + 0x2C9C) |= 1;
        *(u16 *)(g + 0x2CF8) |= 1;
    }
    *(u16 *)(W_800E31E8 + 0x43E4) = 0;
    W_800E31E8[0x43E6] = 0;
}


s32 fn_800E3488(void) {
    return 0x6C;
}
