#include "types.h"

typedef struct A {
    /* 0x00 */ u8 pad00[0x48];
    /* 0x48 */ u16 unk48;
} A; /* size 0x4A */

typedef struct B {
    /* 0x000 */ u8 unk0;
    /* 0x001 */ u8 pad001[0xBF];
    /* 0x0C0 */ u16 unkC0;
    /* 0x0C2 */ u8 pad0C2[0x278 - 0xC2];
    /* 0x278 */ struct B* unk278;
    /* 0x27C */ u8 pad27C[0x33A - 0x27C];
    /* 0x33A */ u8 unk33A;
} B;

extern s32 fn_80040928(void*, void*, s32);

void fn_8003B2A4(A* arg0, B* arg1) {
    s32 var_r3;
    u16 temp_r0;
    u16 temp_r5;
    u16 temp_r5_2;

    temp_r0 = arg1->unk278->unkC0;
    switch (temp_r0) {
    case 0x54:
        temp_r5 = arg0->unk48;
        switch (temp_r5) {
        case 11:
        case 15:
        case 18:
            var_r3 = 1;
            arg1->unk0 = 8;
            break;
        case 21:
        case 22:
            arg1->unk0 = 9;
            fn_80040928(arg0, arg1, 3);
            var_r3 = 1;
            break;
        default:
            var_r3 = 0;
            break;
        }
        if (var_r3 == 0) {
            return;
        }
        return;
    case 0x5A:
        if (arg1->unk33A == 0x16) {
            temp_r5_2 = arg0->unk48;
            switch (temp_r5_2) {
            case 11:
            case 15:
            case 18:
                var_r3 = 1;
                arg1->unk0 = 8;
                break;
            case 21:
            case 22:
                arg1->unk0 = 9;
                fn_80040928(arg0, arg1, 3);
                var_r3 = 1;
                break;
            default:
                var_r3 = 0;
                break;
            }
            if (var_r3 == 0) {
                return;
            }
            return;
        }
        break;
    }
}

void fn_8003B3A4(void) {
}

void fn_8003B3A8(void) {
}

void fn_8003B3AC(void) {
}
