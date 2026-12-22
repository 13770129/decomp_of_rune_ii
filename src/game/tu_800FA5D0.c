
#include "types.h"

typedef struct {
    f32 x, y, z;
} Vec_800FA5D0;

typedef struct Unk278_800FA5D0 {
    u8 pad0[0xF4];
    u32 unkF4;
    u32 unkF8;
    u8 padFC[4];
    u32 unk100;
    u8 pad104[0x109 - 0x104];
    u8 unk109;
} Unk278_800FA5D0;

typedef struct {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad31[0x48 - 0x31];
} Ent48_800FA5D0;

typedef struct {
    Vec_800FA5D0 pos;
    u8 padC[0x1C - 0xC];
    f32 unk1C;
    u8 pad20[0x48 - 0x20];
    u16 unk48;
    u8 pad4A[0xA4 - 0x4A];
    u8 unkA4;
    u8 padA5[0xC2 - 0xA5];
    s16 unkC2;
    u8 padC4[0xEC - 0xC4];
    u32 unkEC;
} Obj_800FA5D0;

typedef struct {
    u8 unk0;
    u8 pad1[0x278 - 0x1];
    struct Unk278_800FA5D0 *unk278;
    u8 pad27C[0x284 - 0x27C];
    u32 unk284;
    u8 pad288[0x2CC - 0x288];
    Vec_800FA5D0 unk2CC;
    u8 pad2D8[4];
    f32 unk2DC;
    f32 unk2E0;
    s32 unk2E4;
    f32 unk2E8;
    u8 pad2EC[0x304 - 0x2EC];
    u32 unk304;
    u32 unk308;
    u8 pad30C[0x314 - 0x30C];
    u16 unk314;
    u8 pad316[0x318 - 0x316];
    f32 unk318[4];
    u8 pad328[0x34F - 0x328];
    u8 unk34F;
    f32 unk350;
} Work_800FA5D0;

extern void fn_80006174(void *, s32, s32, s32, s32);
extern f32 fn_8000B078(Vec_800FA5D0, Vec_800FA5D0);
extern f32 fn_8000BA48(Vec_800FA5D0 *, Vec_800FA5D0 *);
extern f32 fn_8000BB78(f32, f32, f32);
extern void fn_80043498(Obj_800FA5D0 *, Work_800FA5D0 *);
extern void fn_80040928(Obj_800FA5D0 *, Work_800FA5D0 *, s32);
extern void fn_800FBF58();
extern Unk278_800FA5D0 *fn_800164E4(Obj_800FA5D0 *);
extern int rand(void);
extern void fn_800FBB28();
extern s32 fn_80041D94(Obj_800FA5D0 *, Work_800FA5D0 *);

extern u32 fn_800444C4(Obj_800FA5D0 *, Work_800FA5D0 *);
extern s32 fn_80041A84(Obj_800FA5D0 *, Work_800FA5D0 *, s32);
extern f32 fn_8000B924(f32);

extern s32 fn_80044A50(Obj_800FA5D0 *, Work_800FA5D0 *, s32);
extern u32 fn_8003F87C(Obj_800FA5D0 *, Work_800FA5D0 *, Ent48_800FA5D0 *);
extern u32 fn_80016388(Obj_800FA5D0 *);
extern s32 fn_80016304(Obj_800FA5D0 *, u16);
extern int rand(void);

static inline void turn_800FA5D0(Obj_800FA5D0 *arg0, Work_800FA5D0 *arg1, s32 arg2) {
    fn_80006174(arg0, arg2, 1, 2, 5);
    arg1->unk0 = 2;
    arg1->unk2E4 = 0;
    if (arg0->unkEC != 0) {
        arg1->unk2E8 = arg1->unk2DC;
    } else {
        arg1->unk2E8 = fn_8000B078(arg0->pos, arg1->unk2CC);
    }
    fn_80043498(arg0, arg1);
    arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2E8,
                              (3.1415927f * arg1->unk318[3]) / 180.0f);
}

static inline void face_800FA5D0(Obj_800FA5D0 *arg0, Work_800FA5D0 *arg1, s32 arg2) {
    fn_80006174(arg0, arg2, 1, 2, 10);
    arg1->unk0 = 1;
    if (arg0->unkEC != 0) {
        arg1->unk2E8 = arg1->unk2DC;
    } else if (fn_8000BA48(&arg0->pos, &arg1->unk2CC) < 1000.0f) {
        arg1->unk2E8 = arg1->unk350;
    } else {
        arg1->unk2E8 = fn_8000B078(arg0->pos, arg1->unk2CC);
    }
    arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2E8,
                              (3.1415927f * arg1->unk318[2]) / 180.0f);
}

static inline void hit_800FA5D0(Obj_800FA5D0 *arg0, Work_800FA5D0 *arg1, u16 arg2) {
    fn_80006174(arg0, arg2, 1, 1, 5);
    arg1->unk0 = 3;
    arg0->unkA4 = arg2 - 0x1F;
}

s32 fn_800FA5D0(Obj_800FA5D0 *arg0, Work_800FA5D0 *arg1, s32 arg2) {
    s32 r;
    u8 rate2;
    u8 rate;

    r = rand() % 100;
    if (fn_80044A50(arg0, arg1, arg2) == 1) {
        if (arg1->unk314 != 0) {
            if (fn_80016388(arg0) != 0 && rand() % 100 < arg1->unk278->unk109) {
                if (arg1->unk2E0 < 3000.0f) {
                    if (r < 50 && fn_80016304(arg0, 8) != 0) {
                        turn_800FA5D0(arg0, arg1, 8);
                    } else if (fn_80016304(arg0, 9) != 0) {
                        turn_800FA5D0(arg0, arg1, 9);
                    }
                } else if (fn_80016304(arg0, 3) != 0) {
                    face_800FA5D0(arg0, arg1, 3);
                } else {
                    face_800FA5D0(arg0, arg1, 1);
                }
            }
            return 1;
        }
        switch (arg0->unk48) {
        case 3:
        case 8:
        case 9:
        case 10:
            hit_800FA5D0(arg0, arg1, arg2 + 0x1F);
            arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2DC,
                                      (3.1415927f * arg1->unk318[arg2]) / 180.0f);
            return 1;
        }
        rate = arg1->unk278->unk109;
        rate2 = ((Ent48_800FA5D0 *)arg1->unk278)[arg2].unk30;
        if (fn_8003F87C(arg0, arg1, &((Ent48_800FA5D0 *)arg1->unk278)[arg2]) != 0) {
            rate2 = 20;
            rate = 80;
        }
        if (rand() % 100 < rate) {
            if (arg1->unk2E0 < 3000.0f) {
                if (r < 50 && fn_80016304(arg0, 8) != 0) {
                    turn_800FA5D0(arg0, arg1, 8);
                } else if (fn_80016304(arg0, 9) != 0) {
                    turn_800FA5D0(arg0, arg1, 9);
                }
            } else if (fn_80016304(arg0, 3) != 0) {
                face_800FA5D0(arg0, arg1, 3);
            } else {
                face_800FA5D0(arg0, arg1, 1);
            }
            return 1;
        }
        if (rand() % 100 < rate2) {
            hit_800FA5D0(arg0, arg1, arg2 + 0x1F);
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
            face_800FA5D0(arg0, arg1, 1);
            return 1;
        }
        break;
    }
    return 0;
}

void fn_800FAF98(Obj_800FA5D0 *arg0, Work_800FA5D0 *arg1, s32 arg2) {
    fn_80006174(arg0, arg2, 1, 2, 5);
    arg1->unk0 = 2;
    arg1->unk2E4 = 0;
    if (arg0->unkEC != 0) {
        arg1->unk2E8 = arg1->unk2DC;
    } else {
        arg1->unk2E8 = fn_8000B078(arg0->pos, arg1->unk2CC);
    }
    fn_80043498(arg0, arg1);
    arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2E8,
                              (3.1415927f * arg1->unk318[3]) / 180.0f);
}

void fn_800FB07C(Obj_800FA5D0 *arg0, Work_800FA5D0 *arg1, s32 arg2) {
    fn_80006174(arg0, arg2, 1, 2, 10);
    arg1->unk0 = 1;
    if (arg0->unkEC != 0) {
        arg1->unk2E8 = arg1->unk2DC;
    } else if (fn_8000BA48(&arg0->pos, &arg1->unk2CC) < 1000.0f) {
        arg1->unk2E8 = arg1->unk350;
    } else {
        arg1->unk2E8 = fn_8000B078(arg0->pos, arg1->unk2CC);
    }
    arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2E8,
                              (3.1415927f * arg1->unk318[2]) / 180.0f);
}

static inline void Turn_800FB170(Obj_800FA5D0 *arg0, Work_800FA5D0 *arg1, s32 m) {
    fn_80006174(arg0, m, 1, 1, 5);
    arg1->unk0 = 3;
    arg0->unkA4 = m - 0x1F;
    arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2DC, (3.1415927f * arg1->unk318[m - 0x1F]) / 180.0f);
}

s32 fn_800FB170(Obj_800FA5D0 *arg0, Work_800FA5D0 *arg1) {
    Unk278_800FA5D0 *u;
    u32 old;

    old = arg0->unkEC;
    arg0->unkEC = fn_800444C4(arg0, arg1);
    if (arg1->unk34F == 0) {
        f32 d = fn_8000BA48(&arg0->pos, &arg1->unk2CC);

        u = arg1->unk278;

        if (d > (f32)u->unk100) {
            u->unkF4 *= 0.25f;
            u = arg1->unk278;
            u->unkF8 *= 0.25f;
            arg1->unk34F = 1;
        }
    }
    if (arg0->unkEC != 0) {
        switch (arg0->unk48) {
        case 3:
        case 8:
        case 9:
        case 10:
            if (fn_80016388(arg0) == 1) {
                if (!(arg1->unk284 & 1)) {
                    if (fn_800FA5D0(arg0, arg1, 0) == 1) {
                        return 1;
                    }
                    if (fn_800FA5D0(arg0, arg1, 1) == 1) {
                        return 1;
                    }
                } else {
                    if (fn_800FA5D0(arg0, arg1, 1) == 1) {
                        return 1;
                    }
                    if (fn_800FA5D0(arg0, arg1, 0) == 1) {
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
            Turn_800FB170(arg0, arg1, 0x1F);
            return 1;
        }
        if (fn_80041A84(arg0, arg1, 1) == 1) {
            Turn_800FB170(arg0, arg1, 0x20);
            return 1;
        }
        if (!(arg1->unk284 & 1)) {
            if (fn_800FA5D0(arg0, arg1, 0) == 1) {
                return 1;
            }
            if (fn_800FA5D0(arg0, arg1, 1) == 1) {
                return 1;
            }
        } else {
            if (fn_800FA5D0(arg0, arg1, 1) == 1) {
                return 1;
            }
            if (fn_800FA5D0(arg0, arg1, 0) == 1) {
                return 1;
            }
        }
        if (arg1->unk0 != 2) {
            if (fn_80016304(arg0, 7) != 0) {
                fn_800FAF98(arg0, arg1, 7);
                return 1;
            }
            fn_800FAF98(arg0, arg1, 6);
            return 1;
        }
        if (fn_80016304(arg0, 7) != 0) {
            fn_800FAF98(arg0, arg1, 7);
            return 1;
        }
        arg1->unk2E8 = arg1->unk2DC;
    } else {
        if (old != 0 && old != arg1->unk308) {
            fn_800FAF98(arg0, arg1, 6);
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

void fn_800FB8C4(void) {
}

void fn_800FB8C8(Obj_800FA5D0 *arg0, Work_800FA5D0 *arg1) {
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
        fn_800FAF98(arg0, arg1, 6);
    }
}

void fn_800FBA1C(void) {
}

void fn_800FBA20(Obj_800FA5D0 *arg0, Work_800FA5D0 *arg1) {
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

void fn_800FBA80(Obj_800FA5D0 *arg0, Work_800FA5D0 *arg1) {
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
    if (done == 0) {
        arg0->unkEC = fn_800444C4(arg0, arg1);
    }
}

void fn_800FBB28(Obj_800FA5D0 *arg0, Work_800FA5D0 *arg1) {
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
    if (done == 0 && fn_80041D94(arg0, arg1) == 0 && fn_800FB170(arg0, arg1) == 0) {
        fn_80043498(arg0, arg1);
        switch (arg0->unk48) {
        case 8:
        case 9:
        case 10:
            if (fn_80016388(arg0) == 1) {
                if (fn_80016304(arg0, 2) != 0) {
                    fn_800FB07C(arg0, arg1, 2);
                } else {
                    fn_800FB07C(arg0, arg1, 1);
                }
            }
            break;
        default:
            if (arg0->unkEC == 0) {
                if (fn_8000BA48(&arg0->pos, &arg1->unk2CC) < 1000.0f) {
                    fn_800FB07C(arg0, arg1, 1);
                    arg1->unk34F = 1;
                } else {
                    fn_800FAF98(arg0, arg1, 6);
                }
            }
            break;
        }
    }
}

void fn_800FBF58(Obj_800FA5D0 *arg0, Work_800FA5D0 *arg1) {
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
    if (done == 0 && fn_800FB170(arg0, arg1) == 0) {
        if (arg0->unkEC == 0 && fn_8000BA48(&arg0->pos, &arg1->unk2CC) > 1000.0f) {
            fn_800FAF98(arg0, arg1, 6);
        } else {
            if (arg1->unk34F != 0 && ++arg1->unk34F == 150) {
                Unk278_800FA5D0 *o = fn_800164E4(arg0);

                arg1->unk278->unkF4 = o->unkF4;
                arg1->unk278->unkF8 = o->unkF8;
                arg1->unk34F = 0;
            }
            if (fn_80016388(arg0) == 1) {
                k = 1;
                if (rand() % 3 == 0) {
                    k = 2;
                }
                if (fn_80016304(arg0, k) != 0) {
                    fn_800FB07C(arg0, arg1, k);
                }
            }
        }
    }
}

void fn_800FC23C(void) {
}

void fn_800FC240(void) {
}

void fn_800FC244(Obj_800FA5D0 *arg0, u8 *arg1) {
    u32 i;

    *arg1 = 0;
    for (i = 0; i < 0x20; i++) {
        ((void **)(arg1 + 0x88))[i] = fn_800FC240;
    }
    *(void **)(arg1 + 0x8) = fn_800FC23C;
    *(void **)(arg1 + 0xC) = fn_800FBF58;
    *(void **)(arg1 + 0x10) = fn_800FBB28;
    *(void **)(arg1 + 0x14) = fn_800FBA80;
    *(void **)(arg1 + 0x28) = fn_800FBA20;
    *(void **)(arg1 + 0x2C) = fn_800FBA1C;
    *(void **)(arg1 + 0x60) = fn_800FB8C8;
    *(void **)(arg1 + 0x68) = fn_800FB8C4;
    arg0->unkA4 = 0;
}

