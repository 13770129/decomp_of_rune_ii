
#include "types.h"

extern f32 fn_8000BB78(f32, f32, f32);
extern u32 fn_80016388(void *);
extern void fn_80037F84(void *, s32, s32);
extern void fn_8003FC04(void *, s32);
extern void fn_80040928(void *, void *, s32);
extern void fn_80026690(void *, s32);
extern void fn_80026E5C(void *);
extern void fn_80058B7C(void *);
extern void fn_80038154(void *, void *, s32);
extern int rand(void);
extern void fn_80006174(void *, s32, s32, s32, s32);
extern void fn_8000853C(void *);
extern void fn_80029EA0(void);
extern void fn_80029E0C(void);
extern void fn_80029E08(void);
extern void fn_80029DEC(void);
extern void fn_80029D2C(void);
extern void fn_80029C2C(void);
extern void fn_80029A5C(void);

#define F(p, T, o) (*(T *)((u8 *)(p) + (o)))

void fn_80029F14(u8 *arg0, u8 *arg1) {
    u32 n;

    F(arg0, f32, 0x1c) = fn_8000BB78(F(arg0, f32, 0x1c), F(arg1, f32, 0x2dc),
                                     (3.1415927f * ((f32 *)(arg1 + 0x318))[arg0[0xa4]]) / 180.0f);
    if (fn_80016388(arg0) == 1) {
        if (F(F(arg1, u8 *, 0x278), u16, 0xc0) == 4) {
            fn_80040928(arg0, arg1, 4);
            if (arg0[0xa3] != 2) {
                fn_80026690(arg0, 0);
            } else {
                fn_80026E5C(arg0);
            }
            fn_80058B7C(arg0);
            return;
        }
        fn_80038154(arg0, arg1, 1);
        n = F(arg1, u8 *, 0x278)[0x104];
        if (n != 0) {
            F(arg1, s16, 0x314) = n + rand() % (s32)n;
        }
    }
}

typedef struct {
    u8 pad0[0x1C];
    f32 unk1C;
    u8 pad1[0xCC];
    u32 unkEC;
} Struct_8002A010_0;

typedef struct {
    u8 pad0[0x2DC];
    f32 unk2DC;
    u8 pad1[0x8];
    f32 unk2E8;
    u8 pad2[0x38];
    f32 unk324;
} Struct_8002A010_1;

void fn_8002A010(Struct_8002A010_0 *arg0, Struct_8002A010_1 *arg1) {
    if (arg0->unkEC != 0U) {
        arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2DC, 0.08726647f);
        return;
    }
    arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2E8,
                              (3.1415927f * arg1->unk324) / 180.0f);
}

typedef struct {
    u8 pad0[0x1C];
    f32 unk1C;
} Struct_8002A080_0;

typedef struct {
    u8 pad0[0x2E8];
    f32 unk2E8;
    u8 pad1[0x38];
    f32 unk324;
} Struct_8002A080_1;

void fn_8002A080(Struct_8002A080_0 *arg0, Struct_8002A080_1 *arg1) {
    arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2E8,
                              (3.1415927f * arg1->unk324) / 180.0f);
}

typedef struct {
    u8 pad0[0x2E8];
    f32 unk2E8;
    u8 pad1[0x34];
    f32 unk320;
} Struct_8002A0CC_1;

void fn_8002A0CC(Struct_8002A080_0 *arg0, Struct_8002A0CC_1 *arg1) {
    arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2E8,
                              (3.1415927f * arg1->unk320) / 180.0f);
}

void fn_8002A118(void *arg0, s32 arg1) {
    if (*(u8 *)((s32)arg0 + 0x91) < 0xf8U) {
        *(u8 *)((s32)arg0 + 0x91) += 7;
        if (*(u8 *)((s32)arg0 + 0x91) >= 0xf8U) {
            *(u8 *)((s32)arg0 + 0x91) = 0xff;
        }
    }
    if (fn_80016388(arg0) == 1) {
        fn_80037F84(arg0, arg1, 6);
        fn_8003FC04(arg0, arg1);
    }
}

void fn_8002A1A0(void) {
}

void fn_8002A1A4(void *arg0, u8 *arg1) {
    u32 i;

    fn_80006174(arg0, 0x24, 1, 1, 0);
    fn_8000853C(arg0);
    for (i = 0; i < 0x20; i++) {
        ((void **)(arg1 + 0x88))[i] = fn_8002A1A0;
    }
    *(void **)(arg1 + 0x88) = fn_8002A118;
    *(void **)(arg1 + 0x8c) = fn_8002A0CC;
    *(void **)(arg1 + 0x90) = fn_8002A080;
    *(void **)(arg1 + 0xd8) = fn_8002A010;
    *(void **)(arg1 + 0x94) = fn_80029F14;
    *(void **)(arg1 + 0xa8) = fn_80029EA0;
    *(void **)(arg1 + 0xac) = fn_80029E0C;
    *(void **)(arg1 + 0xe0) = fn_80029E08;
    *(void **)(arg1 + 0xe8) = fn_80029DEC;
    *(void **)(arg1 + 0xbc) = fn_80029D2C;
    *(void **)(arg1 + 0xc0) = fn_80029C2C;
    *(void **)(arg1 + 0xec) = fn_80029A5C;
}

typedef struct {
    u32 w0;
    u32 w1;
    u32 w2;
} UnkStruct;

void fn_8002A2AC(s32 arg0, void *arg1) {
    UnkStruct *src;

    if (((s32)*(u16 *)(*(u8 **)((u8 *)arg1 + 0x278) + 0xC0) == 0x5A) &&
        (*(u8 *)((u8 *)arg1 + 0x33A) == 0x16)) {
        src = *(UnkStruct **)((u8 *)arg1 + 0x308);
        *((UnkStruct *)arg0) = *src;
    }
}

