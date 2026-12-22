#include "types.h"

typedef struct {
    u32 w0;
    u32 w1;
    u32 w2;
} Vec;

extern void fn_80040928(void *, void *, s32);
extern void fn_80006174(void *, s32, s32, s32, s32);
extern f32 fn_8000B078(void *, void *);

void fn_8003B3B0(void *arg0, u8 *arg1)
{
    Vec v[2];

    Vec *src;
    s32 flag;

    switch (*(u16 *)((u8 *)arg0 + 0x48)) {
    case 11:
    case 15:
    case 18:
        *arg1 = 8;
        flag = 1;
        break;
    case 21:
    case 22:
        *arg1 = 9;
        fn_80040928(arg0, arg1, 3);
        flag = 1;
        break;
    default:
        flag = 0;
        break;
    }
    if (flag == 0) {
        if (*(s16 *)((u8 *)arg0 + 0xC2) == 0) {
            fn_80006174(arg0, 1, 1, 2, 10);
            *arg1 = 1;
            if (*(u32 *)((u8 *)arg0 + 0xEC) != 0) {
                *(f32 *)(arg1 + 0x2E8) = *(f32 *)(arg1 + 0x2DC);
            } else {
                src = *(Vec **)(arg1 + 0x308);
                if (src != NULL) {
                    v[1] = *src;
                    v[0] = *(Vec *)arg0;
                    *(f32 *)(arg1 + 0x2E8) = fn_8000B078(&v[0], &v[1]);
                }
            }
        }
    }
}

void fn_8003B4D8(void)
{
}
