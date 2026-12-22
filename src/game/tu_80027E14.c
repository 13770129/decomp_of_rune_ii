
#include "types.h"

#define F(p, t, o) (*(t *)((u8 *)(p) + (o)))

extern u32 fn_80016388(void *);
extern void fn_80026690(void *, s32);
extern void fn_80026E5C(void *);
extern void fn_80058B7C(void *);
extern void fn_80006174(void *, s32, s32, s32, s32);
extern void fn_8000853C(void *);
extern f32 fn_8000B924(f32);
extern void fn_800443DC(void *, void *, s32);
extern u8 *fn_800163DC();
extern void fn_80075FA8(u8);
extern u32 fn_8001635C(void *, f32);

typedef struct {
    f32 x, y, z;
} Vec;

extern void fn_8000E744(void *);
extern f32 fn_8000BA48(void *, void *);
extern void fn_80019F9C(void *, void *, u16);
extern void fn_8001A6CC(void *, void *, u16);
extern u32 fn_8002CEA8(void *, void *);
extern u8 lbl_80211C18[];
extern f32 fn_8000BB78(f32, f32, f32);
extern u32 fn_800A0F50(void *, s32);
extern u32 fn_8000B460(void *, Vec *, f32);
extern double sin(double);
extern double cos(double);

void fn_80027E14(u8 *arg0, u8 *arg1) {
    u8 *p;
    u8 *g;

    if (arg0[0xb6] != 0) {
        F(arg0, Vec, 0x0) = F(F(arg1, u8 *, 0x308), Vec, 0x0);
        F(arg0, Vec, 0x18) = F(F(arg1, u8 *, 0x308), Vec, 0x18);
    }
    switch (F(arg0, u16, 0x48)) {
    case 2:
        if (F(arg0, s16, 0xa0) != 0) {
            F(arg0, s16, 0xa0) = 0;
            if (arg0[0xa3] != 2) {
                fn_8000E744(arg0);
            }
        }
        if (fn_8001635C(arg0, 50.0f) == 1) {
            for (p = lbl_80211C18 + 0x1ab20; p != lbl_80211C18 + 0x21560; p += 0x110) {
                if (p[0x90] != 0 && p[0xa3] != arg0[0xa3]) {
                    g = fn_800163DC(p);
                    if (fn_8002CEA8(p, g) != 0 && !(fn_8000BA48(arg0, p) > 5000.0f)) {
                        if (F(g, u8 *, 0x278)[0xdc] == 0xb) {
                            fn_80019F9C(p, arg0, F(arg1, u16, 0x346));
                        } else {
                            fn_8001A6CC(p, arg0, F(arg1, u16, 0x346));
                        }
                    }
                }
            }
        }
        if (fn_80016388(arg0) == 1) {
            if (arg0[0x91] >= 8U) {
                arg0[0x91] -= 8;
            } else {
                if (arg0[0xa3] != 2) {
                    fn_80026690(arg0, 0);
                } else {
                    fn_80026E5C(arg0);
                }
                fn_80058B7C(arg0);
            }
        }
        break;
    case 4:
        break;
    case 3:
        if (fn_80016388(arg0) == 1) {
            fn_80006174(arg0, 4, 1, 2, 5);
            arg1[0] = 0xc;
            fn_800443DC(arg0, arg1, F(arg1, s32, 0x308));
            F(arg1, f32, 0x2e8) = fn_8000B924(3.1415927f + F(arg1, f32, 0x2dc));
            F(arg1, s32, 0x2e4) = 0;
        }
        break;
    }
}


void fn_80028068(void *arg0) {

    if (fn_80016388(arg0) == 1) {
        if (*(u8 *)((s32)arg0 + 0x91) >= 8U) {
            *(u8 *)((s32)arg0 + 0x91) -= 8;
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

void fn_800280E0(void *arg0, u8 *arg1) {
    if (fn_80016388(arg0) == 1) {
        fn_80006174(arg0, 4, 1, 2, 5);
        arg1[0] = 0xc;
        fn_800443DC(arg0, arg1, F(arg1, s32, 0x308));
        F(arg1, f32, 0x2e8) = fn_8000B924(3.1415927f + F(arg1, f32, 0x2dc));
        F(arg1, s32, 0x2e4) = 0;
    }
}

void fn_8002816C(u8 *arg0, u8 *arg1) {
    Vec v;
    f32 dist;
    f32 step;
    f32 a;

    if (F(arg0, s16, 0xc0) == 0) {
        switch (F(F(arg1, u8 *, 0x278), u16, 0xc0)) {
        case 0xae:
            fn_80027E14(arg0, arg1);
            break;
        case 0xb7:
            if (arg0[0xb6] != 0) {
                F(arg0, Vec, 0x0) = F(F(arg1, u8 *, 0x308), Vec, 0x0);
            }
            break;
        default:
            if (F(arg1, u32, 0x2e4) != 0) {
                a = 1.5707964f + F(arg1, f32, 0x2e8);
            } else {
                a = 3.1415927f + F(arg1, f32, 0x2e8);
            }
            F(arg0, f32, 0x1c) = fn_8000BB78(F(arg0, f32, 0x1c), fn_8000B924(a), 0.17453294f);
            if (F(arg1, u32, 0x2e4) != 0) {
                dist = 300.0f;
                step = 6.0f;
                if (F(arg0, s16, 0xba) != 0) {
                    dist -= 100.0f;
                    step -= 2.0f;
                }
                if (fn_800A0F50(arg0, 3) != 0) {
                    dist -= 100.0f;
                    step -= 2.0f;
                }
                if (fn_800A0F50(arg0, 2) != 0) {
                    dist += 100.0f;
                    step += 2.0f;
                }
                F(arg1, f32, 0x2e8) += (3.1415927f * step) / 180.0f;
                F(arg1, f32, 0x2e8) = fn_8000B924(F(arg1, f32, 0x2e8));
            } else {
                dist = 100.0f;
                if (F(arg0, s16, 0xba) != 0) {
                    dist -= 25.0f;
                }
                if (fn_800A0F50(arg0, 3) != 0) {
                    dist -= 25.0f;
                }
                if (fn_800A0F50(arg0, 2) != 0) {
                    dist += 25.0f;
                }
                F(arg1, f32, 0x2e8) = fn_8000B924(3.1415927f + F(arg1, f32, 0x2dc));
            }
            v.x = 2000.0f * (f32)sin(F(arg1, f32, 0x2e8)) + F(F(arg0, u8 *, 0xec), f32, 0x0);
            v.z = 2000.0f * (f32)cos(F(arg1, f32, 0x2e8)) + F(F(arg0, u8 *, 0xec), f32, 0x8);
            v.y = F(arg0, f32, 0x4);
            F(arg1, u32, 0x2e4) = fn_8000B460(arg0, &v, dist);
            break;
        }
    }
}

void fn_800283C4(u8 *arg0, u8 *arg1) {
    if (arg0[0x91] < 0xf8U) {
        arg0[0x91] += 7;
        if (arg0[0x91] >= 0xf8U) {
            arg0[0x91] = 0xff;
        }
    }
    switch (F(F(arg1, u8 *, 0x278), u16, 0xc0)) {
    case 0xae:
        if (fn_8001635C(arg0, 60.0f) == 1) {
            arg0[0xb6] = 1;
            F(arg1, u16, 0x28e) = 0xffff;
        }
        if (arg0[0xb6] != 0) {
            F(arg0, Vec, 0x0) = F(F(arg1, u8 *, 0x308), Vec, 0x0);
            F(arg0, Vec, 0x18) = F(F(arg1, u8 *, 0x308), Vec, 0x18);
        }
        break;
    case 0xb7:
        if (fn_8001635C(arg0, 36.0f) == 1) {
            arg0[0xb6] = 1;
        }
        if (arg0[0xb6] != 0) {
            F(arg0, Vec, 0x0) = F(F(arg1, u8 *, 0x308), Vec, 0x0);
        }
        break;
    }
    if (fn_80016388(arg0) == 1) {
        fn_80006174(arg0, 4, 1, 2, 5);
        arg1[0] = 0xc;
        fn_800443DC(arg0, arg1, F(arg1, s32, 0x308));
        F(arg1, f32, 0x2e8) = fn_8000B924(3.1415927f + F(arg1, f32, 0x2dc));
        F(arg1, s32, 0x2e4) = 0;
    }
}

void fn_80028550(void)
{
}

void fn_80028554(void *arg0, u8 *arg1) {
    u32 i;

    fn_80006174(arg0, 1, 1, 1, 0);
    fn_8000853C(arg0);
    for (i = 0; i < 0x20; i++) {
        ((void **)(arg1 + 0x88))[i] = fn_80028550;
    }
    *(void **)(arg1 + 0x88) = fn_800283C4;
    *(void **)(arg1 + 0xb8) = fn_8002816C;
    *(void **)(arg1 + 0xa8) = fn_800280E0;
    *(void **)(arg1 + 0xac) = fn_80028068;
}

void fn_800285FC(u8 *arg0) {
    u8 *g;

    if (F(F(fn_800163DC(), u8 *, 0x278), u16, 0xc0) == 0x73 && F(arg0, u16, 0x48) == 0x1f &&
        F(arg0, u8 *, 0xec) != NULL && F(arg0, u8 *, 0xec)[0x90] != 0) {
        g = fn_800163DC();
        F(F(arg0, u8 *, 0xec), u16, 0xa0) = 0;
        if (F(g, u8 *, 0x278)[0xdc] != 0xb) {
            if (F(arg0, u8 *, 0xec)[0xa3] != 2) {
                fn_80026690(F(arg0, u8 *, 0xec), 0);
            } else {
                fn_80026E5C(F(arg0, u8 *, 0xec));
            }
            fn_80058B7C(F(arg0, u8 *, 0xec));
            return;
        }
        fn_80075FA8(F(arg0, u8 *, 0xec)[0xa3]);
    }
}

void fn_800286B4(void)
{
}

