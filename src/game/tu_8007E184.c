#include "types.h"

s32 lbl_802F2530[2] = { -1, 0 };
#pragma cplusplus on
s32 lbl_802F2848[2];
s32 lbl_802F2850;
s8 lbl_802F2854[2][2];
u8 lbl_802F2858[4];
u16 lbl_802F285C[2];
#pragma cplusplus reset

typedef struct McHdr {
    u8 pad00[0x22];
    u8 unk22;
    u8 pad23[0x5D];
} McHdr;

extern McHdr lbl_802659F4[];

typedef struct {
    u8 pad0[4];
    u32 flags[15];
} McBits;

typedef struct {
    s32 unk0;
    u8 pad4[0xC];
} Slot16;

extern McBits lbl_80266704[];
extern s32 lbl_802F2844;
extern u8 lbl_802F2840;

extern void fn_8000605C(s32 arg0, u8 arg1);
extern s32 fn_80005FFC(s32);
extern u8 *fn_80005FE4(s32);
extern s32 fn_80006014(s32);
extern void fn_8000BFFC(void *, void *);
extern u8 *fn_80074518(void *);
extern u8 *fn_80032C80(u32);
extern s32 fn_8008077C(void);
extern void fn_800A96E8(s32);
extern void fn_8000C31C(void *);
extern void fn_800835DC(void);
extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_80061964(u8, s32);
extern void fn_80006174(void *, u16, u8, u8, u16);
extern s32 fn_800557F8(u16);
extern u8 *fn_80016428(void *);
extern void fn_80077920(void *);
extern void fn_800060C8(void *, f32);
extern void fn_80058B7C(void *);
extern u8 lbl_80211C18[];
extern u8 lbl_80211B80[];
extern s32 OSGetResetSwitchState(void);

typedef struct {
    void *obj;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    f32 unk8;
    f32 unkC;
} Reg16;

#pragma cplusplus on
u8 lbl_802660D8[0xC0];
s32 lbl_80266198[4];
s32 lbl_802661A8[10];
Reg16 lbl_802661D0[0x40];
#pragma cplusplus reset

extern f32 lbl_802F4438;
extern f32 lbl_802F443C;

static inline u32 isRegistered(u8 type, u8 bit) {
    if (type != 0xC8 && type != 0xC9 && type != 0xCA && type != 0x6A && type != 0x66 && type != 0x6C &&
        type != 0x78 && type != 0x68 && type != 0x65 && type != 0x67) {
        return 0;
    }
    return lbl_80266704[lbl_80211B80[2]].flags[bit >> 5] & (1 << (bit & 0x1F));
}

void fn_8007E184(s32 type, u8 arg1, u8 bit, u8 *obj, f32 dist, f32 ang) {
    Reg16 *r = &lbl_802661D0[lbl_802F2848[0]];
    u8 *p;

    if (isRegistered(type, bit) == 0) {
        r->obj = obj;
        r->unk4 = arg1;
        r->unk5 = type;
        r->unk6 = bit;
        /* comma with a dead (u8)type: makes the 0 take r3 and the 0xC9 compare temp r0 (regalloc order) */
        r->unk7 = ((u8)type, 0);
        r->unk8 = dist * dist;
        r->unkC = lbl_802F4438 * ang / lbl_802F443C;
        if ((u8)type == 0xC9) {
            *(u16 *)(obj + 0xB8) = 4;
            fn_80006174(obj, 1, 1, 1, 0);
            *(u32 *)(obj + 0xE8) = 0;
            r->unk7 = 1;
        }
        if ((u8)type == 0x78) {
            r->unk7 = 1;
        }
        if ((u8)type == 0x6A || (u8)type == 0x66 || (u8)type == 0x6B) {
            fn_800557F8((u8)arg1);
        }
    } else {
        switch ((u8)type) {
        case 0x65:
        case 0x66:
        case 0x67:
        case 0x6C:
        case 0xCA:
            fn_80006174(obj, 2, 1, 1, 0);
            break;
        case 0x6A:
        case 0xC8:
        case 0xC9:
            obj[0x92] = 1;
            break;
        case 0x78:
            p = fn_80016428(obj);
            if (p != NULL && p[0xE1] != 0) {
                fn_80077920(obj);
                fn_800060C8(obj, *(f32 *)(obj + 0x5C));
            } else {
                fn_80058B7C(obj);
            }
            break;
        }
    }
    lbl_802F2848[0]++;
}

BOOL fn_8007E3EC(u8 idx, u32 bit) {
    return (lbl_80266704[idx].flags[bit >> 5] & (1 << (bit & 0x1F))) != 0;
}

void fn_8007E428(u8 idx, u32 bit) {
    lbl_80266704[idx].flags[bit >> 5] &= ~(1 << (bit & 0x1F));
}

void fn_8007E45C(u8 idx, u32 bit) {
    lbl_80266704[idx].flags[bit >> 5] |= 1 << (bit & 0x1F);
}

/* NONMATCHING: 88%, orig computes base+0xC0 / base+0xF8 into a register each iteration (stwx with index); ours folds offsets */
void fn_8007E490(void) {
    Reg16 *p;
    u32 i;

    for (p = lbl_802661D0; p != &lbl_802661D0[0x40]; p++) {
        p->obj = 0;
    }
    for (i = 0; i < 4; i++) {
        lbl_80266198[i] = 0;
    }
    for (i = 0; i < 10; i++) {
        lbl_802661A8[i] = 0;
    }
    lbl_802F2848[0] = 0;
    lbl_802F2844 = 0;
    lbl_802F2840 = 0;
}

s32 fn_8007E518(void) {
    if (lbl_802F2850 == 0) {
        if (OSGetResetSwitchState() == 1) {
            lbl_802F2850 = 1;
        }
    } else {
        if (OSGetResetSwitchState() == 0) {
            lbl_802F2850 = 0;
            return 1;
        }
    }
    return 0;
}

s32 fn_8007E578(void) {
    s32 temp_r0;

    if ((((u16) fn_80005FFC(0)) & 0x1600) == 0x1600 || (((u16) fn_80005FFC(1)) & 0x1600) == 0x1600) {
        if (lbl_802F2530[0] == -1) {
            return 0;
        }
        temp_r0 = lbl_802F2530[0] + 1;
        lbl_802F2530[0] = temp_r0;
        if (temp_r0 >= 0x1E) {
            lbl_802F2530[0] = 0;
            return 1;
        }
    } else {
        lbl_802F2530[0] = 0;
    }
    return 0;
}

void fn_8007E604(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        if (lbl_802F285C[i] != 0) {
            fn_8000605C(i, lbl_802F2858[i]);
        }
    }
}

void fn_8007E660(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        fn_8000605C(i, 0xFF);
    }
}

void fn_8007E6A4(s32 arg0, u8 arg1, s16 arg2) {
    if (lbl_802659F4[arg0].unk22 != 0) {
        fn_8000605C(arg0, arg1);
        lbl_802F285C[arg0] = arg2;
        lbl_802F2858[arg0] = arg1;
    }
}

void fn_8007E718(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        if (lbl_802F285C[i] != 0) {
            if (--lbl_802F285C[i] == 0) {
                fn_8000605C(i, 0xFF);
            }
        }
    }
}

void fn_8007E780(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        lbl_802F285C[i] = 0;
    }
}

s8 *fn_8007E7A8(s32 arg0) {
    return lbl_802F2854[arg0];
}

void fn_8007E7B8(void) {
    s32 i;
    u8 *st;
    u16 btn;

    for (i = 0; i < 2; i++) {
        st = fn_80005FE4(i);
        btn = fn_80005FFC(i);
        if (btn & 0xF) {
            if (btn & 8) {
                lbl_802F2854[i][0] = 0;
                lbl_802F2854[i][1] = 0x28;
                if (btn & 1) {
                    lbl_802F2854[i][0] = -0x28;
                } else if (btn & 2) {
                    lbl_802F2854[i][0] = 0x28;
                } else {
                    lbl_802F2854[i][1] = 0x48;
                }
            } else if (btn & 4) {
                lbl_802F2854[i][0] = 0;
                lbl_802F2854[i][1] = -0x28;
                if (btn & 1) {
                    lbl_802F2854[i][0] = -0x28;
                } else if (btn & 2) {
                    lbl_802F2854[i][0] = 0x28;
                } else {
                    lbl_802F2854[i][1] = -0x48;
                }
            } else {
                lbl_802F2854[i][1] = 0;
                if (btn & 1) {
                    lbl_802F2854[i][0] = -0x48;
                } else if (btn & 2) {
                    lbl_802F2854[i][0] = 0x48;
                }
            }
        } else {
            lbl_802F2854[i][0] = st[0];
            lbl_802F2854[i][1] = st[1];
        }
    }
}

static inline u32 canPause(u8 *pl, u8 *o) {
    if ((lbl_80211B80[0] == 0 || lbl_80211B80[0] == 1) && lbl_80211B80[0xA] != 9 && *(s16 *)(pl + 0xA0) != 0 &&
        lbl_802F2840 == 0 && fn_8008077C() == 0) {
        if (*(u32 *)(o + 0x2E8) == 0) {
            if (o[0x288] == 0) {
                return 1;
            }
        } else if (fn_80032C80(*(u32 *)(o + 0x2E8))[0x288] == 0) {
            return 1;
        }
    }
    return 0;
}

void fn_8007E920(void) {
    u16 b0;
    u16 b1;
    u8 *pl;
    u32 t;
    u8 *o;

    pl = lbl_80211C18 + 0x1A900;
    b0 = fn_80006014(0);
    b1 = fn_80006014(1);

    fn_8000BFFC(pl, pl + 0x110);
    t = b0 & 0x1000;
    if (t != 0 || (b1 & 0x1000)) {
        o = fn_80074518(pl);
        if (canPause(pl, o) == 1 && lbl_80211B80[0] == 1) {
            if (t != 0) {
                fn_800A96E8(0);
            } else {
                fn_800A96E8(1);
            }
        }
    }
}

void fn_8007EA6C(s32 arg0) {
    u8 *obj;
    u32 n; /* reused for the player pointer (one register in the original) */
    u16 b;

    n = arg0;
    obj = lbl_80211C18 + (arg0 + 0x190) * 0x110;
    b = fn_80006014(arg0);
    fn_80005FFC(n);
    fn_8000C31C(obj);
    if (b & 0x1000) {
        if (lbl_80211B80[0] == 7) {
            fn_800835DC();
            return;
        }
        n = (u32)(lbl_80211C18 + 0x1A900);
        obj = fn_80074518((u8 *)n);
        if (canPause((u8 *)n, obj) == 1) {
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
            lbl_80211B80[0xA] = 2;
            fn_80061964(arg0, 1);
        }
    }
}

__declspec(section ".sdata2") f32 lbl_802F4438 = 3.1415927f;
__declspec(section ".sdata2") f32 lbl_802F443C = 180.0f;
