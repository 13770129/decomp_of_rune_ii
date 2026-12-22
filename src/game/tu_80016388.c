#include "types.h"

extern u8 lbl_80162FC0[];
extern void fn_80006074(void *);
extern u8 lbl_80211C18[];
extern u8 *fn_80074518(void *);
extern s32 fn_80032C80(void *);
extern u8 lbl_80211B80[];
extern u8 *lbl_802F2528;

typedef struct {
    u8 pad0[0x20];
    u8 unk20;
    u8 pad21[0x13];
    u8 unk34;
    u8 pad35[0x80 - 0x35];
} Party_80016388;

extern Party_80016388 lbl_802659F4[];

typedef struct {
    u16 unk0;
    u8 pad2[7];
    u8 unk9;
    u8 unkA;
    u8 padB;
    u16 unkC;
} Pad_80016388;

typedef struct {
    u8 pad[0x4B];
    u8 unk4B;
    u8 pad4C[4];
    f32 unk50;
    u8 pad54[8];
    f32 unk5C;
} fn_80016388_arg;

s32 fn_80016388(fn_80016388_arg *arg0) {
    if (arg0->unk4B == 2) {
        if (arg0->unk50 >= arg0->unk5C - 1.0f) {
            return 1;
        }
    } else if (arg0->unk50 >= arg0->unk5C) {
        return 1;
    }
    return 0;
}

static inline u8 *Obj_80016388(void *arg0) {
    if (((u32)(lbl_80211C18 + 0x1A900) <= (u32)arg0) &&
        ((u32)arg0 < (u32)(lbl_80211C18 + 0x1AB20))) {
        return fn_80074518(arg0);
    }
    return (u8 *)fn_80032C80(arg0);
}

static inline u8 *Dat_80016388(void *arg0) {
    if (((u32)(lbl_80211C18 + 0x1A900) <= (u32)arg0) &&
        ((u32)arg0 < (u32)(lbl_80211C18 + 0x1AB20))) {
        return *(u8 **)(Obj_80016388(arg0) + 0x278);
    }
    if (((u32)(lbl_80211C18 + 0x1AB20) <= (u32)arg0) &&
        ((u32)arg0 < (u32)(lbl_80211C18 + 0x21560))) {
        return *(u8 **)(Obj_80016388(arg0) + 0x278);
    }
    return *(u8 **)(*(u8 **)((u8 *)arg0 + 0x3C) + 0x20);
}

void fn_800163DC(void *arg0) {
    if (((u32)(lbl_80211C18 + 0x1A900) <= (u32)arg0) &&
        ((u32)arg0 < (u32)(lbl_80211C18 + 0x1AB20))) {
        fn_80074518(arg0);
        return;
    }
    fn_80032C80(arg0);
}

u8 *fn_80016428(void *arg0) {
    u8 *r3 = Dat_80016388(arg0);

    return r3;
}

u32 fn_800164E4(u8 *o) {
    if (((u32)(lbl_80211C18 + 0x1A900) <= (u32)o) && ((u32)o < (u32)(lbl_80211C18 + 0x1AB20))) {
        u8 k = (&lbl_80211B80[o[0xA3]])[0x12];
        u8 *base = lbl_802F2528 + k * 0x54;
        u8 idx;
        if (lbl_80211B80[7] == 0) {
            idx = lbl_802659F4[o[0xA3]].unk20;
        } else {
            idx = lbl_802659F4[o[0xA3]].unk34;
        }
        return ((u32 *)(base + 4))[idx];
    }
    return *(u32 *)(*(u8 **)(o + 0x3C) + 0x20);
}

u16 fn_80016580(Pad_80016388 *pad, u8 ch) {
    u8 *rep;
    u16 dir = 0;

    if ((pad->unk0 & 0xF) || (pad->unk9 & 0xF)) {
        rep = &lbl_80162FC0[ch * 3];
        if (rep[0] == 0) {
            if ((pad->unkC & 0xF) || (pad->unkA & 0xF)) {
                rep[0] = lbl_80162FC0[ch * 3 + 1];
            } else {
                rep[0] = rep[2];
            }
            if ((pad->unk0 & 8) || (pad->unk9 & 8)) {
                dir |= 8;
            }
            if ((pad->unk0 & 4) || (pad->unk9 & 4)) {
                dir |= 4;
            }
            if ((pad->unk0 & 1) || (pad->unk9 & 1)) {
                dir |= 1;
            }
            if ((pad->unk0 & 2) || (pad->unk9 & 2)) {
                dir |= 2;
            }
        }
        rep[0]--;
    } else {
        u8 *r2 = &lbl_80162FC0[ch * 3];
        if (r2[0] > r2[2]) {
            r2[0] = r2[2];
        }
        if (r2[0] != 0) {
            r2[0]--;
        }
    }
    return dir;
}

void fn_800166C0(u8 arg0, u8 arg1, u8 arg2) {
    u8 *entry;

    entry = &lbl_80162FC0[arg0 * 3];
    entry[1] = arg1;
    entry[2] = arg2;
}

void fn_800166E0(void *arg0) {
    u32 v;

    v = *(u32 *)arg0;
    if (v != 0U) {
        fn_80006074((void *)v);
    }
}
