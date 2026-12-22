#include "types.h"

extern u32 fn_80016388(void *arg0);
extern void fn_80006174(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern void fn_800060C8(void *arg0, f32 arg1);
extern void fn_8007495C(void *arg0, void *arg1);
extern f64 sin(f64);
extern f64 cos(f64);

typedef struct ObjA {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ u8 pad04[0x4];
    /* 0x08 */ f32 unk8;
    /* 0x0C */ u8 pad0C[0x10];
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ u8 pad20[0x28];
    /* 0x48 */ u16 unk48;
    /* 0x4A */ u8 pad4A[0x6];
    /* 0x50 */ f32 unk50;
    /* 0x54 */ u8 pad54[0x8];
    /* 0x5C */ f32 unk5C;
    /* 0x60 */ u8 pad60[0x8C];
    /* 0xEC */ struct ObjA *unkEC;
} ObjA; /* size unknown */

typedef struct {
    /* 0x000 */ u8 pad000[0x115];
    /* 0x115 */ s8 unk115;
    /* 0x116 */ u8 pad116[0xA];
    /* 0x120 */ s8 unk120;
    /* 0x121 */ s8 unk121;
    /* 0x122 */ u8 pad122[0xDE];
} ObjB; /* size unknown */

void fn_80071904(ObjA *arg0, ObjB *arg1) {
    f32 na;
    f32 tz;
    f32 tx;

    switch (arg0->unk48) {
    case 0x4D:
    case 0x50:
        if (fn_80016388(arg0) != 0U) {
            if (arg1->unk115 > 0x10) {
                arg0->unk48 = 1;
                if (--arg1->unk120 >= 0) {
                    fn_80006174(arg0, 0x50, 1, 1, 0);
                } else {
                    fn_80006174(arg0, 0x51, 1, 1, 0);
                }
            } else if (arg1->unk115 < -0x10) {
                arg0->unk48 = 1;
                if (++arg1->unk120 <= arg1->unk121) {
                    fn_80006174(arg0, 0x4D, 1, 1, 0);
                } else {
                    fn_80006174(arg0, 0x4E, 1, 1, 0);
                }
            }
        }
        break;
    case 0x4C:
        tx = arg0->unkEC->unk0 - 600.0f * (f32)sin(arg0->unkEC->unk1C);
        tz = arg0->unkEC->unk8 - 600.0f * (f32)cos(arg0->unkEC->unk1C);
        na = 3.141592f + arg0->unkEC->unk1C;
        if (fn_80016388(arg0) != 0U) {
            fn_80006174(arg0, 0x4D, 4, 1, 0);
            fn_800060C8(arg0, arg0->unk5C);
            arg0->unk0 = tx;
            arg0->unk8 = tz;
            arg0->unk1C = arg0->unkEC->unk1C;
        } else {
            arg0->unk0 += (tx - arg0->unk0) / (arg0->unk5C - arg0->unk50);
            arg0->unk8 += (tz - arg0->unk8) / (arg0->unk5C - arg0->unk50);
            arg0->unk1C = na;
        }
        break;
    case 0x4F:
        tx = arg0->unkEC->unk0 + 600.0f * (f32)sin(arg0->unkEC->unk1C);
        tz = arg0->unkEC->unk8 + 600.0f * (f32)cos(arg0->unkEC->unk1C);
        na = 3.141592f + arg0->unkEC->unk1C;
        if (fn_80016388(arg0) != 0U) {
            fn_80006174(arg0, 0x50, 4, 1, 0);
            fn_800060C8(arg0, arg0->unk5C);
            arg0->unk0 = tx;
            arg0->unk8 = tz;
            arg0->unk1C = na;
        } else {
            arg0->unk0 += (tx - arg0->unk0) / (arg0->unk5C - arg0->unk50);
            arg0->unk8 += (tz - arg0->unk8) / (arg0->unk5C - arg0->unk50);
            arg0->unk1C = na;
        }
        break;
    case 0x4E:
    case 0x51:
        if (fn_80016388(arg0) != 0U) {
            fn_8007495C(arg0, arg1);
        }
        break;
    }
}
