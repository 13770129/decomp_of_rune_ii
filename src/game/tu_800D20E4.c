#include "types.h"

typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    u16 unk0A;
    u8 unk0C;
    u8 unk0D;
    s32 unk10;
} Init_800D20E4;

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
    u8 pad24[0x6C - 0x24];
    u16 unk6C;
} Head_800D20E4;

typedef struct {
    u8 pad0[0xC];
    u8 unkC;
    u8 unkD;
} Card_800D20E4;

typedef struct {
    Card_800D20E4 *unk0;
    u8 pad4[0xE - 0x4];
    u8 unkE;
    u8 unkF;
} Ent_800D20E4;

extern u8 *lbl_802F2A78;
extern u8 *lbl_802F2A80;
extern s32 fn_8006F584(u8);
extern void fn_80062A78(void *, s32, s32);
extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);
extern void fn_800C0C5C(u8, u16, s32);
extern Card_800D20E4 **fn_8006DAA4(u8, s32, s32);
extern s32 fn_8006B7C0(s32);
extern void fn_8006BA70(u8, s32);
extern void fn_8006B1A4(u8);
extern void fn_8006D26C(u8, s32);

#define W_800D20E4 ((Head_800D20E4 *)lbl_802F2A78)

void fn_800D20E4(u8 *arg0, Init_800D20E4 *arg1) {
    u8 *w = arg0;

    lbl_802F2A78 = w;
    ((Head_800D20E4 *)w)->unk00 = arg1->unk00;
    W_800D20E4->unk04 = arg1->unk04;
    W_800D20E4->unk08 = 1;
    W_800D20E4->unk0E = arg1->unk08;
    W_800D20E4->unk10 = arg1->unk0A;
    W_800D20E4->unk12 = 0xFFFF;
    W_800D20E4->unk14 = arg1->unk0C;
    W_800D20E4->unk15 = 0;
    W_800D20E4->unk18 = arg1->unk10;
    W_800D20E4->unk1C = 0;
    W_800D20E4->unk20 = 0;
    if (arg1->unk0D != 0) {
        W_800D20E4->unk6C = *(u16 *)arg1->unk04;
    } else {
        W_800D20E4->unk6C = fn_8006F584(W_800D20E4->unk14);
    }
    fn_80062A78(lbl_802F2A78 + 0x24, 0xA, 4);
    W_800D20E4->unk08 = 1;
    W_800D20E4->unk20 = 0;
    {
        u16 p[8] = { 0, 1, 2, 0xC, 3, 0xD, 0xA, 2 };

        if (fn_800B40BC() != 0) {
            fn_800B3FDC();
        }
        fn_800BF72C(5, 0x11);
        fn_800BF204(p, 4);
    }
    fn_800C0C5C(W_800D20E4->unk14, W_800D20E4->unk6C, 0);
}

void fn_800D2244(void) {
    u8 *g = lbl_802F2A80;
    Ent_800D20E4 *e = (Ent_800D20E4 *)(g + 0xA9A8);
    Card_800D20E4 **a0;
    Card_800D20E4 **a1;
    Card_800D20E4 **a2;
    Card_800D20E4 **a3;
    s32 n;
    s32 i;
    s32 cnt;

    a0 = fn_8006DAA4(g[0x14], 0, 0);
    a1 = fn_8006DAA4(g[0x14], 0, 1);
    a2 = fn_8006DAA4(g[0x14], 0, 2);
    a3 = fn_8006DAA4(g[0x14], 0, 3);
    n = fn_8006B7C0(0);
    for (i = 0; i < n; i++) {
        a0[i] = 0;
    }
    n = fn_8006B7C0(1);
    for (i = 0; i < n; i++) {
        a1[i] = 0;
    }
    n = fn_8006B7C0(2);
    for (i = 0; i < n; i++) {
        a2[i] = 0;
    }
    n = fn_8006B7C0(3);
    for (i = 0; i < n; i++) {
        a3[i] = 0;
    }
    cnt = *(s16 *)(lbl_802F2A80 + 0xA9A4);
    for (i = 0; i < cnt; i++, e++) {
        if (e->unkF) {
            *a3 = e->unk0;
            (*a3)->unkD = 1;
            (*a3++)->unkC = e->unkE;
        } else if (e->unkE) {
            *a0 = e->unk0;
            (*a0)->unkD = 0;
            (*a0++)->unkC = 1;
        } else {
            *a1 = e->unk0;
            (*a1)->unkD = 0;
            (*a1++)->unkC = 0;
        }
    }
    fn_8006BA70(g[0x14], 0);
    fn_8006BA70(g[0x14], 1);
    fn_8006BA70(g[0x14], 2);
    fn_8006BA70(g[0x14], 3);
    fn_8006B1A4(g[0x14]);
    fn_8006D26C(g[0x14], 0);
    fn_8006D26C(g[0x14], 1);
    fn_8006D26C(g[0x14], 2);
    fn_8006D26C(g[0x14], 3);
}
