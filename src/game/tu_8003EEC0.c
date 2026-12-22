#include "types.h"

typedef struct UnkStruct_8003F0A0 {
    u8 unk0[0x284];
    u32 unk284;
} UnkStruct_8003F0A0;


typedef struct {
    u8 pad0[0x68];
    u32 unk68;
    u32 unk6C;
    u16 unk70;
    u8 pad72[0x78 - 0x72];
    u8 unk78;
    u8 pad79[0xDC - 0x79];
    u8 unkDC;
} Card_8003EEC0;

typedef struct Obj_8003EEC0 {
    u8 pad0[0x1C];
    f32 unk1C;
    u8 pad20[0x84 - 0x20];
    f32 unk84;
    u8 pad88[0xA3 - 0x88];
    u8 unkA3;
    u8 unkA4;
    u8 padA5[0xEC - 0xA5];
    struct Obj_8003EEC0 *unkEC;
} Obj_8003EEC0;

typedef struct {
    u8 pad0[0x278];
    Card_8003EEC0 *unk278;
    u8 pad27C[0x2DC - 0x27C];
    f32 unk2DC;
    f32 unk2E0;
    u8 pad2E4[0x308 - 0x2E4];
    Obj_8003EEC0 *unk308;
    u8 pad30C[0x10C - 0x10C];
} Work_8003EEC0;

extern Work_8003EEC0 *fn_800163DC(Obj_8003EEC0 *);
extern s32 fn_8000F964(u8);
extern void fn_8000F9E4(u8, s32);
extern s32 fn_80016304(Obj_8003EEC0 *, s32);
extern s32 rand(void);
extern f32 fn_8000B760(f32, f32);

#define ABS(x) ((x) < 0 ? -(x) : (x))

void fn_8003EEC0(Obj_8003EEC0 *arg0, Work_8003EEC0 *arg1) {
    Work_8003EEC0 *pl = fn_800163DC(arg1->unk308);
    Obj_8003EEC0 *o;
    Obj_8003EEC0 *t;
    u32 f;
    u32 lo;
    u32 hi;
    f32 d;
    f32 a;

    switch (pl->unk278->unkDC) {
    case 0xB:
        if (fn_8000F964(arg0->unkA3) == 1) {
            f = *(u32 *)((u8 *)pl + 0x10C);
            if (f & 0x100) {
                arg0->unkA4 = 0;
                fn_8000F9E4(arg0->unkA3, 0);
            } else if (f & 0x200) {
                if (fn_80016304(arg0, 3) != 0) {
                    arg0->unkA4 = 1;
                } else {
                    arg0->unkA4 = 0;
                }
                fn_8000F9E4(arg0->unkA3, 0);
            }
        }
        break;
    default:
        arg0->unkA4 = 0;
        if (rand() % 100 < arg1->unk278->unk78) {
            t = arg1->unk308;
            lo = arg1->unk278->unk68;
            hi = arg1->unk278->unk6C;
            o = t->unkEC;
            if (o != NULL) {
                d = pl->unk2E0 - o->unk84;
                if (d < 1.0f) {
                    d = 1.0f;
                }
                if (lo > d) {
                    break;
                }
                if (d > hi) {
                    break;
                }
                a = fn_8000B760(t->unk1C, pl->unk2DC);
                if (ABS(a) > 3.1415927f * arg1->unk278->unk70 / 180.0f) {
                    break;
                }
                arg0->unkA4 = 1;
            }
        }
        break;
    }
}

void fn_8003F094(void) {
}

void fn_8003F098(void) {
}

void fn_8003F09C(void) {
}

void fn_8003F0A0(void *arg0, UnkStruct_8003F0A0 *arg1) {
    if (arg1->unk284 > 1U) {
        fn_8003EEC0(arg0, (Work_8003EEC0 *)arg1);
    }
}

void fn_8003F0CC(void) {
}

extern Obj_8003EEC0 *fn_800444C4(void *, void *);

void fn_8003F0D0(Obj_8003EEC0 *arg0, u8 *arg1) {
    u32 i;

    arg1[0] = 0;
    for (i = 0; i < 0x20; i++) {
        ((void **)(arg1 + 0x8))[i] = fn_8003F0CC;
    }
    *(void **)(arg1 + 0x8) = fn_8003F0A0;
    *(void **)(arg1 + 0x14) = fn_8003F09C;
    *(void **)(arg1 + 0x3c) = fn_8003F098;
    *(void **)(arg1 + 0x40) = fn_8003F094;
    arg0->unkEC = fn_800444C4(arg0, arg1);
    if (arg0->unkEC != NULL) {
        arg0->unk1C = ((Work_8003EEC0 *)arg1)->unk2DC;
    }
    arg0->unkA4 = 0;
}
