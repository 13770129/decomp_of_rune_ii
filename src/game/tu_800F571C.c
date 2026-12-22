#include "types.h"

typedef struct {
    s32 unk0;
    u8 *unk4;
    u16 unk8;
    u16 unkA;
    u8 unkC;
    u8 unkD;
    u8 padE[2];
    s32 unk10;
} Init_800F571C;

typedef struct {
    u16 v[8];
} Tbl_800F571C;

typedef struct {
    u8 pad0[0x5B];
    u8 unk5B;
} Deck_800F571C;

typedef struct {
    u8 buf[0x10];
} Ctx_800F571C;

typedef struct {
    u8 pad0[0x58];
    u16 unk58;
    u8 pad5A[0x280 - 0x5A];
    u16 unk280;
    u8 pad282[2];
} Slot_800F571C; /* size 0x284 */

extern u8 *lbl_802F2B60;
extern u8 *lbl_802F2B68;
extern s32 lbl_8020E5A0[];

extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, s32, s32);
extern void fn_800AFA54(s32, void *, s32, s32);
extern u8 fn_800EFB7C(u8);
extern void fn_800F4BDC(u8);
extern s32 fn_800EFB24(u8);
extern void fn_800CCF10(s32, void *, u16, Ctx_800F571C *);
extern void fn_800BB4AC(Ctx_800F571C *);
extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(Tbl_800F571C *, s32);
extern s32 fn_8006F584(u8);
extern void fn_800BCD50(u8, void *, s32);
extern Deck_800F571C *fn_8006F8F0(u8);
extern u8 fn_800EFBA0(u8, u8);
extern void fn_80047928(s32, s32, s32, void *);
extern void fn_800F4B2C(void);
extern void fn_800F5D18(void);

static const Tbl_800F571C lbl_8015E280 = {{0, 1, 2, 2, 3, 5, 7, 4}};

#define W_800F571C lbl_802F2B60
#define WU8(o) (*(u8 *)(W_800F571C + (o)))
#define WS16(o) (*(s16 *)(W_800F571C + (o)))
#define WU16(o) (*(u16 *)(W_800F571C + (o)))
#define WS32(o) (*(s32 *)(W_800F571C + (o)))

void fn_800F571C(u8 *arg0, Init_800F571C *arg1) {
    u8 *w0;
    s32 i;
    u8 *it;
    s32 a;
    u8 id;
    u16 sel;
    u8 *w;
    Ctx_800F571C ctx;
    Tbl_800F571C t;
    Deck_800F571C *d;

    w0 = arg0;
    lbl_802F2B60 = w0;
    *(s32 *)w0 = arg1->unk0;
    *(u8 **)(W_800F571C + 4) = arg1->unk4;
    WU16(8) = 1;
    WU16(0xE) = arg1->unk8;
    WU16(0x10) = arg1->unkA;
    WU16(0x12) = 0xFFFF;
    WU8(0x14) = arg1->unkC;
    WU8(0x15) = 0;
    WS32(0x18) = arg1->unk10;
    WS32(0x1C) = 0;
    WS32(0x20) = 0;
    if (arg1->unkD != 0) {
        WU8(0x14) = *arg1->unk4;
    } else {
        WU8(0x14) = 0;
    }
    for (i = 0; i < 2; i++) {
        fn_80062A78(W_800F571C + i * 0x48 + 0x24, 10, 4);
    }
    fn_800B3B90(WS32(0), W_800F571C + 0xB4, W_800F571C + 0x1644, 0, 0);
    a = WS32(0);
    it = W_800F571C + 0xB4;
    WU16(8) = 1;
    WS32(0x20) = 0;
    fn_800AFA54(a, it + 0x1420, 0, 1);
    fn_800AFA54(a, it, 0, 0);
    fn_800AFA54(a, it + 0x284, 0, 0);
    fn_800AFA54(a, it + 0x508, 0, 0);
    fn_800AFA54(a, it + 0x78C, 0, 0);
    fn_800AFA54(a, it + 0xA10, 0, 0);
    fn_800AFA54(a, it + 0xC94, 0, 0);
    fn_800AFA54(a, it + 0xF18, 0, 0);
    fn_800AFA54(a, it + 0x119C, 0, 0);
    id = WU8(0x14);
    WU8(0x2094) = fn_800EFB7C(id);
    WU8(0x2096) = 0xFF;
    fn_800F4BDC(id);
    WS32(0x157C) = fn_800EFB24(WU8(0x2094));
    w = W_800F571C;
    *(s16 *)(w + 0xA) = w[0x2094];
    switch (*(s16 *)(w + 0xA)) {
    case 0:
        sel = 0;
        break;
    case 1:
        sel = 7;
        break;
    case 2:
        sel = 14;
        break;
    case 3:
        sel = 21;
        break;
    case 4:
        sel = 28;
        break;
    case 5:
        sel = 35;
        break;
    case 6:
        sel = 42;
        break;
    case 7:
        sel = 49;
        break;
    default:
        sel = 0;
        break;
    }
    *(u16 *)(w + 0xC) = sel;
    fn_800CCF10(*(s32 *)w, W_800F571C + 0xB4, *(u16 *)(w + 0xC), &ctx);
    fn_800BB4AC(&ctx);
    w = W_800F571C;
    t = lbl_8015E280;
    if (fn_800B40BC() != 0) {
        fn_800B3FDC();
    }
    fn_800BF72C(0x1C, 0x44);
    fn_800BF204(&t, 4);
    fn_800BCD50(w[0x14], w + 0x15E8, fn_8006F584(w[0x14]));
    d = fn_8006F8F0(WU8(0x14));
    for (i = 0; i < 8; i++) {
        if (!(d->unk5B & (1 << i))) {
            ((Slot_800F571C *)(W_800F571C + 0xB4))[i].unk58 |= 1;
        }
        ((Slot_800F571C *)(W_800F571C + 0xB4))[i].unk280 |= 1;
    }
    fn_80047928(1, lbl_8020E5A0[fn_800EFBA0(WU8(0x14), WS16(0xA))], 0, fn_800F4B2C);
}

#define V_800F571C lbl_802F2B68

s32 fn_800F5AF4(s16 kind, s8 d) {
    s32 a;
    u8 *it;
    s8 v;

    switch (kind) {
    case 0:
        v = V_800F571C[0x34F4] + d;
        if (v < 0) {
            v = 0;
        } else if (v >= 3) {
            v = 2;
        }
        if ((s8)V_800F571C[0x34F4] == v) {
            return 0;
        }
        V_800F571C[0x34F4] = v;
        break;
    case 1:
        v = V_800F571C[0x34F6] - d;
        if (v < 0) {
            v = 0;
        } else if (v > 1) {
            v = 1;
        }
        if ((s8)V_800F571C[0x34F6] == v) {
            return 0;
        }
        V_800F571C[0x34F6] = v;
        break;
    case 2:
        v = V_800F571C[0x34F7] - d;
        if (v < 0) {
            v = 0;
        } else if (v > 1) {
            v = 1;
        }
        if ((s8)V_800F571C[0x34F7] == v) {
            return 0;
        }
        V_800F571C[0x34F7] = v;
        if (v != 0) {
            it = V_800F571C;
            *(u16 *)(it + 0x1C5C) &= ~1;
            *(u16 *)(it + 0x1CB8) &= ~1;
            a = *(s32 *)V_800F571C;
            it = V_800F571C + 0x1C60;
            *(u16 *)(V_800F571C + 8) = 3;
            *(s32 *)(V_800F571C + 0x20) = 0;
            fn_800AFA54(a, it, 0, 1);
        }
        break;
    case 3:
        v = V_800F571C[0x34F8] + d;
        if (v < 1) {
            v = 1;
        } else if (v > 20) {
            v = 20;
        }
        if ((s8)V_800F571C[0x34F8] == v) {
            return 0;
        }
        V_800F571C[0x34F8] = v;
        break;
    case 4:
        v = V_800F571C[0x34F9] + d;
        if (v < 1) {
            v = 1;
        } else if (v > 20) {
            v = 20;
        }
        if ((s8)V_800F571C[0x34F9] == v) {
            return 0;
        }
        V_800F571C[0x34F9] = v;
        break;
    }
    fn_800F5D18();
    return 1;
}
