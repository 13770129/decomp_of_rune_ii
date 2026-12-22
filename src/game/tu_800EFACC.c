#include "types.h"

extern u8 lbl_802C3E90[];
extern u8 lbl_80211B80[];
const u16 lbl_8015E238[6] = { 0x5B, 0x5C, 0x5D, 0x5E, 0x5F, 0 };
const s32 lbl_8015E244[3] = { 120, 300, -1 };

typedef struct {
    u8 v[2][8];
} Tbl_800EFACC;



typedef struct {
    u8 pad0[0x30];
    u16 unk30;
    s16 unk32;
    s16 unk34;
    s16 unk36;
    s32 unk38;
    u16 unk3C[3];
    u8 unk42;
    u8 pad43[0x48 - 0x43];
    s64 unk48;
} Ent_800EFACC;

typedef struct {
    u8 pad0[0x20];
    Ent_800EFACC e[2];
} Big_800EFACC;

extern s32 fn_8006F584(u8);
extern void fn_8006B2B4(s32, s32);
extern void fn_800A89C4(void);

struct TuData {
    u8 unk00[0x34];
    u8 unk34;
    u8 unk35;
};

extern struct TuData *fn_8006F8F0();
extern void fn_8004C248(s32, u16);

void fn_800EFACC(s8 arg0) {
    s8 var_r3;

    var_r3 = arg0;
    if (var_r3 >= 3) {
        var_r3 = 2;
    }
    lbl_802C3E90[7] = var_r3;
    *(s32 *)lbl_802C3E90 = lbl_8015E244[var_r3];
}

void fn_800EFB04(s8 arg0) {
    s8 var_r3;

    var_r3 = arg0;
    if (var_r3 >= 5) {
        var_r3 = 4;
    }
    lbl_802C3E90[4] = var_r3;
}

void fn_800EFB24(u8 arg0) {
    fn_8004C248(0xF, (u16)(arg0 + 0x96));
}

u8 fn_800EFB58(void) {
    return fn_8006F8F0()->unk34;
}

u8 fn_800EFB7C(void) {
    return fn_8006F8F0()->unk35;
}

u8 fn_800EFBA0(u8 a, u8 b) {
    u8 t[2][8] = {
        { 0x00, 0x24, 0x13, 0x03, 0x01, 0x07, 0x08, 0x06 },
        { 0x29, 0x30, 0x2F, 0x2B, 0x2A, 0x2D, 0x2E, 0x2C },
    };

    return t[a][b];
}

u16 fn_800EFBE8(u8 arg0, s32 arg1) {
    Big_800EFACC *b = (Big_800EFACC *)lbl_802C3E90;

    return b->e[arg0].unk3C[arg1];
}

u8 fn_800EFC0C(u8 arg0) {
    return lbl_802C3E90[arg0 * 0x50 + 0x62];
}

u8 fn_800EFC28(void) {
    return lbl_802C3E90[10];
}

u8 fn_800EFC38(void) {
    return lbl_802C3E90[8];
}

u8 fn_800EFC48(void) {
    return lbl_802C3E90[5];
}

s32 fn_800EFC58(s8 arg0) {
    return lbl_8015E244[arg0];
}

u8 fn_800EFC70(void) {
    return lbl_802C3E90[7];
}

u16 fn_800EFC80(s8 arg0) {
    return lbl_8015E238[arg0];
}

u8 fn_800EFC98(void) {
    return lbl_802C3E90[4];
}

void fn_800EFCA8(u8 arg0, s16 a, s16 b, s32 c, s64 d) {
    u8 *p = lbl_802C3E90 + arg0 * 0x50;
    Ent_800EFACC *q;
    s32 i;

    q = (Ent_800EFACC *)(p + 0x20);
    q->unk30 = 1;
    q->unk32 = fn_8006F584(arg0);
    q->unk34 = a;
    q->unk36 = b;
    q->unk38 = c;
    q->unk42 = 0;
    q->unk48 = d;
    for (i = 0; i < 3; i++) {
        q->unk3C[i] = 0xFFFF;
    }
}

static inline void Reset_800EFACC(u8 arg0) {
    u8 *p = lbl_802C3E90 + arg0 * 0x50;
    Ent_800EFACC *q;
    s32 i;

    *(u16 *)(p + 0x50) = 0;
    q = (Ent_800EFACC *)(p + 0x20);
    q->unk32 = fn_8006F584(arg0);
    q->unk34 = 0;
    q->unk36 = 0;
    q->unk38 = 0;
    q->unk42 = 0;
    q->unk48 = 0;
    for (i = 0; i < 3; i++) {
        q->unk3C[i] = 0xFFFF;
    }
}

void fn_800EFD4C(void) {
    s32 i;
    lbl_802C3E90[4] = 0;
    lbl_802C3E90[5] = 0;
    lbl_802C3E90[6] = 0;
    lbl_802C3E90[7] = 0;
    lbl_802C3E90[8] = 0;
    lbl_802C3E90[10] = 0;
    *(s32 *)lbl_802C3E90 = lbl_8015E244[(s8)lbl_802C3E90[7]];
    for (i = 0; i < 2; i++) {
        Reset_800EFACC(i);
    }
    fn_800A89C4();
}

u8 *fn_800EFE38(u8 arg0) {
    return lbl_802C3E90 + arg0 * 0x50 + 0x20;
}

/* NONMATCHING (77.9%): the inlined fn_800EFBA0 table copy addresses through addi r5 (orig lwzu on r4), so
   lbl_80211B80's address is scheduled earlier */
void fn_800EFE54(void)
{
  struct TuData *new_var;
  char new_var2;
  lbl_80211B80[2] = lbl_8015E238[(s8) lbl_802C3E90[4]];
  lbl_80211B80[10] = 0;

  new_var = fn_8006F8F0(0);
  lbl_80211B80[0x12] = fn_800EFBA0(0, new_var->unk35);
  new_var2 = fn_8006F8F0(1)->unk35;
  lbl_80211B80[0x13] = fn_800EFBA0(1, new_var2);
  fn_8006B2B4(0, fn_8006F584(0));

  fn_8006B2B4(1, fn_8006F584(1));
}

void fn_800EFF54(void) {
    lbl_80211B80[7] = 1;
}

void fn_800EFF68(void) {
    lbl_80211B80[7] = 0;
}
