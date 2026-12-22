#include "types.h"

extern void fn_80006174(void *, s32, s32, s32, s32);
extern void *memset(void *, s32, u32);

typedef struct {
    u32 w[0x12];
} Blk48_8003B99C;

typedef struct {
    s32 x, y, z;
} Vec3_8003C158;

typedef struct {
    u8 pad0[0x48];
    Blk48_8003B99C unk48;
} Card_8003B99C;

typedef struct {
    u8 unk0;
    u8 pad1[3];
    Blk48_8003B99C unk4;
    u8 pad4C[0x6C - 0x4C];
    s32 unk6C;
    s32 unk70;
    s16 unk74;
    s16 unk76;
    s32 unk78;
    u8 unk7C;
    u8 unk7D;
    u8 pad7E[0xB4 - 0x7E];
    s32 unkB4;
    s32 unkB8;
    s16 unkBC;
    s16 unkBE;
    s32 unkC0;
    u8 unkC4;
    u8 unkC5;
    u8 padC6[0xE0 - 0xC6];
} AI_8003B99C;

extern AI_8003B99C lbl_8017C340;
extern void fn_8003B2A4(void);
extern void fn_8003B3A4(void);
extern void fn_8003B3A8(void);
extern void fn_8003B3AC(void);
extern void fn_8003B3B0(void);
extern void fn_8003B4D8(void);
extern void fn_8003B4DC(void);
extern void fn_8003B53C(void);
extern void fn_8003B5E4(void);


typedef struct {
    f32 x, y, z;
} Vec_8003B99C;

typedef struct {
    Vec_8003B99C pos;
    u8 padC[0x1C - 0xC];
    f32 unk1C;
    u8 pad20[0x48 - 0x20];
    u16 unk48;
    u8 pad4A[0xEC - 0x4A];
    u32 unkEC;
} Obj_8003B99C;

typedef struct {
    u8 unk0;
    u8 pad1[0x2DC - 0x1];
    f32 unk2DC;
    f32 unk2E0;
    u32 unk2E4;
    f32 unk2E8;
    u8 pad2EC[0x308 - 0x2EC];
    Obj_8003B99C *unk308;
} Work_8003B99C;

extern f32 fn_8000B078(Vec_8003B99C, Vec_8003B99C);
extern s32 fn_80016304(void *, u16);
extern u32 fn_80016388(void *);
extern s32 fn_8003AC5C(void *, void *);
extern void fn_80040928(void *, void *, s32);
extern s32 fn_80041D94(void *, void *);
extern int rand(void);

static inline s32 Hit_8003B99C(Obj_8003B99C *arg0, Work_8003B99C *arg1) {
    switch (arg0->unk48) {
    case 11:
    case 15:
    case 18:
        arg1->unk0 = 8;
        return 1;
    case 21:
    case 22:
        arg1->unk0 = 9;
        fn_80040928(arg0, arg1, 3);
        return 1;
    }
    return 0;
}

static inline void Face_8003B99C(Obj_8003B99C *arg0, Work_8003B99C *arg1, s32 anim) {
    Obj_8003B99C *p;

    fn_80006174(arg0, anim, 1, 2, 10);
    arg1->unk0 = 1;
    if (arg0->unkEC != 0) {
        arg1->unk2E8 = arg1->unk2DC;
    } else {
        p = arg1->unk308;
        if (p != NULL) {
            arg1->unk2E8 = fn_8000B078(arg0->pos, p->pos);
        }
    }
}

static inline void Turn_8003B99C(Obj_8003B99C *arg0, Work_8003B99C *arg1) {
    fn_80006174(arg0, 6, 1, 2, 5);
    arg1->unk0 = 2;
    arg1->unk2E4 = 0;
    if (arg0->unkEC != 0) {
        arg1->unk2E8 = arg1->unk2DC;
    } else if (fn_80016304(arg0, 3) != 0) {
        Face_8003B99C(arg0, arg1, 3);
    } else if (fn_80016304(arg0, 2) != 0) {
        Face_8003B99C(arg0, arg1, 2);
    } else {
        Face_8003B99C(arg0, arg1, 1);
    }
}

static inline s32 Rot_8003B99C(Obj_8003B99C *arg0, Work_8003B99C *arg1) {
    if (arg0->unk1C != arg1->unk2DC && fn_80016304(arg0, 6) != 0) {
        Turn_8003B99C(arg0, arg1);
        return 1;
    }
    return 0;
}

void fn_8003B99C(Obj_8003B99C *arg0, Work_8003B99C *arg1) {
    s32 a;

    if (Hit_8003B99C(arg0, arg1)) {
        return;
    }
    if (fn_80041D94(arg0, arg1)) {
        return;
    }
    if (fn_8003AC5C(arg0, arg1)) {
        return;
    }
    if (fn_80016388(arg0) == 1) {
        if (Rot_8003B99C(arg0, arg1)) {
            return;
        }
        if (rand() % 5 == 0 || arg0->unk48 == 2) {
            if (fn_80016304(arg0, 6) != 0) {
                Turn_8003B99C(arg0, arg1);
            }
        } else {
            a = 1;
            if (rand() % 3 == 0) {
                a = 2;
            }
            if (fn_80016304(arg0, a) != 0) {
                Face_8003B99C(arg0, arg1, a);
            }
        }
    }
}

void fn_8003BFB4(void) {
}

void fn_8003BFB8(void) {
}

void fn_8003BFBC(void *arg0, u8 *arg1) {
    u32 i;

    arg1[0] = 0;
    for (i = 0; i < 0x20; i++) {
        ((void **)(arg1 + 0x8))[i] = fn_8003BFB8;
    }
    *(void **)(arg1 + 0x8) = fn_8003BFB4;
    *(void **)(arg1 + 0xc) = fn_8003B99C;
    *(void **)(arg1 + 0x10) = fn_8003B5E4;
    *(void **)(arg1 + 0x14) = fn_8003B53C;
    *(void **)(arg1 + 0x28) = fn_8003B4DC;
    *(void **)(arg1 + 0x2c) = fn_8003B4D8;
    *(void **)(arg1 + 0x60) = fn_8003B3B0;
    *(void **)(arg1 + 0x68) = fn_8003B3AC;
    *(void **)(arg1 + 0x3c) = fn_8003B3A8;
    *(void **)(arg1 + 0x40) = fn_8003B3A4;
    *(void **)(arg1 + 0x6c) = fn_8003B2A4;
    memset(&lbl_8017C340, 0, 0xDC);
    lbl_8017C340.unk0 = 0;
    lbl_8017C340.unk4 = (*(Card_8003B99C **)(arg1 + 0x278))->unk48;
    lbl_8017C340.unk6C = 7000;
    lbl_8017C340.unk70 = 15000;
    lbl_8017C340.unk74 = 90;
    lbl_8017C340.unk76 = 15;
    lbl_8017C340.unk78 = 50;
    lbl_8017C340.unk7D = 3;
    lbl_8017C340.unk7C = 60;
    lbl_8017C340.unkB4 = 0;
    lbl_8017C340.unkB8 = 5000;
    lbl_8017C340.unkBC = 180;
    lbl_8017C340.unkBE = 0;
    lbl_8017C340.unkC0 = 80;
    lbl_8017C340.unkC5 = 3;
    lbl_8017C340.unkC4 = 40;
}

typedef struct {
    u8 pad0[0x8];
    u16 unk8;
} Def_8003C158;

typedef struct {
    Vec3_8003C158 p0;
    u8 padC[0x18 - 0xC];
    Vec3_8003C158 p18;
    u8 pad24[0x30 - 0x24];
} Spot_8003C158;

typedef struct {
    u8 pad0[0x30];
    Vec3_8003C158 unk30;
    Def_8003C158 *unk3C;
    u8 pad40[0xA0 - 0x40];
    s16 unkA0;
    u8 padA2;
    u8 unkA3;
    u8 unkA4;
    u8 padA5;
    u8 unkB6pad[0xB6 - 0xA6];
    u8 unkB6;
} Obj_8003C158;

typedef struct {
    u8 unk0;
    u8 pad1[0x278 - 0x1];
    u8 *unk278;
    u8 pad27C[0x334 - 0x27C];
    u16 unk334;
    u8 pad336[0x34C - 0x336];
    u8 unk34C;
} Work_8003C158;

extern Spot_8003C158 lbl_801A3E38[];
extern u8 lbl_80211B80[];
extern void fn_8000E744(void *);
extern void fn_8001839C(void *, void *);
extern s32 fn_8001AFE0(void *, s32);
extern void fn_800800E8(u16, s32);
extern void *fn_800A0420(void *);
extern void fn_800A01E8(void *, void *);

static inline BOOL Eq_8003C158(u16 a, u16 b) {
    return a == b;
}

#define WARP_8003C158()                                                \
    fn_80006174(arg0, 0x20, 1, 1, 0xA);                                \
    arg1->unk0 = 0x10;                                                 \
    arg0->unk30 = lbl_801A3E38[arg1->unk34C].p18

void fn_8003C158(Obj_8003C158 *arg0, Work_8003C158 *arg1, s32 arg2) {
    u16 id;
    s16 d;
    s32 slot = (u16)arg2 - 0x1F;

    arg0->unkA4 = slot;
    id = *(u16 *)(arg1->unk278 + 0xC0);
    if (Eq_8003C158(id, 8) && Eq_8003C158(arg2, 0x20)) {
        WARP_8003C158();
    } else if (Eq_8003C158(id, 0xC) && Eq_8003C158(arg2, 0x20)) {
        WARP_8003C158();
    } else if (Eq_8003C158(id, 0xE) && Eq_8003C158(arg2, 0x20)) {
        WARP_8003C158();
    } else if (Eq_8003C158(id, 0x81) && Eq_8003C158(arg2, 0x20)) {
        WARP_8003C158();
    } else if (Eq_8003C158(id, 0xD1) && Eq_8003C158(arg2, 0x1F)) {
        fn_80006174(arg0, 0x1F, 1, 2, 0xA);
        arg1->unk0 = 0x17;
        arg1->unk334 = 0;
    } else if (Eq_8003C158(id, 0xD7) && Eq_8003C158(arg2, 0x20)) {
        fn_80006174(arg0, 0x20, 1, 1, 0xA);
        arg1->unk0 = 0x15;
    } else {
        fn_80006174(arg0, arg2, 1, 1, 5);
        arg1->unk0 = 3;
        arg0->unkA4 = slot;
    }
    d = (arg1->unk278 + arg0->unkA4 * 0x48)[0x42];
    if (arg0->unkA0 < d) {
        d = arg0->unkA0;
    }
    arg0->unkA0 -= d;
    if (arg0->unkA3 != 2) {
        fn_8000E744(arg0);
    }
    if (arg0->unkA0 <= 0) {
        arg1->unk0 = 9;
        fn_80006174(arg0, fn_8001AFE0(arg0, 6), 1, 1, 0);
        arg0->unkB6 = 1;
        if (arg0->unkA3 == 2) {
            fn_800A01E8(fn_800A0420(arg0), arg0);
            fn_800800E8(arg0->unk3C->unk8, 0);
        } else {
            fn_8001839C(arg0, arg1);
            if (lbl_80211B80[7] == 1) {
                fn_800A01E8(fn_800A0420(arg0), arg0);
            }
        }
    }
}

void fn_8003C4D0(void *arg0, void *arg1, s32 arg2) {
    s32 var_r5;

    var_r5 = arg2;
    if (*(u16 *)((u8 *)arg1 + 0x32E) != 0) {
        var_r5 = 7;
        *(u8 *)((u8 *)arg0 + 0xA4) = 0;
    }
    fn_80006174(arg0, var_r5, 1, 2, 5);
    *(u8 *)arg1 = 2;
}

void fn_8003C52C(void *arg0, void *arg1, s32 arg2) {
    s32 var_r5;

    var_r5 = arg2;
    if (*(u16 *)((u8 *)arg1 + 0x32E) != 0) {
        var_r5 = 2;
        *(u8 *)((u8 *)arg0 + 0xA4) = 0;
    }
    fn_80006174(arg0, var_r5, 1, 2, 10);
    *(u8 *)arg1 = 1;
}
