#include "types.h"

extern f32 lbl_801783A0[];
extern f32 sinf(f32);
extern void PADInit(void);
extern void PADSetAnalogMode(u32 mode);
extern void fn_8010A77C(u32 msec);
extern s32 PADRecalibrate(u32 mask);
extern s32 PADReset(u32 mask);

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[0x92];
    u8 unk94;
    u8 unk95;
    u8 unk96;
    u8 pad97;
} PadCh;

typedef struct {
    u8 pad0[0x40];
    PadCh ch[4];
    u8 pad2A0[0x30];
    u8 unk2D0;
    u8 unk2D1;
    u8 unk2D2;
} PadSys;

extern PadSys lbl_801793C0;
s32 lbl_802F26E0[2];

const f32 lbl_802F3200 = 6.2831855f;
const f32 lbl_802F3204 = 4096.0f;
const f64 lbl_802F3208 = 4503601774854144.0;

void fn_800057D0(void) {
    s32 var_r29;

    var_r29 = 0;
    do {
        lbl_801783A0[var_r29] = sinf(lbl_802F3200 * var_r29 / lbl_802F3204);
        var_r29++;
    } while (var_r29 < 0x401);
}

void fn_8000586C(s8 *arg0, u8 *arg1) {
    s8 var_r7;
    u8 temp_r5;

    var_r7 = 0;
    temp_r5 = arg1[0];
    if (arg0[2] >= temp_r5) {
        var_r7 |= 2;
    } else if (arg0[2] <= -temp_r5) {
        var_r7 |= 1;
    }
    if (arg0[3] >= temp_r5) {
        var_r7 |= 8;
    } else if (arg0[3] <= -temp_r5) {
        var_r7 |= 4;
    }
    temp_r5 = arg1[1];
    if (arg0[4] >= temp_r5) {
        var_r7 |= 0x20;
    } else if (arg0[4] <= -temp_r5) {
        var_r7 |= 0x10;
    }
    if (arg0[5] >= temp_r5) {
        var_r7 |= 0x80;
    } else if (arg0[5] <= -temp_r5) {
        var_r7 |= 0x40;
    }
    arg0[9] = var_r7;
}

typedef struct {
    u16 btn;
    u8 pad2[7];
    u8 btnHi;
    u8 trgHi;
    u8 repHi;
    u16 trg;
    u16 rep;
} PadState;

typedef struct {
    u16 unk0;
    u16 mask;
    u16 cnt[24];
    u16 first[24];
    u16 next[24];
} PadRepeat;

void fn_80005920(PadState *p, PadRepeat *r) {
    u32 m;
    s32 i;
    s32 j;
    u32 bit;
    u32 btn;
    u32 trg;
    u32 out;

    out = 0;
    btn = (p->btnHi << 16) | p->btn;
    j = -1;
    trg = (p->trgHi << 16) | p->trg;
    for (i = 0; i < 24; i++) {
        bit = 1 << i;
        if (bit & 0xFF1F7F) {
            j++;
            if (bit & 0xF0000) {
                m = 0x2000;
            } else if (bit & 0xF00000) {
                m = 0x4000;
            } else {
                m = bit;
            }
            if ((r->mask & m) && (btn & bit)) {
                if (trg & bit) {
                    r->cnt[j] = r->first[j];
                    out |= bit;
                } else if (--r->cnt[j] == 0) {
                    r->cnt[j] = r->next[j];
                    out |= bit;
                }
            }
        }
    }
    p->rep = out;
    p->repHi = out >> 16;
}

void fn_80005A98(u32 mask, s32 recal) {
    PadSys *ps = &lbl_801793C0;
    u8 *a;
    u8 *b;
    s32 i;

    if (lbl_802F26E0[0] == 0) {
        PADInit();
    }
    lbl_802F26E0[0] = 1;
    *(a = &ps->unk2D0) = mask >> 24;
    *(b = &ps->unk2D1) = 0;
    ps->unk2D2 = 0;
    for (i = 0; i < 4; i++) {
        ps->ch[i].unk96 = 0;
        ps->ch[i].unk95 = 0;
        ps->ch[i].unk94 = 0;
        ps->ch[i].unk0 = 0x1e;
        ps->ch[i].unk1 = 0x10;
    }
    PADSetAnalogMode(3);
    fn_8010A77C(0);
    if (recal) {
        if (PADRecalibrate(mask) == 0) {
            *b = *a;
        }
    } else {
        if (PADReset(mask) == 0) {
            *b = *a;
        }
    }
}
