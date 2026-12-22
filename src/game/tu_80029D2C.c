#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
} Vec3u;

extern u32 fn_80016388(void *);
extern void fn_80006174(void *, s32, s32, s32, s32);
extern void fn_80041C9C(void);
extern void fn_80040928(void *, void *, s32);
extern void fn_80026690(void *, s32);
extern void fn_80026E5C(void *);
extern void fn_80058B7C(void *);
extern void fn_80037DCC(void *, void *);
extern void fn_80037F84(void *, void *, s32);

void fn_80029D2C(void *arg0, void *arg1) {
    f32 f;
    u8 b;
    u16 h;

    f = *(f32 *)((s32)arg0 + 0x50);
    if (30.0f < f && f < 62.0f) {
        b = *(u8 *)((s32)arg0 + 0x91);
        if (b < 0xf7U) {
            *(u8 *)((s32)arg0 + 0x91) = b + 8;
            if (*(u8 *)((s32)arg0 + 0x91) >= 0xf7U) {
                *(u8 *)((s32)arg0 + 0x91) = 0xff;
            }
        }
    }
    if (fn_80016388(arg0) == 1) {
        h = *(u16 *)((s32)arg0 + 0x48);
        fn_80006174(arg0, (h + 4) & 0xffff, 1, 1, 5);
        *(u8 *)((s32)arg1 + 0x00) = 0xe;
        if (*(u8 *)((s32)arg1 + 0x32d) != 0) {
            fn_80041C9C();
        }
    }
}

void fn_80029DEC(void *arg0, void *arg1) {
    *(Vec3u *)arg0 = *(Vec3u *)((s32)arg1 + 0x2cc);
}




void fn_80029E08(void) {
}

void fn_80029E0C(void *arg0, void *arg1) {
    u8 b;

    if (fn_80016388(arg0) == 1) {
        b = *(u8 *)((s32)arg0 + 0x91);
        if (b >= 8U) {
            *(u8 *)((s32)arg0 + 0x91) = b - 8;
        } else {
            fn_80040928(arg0, arg1, 4);
            if (*(u8 *)((s32)arg0 + 0xa3) != 2) {
                fn_80026690(arg0, 0);
            } else {
                fn_80026E5C(arg0);
            }
            fn_80058B7C(arg0);
        }
    }
}

void fn_80029EA0(void *arg0, void *arg1) {
    if (fn_80016388(arg0) == 1) {
        if (*(u8 *)((s32)arg1 + 0x33b) != 0) {
            fn_80037DCC(arg0, arg1);
        } else {
            fn_80037F84(arg0, arg1, 6);
        }
        *(u32 *)((s32)arg1 + 0x30c) = 0;
    }
}
