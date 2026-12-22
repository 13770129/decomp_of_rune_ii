#include "types.h"

typedef struct {
    f32 x, y, z;
} Vec_800332D4;

typedef struct {
    Vec_800332D4 pos;
    u8 padC[0x1C - 0xC];
    f32 unk1C;
    u8 pad20[0x48 - 0x20];
    u16 unk48;
    u8 pad4A_[0x84 - 0x4A];
    f32 unk84;
    u8 pad88[0xA0 - 0x88];
    s16 unkA0;
    u8 unkA2;
    u8 unkA3;
    u8 unkA4;
    u8 padA5[0xC2 - 0xA5];
    s16 unkC2;
    u8 padC4[0xEC - 0xC4];
    u32 unkEC;
} Obj_800332D4;

typedef struct {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad31[0x48 - 0x31];
} CardEnt_800332D4;

typedef struct {
    CardEnt_800332D4 ent[2];
    u8 pad90[0xC0 - 0x90];
    u16 unkC0;
    u8 padC2[2];
    u32 unkC4;
    u8 padC8[0xDC - 0xC8];
    u8 unkDC;
    u8 padDD[0x100 - 0xDD];
    u32 unk100;
    u8 pad104[0x109 - 0x104];
    u8 unk109;
    u8 pad10A[0x110 - 0x10A];
    u8 unk110;
} Card_800332D4;

typedef struct {
    u8 pad0[0x2E];
    s16 unk2E;
} Unk330_800332D4;

typedef struct {
    u8 unk0;
    u8 pad1[0x10C - 0x1];
    u32 unk10C;
    u8 pad110[0x119 - 0x110];
    u8 unk119;
    u8 pad11A[0x278 - 0x11A];
    Card_800332D4 *unk278;
    u8 pad27C[0x284 - 0x27C];
    u32 unk284;
    u8 pad288[0x2CC - 0x288];
    Vec_800332D4 unk2CC;
    u8 pad2D8[4];
    f32 unk2DC;
    f32 unk2E0;
    u32 unk2E4;
    f32 unk2E8;
    u8 pad2EC[0x2EE - 0x2EC];
    u16 unk2EE;
    u8 pad2F0[0x304 - 0x2F0];
    u32 unk304;
    Obj_800332D4 *unk308;
    u8 pad30C[0x314 - 0x30C];
    u16 unk314;
    u8 pad316[2];
    f32 unk318[4];
    u8 pad328[0x32B - 0x328];
    u8 unk32B;
    u8 pad32C[0x330 - 0x32C];
    Unk330_800332D4 *unk330;
    u8 pad334[2];
    u8 unk336;
    u8 unk337;
    u8 pad338[0x33A - 0x338];
    u8 unk33A;
    u8 pad33B[0x354 - 0x33B];
    s32 unk354;
    s32 unk358;
} Work_800332D4;

extern int rand(void);
extern f32 fn_8000B9C4(Obj_800332D4 *, Obj_800332D4 *);
extern void fn_800443DC(Obj_800332D4 *, Work_800332D4 *, Obj_800332D4 *);
extern f32 fn_8000B078(Vec_800332D4, Vec_800332D4);
extern u32 fn_80017FC4(Obj_800332D4 *, s32, s32);
extern void fn_80006174(void *, s32, s32, s32, s32);
extern f32 fn_8000B924(f32);
extern f32 fn_8000BB78(f32, f32, f32);
extern void fn_80043498(Obj_800332D4 *, Work_800332D4 *);
extern void fn_80040928(Obj_800332D4 *, Work_800332D4 *, s32);
extern s32 fn_80041824(Obj_800332D4 *, Work_800332D4 *);
extern u32 fn_800444C4(Obj_800332D4 *, Work_800332D4 *);
extern s32 fn_80044A50(Obj_800332D4 *, Work_800332D4 *, s32);
extern u32 fn_8003F87C(Obj_800332D4 *, Work_800332D4 *, CardEnt_800332D4 *);
extern s32 fn_80044998(Obj_800332D4 *, Work_800332D4 *, s32);
extern s32 fn_80041A84(Obj_800332D4 *, Work_800332D4 *, s32);
extern void fn_8000E744(Obj_800332D4 *);
extern void fn_800926B8(s32);
extern Work_800332D4 *fn_800163DC(Obj_800332D4 *);
s32 fn_80034A08(Obj_800332D4 *arg0, Work_800332D4 *arg1);
s32 fn_80035758(Obj_800332D4 *arg0, Work_800332D4 *arg1);
extern u32 fn_8003FB00(Obj_800332D4 *, Work_800332D4 *);
extern s32 fn_80041D94(Obj_800332D4 *, Work_800332D4 *);
extern u32 fn_80016388(Obj_800332D4 *);
extern s32 fn_80016304(Obj_800332D4 *, u16);

static inline void hit_800332D4(Obj_800332D4 *arg0, Work_800332D4 *arg1, u16 arg2) {
    if (arg1->unk278->unkC0 == 0xC0 && arg1->unk33A == 0x18) {
        fn_80006174(arg0, 0x23, 1, 1, 5);
        arg1->unk0 = 3;
        arg0->unkA4 = 0;
    } else {
        fn_80006174(arg0, arg2, 1, 1, 5);
        arg1->unk0 = 3;
        arg0->unkA4 = arg2 - 0x1F;
    }
    switch (arg1->unk278->unkC0) {
    case 0x98:
    case 0xCE:
        arg1->unk0 = 9;
        arg0->unkA0 = 0;
        if (arg0->unkA3 != 2) {
            fn_8000E744(arg0);
        }
        break;
    case 0xBC:
        fn_800926B8(arg1->unk354);
        fn_800926B8(arg1->unk358);
        break;
    case 0xD7:
        if (arg0->unkA4 == 1) {
            arg1->unk32B = 1;
        }
        break;
    }
}

static inline void turn_800332D4(Obj_800332D4 *arg0, Work_800332D4 *arg1, s32 arg2) {
    fn_80006174(arg0, arg2, 1, 2, 5);
    arg1->unk0 = 2;
    arg1->unk2E4 = 0;
    if (arg0->unkEC != 0) {
        arg1->unk2E8 = arg1->unk2DC;
    } else if (rand() % 2 == 0) {
        arg1->unk2E8 = fn_8000B924((0.5235988f + arg0->unk1C) + (3.1415927f * (rand() % 120)) / 180.0f);
    } else {
        arg1->unk2E8 = fn_8000B924((arg0->unk1C - 0.5235988f) - (3.1415927f * (rand() % 120)) / 180.0f);
    }
    fn_80043498(arg0, arg1);
    arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2E8,
                              (3.1415927f * arg1->unk318[3]) / 180.0f);
}

static inline void face_800332D4(Obj_800332D4 *arg0, Work_800332D4 *arg1, s32 arg2) {
    Obj_800332D4 *p;

    fn_80006174(arg0, arg2, 1, 2, 10);
    arg1->unk0 = 1;
    if (arg0->unkEC != 0) {
        arg1->unk2E8 = arg1->unk2DC;
    } else {
        p = arg1->unk308;
        if (p != NULL) {
            arg1->unk2E8 = fn_8000B078(arg0->pos, p->pos);
        }
    }
    arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2E8,
                              (3.1415927f * arg1->unk318[2]) / 180.0f);
}


s32 fn_800332D4(Obj_800332D4 *arg0, Work_800332D4 *arg1, s32 arg2) {
    s32 r;
    u8 t;
    u8 rate2;
    u8 rate;

    r = rand() % 100;
    if (arg1->unk278->unkC0 == 0x7C) {
        t = arg1->unk337;
        if (t == 0 && arg2 == 1) {
            return 0;
        }
        if (t == 1 && arg2 == 0) {
            return 0;
        }
    }
    if (fn_80044A50(arg0, arg1, arg2) == 1) {
        if (arg1->unk314 != 0) {
            if (fn_80016388(arg0) != 0 && rand() % 100 < arg1->unk278->unk109) {
                if (arg1->unk2E0 < 3000.0f) {
                    if (r < 50 && fn_80016304(arg0, 8) != 0) {
                        turn_800332D4(arg0, arg1, 8);
                    } else if (fn_80016304(arg0, 9) != 0) {
                        turn_800332D4(arg0, arg1, 9);
                    }
                } else if (fn_80016304(arg0, 3) != 0) {
                    face_800332D4(arg0, arg1, 3);
                } else {
                    face_800332D4(arg0, arg1, 1);
                }
            }
            return 1;
        }
        switch (arg0->unk48) {
        case 3:
        case 8:
        case 9:
        case 10:
            hit_800332D4(arg0, arg1, arg2 + 0x1F);
            arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2DC,
                                      (3.1415927f * arg1->unk318[arg2]) / 180.0f);
            return 1;
        }
        rate = arg1->unk278->unk109;
        rate2 = arg1->unk278->ent[arg2].unk30;
        if (fn_8003F87C(arg0, arg1, &arg1->unk278->ent[arg2]) != 0) {
            rate2 = 20;
            rate = 80;
        }
        if (rand() % 100 < rate) {
            if (arg1->unk2E0 < 3000.0f) {
                if (r < 50 && fn_80016304(arg0, 8) != 0) {
                    turn_800332D4(arg0, arg1, 8);
                } else if (fn_80016304(arg0, 9) != 0) {
                    turn_800332D4(arg0, arg1, 9);
                }
            } else if (fn_80016304(arg0, 3) != 0) {
                face_800332D4(arg0, arg1, 3);
            } else {
                face_800332D4(arg0, arg1, 1);
            }
            return 1;
        }
        if (rand() % 100 < rate2) {
            hit_800332D4(arg0, arg1, arg2 + 0x1F);
            arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2DC,
                                      (3.1415927f * arg1->unk318[arg2]) / 180.0f);
            return 1;
        }
    }
    switch (arg0->unk48) {
    case 3:
    case 8:
    case 9:
    case 10:
        if (fn_80016388(arg0) == 1) {
            face_800332D4(arg0, arg1, 1);
            return 1;
        }
        break;
    }
    return 0;
}

void fn_800340DC(Obj_800332D4 *arg0, Work_800332D4 *arg1) {
    switch (arg1->unk278->unkC0) {
    case 0x9:
    case 0x52:
    case 0x6A:
    case 0xC8:
        fn_80006174(arg0, 0x22, 1, 2, 10);
        arg1->unk0 = 0x19;
        break;
    default:
        turn_800332D4(arg0, arg1, 6);
        break;
    }
}

void fn_800342D0(Obj_800332D4 *arg0, Work_800332D4 *arg1, s32 arg2) {
    if (arg1->unk278->unkC0 == 0xC0 && arg1->unk33A == 0x18) {
        fn_80006174(arg0, 0x23, 1, 1, 5);
        arg1->unk0 = 3;
        arg0->unkA4 = 0;
    } else {
        fn_80006174(arg0, arg2, 1, 1, 5);
        arg1->unk0 = 3;
        arg0->unkA4 = arg2 - 0x1F;
    }
    switch (arg1->unk278->unkC0) {
    case 0x98:
    case 0xCE:
        arg1->unk0 = 9;
        arg0->unkA0 = 0;
        if (arg0->unkA3 != 2) {
            fn_8000E744(arg0);
        }
        break;
    case 0xBC:
        fn_800926B8(arg1->unk354);
        fn_800926B8(arg1->unk358);
        break;
    case 0xD7:
        if (arg0->unkA4 == 1) {
            arg1->unk32B = 1;
        }
        break;
    }
}

void fn_80034404(Obj_800332D4 *arg0, Work_800332D4 *arg1, s32 arg2) {
    fn_80006174(arg0, arg2, 1, 2, 5);
    arg1->unk0 = 2;
    arg1->unk2E4 = 0;
    if (arg0->unkEC != 0) {
        arg1->unk2E8 = arg1->unk2DC;
    } else if (rand() % 2 == 0) {
        arg1->unk2E8 = fn_8000B924((0.5235988f + arg0->unk1C) + (3.1415927f * (rand() % 120)) / 180.0f);
    } else {
        arg1->unk2E8 = fn_8000B924((arg0->unk1C - 0.5235988f) - (3.1415927f * (rand() % 120)) / 180.0f);
    }
    fn_80043498(arg0, arg1);
    arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2E8,
                              (3.1415927f * arg1->unk318[3]) / 180.0f);
}

void fn_8003459C(Obj_800332D4 *arg0, Work_800332D4 *arg1, s32 arg2) {
    Obj_800332D4 *p;

    fn_80006174(arg0, arg2, 1, 2, 10);
    arg1->unk0 = 1;
    if (arg0->unkEC != 0) {
        arg1->unk2E8 = arg1->unk2DC;
    } else {
        p = arg1->unk308;
        if (p != NULL) {
            arg1->unk2E8 = fn_8000B078(arg0->pos, p->pos);
        }
    }
    arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2E8,
                              (3.1415927f * arg1->unk318[2]) / 180.0f);
}

s32 fn_80034678(Obj_800332D4 *arg0, Work_800332D4 *arg1) {
    Work_800332D4 *pl;

    if (arg1->unk308 == NULL) {
        return 0;
    }
    if (arg1->unk278->unk110 != 0x34 && arg1->unk278->unkC0 != 0xC1) {
        return 0;
    }
    pl = fn_800163DC(arg1->unk308);
    if (pl->unk278->unkDC != 0xB) {
        if ((f32)arg0->unkA0 < (f32)arg1->unk278->unkC4 / 2) {
            if (arg1->unk278->unkC0 == 0xC1) {
                arg1->unk336 = 1;
            }
            fn_800342D0(arg0, arg1, 0x1F);
            return 1;
        }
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
    if (arg1->unk278->unkC0 == 0xC1) {
        arg1->unk336 = 1;
    }
    fn_800342D0(arg0, arg1, 0x1F);
    return 1;
}

s32 fn_80034A08(Obj_800332D4 *arg0, Work_800332D4 *arg1) {
    u32 old;

    old = arg0->unkEC;
    arg0->unkEC = fn_800444C4(arg0, arg1);
    if (fn_80044998(arg0, arg1, 0) != 0) {
        fn_800342D0(arg0, arg1, 0x1F);
        return 1;
    }
    if (fn_80044998(arg0, arg1, 1) != 0) {
        fn_800342D0(arg0, arg1, 0x20);
        return 1;
    }
    if (arg0->unkEC != 0) {
        switch (arg0->unk48) {
        case 3:
        case 8:
        case 9:
        case 10:
            if (fn_80016388(arg0) == 1) {
                if (!(arg1->unk284 & 1)) {
                    if (fn_800332D4(arg0, arg1, 0) == 1) {
                        return 1;
                    }
                    if (fn_800332D4(arg0, arg1, 1) == 1) {
                        return 1;
                    }
                } else {
                    if (fn_800332D4(arg0, arg1, 1) == 1) {
                        return 1;
                    }
                    if (fn_800332D4(arg0, arg1, 0) == 1) {
                        return 1;
                    }
                }
            } else {
                arg1->unk2E8 = arg1->unk2DC;
                return 0;
            }
            break;
        }
        if (fn_80041A84(arg0, arg1, 0) == 1) {
            fn_800342D0(arg0, arg1, 0x1F);
            arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2DC,
                                      (3.1415927f * arg1->unk318[0]) / 180.0f);
            return 1;
        }
        if (fn_80041A84(arg0, arg1, 1) == 1) {
            fn_800342D0(arg0, arg1, 0x20);
            arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2DC,
                                      (3.1415927f * arg1->unk318[1]) / 180.0f);
            return 1;
        }
        if (!(arg1->unk284 & 1)) {
            if (fn_800332D4(arg0, arg1, 0) == 1) {
                return 1;
            }
            if (fn_800332D4(arg0, arg1, 1) == 1) {
                return 1;
            }
        } else {
            if (fn_800332D4(arg0, arg1, 1) == 1) {
                return 1;
            }
            if (fn_800332D4(arg0, arg1, 0) == 1) {
                return 1;
            }
        }
        if (arg1->unk0 != 2) {
            if (fn_80016304(arg0, 7) != 0) {
                fn_80034404(arg0, arg1, 7);
                return 1;
            }
            fn_80034404(arg0, arg1, 6);
            return 1;
        }
        if (fn_80016304(arg0, 7) != 0) {
            fn_80034404(arg0, arg1, 7);
            return 1;
        }
        arg1->unk2E8 = arg1->unk2DC;
    } else {
        if (old != 0 && old != (u32)arg1->unk308) {
            fn_80034404(arg0, arg1, 6);
        }
        if (arg1->unk304 > 60) {
            arg1->unk304 = 0;
            if (rand() & 1) {
                arg1->unk2E8 = fn_8000B924((1.0471976f + arg0->unk1C) + (3.1415927f * (rand() % 120)) / 180.0f);
            } else {
                arg1->unk2E8 = fn_8000B924((arg0->unk1C - 1.0471976f) - (3.1415927f * (rand() % 120)) / 180.0f);
            }
        }
    }
    return 0;
}

s32 fn_80035758(Obj_800332D4 *arg0, Work_800332D4 *arg1) {
    Work_800332D4 *pl;
    Obj_800332D4 *o;
    f32 d;
    f32 range;
    f32 mid;
    f32 near;

    if (arg1->unk278->unk100 == 0) {
        return 0;
    }
    if (arg1->unk308 != NULL) {
        if (arg0->unkEC != 0 && arg0->unkEC != (u32)arg1->unk308) {
            return 0;
        }
        if (arg1->unk2EE != 0) {
            pl = fn_800163DC(arg1->unk308);
            arg1->unk2EE--;
            if (pl->unk278->unkDC == 0xB) {
                o = *(Obj_800332D4 **)&pl->unk2E8;
                if (o != NULL) {
                    if (fn_800163DC(o)->unk0 != 1) {
                        arg1->unk2EE = 0;
                    }
                } else if (pl->unk0 != 0) {
                    arg1->unk2EE = 0;
                }
            }
            return 0;
        }
        d = fn_8000B9C4(arg1->unk308, arg0);
        near = 500.0f + (arg0->unk84 + arg1->unk308->unk84);
        range = arg1->unk278->unk100;
        mid = 0.35f * range;
        if (d < near) {
            fn_800443DC(arg0, arg1, arg1->unk308);
            if (fn_80016304(arg0, 3) != 0) {
                fn_8003459C(arg0, arg1, 3);
            } else {
                fn_8003459C(arg0, arg1, 1);
            }
            if (arg1->unk284 % 5 == 0 && rand() % 50 == 0) {
                arg1->unk2EE = 300;
            }
            return 1;
        }
        if (mid < d && d <= range) {
            fn_800443DC(arg0, arg1, arg1->unk308);
            if (arg0->unk48 == 7 && fn_80016388(arg0) != 0) {
                fn_80034404(arg0, arg1, 6);
                return 1;
            }
        } else if (d > range) {
            fn_800443DC(arg0, arg1, arg1->unk308);
            if (fn_80016388(arg0) != 0) {
                if (fn_80016304(arg0, 7) != 0) {
                    fn_80034404(arg0, arg1, 7);
                } else {
                    fn_80034404(arg0, arg1, 6);
                }
            }
            return 1;
        }
    }
    return 0;
}

void fn_80035F14(void) {
}

void fn_80035F18(Obj_800332D4 *arg0, Work_800332D4 *arg1) {
    s32 done;

    switch (arg1->unk278->unkC0) {
    case 0x9:
    case 0x43:
    case 0x52:
    case 0x6A:
    case 0xC8:
        switch (arg0->unk48) {
        case 11:
        case 15:
        case 18:
            done = 1;
            arg1->unk0 = 8;
            break;
        case 21:
        case 22:
            arg1->unk0 = 9;
            fn_80040928(arg0, arg1, 3);
            done = 1;
            break;
        default:
            done = 0;
            break;
        }
        if (done != 0) {
            return;
        }
        break;
    case 0x7E:
    case 0x8C:
        switch (arg0->unk48) {
        case 11:
        case 15:
        case 18:
            done = 1;
            arg1->unk0 = 8;
            break;
        case 21:
        case 22:
            arg1->unk0 = 9;
            fn_80040928(arg0, arg1, 3);
            done = 1;
            break;
        default:
            done = 0;
            break;
        }
        if (done == 0 && (fn_80017FC4(arg0, 8, 0) != 0 || fn_80017FC4(arg0, 9, 0) != 0)) {
            fn_8003459C(arg0, arg1, 1);
        }
        break;
    }
}

void fn_8003614C(void) {
}

void fn_80036150(void) {
}

void fn_80036154(void) {
}

void fn_80036158(void) {
}

void fn_8003615C(Obj_800332D4 *arg0, Work_800332D4 *arg1) {
    s32 done;

    switch (arg0->unk48) {
    case 11:
    case 15:
    case 18:
        done = 1;
        arg1->unk0 = 8;
        break;
    case 21:
    case 22:
        arg1->unk0 = 9;
        fn_80040928(arg0, arg1, 3);
        done = 1;
        break;
    default:
        done = 0;
        break;
    }
    if (done == 0 && arg0->unkC2 == 0) {
        fn_80034404(arg0, arg1, 6);
    }
}

void fn_80036364(void) {
}

void fn_80036368(Obj_800332D4 *arg0, Work_800332D4 *arg1) {
    if (fn_80041824(arg0, arg1) == 0) {
        switch (arg0->unk48) {
        case 11:
        case 15:
        case 18:
            arg1->unk0 = 8;
            break;
        case 21:
        case 22:
            arg1->unk0 = 9;
            fn_80040928(arg0, arg1, 3);
            break;
        }
    }
}

void fn_800363F4(Obj_800332D4 *arg0, Work_800332D4 *arg1) {
    s32 done;

    switch (arg0->unk48) {
    case 11:
    case 15:
    case 18:
        done = 1;
        arg1->unk0 = 8;
        break;
    case 21:
    case 22:
        arg1->unk0 = 9;
        fn_80040928(arg0, arg1, 3);
        done = 1;
        break;
    default:
        done = 0;
        break;
    }
    if (done == 0 && fn_80041824(arg0, arg1) == 0) {
        arg0->unkEC = fn_800444C4(arg0, arg1);
    }
}

void fn_800364B0(Obj_800332D4 *arg0, Work_800332D4 *arg1) {
    s32 done;
    s32 r;

    switch (arg0->unk48) {
    case 11:
    case 15:
    case 18:
        done = 1;
        arg1->unk0 = 8;
        break;
    case 21:
    case 22:
        arg1->unk0 = 9;
        fn_80040928(arg0, arg1, 3);
        done = 1;
        break;
    default:
        done = 0;
        break;
    }
    if (done == 0 && fn_8003FB00(arg0, arg1) == 0 && fn_80041D94(arg0, arg1) == 0 &&
        fn_80041824(arg0, arg1) == 0 && fn_80034A08(arg0, arg1) == 0 &&
        fn_80034678(arg0, arg1) == 0 && (fn_80035758(arg0, arg1) == 0 || fn_80016388(arg0) != 1)) {
        fn_80043498(arg0, arg1);
        switch (arg0->unk48) {
        case 8:
        case 9:
        case 10:
            if (fn_80016388(arg0) == 1) {
                if (fn_80016304(arg0, 2) != 0) {
                    fn_8003459C(arg0, arg1, 2);
                } else {
                    fn_8003459C(arg0, arg1, 1);
                }
            }
            break;
        default:
            if (arg1->unk2E4 < 150) {
                arg1->unk2E4++;
            } else {
                r = rand() % 100;
                if (r < 15) {
                    fn_80034404(arg0, arg1, 6);
                } else if (r < 30) {
                    if (fn_80016304(arg0, 2) != 0) {
                        fn_8003459C(arg0, arg1, 2);
                    } else {
                        fn_8003459C(arg0, arg1, 1);
                    }
                }
            }
            break;
        }
    }
}

void fn_80036A8C(Obj_800332D4 *arg0, Work_800332D4 *arg1) {
    s32 done;
    s32 k;

    switch (arg0->unk48) {
    case 11:
    case 15:
    case 18:
        done = 1;
        arg1->unk0 = 8;
        break;
    case 21:
    case 22:
        arg1->unk0 = 9;
        fn_80040928(arg0, arg1, 3);
        done = 1;
        break;
    default:
        done = 0;
        break;
    }
    if (done == 0 && fn_8003FB00(arg0, arg1) == 0 && fn_80041D94(arg0, arg1) == 0 &&
        fn_80041824(arg0, arg1) == 0 && fn_80034A08(arg0, arg1) == 0 &&
        fn_80034678(arg0, arg1) == 0 && fn_80035758(arg0, arg1) == 0 && fn_80016388(arg0) == 1) {
        if (rand() % 2 == 0 || arg0->unk48 == 2) {
            fn_80034404(arg0, arg1, 6);
        } else {
            k = 1;
            if (rand() % 3 == 0) {
                k = 2;
            }
            if (fn_80016304(arg0, k) != 0) {
                fn_8003459C(arg0, arg1, k);
            }
        }
    }
}

void fn_80036E28(void) {
}

void fn_80036E2C(void) {
}

void fn_80036E30(Obj_800332D4 *arg0, u8 *arg1) {
    u32 i;

    *arg1 = 0;
    for (i = 0; i < 0x20; i++) {
        ((void **)(arg1 + 0x88))[i] = fn_80036E2C;
    }
    *(void **)(arg1 + 0x8) = fn_80036E28;
    *(void **)(arg1 + 0xC) = fn_80036A8C;
    *(void **)(arg1 + 0x10) = fn_800364B0;
    *(void **)(arg1 + 0x14) = fn_800363F4;
    *(void **)(arg1 + 0x28) = fn_80036368;
    *(void **)(arg1 + 0x2C) = fn_80036364;
    *(void **)(arg1 + 0x60) = fn_8003615C;
    *(void **)(arg1 + 0x34) = fn_80036158;
    *(void **)(arg1 + 0x68) = fn_80036154;
    *(void **)(arg1 + 0x3C) = fn_80036150;
    *(void **)(arg1 + 0x40) = fn_8003614C;
    *(void **)(arg1 + 0x6C) = fn_80035F18;
    *(void **)(arg1 + 0x64) = fn_80035F14;
    arg0->unkA4 = 0;
}
