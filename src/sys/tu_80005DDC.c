#include "types.h"

extern u8 lbl_801793C0[];


typedef struct {
    u8 pad0[0x42];
    u16 unk42;
    u8 pad44[0x74 - 0x44];
    s16 unk74[18];
} Ent_80005DDC;

typedef struct {
    u16 unk0;
    u16 unk2;
    u8 pad4[4];
    u8 unk8;
    u8 pad9;
    u8 unkA;
    u8 padB;
    u16 unkC;
    u16 unkE;
} Ent16_80005DDC;

void fn_80005DDC(s32 arg0, s32 mask, s16 a, s16 b) {
    s32 j;
    s32 m;
    u32 bit;
    s32 k;
    s32 n;

    k = 0;
    bit = 1;
    for (j = 0; j < 15; j++) {
        if (bit == 0x2000 || bit == 0x4000) {
            n = 4;
        } else if (bit & 0xFF1F7F) {
            n = 1;
        } else {
            n = 0;
        }
        if (bit & (u16)mask) {
            ((Ent_80005DDC *)lbl_801793C0)[arg0].unk42 |= mask;
            for (m = 0; m < n; m++) {
                ((Ent_80005DDC *)lbl_801793C0)[arg0].unk74[k + m] = a;
                ((Ent_80005DDC *)lbl_801793C0)[arg0].unk74[k + m + 24] = b;
            }
        }
        k += n;
        bit <<= 1;
    }
}

void fn_80005F74(s32 arg0, s32 arg1, s8 arg2) {
    if ((arg1 & 0xFFFFU) == 0x2000U) {
        arg1 = 0;
    } else if ((arg1 & 0xFFFFU) == 0x4000U) {
        arg1 = 1;
    } else {
        return;
    }

    (lbl_801793C0 + arg0 * 0x98 + arg1)[0x40] = arg2;
}

void *fn_80005FB8(s32 arg0) {
    return lbl_801793C0 + arg0 * 16;
}

u8 fn_80005FCC(s32 arg0) {
    return (lbl_801793C0 + arg0 * 16)[8];
}

void *fn_80005FE4(s32 arg0) {
    return lbl_801793C0 + arg0 * 16 + 2;
}

u16 fn_80005FFC(s32 arg0) {
    return ((u16 *)lbl_801793C0)[arg0 * 8];
}

u16 fn_80006014(s32 arg0) {
    return ((u16 *)(lbl_801793C0 + 0xC))[arg0 * 8];
}

u16 fn_8000602C(s32 arg0) {
    return ((u16 *)(lbl_801793C0 + 0xE))[arg0 * 8];
}

u8 fn_80006044(s32 arg0) {
    return (lbl_801793C0 + arg0 * 16)[0xA];
}

void fn_8000605C(s32 arg0, s8 arg1) {
    (lbl_801793C0 + arg0 * 0x98)[0xD5] = arg1;
}
