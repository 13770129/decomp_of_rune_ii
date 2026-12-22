#include "types.h"

extern u8 lbl_802C3E90[];
extern u8 *fn_8006F8F0(u8);

typedef struct {
    u32 unk0;
    u32 unk4;
    u16 unk8;
    s16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u8 unk14;
    u8 unk15;
    u8 pad16[2];
    u32 unk18;
    u32 unk1C;
    u32 unk20;
    u8 unk24[0x6C - 0x24];
    u8 unk6C[0x180 - 0x6C];
    u8 unk180[4];
} Work_800EF728;

typedef struct {
    u32 unk0;
    u32 unk4;
    u16 unk8;
    u16 unkA;
    u8 unkC;
    u8 padD[3];
    u32 unk10;
} Init_800EF728;

typedef struct {
    u32 v[4];
} Keys_800EF728;

extern Work_800EF728 *lbl_802F2B30;
extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(u32, void *, void *, void *, void *);
extern void fn_800AFA54(u32, void *, s32, s32);
extern void fn_800AF9F4(u32, void *, s32, s32);
extern void fn_800CCF10(u32, void *, u16, void *);
extern void fn_800BB4AC(void *);
extern void fn_800B3FDC();
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);

const Keys_800EF728 lbl_8015E228 = { 0x00000001, 0x00020002, 0x00030003, 0x00070004 };

static inline u16 sel_800EF728(s16 v) {
    u16 c;

    switch (v) {
    case 0:
        c = 0;
        break;
    default:
        c = 0;
        break;
    }
    return c;
}

void fn_800EF728(Work_800EF728 *arg0, Init_800EF728 *arg1) {
    u8 *b;
    u32 r;
    Work_800EF728 *w;
    Keys_800EF728 keys;
    u8 sp18[0x18];

    w = arg0;
    lbl_802F2B30 = w;
    w->unk0 = arg1->unk0;
    lbl_802F2B30->unk4 = arg1->unk4;
    lbl_802F2B30->unk8 = 1;
    lbl_802F2B30->unkE = arg1->unk8;
    lbl_802F2B30->unk10 = arg1->unkA;
    lbl_802F2B30->unk12 = 0xFFFF;
    lbl_802F2B30->unk14 = arg1->unkC;
    lbl_802F2B30->unk15 = 0;
    lbl_802F2B30->unk18 = arg1->unk10;
    lbl_802F2B30->unk1C = 0;
    lbl_802F2B30->unk20 = 0;
    fn_80062A78(lbl_802F2B30->unk24, 0xA, 4);
    fn_800B3B90(lbl_802F2B30->unk0, lbl_802F2B30->unk6C, lbl_802F2B30->unk180, 0, 0);
    w = lbl_802F2B30;
    {
        u8 *a = w->unk6C;
        r = w->unk0;
        b = w->unk180;
        w->unk8 = 1;
        lbl_802F2B30->unk20 = 0;
        fn_800AFA54(r, a, 0, 1);
    }
    fn_800AF9F4(r, b, 0, 0);
    w = lbl_802F2B30;
    switch (arg1->unkA) {
    case 1:
        w->unkA = 0;
        break;
    default:
        w->unkA = 0;
        break;
    }
    w->unkC = sel_800EF728(w->unkA);
    fn_800CCF10(w->unk0, lbl_802F2B30->unk6C, w->unkC, sp18);
    fn_800BB4AC(sp18);
    keys = lbl_8015E228;
    fn_800B3FDC();
    fn_800BF72C(0, 0);
    fn_800BF204(&keys, 4);
}

typedef struct {
    u8 pad0[0x58];
    s32 unk58;
    u8 pad5C[0xA8 - 0x5C];
    s32 unkA8;
} Data_800EF904;

s32 fn_800EF904(void) {
    Data_800EF904 *p = (Data_800EF904 *)lbl_802C3E90;

    return p->unk58 == p->unkA8;
}

s32 fn_800EF924(u8 arg0) {
    return *(u16 *)(lbl_802C3E90 + arg0 * 0x50 + 0x50) & 1;
}

void fn_800EF944(u8 arg0, u8 arg1) {
    fn_8006F8F0(arg0)[0x34] = arg1;
}

void fn_800EF974(u8 p, u8 v) {
    u8 *o = fn_8006F8F0(p);

    if (v >= 8) {
        o[0x35] = 7;
    } else {
        o[0x35] = v;
    }
}

void fn_800EF9BC(u8 idx, u16 *keys, s16 n) {
    u8 *e = lbl_802C3E90 + idx * 0x50 + 0x20;
    s32 i;

    if (n > 3) {
        n = 3;
    }
    e[0x42] = n;
    for (i = 0; i < 3; i++) {
        ((u16 *)(e + 0x3C))[i] = 0xFFFF;
    }
    for (i = 0; i < n; i++) {
        ((u16 *)(e + 0x3C))[i] = keys[i];
    }
}

void fn_800EFA3C(u8 arg0) {
    if (arg0 != 0) {
        lbl_802C3E90[0xA] = 1;
        return;
    }
    lbl_802C3E90[0xA] = 0;
}

void fn_800EFA6C(u8 arg0) {
    if (arg0 != 0) {
        lbl_802C3E90[8] = 1;
        return;
    }
    lbl_802C3E90[8] = 0;
}

void fn_800EFA9C(s8 arg0)
{
    if (arg0 != 0) {
        lbl_802C3E90[5] = 1;
        return;
    }
    lbl_802C3E90[5] = 0;
}
