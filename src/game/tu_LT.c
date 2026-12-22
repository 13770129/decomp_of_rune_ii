#include "types.h"
extern u8 *lbl_802F2B10;
extern void fn_80061DAC(void *);
extern void fn_80061D40(void *);

void testA(u32 obj, s16 var) {
    s32 i;
    for (i = 0; i < 5; i++) {
        void *q = (void *)(obj + i * 0xB0);
        if (i == var) {
            fn_80061DAC(q);
        } else {
            fn_80061D40(q);
        }
    }
}

void testB(void) {
    s32 i;
    s16 var;
    var = 1;
    for (i = 0; i < 5; i++) {
        if (i == var) {
            fn_80061DAC(lbl_802F2B10 + i * 0xB0 + 0x79C);
        } else {
            fn_80061D40(lbl_802F2B10 + i * 0xB0 + 0x79C);
        }
    }
}

void testC(u8 *obj, s16 var) {
    s32 i;
    for (i = 0; i < 5; i++) {
        if (i == var) {
            fn_80061DAC(obj + i * 0xB0);
        } else {
            fn_80061D40(obj + i * 0xB0);
        }
    }
}
