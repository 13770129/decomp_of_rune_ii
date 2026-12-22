
#include "types.h"

extern u32 fn_80016388(void);
extern void fn_80026690(void *, s32);
extern void fn_80026E5C(void *);
extern void fn_80058B7C(void *);
extern void fn_80006174(void *, s32, s32, s32, s32);
extern void fn_8000853C(void *);
extern void fn_800322EC(void);
extern void fn_80031D9C(void);

void fn_800323FC(void *arg0) {
    f32 f;

    if (fn_80016388() == 1) {
        *(u16 *)((s32)arg0 + 0xa0) = 0;
        if (*(u8 *)((s32)arg0 + 0x91) >= 8U) {
            *(u8 *)((s32)arg0 + 0x91) -= 8;
        } else {
            if (*(u8 *)((s32)arg0 + 0xa3) != 2) {
                fn_80026690(arg0, 0);
            } else {
                fn_80026E5C(arg0);
            }
            fn_80058B7C(arg0);
        }
    } else {
        f = *(f32 *)((s32)arg0 + 0x50);
        if (f <= 11.0f) {
            if (*(u8 *)((s32)arg0 + 0x91) < 0xfaU) {
                *(u8 *)((s32)arg0 + 0x91) += 0x19;
                if (*(u8 *)((s32)arg0 + 0x91) >= 0xfaU) {
                    *(u8 *)((s32)arg0 + 0x91) = 0xff;
                }
            }
        }
    }
}

void fn_800324BC(void) {
}

typedef struct {
    u8 pad[0x88];
    void (*unk88)(void);
    void (*unk94)(void);
    u8 pad2[0x10];
    void (*unkAC)(void);
    u8 pad3[0x3c];
    void (*unkEC)(void);
} Struct800324C0;









void fn_800324C0(void *arg0, s32 arg1) {
    u32 i;

    fn_80006174(arg0, 2, 1, 1, 0);
    fn_8000853C(arg0);
    for (i = 0; i < 0x20; i++) {
        ((void **)(arg1 + 0x88))[i] = fn_800324BC;
    }
    *(u32 *)(arg1 + 0x94) = (u32)fn_800323FC;
    *(u32 *)(arg1 + 0xac) = (u32)fn_800322EC;
    *(u32 *)(arg1 + 0xec) = (u32)fn_80031D9C;
}

