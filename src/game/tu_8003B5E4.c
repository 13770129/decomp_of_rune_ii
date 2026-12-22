#include "types.h"

typedef struct {
    f32 x, y, z;
} Vec_8003B5E4;

typedef struct {
    Vec_8003B5E4 pos;
    u8 padC[0x1C - 0xC];
    f32 unk1C;
    u8 pad20[0x48 - 0x20];
    u16 unk48;
    u8 pad4A[0xEC - 0x4A];
    u32 unkEC;
} Obj_8003B5E4;

typedef struct {
    u8 unk0;
    u8 pad1[0x2DC - 0x1];
    f32 unk2DC;
    f32 unk2E0;
    u32 unk2E4;
    f32 unk2E8;
    u8 pad2EC[0x308 - 0x2EC];
    Obj_8003B5E4 *unk308;
} Work_8003B5E4;

extern int rand(void);
extern void fn_80040928(Obj_8003B5E4 *, Work_8003B5E4 *, s32);
extern s32 fn_80041D94(Obj_8003B5E4 *, Work_8003B5E4 *);
extern s32 fn_8003AC5C(Obj_8003B5E4 *, Work_8003B5E4 *);
extern u32 fn_80016388(Obj_8003B5E4 *);
extern s32 fn_80016304(Obj_8003B5E4 *, u16);
extern void fn_80006174(void *, s32, s32, s32, s32);
extern f32 fn_8000B078(Vec_8003B5E4, Vec_8003B5E4);

static inline f32 Dist_8003B5E4(Obj_8003B5E4 *a, Obj_8003B5E4 *b) {
    return fn_8000B078(a->pos, b->pos);
}

#define FACE(arg0, arg1, k)                                         \
    fn_80006174(arg0, k, 1, 2, 10);                                 \
    arg1->unk0 = 1;                                                 \
    if (arg0->unkEC != 0) {                                         \
        arg1->unk2E8 = arg1->unk2DC;                                \
    } else {                                                        \
        p = arg1->unk308;                                           \
        if (p != NULL) {                                            \
            arg1->unk2E8 = Dist_8003B5E4(arg0, p);                    \
        }                                                           \
    }

void fn_8003B5E4(Obj_8003B5E4 *arg0, Work_8003B5E4 *arg1) {
    s32 done;
    s32 r;
    Obj_8003B5E4 *p;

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
    if (done == 0 && fn_80041D94(arg0, arg1) == 0 && fn_8003AC5C(arg0, arg1) == 0) {
        if (fn_80016388(arg0) == 1) {
            if (arg0->unk1C == arg1->unk2DC) {
                FACE(arg0, arg1, 1);
                r = 1;
            } else {
                r = 0;
            }
            if (r != 0) {
                return;
            }
        }
        {
            if (arg1->unk2E4 < 300) {
                arg1->unk2E4++;
                return;
            }
            if (rand() % 60 == 0) {
                fn_80006174(arg0, 6, 1, 2, 5);
                arg1->unk0 = 2;
                arg1->unk2E4 = 0;
                if (arg0->unkEC != 0) {
                    arg1->unk2E8 = arg1->unk2DC;
                } else if (fn_80016304(arg0, 3) != 0) {
                    FACE(arg0, arg1, 3);
                } else if (fn_80016304(arg0, 2) != 0) {
                    FACE(arg0, arg1, 2);
                } else {
                    FACE(arg0, arg1, 1);
                }
            }
        }
    }
}
