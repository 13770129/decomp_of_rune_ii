#include "types.h"

typedef struct {
    /* 0x00 */ u32 unk00;
    /* 0x04 */ u16 *unk04;
    /* 0x08 */ s16 unk08;
    /* 0x0A */ s16 unk0A;
    /* 0x0C */ u16 unk0C;
    /* 0x0E */ u16 unk0E;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ u8 unk14;
    /* 0x15 */ u8 unk15;
    /* 0x16 */ u8 pad16[0x18 - 0x16];
    /* 0x18 */ u32 unk18;
    /* 0x1C */ u32 unk1C;
    /* 0x20 */ u32 unk20;
    /* 0x24 */ u8 pad24[0x1E3C - 0x24];
    /* 0x1E3C */ u16 unk1E3C;
} Work;

typedef struct {
    /* 0x00 */ u32 unk00;
    /* 0x04 */ u16 *unk04;
    /* 0x08 */ u16 unk08;
    /* 0x0A */ u16 unk0A;
    /* 0x0C */ u8 unk0C;
    /* 0x0D */ u8 unk0D;
    /* 0x0E */ u8 pad0E[0x10 - 0x0E];
    /* 0x10 */ u32 unk10;
} InitArg;

typedef struct {
    /* 0x00 */ u32 d0;
    /* 0x04 */ u32 d1;
    /* 0x08 */ u32 d2;
    /* 0x0C */ u32 d3;
} RoData;

extern Work *lbl_802F2AA8;

const RoData lbl_8015E0C8 = { 1, 0x00020002, 0x0003000F, 0x00070004 };

extern void fn_80062A78(void *, s32, s32);
extern u16 fn_8006F584(u8);
extern void fn_800AFA54();
extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void fn_800B3FDC(void);
extern s32 fn_800B40BC(void);
extern void fn_800BB4AC(void *);
extern void fn_800BCD50(u8, void *, u16);
extern void fn_800BD724(u8, void *, u16);
extern void fn_800BF204(void *, s32);
extern void fn_800BF72C(s32, s32);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800DCD50(void);

/* NONMATCHING: 98.3% — instruction stream matches except CW's register
 * assignment for the entry constants (original: `li r6,1; lis r5,1; subi r0,r5,1`,
 * ours: `lis r6,1; li r7,1; subi r0,r6,1`), which cascades into the copy temps
 * (r7/r6 vs r8/r6) and the cached work pointers (r30/r31 swap). Tried: statement
 * reordering, field type changes, if/else shapes, call shapes, param types,
 * unprototyped vs prototyped externs, local declaration orders — CW's global
 * coloring state could not be reproduced. */
void fn_800DD8CC(Work *arg0, const InitArg *arg1) {
    /* sp18 */ u8 sp18[0x10];
    /* sp8  */ RoData sp8;
    Work *w;
    u8 *p;
    s32 w0;
    u16 var_r0;

    lbl_802F2AA8 = arg0;
    lbl_802F2AA8->unk00 = arg1->unk00;
    lbl_802F2AA8->unk04 = arg1->unk04;
    lbl_802F2AA8->unk08 = 1;
    lbl_802F2AA8->unk0E = arg1->unk08;
    lbl_802F2AA8->unk10 = arg1->unk0A;
    lbl_802F2AA8->unk12 = 0xFFFF;
    lbl_802F2AA8->unk14 = arg1->unk0C;
    lbl_802F2AA8->unk15 = 0;
    lbl_802F2AA8->unk18 = arg1->unk10;
    lbl_802F2AA8->unk1C = 0;
    lbl_802F2AA8->unk20 = 0;
    if (arg1->unk0D != 0) {
        lbl_802F2AA8->unk1E3C = *arg1->unk04;
    } else {
        lbl_802F2AA8->unk1E3C = fn_8006F584(lbl_802F2AA8->unk14);
    }
    fn_80062A78((u8 *)lbl_802F2AA8 + 0x24, 0xA, 4);
    fn_800B3B90(lbl_802F2AA8->unk00, (u8 *)lbl_802F2AA8 + 0x6C, (u8 *)lbl_802F2AA8 + 0x1264,
                (u8 *)lbl_802F2AA8 + 0x1AFC, 0);
    p = (u8 *)lbl_802F2AA8 + 0x6C;
    w0 = lbl_802F2AA8->unk00;
    lbl_802F2AA8->unk08 = 1;
    w = lbl_802F2AA8;
    w->unk20 = 0;
    fn_800AFA54(w0, p, 0, 1, w);
    fn_800AFA54(w0, p + 0x61C, 0, 0);
    w = lbl_802F2AA8;
    w->unk0A = w->unk1E3C;
    switch (w->unk0A) {
    case 0:
        var_r0 = 1;
        break;
    case 1:
        var_r0 = 3;
        break;
    case 2:
        var_r0 = 5;
        break;
    case 3:
        var_r0 = 7;
        break;
    case 4:
        var_r0 = 9;
        break;
    case 5:
        var_r0 = 0xB;
        break;
    case 6:
        var_r0 = 0xD;
        break;
    case 7:
        var_r0 = 0xF;
        break;
    default:
        var_r0 = 1;
        break;
    }
    w->unk0C = var_r0;
    fn_800CCF10(w->unk00, (u8 *)lbl_802F2AA8 + 0x6C, w->unk0C, sp18);
    fn_800BB4AC(sp18);
    fn_800DCD50();

    {
        Work *tail = lbl_802F2AA8;
        sp8 = lbl_8015E0C8;
        if (fn_800B40BC()) {
            fn_800B3FDC();
        }
        fn_800BF72C(7, 0x13);
        fn_800BF204(&sp8, 4);
        fn_800BCD50(tail->unk14, (u8 *)tail + 0x11AC, (u16)tail->unk0A);
        fn_800BD724(tail->unk14, (u8 *)tail + 0x1208, (u16)tail->unk0A);
    }
}


