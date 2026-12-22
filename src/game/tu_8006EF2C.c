#include "types.h"

extern u8 lbl_80211C18[];
extern u8 lbl_802659F4[];
extern u16 lbl_8016D230[];

typedef struct {
    u32 pad0;
    u8 *c[0x14];
} Deck_8006EF2C;

extern Deck_8006EF2C *lbl_802F2528;

typedef struct {
    u8 pad0[0xA0];
    s16 unkA0;
    u8 padA2[0x110 - 0xA2];
} Ob_8006EF2C;

static inline u8 *Ply_8006EF2C(u8 i) {
    u8 *p = &lbl_802659F4[i << 7];

    if (i >= 2) {
        p = 0;
    }
    return p;
}

static inline u8 *Get_8006EF2C(u8 i, u8 idx) {
    if (i >= 2 || idx >= 0x15) {
        return NULL;
    }
    return lbl_802F2528[i].c[idx];
}

static inline u8 Idx_8006EF2C(u8 i) {
    u8 *p = Ply_8006EF2C(i);

    if (p == NULL) {
        return 0;
    }
    return p[0x20];
}

static inline u8 *Card_8006EF2C(u8 i) {
    return Get_8006EF2C(i, Idx_8006EF2C(i));
}

BOOL fn_8006EF2C(u8 arg0, u16 bit) {
    u32 *w = (u32 *)(Ply_8006EF2C(arg0) + 0x6C);
    u32 x = w[bit >> 5];
    if (x & (1 << (bit & 0x1F))) {
        return 1;
    }
    return 0;
}

BOOL fn_8006EF7C(u8 arg0, u16 bit) {
    u32 *w = (u32 *)(Ply_8006EF2C(arg0) + 0x64);
    u32 x = w[bit >> 5];
    if (x & (1 << (bit & 0x1F))) {
        return 1;
    }
    return 0;
}

u16 fn_8006EFCC(u32 arg0) {
    arg0 &= 0xFFFF;
    if (arg0 > 0x28U) {
        return 0U;
    }
    return lbl_8016D230[arg0];
}

s32 fn_8006EFF4(u8 arg0) {
    u8 *var_r3;

    var_r3 = &lbl_802659F4[arg0 << 7];
    if (arg0 >= 2) {
        var_r3 = 0;
    }
    if (var_r3 == 0) {
        return 0;
    }
    return *(u32 *)(var_r3 + 0x30);
}

s32 fn_8006F02C(u8 arg0) {
    u8 *var_r3;

    var_r3 = &lbl_802659F4[arg0 << 7];
    if (arg0 >= 2) {
        var_r3 = 0;
    }
    if (var_r3 == 0) {
        return 0;
    }
    return *(u32 *)(var_r3 + 0x2C);
}

s32 fn_8006F064(u8 arg0) {
    u8 *var_r3;

    var_r3 = &lbl_802659F4[arg0 << 7];
    if (arg0 >= 2) {
        var_r3 = 0;
    }
    if (var_r3 == 0) {
        return 0;
    }
    return *(u32 *)(var_r3 + 0x28);
}

u8 fn_8006F09C(u32 arg0) {
    arg0 &= 0xFF;
    if (arg0 >= 2) {
        return 0;
    }
    return lbl_80211C18[0x1A9A2 + arg0 * 0x110];
}

s16 fn_8006F0CC(u32 arg0) {
    arg0 &= 0xFF;
    if (arg0 >= 2) {
        return 0;
    }
    return ((Ob_8006EF2C *)(lbl_80211C18 + 0x1A900))[arg0].unkA0;
}

u8 fn_8006F0FC(u8 arg0, u8 k) {
    u8 *c = Card_8006EF2C(arg0);

    if (c == NULL) {
        return 0;
    }
    switch (k) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        return (c + k)[0xD0] < 100 ? (c + k)[0xD0] : 100;
    }
    return 0;
}

u32 fn_8006F1B8(u8 arg0) {
    u8 *c = Card_8006EF2C(arg0);

    if (c == NULL) {
        return 0;
    }
    return *(u32 *)(c + 0xC8);
}

u8 fn_8006F23C(u8 arg0) {
    u8 *c = Card_8006EF2C(arg0);

    if (c == NULL) {
        return 0;
    }
    return c[0xE3];
}

u32 fn_8006F2C0(u8 arg0) {
    u8 *c = Card_8006EF2C(arg0);

    if (c == NULL) {
        return 0;
    }
    return *(u32 *)(c + 0xC4);
}

u32 fn_8006F344(u8 arg0) {
    u8 *c = Card_8006EF2C(arg0);

    if (c == NULL) {
        return 0;
    }
    return *(u32 *)(c + 0xCC);
}

s32 fn_8006F3C8(u8 arg0) {
    u8 *var_r3;

    var_r3 = &lbl_802659F4[arg0 << 7];
    if (arg0 >= 2) {
        var_r3 = 0;
    }
    if (var_r3 == 0) {
        return 0;
    }
    return *(u32 *)(var_r3 + 0x18);
}

u8 fn_8006F400(u8 arg0) {
    u8 *var_r3;

    var_r3 = &lbl_802659F4[arg0 << 7];
    if (arg0 >= 2) {
        var_r3 = 0;
    }
    if (var_r3 == 0) {
        return 0;
    }
    return var_r3[0x5A];
}

s32 fn_8006F438(u8 arg0) {
    u8 *var_r3;

    var_r3 = &lbl_802659F4[arg0 << 7];
    if (arg0 >= 2) {
        var_r3 = 0;
    }
    if (var_r3 == 0) {
        return 0;
    }
    return *(u32 *)(var_r3 + 0x38);
}

u8 fn_8006F470(u8 arg0, u8 arg1) {
    u8 *var_r3;

    var_r3 = &lbl_802659F4[arg0 << 7];
    if (arg0 >= 2) {
        var_r3 = 0;
    }
    if (var_r3 == 0) {
        return 0;
    }
    return var_r3[arg1 + 0x54];
}

u8 fn_8006F4B0(u8 arg0) {
    u8 *var_r3;

    var_r3 = &lbl_802659F4[arg0 << 7];
    if (arg0 >= 2) {
        var_r3 = 0;
    }
    if (var_r3 == 0) {
        return 0;
    }
    return var_r3[0x20];
}

void *fn_8006F4E8(u8 arg0) {
    if (arg0 >= 2) {
        return 0;
    }
    return &lbl_802659F4[arg0 << 7];
}

u8 fn_8006F50C(u8 arg0) {
    u8 *var_r3;

    var_r3 = &lbl_802659F4[arg0 << 7];
    if (arg0 >= 2) {
        var_r3 = 0;
    }
    return var_r3[0x26];
}

u8 fn_8006F534(u8 arg0) {
    u8 *var_r3;

    var_r3 = &lbl_802659F4[arg0 << 7];
    if (arg0 >= 2) {
        var_r3 = 0;
    }
    return var_r3[0x27];
}

void fn_8006F55C(u8 arg0, s16 arg1) {
    u8 *var_r3;

    var_r3 = &lbl_802659F4[arg0 << 7];
    if (arg0 >= 2) {
        var_r3 = 0;
    }
    *(s16 *)(var_r3 + 0x24) = arg1;
}

u16 fn_8006F584(u8 arg0) {
    u8 *var_r3;

    var_r3 = &lbl_802659F4[arg0 << 7];
    if (arg0 >= 2) {
        var_r3 = 0;
    }
    return *(u16 *)(var_r3 + 0x24);
}

s32 fn_8006F5AC(u8 arg0) {
    u8 *var_r3;

    var_r3 = &lbl_802659F4[arg0 << 7];
    if (arg0 >= 2) {
        var_r3 = 0;
    }
    if (var_r3 == 0) {
        return 0;
    }
    return *(u32 *)(var_r3 + 0x14);
}

s32 fn_8006F5E4(u8 arg0, s32 arg1) {
    u8 *var_r5;
    s32 temp_r3;
    s32 temp_r6;

    var_r5 = &lbl_802659F4[arg0 << 7];
    if (arg0 >= 2) {
        var_r5 = 0;
    }
    temp_r6 = *(s32 *)(var_r5 + 0x14);
    if (var_r5 == 0) {
        return 0;
    }
    *(s32 *)(var_r5 + 0x14) = temp_r6 + arg1;
    temp_r3 = *(s32 *)(var_r5 + 0x14);
    if (temp_r3 > 0x1869F) {
        *(s32 *)(var_r5 + 0x14) = 0x1869F;
    } else if (temp_r3 < 0) {
        *(s32 *)(var_r5 + 0x14) = 0;
    }
    return *(s32 *)(var_r5 + 0x14) - temp_r6;
}
