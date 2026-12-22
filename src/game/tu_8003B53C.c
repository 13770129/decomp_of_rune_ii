#include "types.h"
extern void fn_80040928(void *arg0, void *arg1, s32 arg2);
extern s32 fn_800444C4(void *arg0, void *arg1);

void fn_8003B53C(void *arg0, void *arg1)
{
    s32 var;

    switch (*(u16 *)((u8 *)arg0 + 0x48)) {
    case 11:
    case 15:
    case 18:
        var = 1;
        *(u8 *)arg1 = 8;
        break;
    case 21:
    case 22:
        *(u8 *)arg1 = 9;
        fn_80040928(arg0, arg1, 3);
        var = 1;
        break;
    default:
        var = 0;
        break;
    }

    if (var == 0) {
        *(s32 *)((u8 *)arg0 + 0xEC) = fn_800444C4(arg0, arg1);
    }
}
