#include "types.h"

extern f32 fn_8000BB78(f32, f32, f32);

extern u32 fn_80016388(void *);
extern void fn_80006174(void *, s32, s32, s32, s32);
extern u8 *fn_800163DC(void *);
extern void fn_80040928(void *, void *, s32);
extern void fn_80026690(void *, s32);
extern void fn_80026E5C(void *);
extern void fn_80058B7C(void *);
extern void fn_80041C9C(void);



typedef struct {
    u8 pad[0x1c];
    f32 unk1C;
} UnkStruct0;

typedef struct {
    u8 pad[0x2dc];
    f32 unk2DC;
    u8 pad2[0x40];
    f32 unk320;
} UnkStruct1;

extern s32 rand(void);
extern double sin(double);
extern double cos(double);
extern f32 fn_8000B924(f32);
extern void fn_8000B460(void *, f32 *, f32);

typedef struct {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[0x1C - 8];
    f32 unk1C;
    u8 pad20[0x48 - 0x20];
    u16 unk48;
    u8 pad4A[0x91 - 0x4A];
    u8 unk91;
} Obj_800314B4;

typedef struct {
    u8 pad0[0xC0];
    u16 unkC0;
} Card_800314B4;

typedef struct {
    u8 pad0[0x278];
    Card_800314B4 *unk278;
    u8 pad27C[0x2CC - 0x27C];
    f32 unk2CC;
    u8 pad2D0[4];
    f32 unk2D4;
    u8 pad2D8[4];
    f32 unk2DC;
    u8 pad2E0[4];
    u32 unk2E4;
    f32 unk2E8;
} Work_800314B4;

void fn_800314B4(Obj_800314B4 *arg0, Work_800314B4 *arg1) {
    f32 pos[3];
    u8 b;

    switch (arg1->unk278->unkC0) {
    case 0xD8:
        switch (arg0->unk48) {
        case 9:
            b = arg0->unk91;
            if (b < 0xF8) {
                arg0->unk91 = b + 7;
                if (arg0->unk91 >= 0xF8) {
                    arg0->unk91 = 0xFF;
                }
            }
            if (fn_80016388(arg0) == 1) {
                fn_80006174(arg0, 0xD, 1, 2, 0);
                arg1->unk2DC = fn_8000B924(arg0->unk1C + 3.1415927f * (f32)(rand() % 120) / 180.0f);
                arg1->unk2CC -= 2000.0f * (f32)sin(arg1->unk2E8);
                arg1->unk2D4 -= 2000.0f * (f32)cos(arg1->unk2E8);
            }
            break;
        case 13:
            arg1->unk2E8 += 0.017453292f;
            arg1->unk2E8 = fn_8000B924(arg1->unk2E8);
            pos[0] = 2000.0f * (f32)sin(arg1->unk2E8) + arg1->unk2CC;
            pos[2] = 2000.0f * (f32)cos(arg1->unk2E8) + arg1->unk2D4;
            pos[1] = arg0->unk4;
            arg1->unk2CC += 10.0f * (f32)sin(arg1->unk2DC);
            arg1->unk2D4 += 10.0f * (f32)cos(arg1->unk2DC);
            if (++arg1->unk2E4 == 60) {
                arg1->unk2E4 = 0;
                if (rand() % 2 == 0) {
                    arg1->unk2DC += 0.5235988f + 3.1415927f * (f32)(rand() % 120) / 180.0f;
                } else {
                    arg1->unk2DC -= 0.5235988f - 3.1415927f * (f32)(rand() % 120) / 180.0f;
                }
                arg1->unk2DC = fn_8000B924(arg1->unk2DC);
            }
            fn_8000B460(arg0, pos, 100.0f);
            break;
        }
        break;
    }
}

void fn_800317C0(void *arg0, void *arg1)
{
    u8 temp_r3;

    if (fn_80016388(arg0) == 1U) {
        if (*(f32 *)((s32)arg0 + 0x50) != *(f32 *)((s32)arg0 + 0x54)) {
            *(u16 *)((s32)arg0 + 0xa0) = 0;
            if (*(u8 *)((s32)arg1 + 0x32d) != 0U) {
                if (*(u8 *)((s32)arg0 + 0xa3) == 2U) {
                    fn_80006174(*(void **)((s32)arg1 + 0x308), 0x1f, 1, 1, 0);
                } else {
                    fn_80006174(*(void **)((s32)arg1 + 0x308), 0x2a, 1, 1, 0);
                    *fn_800163DC(*(void **)((s32)arg1 + 0x308)) = 3;
                }
            }
        }
        temp_r3 = *(u8 *)((s32)arg0 + 0x91);
        if (temp_r3 >= 0xaU) {
            *(u8 *)((s32)arg0 + 0x91) = (u8)(temp_r3 - 0xa);
            return;
        }
        if (*(u8 *)((s32)arg0 + 0xa3) != 2U) {
            fn_80026690(arg0, 0);
        } else {
            fn_80026E5C(arg0);
        }
        fn_80058B7C(arg0);
    }
}

void fn_800318B8(void *arg0, void *arg1)
{
    f32 temp_f1;
    u8 temp_r3;

    temp_f1 = *(f32 *)((s32)arg0 + 0x50);
    if ((30.0f < temp_f1) && (temp_f1 < 62.0f)) {
        temp_r3 = *(u8 *)((s32)arg0 + 0x91);
        if (temp_r3 < 0xF7U) {
            *(u8 *)((s32)arg0 + 0x91) = (u8)(temp_r3 + 8);
            if (*(u8 *)((s32)arg0 + 0x91) >= 0xF7U) {
                *(u8 *)((s32)arg0 + 0x91) = 0xFFU;
            }
        }
    }
    if (fn_80016388(arg0) == 1U) {
        fn_80006174(arg0, (u16)(*(u16 *)((s32)arg0 + 0x48) + 4), 1, 1, 5);
        *(u8 *)arg1 = 0xE;
        if (*(u8 *)((s32)arg1 + 0x32D) != 0U) {
            fn_80041C9C();
        }
    }
}

void fn_80031978(UnkStruct0 *arg0, UnkStruct1 *arg1)

{
    arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2DC,
                              (3.1415927f * arg1->unk320) / 180.0f);
}

void fn_800319C4(void *arg0, void *arg1)
{
    if (fn_80016388(arg0) == 1U) {
        fn_80006174(arg0, 7, 1, 2, 5);
        *(u8 *)arg1 = 0xb;
        fn_80040928(arg0, arg1, 6);
    }
}

void fn_80031A34(void *arg0) {
    u8 b;

    if (fn_80016388(arg0) == 1) {
        b = *(u8 *)((s32)arg0 + 0x91);
        if (b >= 8U) {
            *(u8 *)((s32)arg0 + 0x91) = b - 8;
        } else {
            if (*(u8 *)((s32)arg0 + 0xa3) != 2) {
                fn_80026690(arg0, 0);
            } else {
                fn_80026E5C(arg0);
            }
            fn_80058B7C(arg0);
        }
    }
}

void fn_80031AAC(void *arg0, void *arg1)
{
    if (fn_80016388(arg0) == 1U) {
        if (*(u16 *)(*(u32 *)((s32)arg1 + 0x278) + 0xC0) == 0x47) {
            if (*(u32 *)((s32)arg0 + 0xB0) != 0U) {
                fn_80006174(arg0, 8, 1, 1, 5);
                *(u8 *)arg1 = 0xa;
            }
        } else {
            fn_80006174(arg0, 7, 1, 2, 5);
            *(u8 *)arg1 = 0xb;
            fn_80040928(arg0, arg1, 6);
        }
    }
}
