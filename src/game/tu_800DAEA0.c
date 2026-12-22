#include "types.h"

s32 fn_800DAD14(s32 arg0, u16 arg1, u32 arg2);

s32 fn_800DAEA0(u32 arg0) {
    s32 count;
    s32 i;

    for (i = count = 0; i < 0x12C; i++) {
        if (fn_800DAD14(0, i, arg0) != 0) {
            count++;
        }
    }
    return count;
}
