
#include "types.h"

extern f32 fn_8000BB78(f32, f32, f32);
extern f32 fn_8003F838(void);
extern u32 fn_80016388(void *);
extern void fn_800FB07C(void *, void *, s32);
extern void fn_8003FC04(void *, void *);
extern void fn_80006174(void *, s32, s32, s32, s32);
extern void fn_8000853C(void *);
extern int rand(void);
extern void fn_800FA208(void);
extern void fn_800FA224(void);
extern void fn_800FA228(void);
extern void fn_800FA2BC(void);

typedef struct {
    u8 pad0[0x104];
    u8 unk104;
} Struct_800FA314_2;

typedef struct {
    u8 pad0[0x1C];
    f32 unk1C;
    u8 pad20[0x91 - 0x20];
    u8 unk91;
    u8 pad92[0xA4 - 0x92];
    u8 unkA4;
} Struct_800FA314_0;

typedef struct {
    u8 pad0[0x278];
    Struct_800FA314_2 *unk278;
    u8 pad27C[0x2DC - 0x27C];
    f32 unk2DC;
    u8 pad2E0[0x2E8 - 0x2E0];
    f32 unk2E8;
    u8 pad2EC[0x314 - 0x2EC];
    s16 unk314;
    u8 pad316[2];
    f32 unk318[3];
} Struct_800FA314_1;

void fn_800FA314(Struct_800FA314_0 *arg0, Struct_800FA314_1 *arg1) {
    u32 n;

    arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2DC,
                              (3.1415927f * arg1->unk318[arg0->unkA4]) / 180.0f);
    if (fn_80016388(arg0) == 1) {
        fn_800FB07C(arg0, arg1, 1);
        n = arg1->unk278->unk104;
        if (n != 0) {
            arg1->unk314 = n + (u8)(rand() % (s32)n);
        }
    }
}

void fn_800FA3C4(Struct_800FA314_0 *arg0, Struct_800FA314_1 *arg1) {
    f32 f = fn_8003F838();
    arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2E8,
                              (3.1415927f * f) / 180.0f);
}

void fn_800FA420(Struct_800FA314_0 *arg0, Struct_800FA314_1 *arg1) {
    arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2E8,
                              (3.1415927f * arg1->unk318[2]) / 180.0f);
}

void fn_800FA46C(Struct_800FA314_0 *arg0, Struct_800FA314_1 *arg1) {
    if (arg0->unk91 < 0xF8) {
        arg0->unk91 += 7;
        if (arg0->unk91 >= 0xF8) {
            arg0->unk91 = 0xFF;
        }
    }
    if (fn_80016388(arg0) == 1) {
        fn_800FB07C(arg0, arg1, 1);
        fn_8003FC04(arg0, arg1);
    }
}

void fn_800FA4F4(void) {
}


void fn_800FA4F8(void *arg0, u8 *arg1) {
    u32 i;

    fn_80006174(arg0, 0x24, 1, 1, 0);
    fn_8000853C(arg0);
    for (i = 0; i < 0x20; i++) {
        ((void **)(arg1 + 0x88))[i] = fn_800FA4F4;
    }
    *(void **)(arg1 + 0x88) = fn_800FA46C;
    *(void **)(arg1 + 0x8C) = fn_800FA420;
    *(void **)(arg1 + 0x90) = fn_800FA3C4;
    *(void **)(arg1 + 0x94) = fn_800FA314;
    *(void **)(arg1 + 0xA8) = fn_800FA2BC;
    *(void **)(arg1 + 0xAC) = fn_800FA228;
    *(void **)(arg1 + 0xE0) = fn_800FA224;
    *(void **)(arg1 + 0xE8) = fn_800FA208;
}

