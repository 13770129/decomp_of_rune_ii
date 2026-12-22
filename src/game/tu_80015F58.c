#include "types.h"

extern u8 lbl_80211C18[];
extern u8 *fn_80074518(void *);
extern s32 fn_80032C80(void *);

static inline u8 *Obj_80015F58(void *arg0) {
    if (((u32)(lbl_80211C18 + 0x1A900) <= (u32)arg0) &&
        ((u32)arg0 < (u32)(lbl_80211C18 + 0x1AB20))) {
        return fn_80074518(arg0);
    }
    return (u8 *)fn_80032C80(arg0);
}

static inline u8 *Dat_80015F58(void *arg0) {
    if (((u32)(lbl_80211C18 + 0x1A900) <= (u32)arg0) &&
        ((u32)arg0 < (u32)(lbl_80211C18 + 0x1AB20))) {
        return *(u8 **)(Obj_80015F58(arg0) + 0x278);
    }
    if (((u32)(lbl_80211C18 + 0x1AB20) <= (u32)arg0) &&
        ((u32)arg0 < (u32)(lbl_80211C18 + 0x21560))) {
        return *(u8 **)(Obj_80015F58(arg0) + 0x278);
    }
    return *(u8 **)(*(u8 **)((u8 *)arg0 + 0x3C) + 0x20);
}

f32 fn_80015F58(void *arg0) {
    u8 *r3 = Dat_80015F58(arg0);

    return (f32)(s8)((u8 *)arg0)[0xA2] / (f32)r3[0xE3];
}

f32 fn_8001606C(void *arg0) {
    u8 *r3 = Dat_80015F58(arg0);

    return (f32)*(s16 *)((u8 *)arg0 + 0xA0) / (f32)*(u32 *)(r3 + 0xC4);
}

s8 fn_8001617C(void *arg0) {
    u8 *r3 = Dat_80015F58(arg0);

    return (s8)r3[0xE3];
}

s16 fn_80016240(void *arg0) {
    u8 *r3 = Dat_80015F58(arg0);

    return (s16)(*(u32 *)(r3 + 0xC4));
}

typedef struct {
    u8 pad0[0xA];
    u16 n : 16;
    u8 padC[0x18 - 0xC];
    void **tbl;
} Lst_80016304;

s32 fn_80016304(void *arg0, u32 idx) {
    Lst_80016304 *p;

    if (idx == 0) {
        return 0;
    }
    p = *(Lst_80016304 **)((u8 *)arg0 + 0x3C);
    if (p->n == 0) {
        return 0;
    }
    if (p->n < idx) {
        return 0;
    }
    return p->tbl[idx - 1] != 0;
}

s32 fn_8001635C(void *arg0, f32 farg0) {
    if (*(f32 *)((s32)arg0 + 0x54) < farg0) {
        if (farg0 <= *(f32 *)((s32)arg0 + 0x50)) {
            return 1;
        }
    }
    return 0;
}

