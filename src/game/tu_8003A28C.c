#include "types.h"

typedef struct {
    f32 x, y, z;
} Vec_8003A28C;

typedef struct {
    u8 pad0[0x2A];
    u16 unk2A;
    u8 pad2C[0x30 - 0x2C];
    u8 unk30;
    u8 pad31[0x48 - 0x31];
} CardEnt_8003A28C;

typedef struct {
    CardEnt_8003A28C ent[2];
    u8 pad90[0xC0 - 0x90];
    u16 unkC0;
} Card_8003A28C;

typedef struct {
    u8 sel;
    u8 pad1[3];
    CardEnt_8003A28C ent[3];
} AI_8003A28C;

typedef struct {
    Vec_8003A28C pos;
    u8 padC[0x1C - 0xC];
    f32 unk1C;
    u8 pad20[0x48 - 0x20];
    u16 unk48;
    u8 pad4A[0xA4 - 0x4A];
    u8 unkA4;
    u8 padA5[0xEC - 0xA5];
    u32 unkEC;
} Obj_8003A28C;

typedef struct {
    u8 unk0;
    u8 pad1[0x278 - 0x1];
    Card_8003A28C *unk278;
    u8 pad27C[0x284 - 0x27C];
    u32 unk284;
    u8 pad288[0x2DC - 0x288];
    f32 unk2DC;
    f32 unk2E0;
    u32 unk2E4;
    f32 unk2E8;
    u8 pad2EC[0x308 - 0x2EC];
    Obj_8003A28C *unk308;
    u8 pad30C[0x314 - 0x30C];
    u16 unk314;
    u8 pad316[2];
    f32 unk318[4];
    u8 pad328[0x336 - 0x328];
    u8 unk336;
    u8 pad337[0x33A - 0x337];
    u8 unk33A;
} Work_8003A28C;

extern AI_8003A28C lbl_8017C340;

extern int rand(void);
extern void fn_80006174(void *, u16, u8, u8, u16);
extern f32 fn_8000B078(Vec_8003A28C, Vec_8003A28C);
extern f32 fn_8000BB78(f32, f32, f32);
extern s32 fn_80016304(Obj_8003A28C *, u16);
extern u32 fn_80016388(Obj_8003A28C *);
extern u32 fn_800444C4(Obj_8003A28C *, Work_8003A28C *);
extern s32 fn_80044998(Obj_8003A28C *, Work_8003A28C *, s32);
extern s32 fn_80044A50(Obj_8003A28C *, Work_8003A28C *, s32);

static inline void face_8003A28C(Obj_8003A28C *arg0, Work_8003A28C *arg1, s32 arg2) {
    Obj_8003A28C *p;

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
}

static inline void hit_8003A28C(Obj_8003A28C *arg0, Work_8003A28C *arg1, u16 arg2) {
    fn_80006174(arg0, arg2, 1, 1, 5);
    arg1->unk0 = 3;
    arg0->unkA4 = arg2 - 0x1F;
}

static inline s32 rand100(void) {
    return rand() % 100;
}

s32 fn_8003A28C(Obj_8003A28C *arg0, Work_8003A28C *arg1, s32 arg2)
{
    s32 idx;
    s32 r;

    r = rand100();
    idx = arg2;
    if (arg1->unk278->unkC0 == 0xF1) {
        switch (arg2) {
        case 1:
            lbl_8017C340.sel = 0;
            arg1->unk278->ent[1] = lbl_8017C340.ent[lbl_8017C340.sel];
            arg1->unk318[1] = 0.1f * lbl_8017C340.ent[lbl_8017C340.sel].unk2A;
            break;
        case 2:
            lbl_8017C340.sel = 1;
            idx = 1;
            arg1->unk278->ent[1] = lbl_8017C340.ent[lbl_8017C340.sel];
            arg1->unk318[1] = 0.1f * lbl_8017C340.ent[lbl_8017C340.sel].unk2A;
            break;
        case 3:
            lbl_8017C340.sel = 2;
            idx = 1;
            arg1->unk278->ent[1] = lbl_8017C340.ent[lbl_8017C340.sel];
            arg1->unk318[1] = 0.1f * lbl_8017C340.ent[lbl_8017C340.sel].unk2A;
            break;
        }
    } else if (arg2 >= 2) {
        return 0;
    }
    if (fn_80044A50(arg0, arg1, idx) == 1) {
        if (arg1->unk314 != 0) {
            if (fn_80016388(arg0) == 1) {
                if (r < 50) {
                    if (fn_80016304(arg0, 3) != 0) {
                        face_8003A28C(arg0, arg1, 3);
                    } else {
                        face_8003A28C(arg0, arg1, 1);
                    }
                } else {
                    face_8003A28C(arg0, arg1, 1);
                }
            }
            return 1;
        }
        switch (arg0->unk48) {
        case 3:
            hit_8003A28C(arg0, arg1, arg2 + 0x1F);
            if (arg0->unkA4 >= 2) {
                arg0->unkA4 = 1;
            }
            arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2DC, (3.1415927f * arg1->unk318[idx]) / 180.0f);
            return 1;
        }
        if (rand100() < arg1->unk278->ent[idx].unk30) {
            hit_8003A28C(arg0, arg1, arg2 + 0x1F);
            if (arg0->unkA4 >= 2) {
                arg0->unkA4 = 1;
            }
            arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2DC, (3.1415927f * arg1->unk318[idx]) / 180.0f);
            return 1;
        }
    }
    switch (arg0->unk48) {
    case 3:
        if (fn_80016388(arg0) == 1) {
            face_8003A28C(arg0, arg1, 1);
            return 1;
        }
        break;
    }
    return 0;
}



void fn_8003A878(Obj_8003A28C *arg0, Work_8003A28C *arg1) {
    switch (arg1->unk278->unkC0) {
    case 0x54:
    case 0x5A:
        fn_80006174(arg0, 0x22, 1, 2, 10);
        arg1->unk0 = 0x19;
        break;
    default:
        face_8003A28C(arg0, arg1, 1);
        break;
    }
}

void fn_8003A974(Obj_8003A28C *arg0, Work_8003A28C *arg1, u16 arg2) {
    fn_80006174(arg0, arg2, 1, 2, 5);
    arg1->unk0 = 2;
    arg1->unk2E4 = 0;
    if (arg0->unkEC != 0) {
        arg1->unk2E8 = arg1->unk2DC;
    } else if (fn_80016304(arg0, 3) != 0) {
        face_8003A28C(arg0, arg1, 3);
    } else if (fn_80016304(arg0, 2) != 0) {
        face_8003A28C(arg0, arg1, 2);
    } else {
        face_8003A28C(arg0, arg1, 1);
    }
}

void fn_8003ABA4(Obj_8003A28C *arg0, Work_8003A28C *arg1, u16 arg2) {
    Obj_8003A28C *p;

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
}

static inline s32 turn_8003AC5C(Obj_8003A28C *arg0, Work_8003A28C *arg1) {
    if (arg0->unk1C != arg1->unk2DC && fn_80016304(arg0, 6) != 0) {
        fn_8003A974(arg0, arg1, 6);
        return 1;
    }
    return 0;
}

s32 fn_8003AC5C(Obj_8003A28C *arg0, Work_8003A28C *arg1) {
    arg0->unkEC = fn_800444C4(arg0, arg1);
    if (arg1->unk33A == 0x20 && arg1->unk336 == 0) {
        return 0;
    }
    if (fn_80044998(arg0, arg1, 0) != 0) {
        fn_80006174(arg0, 0x1F, 1, 1, 5);
        arg1->unk0 = 3;
        arg0->unkA4 = 0;
        return 1;
    }
    if (fn_80044998(arg0, arg1, 1) != 0) {
        fn_80006174(arg0, 0x20, 1, 1, 5);
        arg1->unk0 = 3;
        arg0->unkA4 = 1;
        return 1;
    }
    if (arg0->unkEC != 0) {
        switch (arg0->unk48) {
        case 3:
            if (fn_80016388(arg0) == 1) {
                if (!(arg1->unk284 & 1)) {
                    if (fn_8003A28C(arg0, arg1, 0) == 1) {
                        return 1;
                    }
                    if (fn_8003A28C(arg0, arg1, 1) == 1) {
                        return 1;
                    }
                    if (fn_8003A28C(arg0, arg1, 2) == 1) {
                        return 1;
                    }
                    if (fn_8003A28C(arg0, arg1, 3) == 1) {
                        return 1;
                    }
                } else {
                    if (fn_8003A28C(arg0, arg1, 3) == 1) {
                        return 1;
                    }
                    if (fn_8003A28C(arg0, arg1, 2) == 1) {
                        return 1;
                    }
                    if (fn_8003A28C(arg0, arg1, 1) == 1) {
                        return 1;
                    }
                    if (fn_8003A28C(arg0, arg1, 0) == 1) {
                        return 1;
                    }
                }
            } else {
                arg1->unk2E8 = arg1->unk2DC;
                return 0;
            }
            break;
        }
        if (!(arg1->unk284 & 1)) {
            if (fn_8003A28C(arg0, arg1, 0) == 1) {
                return 1;
            }
            if (fn_8003A28C(arg0, arg1, 1) == 1) {
                return 1;
            }
            if (fn_8003A28C(arg0, arg1, 2) == 1) {
                return 1;
            }
            if (fn_8003A28C(arg0, arg1, 3) == 1) {
                return 1;
            }
        } else {
            if (fn_8003A28C(arg0, arg1, 3) == 1) {
                return 1;
            }
            if (fn_8003A28C(arg0, arg1, 2) == 1) {
                return 1;
            }
            if (fn_8003A28C(arg0, arg1, 1) == 1) {
                return 1;
            }
            if (fn_8003A28C(arg0, arg1, 0) == 1) {
                return 1;
            }
        }
        if (turn_8003AC5C(arg0, arg1) == 1) {
            arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2DC, (3.1415927f * arg1->unk318[3]) / 180.0f);
            return 1;
        }
        if (fn_80016388(arg0) == 1) {
            fn_8003ABA4(arg0, arg1, 1);
            return 1;
        }
        arg1->unk2E8 = arg1->unk2DC;
    }
    return 0;
}
