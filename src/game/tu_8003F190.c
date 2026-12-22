#include "types.h"

typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0xC0 - 0x30];
    u16 unkC0;
    u8 padC2[0xDC - 0xC2];
    u8 unkDC;
    u8 padDD[0xEC - 0xDD];
    u16 unkEC;
    u8 padEE[0x110 - 0xEE];
    u8 unk110;
} Card_8003F190;

typedef struct Obj_8003F190 {
    u8 pad0[0x1C];
    f32 unk1C;
    u8 pad20[0x24 - 0x20];
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    u8 pad30[0x48 - 0x30];
    u16 unk48;
    u8 pad4A[0x84 - 0x4A];
    f32 unk84;
    u8 pad88[0xA4 - 0x88];
    u8 unkA4;
    u8 padA5[0xEC - 0xA5];
    struct Obj_8003F190 *unkEC;
} Obj_8003F190;

typedef struct {
    u8 pad0[0x2E];
    s16 unk2E;
} Cmd_8003F190;

typedef struct {
    u8 unk0;
    u8 pad1[0x10C - 0x1];
    u32 unk10C;
    u8 pad110[0x119 - 0x110];
    u8 unk119;
    u8 pad11A[0x278 - 0x11A];
    Card_8003F190 *unk278;
    u8 pad27C[0x2DC - 0x27C];
    f32 unk2DC;
    u8 pad2E0[0x308 - 0x2E0];
    Obj_8003F190 *unk308;
    u8 pad30C[0x330 - 0x30C];
    Cmd_8003F190 *unk330;
    u16 unk334;
    u8 pad336[0x33A - 0x336];
    u8 unk33A;
} Work_8003F190;

extern void fn_80040928(void *, void *, s32);
extern Work_8003F190 *fn_800163DC(Obj_8003F190 *);
extern void fn_80006174(void *, s32, s32, s32, s32);
extern Obj_8003F190 *fn_800444C4(void *, void *);
extern s32 fn_80044A50(Obj_8003F190 *, Work_8003F190 *, s32);
extern u32 fn_80016388(Obj_8003F190 *);

static inline s32 Atk_8003F190(Obj_8003F190 *arg0, Work_8003F190 *arg1) {
    fn_80006174(arg0, 2, 1, 1, 5);
    arg1->unk0 = 3;
    arg0->unkA4 = 0;
    fn_80040928(arg0, arg1, 5);
    return 1;
}

s32 fn_8003F190(Obj_8003F190 *arg0, Work_8003F190 *arg1) {
    Work_8003F190 *pl;

    if (arg1->unk308 == NULL) {
        return 0;
    }
    pl = fn_800163DC(arg1->unk308);
    if (pl->unk278->unkDC != 0xB) {
        return 0;
    }
    if (pl->unk119 != 0) {
        return 0;
    }
    switch (arg1->unk330->unk2E) {
    case 5:
        if (!(pl->unk10C & 0x200)) {
            return 0;
        }
        break;
    case 6:
        if (!(pl->unk10C & 0x800)) {
            return 0;
        }
        break;
    case 7:
        if (!(pl->unk10C & 0x400)) {
            return 0;
        }
        break;
    case 8:
        if (!(pl->unk10C & 0x100)) {
            return 0;
        }
        break;
    }
    if (arg1->unk278->unkC0 == 0xC6) {
        arg1->unk334++;
        arg0->unk24 += 0.02f;
        arg0->unk28 += 0.02f;
        arg0->unk2C += 0.02f;
        arg0->unk84 = arg1->unk278->unkEC * arg0->unk24;
        if (arg1->unk334 % 2 == 0) {
            arg1->unk278->unk2C++;
        }
        if (arg1->unk334 > 0x32) {
            return Atk_8003F190(arg0, arg1);
        }
        fn_80006174(arg0, 3, 1, 1, 0);
        arg1->unk0 = 0x17;
    } else if (arg1->unk278->unk110 == 0x34) {
        return Atk_8003F190(arg0, arg1);
    }
    return 0;
}

void fn_8003F3E0(void) {
}

static inline s32 Hit_8003F190(Obj_8003F190 *arg0, Work_8003F190 *arg1) {
    switch (arg0->unk48) {
    case 5:
        arg1->unk0 = 8;
        return 1;
    case 6:
        arg1->unk0 = 9;
        fn_80040928(arg0, arg1, 3);
        return 1;
    }
    return 0;
}

void fn_8003F3E4(Obj_8003F190 *arg0, Work_8003F190 *arg1) {
    switch (arg1->unk278->unkC0) {
    case 0xD8:
        if (arg0->unk48 == 9) {
            return;
        }
        if (Hit_8003F190(arg0, arg1)) {
            return;
        }
    }
}

void fn_8003F468(void) {
}

void fn_8003F46C(void) {
}

static inline s32 Hunt_8003F190(Obj_8003F190 *arg0, Work_8003F190 *arg1) {
    arg0->unkEC = fn_800444C4(arg0, arg1);
    if (arg0->unkEC != NULL && fn_80044A50(arg0, arg1, 0) == 1) {
        return Atk_8003F190(arg0, arg1);
    }
    return 0;
}

void fn_8003F470(Obj_8003F190 *arg0, Work_8003F190 *arg1) {
    if (Hit_8003F190(arg0, arg1)) {
        return;
    }
    if (Hunt_8003F190(arg0, arg1)) {
        return;
    }
    if (fn_8003F190(arg0, arg1)) {
        return;
    }
}

void fn_8003F584(Obj_8003F190 *arg0, Work_8003F190 *arg1) {
    if (Hit_8003F190(arg0, arg1)) {
        return;
    }
}

void fn_8003F5EC(void) {
}

void fn_8003F5F0(void *arg0, u8 *arg1)
{
    switch (*(u16 *)((u8 *)arg0 + 0x48)) {
    case 5:
        *arg1 = 8;
        break;
    case 6:
        *arg1 = 9;
        fn_80040928(arg0, arg1, 3);
        break;
    }
}

void fn_8003F644(void) {
}

void fn_8003F648(void) {
}

void fn_8003F64C(void) {
}

void fn_8003F650(Obj_8003F190 *arg0, u8 *arg1) {
    u32 i;

    arg1[0] = 0;
    for (i = 0; i < 0x20; i++) {
        ((void **)(arg1 + 0x8))[i] = fn_8003F64C;
    }
    *(void **)(arg1 + 0x8) = fn_8003F648;
    *(void **)(arg1 + 0x14) = fn_8003F644;
    *(void **)(arg1 + 0x28) = fn_8003F5F0;
    *(void **)(arg1 + 0x2c) = fn_8003F5EC;
    *(void **)(arg1 + 0x30) = fn_8003F584;
    *(void **)(arg1 + 0x34) = fn_8003F470;
    *(void **)(arg1 + 0x3c) = fn_8003F46C;
    *(void **)(arg1 + 0x40) = fn_8003F468;
    *(void **)(arg1 + 0x6c) = fn_8003F3E4;
    *(void **)(arg1 + 0x64) = fn_8003F3E0;
    arg0->unkA4 = 0;
}

void fn_8003F704(Obj_8003F190 *arg0, Work_8003F190 *arg1) {
    if (arg1->unk33A == 0x20) {
        switch (arg0->unk48) {
        case 0xB:
        case 0xC:
            if (fn_80016388(arg0) == 0) {
                arg0->unkEC = fn_800444C4(arg0, arg1);
            }
            break;
        }
    }
}

void fn_8003F778(void) {
}

void fn_8003F77C(void) {
}

void fn_8003F780(void) {
}

void fn_8003F784(Obj_8003F190 *arg0, u8 *arg1) {
    u32 i;

    arg1[0] = 3;
    for (i = 0; i < 0x20; i++) {
        ((void **)(arg1 + 0x8))[i] = fn_8003F780;
    }
    *(void **)(arg1 + 0x14) = fn_8003F77C;
    *(void **)(arg1 + 0x2c) = fn_8003F778;
    *(void **)(arg1 + 0x6c) = fn_8003F704;
    arg0->unkEC = fn_800444C4(arg0, arg1);
    if (arg0->unkEC != NULL) {
        arg0->unk1C = ((Work_8003F190 *)arg1)->unk2DC;
    }
    arg0->unkA4 = 0;
}
