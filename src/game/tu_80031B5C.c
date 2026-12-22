
#include "types.h"

extern u32 fn_80016388(void *);
extern void fn_80006174(void *, s32, s32, s32, s32);
extern f32 fn_8000BB78(f32, f32, f32);
extern void fn_8000E60C(void *);
extern u32 fn_8001635C(void *, f32);
extern void fn_80026690(void *, s32);
extern void fn_80026E5C(void *);
extern void fn_80058B7C(void *);
extern void fn_8000853C(void *);
extern void fn_80031444(void);
extern void fn_800314B4(void);
extern void fn_800317C0(void);
extern void fn_800318B8(void);
extern void fn_80031978(void);
extern void fn_800319C4(void);
extern void fn_80031A34(void);
extern void fn_80031AAC(void);

#define F(p, T, o) (*(T *)((u8 *)(p) + (o)))

void fn_80031B5C(u8 *arg0, u8 *arg1) {
    F(arg0, f32, 0x1c) = fn_8000BB78(F(arg0, f32, 0x1c), F(arg1, f32, 0x2dc), 0.08726647f);
    if (fn_8001635C(arg0, 1.0f) == 1) {
        if (arg0[0xa3] != 2) {
            fn_8000E60C(arg0);
        }
        F(arg0, u16, 0xa0) = 0;
    }
    if (fn_80016388(arg0) == 1) {
        if (arg0[0x91] >= 8) {
            arg0[0x91] -= 8;
            return;
        }
        if (arg0[0xa3] != 2) {
            fn_80026690(arg0, 0);
        } else {
            fn_80026E5C(arg0);
        }
        fn_80058B7C(arg0);
    }
}

void fn_80031C1C(void *arg0, void *arg1) {
    if (*(u8 *)((s32)arg0 + 0x91) < 0xf7U) {
        *(u8 *)((s32)arg0 + 0x91) += 8;
        if (*(u8 *)((s32)arg0 + 0x91) >= 0xf7U) {
            *(u8 *)((s32)arg0 + 0x91) = 0xff;
        }
    }
    if (fn_80016388(arg0) == 1) {
        fn_80006174(arg0, 8, 1, 1, 5);
        *(u8 *)((s32)arg1 + 0x00) = 0xa;
    }
}

void fn_80031CA8(void) {
}

void fn_80031CAC(void *arg0, u8 *arg1) {
    u32 i;

    fn_80006174(arg0, 1, 1, 1, 0);
    fn_8000853C(arg0);
    for (i = 0; i < 0x20; i++) {
        ((void **)(arg1 + 0x88))[i] = fn_80031CA8;
    }
    *(void **)(arg1 + 0x88) = fn_80031C1C;
    *(void **)(arg1 + 0x94) = fn_80031B5C;
    *(void **)(arg1 + 0xa8) = fn_80031AAC;
    *(void **)(arg1 + 0xac) = fn_80031A34;
    *(void **)(arg1 + 0xb0) = fn_800319C4;
    *(void **)(arg1 + 0xb4) = fn_80031978;
    *(void **)(arg1 + 0xbc) = fn_800318B8;
    *(void **)(arg1 + 0xc0) = fn_800317C0;
    *(void **)(arg1 + 0xec) = fn_800314B4;
    *(void **)(arg1 + 0xe4) = fn_80031444;
}

