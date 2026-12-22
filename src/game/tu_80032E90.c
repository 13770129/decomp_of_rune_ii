#include "types.h"

#define F(p, t, o) (*(t *)((u8 *)(p) + (o)))

typedef struct {
    u8 pad0[0x154];
} Card_80032E90;

typedef struct {
    f32 x, y, z;
} Vec_80032E90;

typedef struct {
    void (*a)(void *, void *);
    void (*b)(void *, void *);
} Fn_80032E90;

extern u8 lbl_80211C18[];
extern u8 lbl_80211B80[];
extern Fn_80032E90 lbl_80163820[];
extern void *memset(void *, s32, u32);
extern void fn_800443DC(void *, void *, void *);

void fn_80032E90(u8 *o, u8 *c, u8 *w, u8 *tgt, u8 mode) {
    u8 *c2;

    memset(w, 0, 0x360);
    *(Card_80032E90 *)(w + 0x124) = *(Card_80032E90 *)c;
    F(w, u8 *, 0x278) = w + 0x124;
    switch (o[0xA3]) {
    case 2:
        F(w, u8 *, 0x308) = tgt;
        break;
    case 0:
        if (tgt != NULL) {
            F(w, u8 *, 0x308) = tgt;
        } else {
            F(w, u8 *, 0x308) = lbl_80211C18 + 0x1A900;
        }
        break;
    case 1:
        if (tgt != NULL) {
            F(w, u8 *, 0x308) = tgt;
        } else {
            F(w, u8 *, 0x308) = lbl_80211C18 + 0x1AA10;
        }
        break;
    }
    w[0x32C] = mode;
    if (w[0x32C] == 1) {
        c2 = F(w, u8 *, 0x278);
        switch (c2[0x111]) {
        case 0:
        case 2:
        case 3:
            F(c2, u32, 0x2C) = 1.5f * F(c2, u32, 0x2C);
            c2 = F(w, u8 *, 0x278);
            F(c2, u32, 0x74) = 1.5f * F(c2, u32, 0x74);
            break;
        case 1:
        case 4:
            F(c2, u16, 0xDE) = 2.0f * F(c2, u16, 0xDE);
            break;
        }
    }
    lbl_80163820[c[0xDC]].a(o, w);
    lbl_80163820[c[0xDC]].b(o, w);
    w[1] = w[0];
    F(w, f32, 0x318) = 0.1f * F(c, u16, 0x2A);
    F(w, f32, 0x31C) = 0.1f * F(c, u16, 0x72);
    F(w, f32, 0x320) = 0.1f * c[0x106];
    F(w, f32, 0x324) = 0.1f * c[0x107];
    if (F(w, u8 *, 0x278)[0x10A] != 0) {
        o[0xB4] |= 3;
    }
    F(w, Vec_80032E90, 0x2CC) = F(o, Vec_80032E90, 0x0);
    F(w, f32, 0x350) = F(o, f32, 0x1C);
}

void fn_80033160(void) {
}

void fn_80033164(void *arg0, void *arg1)
{
    switch (*(u16 *)((u8 *)arg0 + 0x48)) {
    case 5:
        *(u8 *)arg1 = 8;
        break;
    case 6:
        *(u8 *)arg1 = 9;
        break;
    }
}

void fn_80033194(void *arg0, void *arg1) {
    s32 hit;

    switch (*(u16 *)((u8 *)arg0 + 0x48)) {
    case 5:
        *(u8 *)arg1 = 8;
        hit = 1;
        break;
    case 6:
        *(u8 *)arg1 = 9;
        hit = 1;
        break;
    default:
        hit = 0;
        break;
    }
    if (hit == 0) {
        switch (F(F(arg1, u8 *, 0x278), u16, 0xC0)) {
        case 0xDF:
            if (lbl_80211B80[7] != 0) {
                fn_800443DC(arg0, arg1, ((u8 *)arg0)[0xA3] == 0 ? lbl_80211C18 + 0x1AA10 : lbl_80211C18 + 0x1A900);
            } else {
                fn_800443DC(arg0, arg1, F(arg1, void *, 0x308));
            }
            break;
        default:
            fn_800443DC(arg0, arg1, F(arg1, void *, 0x308));
            break;
        }
    }
}

void fn_80033260(void) {
}

void fn_80033264(void) {
}

void fn_80033268(u8 *arg0, u8 *arg1) {
    u32 i;

    arg1[0] = 0;
    for (i = 0; i < 0x20; i++) {
        ((void **)(arg1 + 0x8))[i] = fn_80033264;
    }
    *(void **)(arg1 + 0x8) = fn_80033260;
    *(void **)(arg1 + 0x38) = fn_80033194;
    *(void **)(arg1 + 0x28) = fn_80033164;
    *(void **)(arg1 + 0x2c) = fn_80033160;
    arg0[0xA4] = 0;
}
