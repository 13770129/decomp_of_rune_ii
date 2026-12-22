#include "types.h"

extern f32 fn_8000BB78(f32, f32, f32);
extern u32 fn_80016388(void *);
extern void fn_8003A878(void *, void *);
extern void fn_8003ABA4(void *, void *, s32);
extern void fn_80006174(void *, s32, s32, s32, s32);
extern void fn_80041C9C(void);
extern int rand(void);


typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
} Vec3u;

#define F(p, t, o) (*(t *)((u8 *)(p) + (o)))

extern u32 fn_8001635C(void *, f32);
extern s32 fn_8006F914(u8);
extern void *memset(void *, s32, u32);
extern void fn_80092440(void *, void *);
extern void fn_8000F4FC(u8, s32);
extern void fn_8007F850(void *, s32);
extern u8 *fn_800163DC();
extern u32 fn_8002CEA8(void *, void *);
extern f32 fn_8000BA48(void *, void *);
extern void fn_80019F9C(void *, void *, u16);
extern void fn_8001A6CC(void *, void *, u16);
extern void fn_80026690(void *, s32);
extern void fn_80026E5C(void *);
extern void fn_80058B7C(void *);
extern u8 lbl_80211C18[];

typedef struct {
    s16 unk0;
    u8 pad2[0xE - 0x2];
    s16 unkE;
    s16 unk10;
    u8 pad12[0x20 - 0x12];
} Ev_8002A2E8;

void fn_8002A2E8(u8 *arg0, u8 *arg1) {
    Ev_8002A2E8 ev;
    s16 id;
    u8 *p;
    u8 *g;
    u16 n;

    switch (F(F(arg1, u8 *, 0x278), u16, 0xc0)) {
    case 0x38:
        if (fn_8001635C(arg0, 1.0f) == 1) {
            id = fn_8006F914(arg0[0xa3]);
            memset(&ev, 0, 0x20);
            ev.unk0 = 0;
            ev.unkE = 0x2d;
            ev.unk10 = id;
            fn_80092440(arg0, &ev);
        }
        if (fn_80016388(arg0) == 1 && F(arg0, f32, 0x50) != F(arg0, f32, 0x54)) {
            fn_8000F4FC(arg0[0xa3], 0x1e);
            fn_8007F850(F(arg1, u8 *, 0x308), 0x64);
        }
        break;
    case 0x77:
        if (fn_8001635C(arg0, 180.0f) == 1) {
            for (p = lbl_80211C18 + 0x1a900; p != lbl_80211C18 + 0x21560; p += 0x110) {
                if (p[0x90] != 0 && F(p, s16, 0xa0) > 0) {
                    g = fn_800163DC(p);
                    if (F(g, u8 *, 0x278)[0xdd] != 4 && F(g, u8 *, 0x278)[0xdd] != 5 &&
                        fn_8002CEA8(p, g) != 0 && !(fn_8000BA48(arg0, p) > 20000.0f)) {
                        n = 0.5f * *(s16 *)(p + 0xa0);
                        if (n == 0) {
                            n = 1;
                        }
                        if (F(g, u8 *, 0x278)[0xdc] == 0xb) {
                            fn_80019F9C(p, arg0, n);
                        } else {
                            fn_8001A6CC(p, arg0, n);
                        }
                    }
                }
            }
        }
        break;
    }
    if (fn_80016388(arg0) == 1) {
        if (F(arg0, f32, 0x50) != F(arg0, f32, 0x54)) {
            F(arg0, s16, 0xa0) = 0;
            if (arg1[0x32d] != 0) {
                if (arg0[0xa3] == 2) {
                    fn_80006174(F(arg1, u8 *, 0x308), 0x1f, 1, 1, 0);
                } else {
                    fn_80006174(F(arg1, u8 *, 0x308), 0x2a, 1, 1, 0);
                    *fn_800163DC(F(arg1, u8 *, 0x308)) = 3;
                }
            }
        }
        if (arg0[0x91] >= 10) {
            arg0[0x91] -= 10;
        } else {
            if (arg0[0xa3] != 2) {
                fn_80026690(arg0, 0);
            } else {
                fn_80026E5C(arg0);
            }
            fn_80058B7C(arg0);
        }
    }
}

void fn_8002A5B0(void *arg0, void *arg1) {
    f32 temp_f1;
    s32 temp_r3;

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

void fn_8002A670(void *arg0, void *arg1) {
    *(Vec3u *)arg0 = *(Vec3u *)((s32)arg1 + 0x2cc);
}

void fn_8002A68C(void) {
}

extern void fn_80040928(void *, void *, s32);

void fn_8002A690(u8 *arg0, u8 *arg1) {
    if (fn_80016388(arg0) == 1) {
        if (arg0[0x91] >= 8) {
            arg0[0x91] -= 8;
            return;
        }
        switch (F(F(arg1, u8 *, 0x278), u16, 0xc0)) {
        case 0xf2:
            if (++F(arg1, u16, 0x334) == 0x1c2) {
                arg1[0] = 0;
                fn_80006174(arg0, 0x24, 1, 1, 0);
                F(arg0, s16, 0xa0) = 1;
                fn_8007F850(arg0, 0x64);
                F(arg1, u16, 0x334) = 0;
            }
            break;
        case 0xf3:
        case 0xf4:
        case 0xf5:
        case 0xf6:
            if (arg1[0x336] == 1) {
                fn_80040928(arg0, arg1, 4);
                if (arg0[0xa3] != 2) {
                    fn_80026690(arg0, 0);
                } else {
                    fn_80026E5C(arg0);
                }
                fn_80058B7C(arg0);
            } else {
                arg1[0] = 0;
                fn_80006174(arg0, 0x24, 1, 1, 0);
                F(arg0, s16, 0xa0) = 1;
                fn_8007F850(arg0, 0x64);
            }
            break;
        default:
            fn_80040928(arg0, arg1, 4);
            if (arg0[0xa3] != 2) {
                fn_80026690(arg0, 0);
            } else {
                fn_80026E5C(arg0);
            }
            fn_80058B7C(arg0);
            break;
        }
    }
}

void fn_8002A820(void *arg0, void *arg1) {
    if (fn_80016388(arg0) == 1) {
        if (*(u8 *)((s32)arg1 + 0x33b) != 0) {
            fn_8003A878(arg0, arg1);
        } else {
            fn_8003ABA4(arg0, arg1, 1);
        }
        *(u32 *)((s32)arg1 + 0x30c) = 0;
    }
}

typedef struct {
    u8 pad0[0x104];
    u8 unk104;
} Struct_8002A894_2;

typedef struct {
    u8 pad0[0x1C];
    f32 unk1C;
    u8 pad20[0xA4 - 0x20];
    u8 unkA4;
} Struct_8002A894_0;

typedef struct {
    u8 pad0[0x278];
    Struct_8002A894_2 *unk278;
    u8 pad27C[0x2DC - 0x27C];
    f32 unk2DC;
    u8 pad2E0[0x314 - 0x2E0];
    s16 unk314;
    u8 pad316[2];
    f32 unk318[3];
} Struct_8002A894_1;

void fn_8002A894(Struct_8002A894_0 *arg0, Struct_8002A894_1 *arg1) {
    u32 n;

    arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2DC,
                              (3.1415927f * arg1->unk318[arg0->unkA4]) / 180.0f);
    if (fn_80016388(arg0) == 1) {
        fn_8003ABA4(arg0, arg1, 1);
        n = arg1->unk278->unk104;
        if (n != 0) {
            arg1->unk314 = n + (u8)(rand() % (s32)n);
        }
    }
}

typedef struct {
    u8 pad0[0x1C];
    f32 unk1C;
} Struct_8002A944_0;

typedef struct {
    u8 pad0[0x2E8];
    f32 unk2E8;
    u8 pad1[0x38];
    f32 unk324;
} Struct_8002A944_1;

void fn_8002A944(Struct_8002A944_0 *arg0, Struct_8002A944_1 *arg1) {
    arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2E8,
                              (3.1415927f * arg1->unk324) / 180.0f);
}


#include "types.h"

extern void fn_80019300(void *, s32, void *, s32, s32, s32, f32);
extern u32 fn_80016388(void *);
extern void fn_8003A974(void *, s32, s32);
extern void fn_8003FC04(void *, s32);
extern void fn_80006174(void *, s32, s32, s32, s32);
extern void fn_8000853C(void *);

extern void fn_8002A2AC(void);
extern void fn_8002A5B0(void *, void *);
extern void fn_8002A894(Struct_8002A894_0 *, Struct_8002A894_1 *);

const Vec3u lbl_80158CB0 = {0, 0, 0};

void fn_8002A990(void *arg0, void *arg1) {
    Vec3u sp8;
    s32 a;
    s32 b;

    if (*(u8 *)((s32)arg1 + 0x33a) == 0x1d) {
        b = lbl_80158CB0.unk0;
        a = lbl_80158CB0.unk4;
        sp8 = lbl_80158CB0;
        fn_80019300(arg0, 0, &sp8, 0, a, b, 1000.0f);
    }
}

void fn_8002A9EC(void *arg0, s32 arg1) {
    if (*(u8 *)((s32)arg0 + 0x91) < 0xf8U) {
        *(u8 *)((s32)arg0 + 0x91) += 7;
        if (*(u8 *)((s32)arg0 + 0x91) >= 0xf8U) {
            *(u8 *)((s32)arg0 + 0x91) = 0xff;
        }
    }
    if (fn_80016388(arg0) == 1) {
        fn_8003A974(arg0, arg1, 6);
        fn_8003FC04(arg0, arg1);
    }
}

void fn_8002AA74(void) {
}

void fn_8002AA78(void *arg0, void *arg1) {
    u32 i;

    fn_80006174(arg0, 0x24, 1, 1, 0);
    fn_8000853C(arg0);
    for (i = 0; i < 0x20; i++) {
        ((void **)((u8 *)arg1 + 0x88))[i] = fn_8002AA74;
    }
    *(u32 *)((s32)arg1 + 0x88) = (u32)fn_8002A9EC;
    *(u32 *)((s32)arg1 + 0x8c) = (u32)fn_8002A990;
    *(u32 *)((s32)arg1 + 0x90) = (u32)fn_8002A944;
    *(u32 *)((s32)arg1 + 0x94) = (u32)fn_8002A894;
    *(u32 *)((s32)arg1 + 0xa8) = (u32)fn_8002A820;
    *(u32 *)((s32)arg1 + 0xac) = (u32)fn_8002A690;
    *(u32 *)((s32)arg1 + 0xe0) = (u32)fn_8002A68C;
    *(u32 *)((s32)arg1 + 0xe8) = (u32)fn_8002A670;
    *(u32 *)((s32)arg1 + 0xbc) = (u32)fn_8002A5B0;
    *(u32 *)((s32)arg1 + 0xc0) = (u32)fn_8002A2E8;
    *(u32 *)((s32)arg1 + 0xec) = (u32)fn_8002A2AC;
}

