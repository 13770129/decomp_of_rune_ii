#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
} Params;

typedef struct {
    u8 pad[0x48];
} Sub48;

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
    Sub48 unk24[2];
    u8 unkB4[0x384 - 0xB4];
    u32 unk384;
    u8 unk388[0x504 - 0x388];
    struct {
        u16 v;
        u8 pad[0xE];
    } unk504[5];
} Work;

typedef struct {
    u32 unk0;
    u32 unk4;
    u16 unk8;
    u16 unkA;
    u8 unkC;
    u8 padD[3];
    u32 unk10;
} Init;

extern Work *lbl_802F2B80;

extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(u32, void *, void *, void *, s32);
extern void fn_800AFA54(u32, void *, s32, s32);
extern s8 fn_800EFC98(void);
extern u16 fn_800EFC80(s8);
extern u32 fn_800D5F88(u16);
extern void fn_800CCF10(u32, void *, u16, void *);
extern s32 fn_800B40BC();
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);

const Params lbl_8015E2B0 = { 0x00000001, 0x00020002, 0x00030005 };

void fn_800F90B8(Work *arg0, Init *arg1) {
    Work *w0;
    u16 id;
    Work *w2;
    s16 var;
    s32 sp14[5];
    Params sp8;
    u8 *b4;
    Work *w;
    s32 j;
    u16 *pos;
    s32 i;
    u32 r;

    w0 = arg0;
    lbl_802F2B80 = w0;
    w0->unk0 = arg1->unk0;
    lbl_802F2B80->unk4 = arg1->unk4;
    lbl_802F2B80->unk8 = 1;
    lbl_802F2B80->unkE = arg1->unk8;
    lbl_802F2B80->unk10 = arg1->unkA;
    lbl_802F2B80->unk12 = 0xFFFF;
    lbl_802F2B80->unk14 = arg1->unkC;
    lbl_802F2B80->unk15 = 0;
    lbl_802F2B80->unk18 = arg1->unk10;
    lbl_802F2B80->unk1C = 0;
    lbl_802F2B80->unk20 = 0;
    for (i = 0; i < 2; i++) {
        fn_80062A78(&lbl_802F2B80->unk24[i], 0xA, 4);
    }
    fn_800B3B90(lbl_802F2B80->unk0, lbl_802F2B80->unkB4, lbl_802F2B80->unkB4 + 0x2E0, lbl_802F2B80->unkB4 + 0x440, 0);
    r = lbl_802F2B80->unk0;
    w = lbl_802F2B80;
    lbl_802F2B80->unk8 = 1;
    lbl_802F2B80->unk20 = 0;
    b4 = w->unkB4;
    fn_800AFA54(r, b4, 0, 1);
    fn_800AFA54(r, b4 + 0x228, 0, 0);
    var = fn_800EFC98();
    lbl_802F2B80->unkA = var;
    w2 = lbl_802F2B80;
    id = fn_800EFC80(var);
    for (j = 0, pos = &lbl_802F2B80->unk504[0].v; j < 5; j++, pos += 8) {
        *pos = (var + 5 - (j - 2)) % 5 + 0x2B5F;
    }
    w2->unk384 = fn_800D5F88(id);
    w = lbl_802F2B80;
    w->unkC = 0;
    fn_800CCF10(w->unk0, lbl_802F2B80->unkB4, w->unkC, sp14);
    sp8 = lbl_8015E2B0;
    if (fn_800B40BC() != 0) {
        fn_800B3FDC();
    }
    fn_800BF72C(0x1A, 0x3D);
    fn_800BF204(&sp8, 3);
}
