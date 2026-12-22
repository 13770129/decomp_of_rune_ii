#include "types.h"

#define F(p, t, o) (*(t *)((u8 *)(p) + (o)))

const f32 lbl_802F3800[1] = {40.0f};

extern void fn_80006174(void *, s32, s32, s32, s32);
extern u32 fn_80016388(void *);
extern u8 *fn_800163DC(void *);
extern void fn_80026690(void *, s32);
extern void fn_80026E5C(void *);
extern void fn_80058B7C(void *);
extern void fn_80041C9C(void);
extern void fn_8003459C(void *, void *, s32);

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
} Vec3u;

extern u32 fn_8001635C(void *, f32);
extern void fn_8007FCD8(void *, u8);
extern void fn_8003FC04(void *, s32);
extern u32 fn_8007F684(void *);
extern void fn_8007F9F4(void *, s32);
extern u8 lbl_80211C18[];

static inline void FadeIn_800286B8(u8 *arg0) {
    if (arg0[0x91] < 0xF8U) {
        arg0[0x91] += 7;
        if (arg0[0x91] >= 0xF8U) {
            arg0[0x91] = 0xFF;
        }
    }
}

void fn_800286B8(u8 *arg0, u8 *arg1) {
    u8 *e;
    u8 *pl;

    switch (F(F(arg1, u8 *, 0x278), u16, 0xC0)) {
    case 0x1:
    case 0x6B:
    case 0x70:
        switch (F(arg0, u16, 0x48)) {
        case 0x22:
            if (arg1[0x339] == 0) {
                arg0[0x91] = 0xFF;
            }
            if (F(F(arg1, u8 *, 0x340), u16, 0x48) == 0x23) {
                fn_80006174(arg0, 0x23, 1, 1, 5);
            }
            break;
        case 0x23:
            if (fn_80016388(arg0) != 0) {
                fn_80006174(arg0, 0x22, 1, 2, 0);
            }
            break;
        }
        F(arg0, Vec3u, 0x0) = F(F(arg1, u8 *, 0x340), Vec3u, 0x0);
        F(arg0, Vec3u, 0x18) = F(F(arg1, u8 *, 0x340), Vec3u, 0x18);
        break;
    case 0x9:
        F(arg0, Vec3u, 0x0) = F(F(arg1, u8 *, 0x308), Vec3u, 0x0);
        if (F(arg1, u32, 0x284) % 80 == 0) {
            for (e = lbl_80211C18 + 0x1A900; e != lbl_80211C18 + 0x21560; e += 0x110) {
                if (e[0x90] != 0 && F(e, s16, 0xA0) > 0 && e[0xA3] == arg0[0xA3] && fn_8007F684(e) != 1 &&
                    F(fn_800163DC(e), u8 *, 0x278)[0x110] != 8) {
                    fn_8007FCD8(e, 3);
                }
            }
        }
        break;
    case 0x1B:
        F(arg0, Vec3u, 0x0) = F(F(arg1, u8 *, 0x340), Vec3u, 0x0);
        F(arg0, Vec3u, 0x18) = F(F(arg1, u8 *, 0x340), Vec3u, 0x18);
        switch (F(arg0, u16, 0x48)) {
        case 0x21:
            FadeIn_800286B8(arg0);
            if (fn_80016388(arg0) == 1) {
                fn_80006174(arg0, 0x22, 1, 2, 5);
            }
            break;
        default:
            switch (F(F(arg1, u8 *, 0x340), u16, 0x48)) {
            case 0x1:
                fn_80006174(arg0, 0x22, 1, 2, 5);
                break;
            case 0xB:
                fn_80006174(arg0, 0x2B, 1, 2, 5);
                break;
            case 0x15:
                fn_80006174(arg0, 0x2C, 1, 2, 5);
                break;
            }
            break;
        }
        break;
    case 0x88:
        pl = fn_800163DC(F(arg1, u8 *, 0x340));
        F(arg0, Vec3u, 0x0) = F(F(arg1, u8 *, 0x340), Vec3u, 0x0);
        F(arg0, Vec3u, 0x18) = F(F(arg1, u8 *, 0x340), Vec3u, 0x18);
        switch (F(arg0, u16, 0x48)) {
        case 0x21:
            if (*pl == 2) {
                fn_80006174(arg0, 0x22, 1, 2, 0xA);
            } else if (*pl == 9) {
                fn_80006174(arg0, 0x23, 1, 2, 0xA);
            }
            break;
        case 0x22:
            if (*pl == 1) {
                fn_80006174(arg0, 0x21, 1, 2, 0xA);
            } else if (*pl == 9) {
                fn_80006174(arg0, 0x23, 1, 2, 0xA);
            }
            break;
        case 0x23:
            break;
        }
        break;
    case 0x43:
    case 0x51:
    case 0x61:
    case 0x74:
        switch (F(arg0, u16, 0x48)) {
        case 0x21:
            FadeIn_800286B8(arg0);
            if (fn_80016388(arg0) == 1) {
                fn_80006174(arg0, 0x22, 1, 2, 0);
                fn_8003FC04(arg0, (s32)arg1);
            }
            break;
        case 0x22:
            break;
        }
        if (arg1[0x32D] == 0) {
            F(arg0, Vec3u, 0x0) = F(F(arg1, u8 *, 0x340), Vec3u, 0x0);
        }
        break;
    case 0x52:
    case 0x62:
        break;
    case 0x73:
        if (arg1[0x33A] == 0x1D) {
            switch (F(arg0, u16, 0x48)) {
            case 0x21:
                FadeIn_800286B8(arg0);
                if (fn_8001635C(arg0, 60.0f) != 0) {
                    pl = fn_800163DC(F(arg1, u8 *, 0x340));
                    fn_80006174(F(arg1, u8 *, 0x340), 0x24, 1, 1, 0);
                    *pl = 0;
                }
                if (fn_80016388(arg0) == 1) {
                    fn_80006174(arg0, 0x22, 1, 2, 0);
                }
                break;
            case 0x22:
                break;
            }
        }
        break;
    case 0x7E:
        if (fn_80016388(arg0) == 1) {
            fn_8003459C(arg0, arg1, 1);
        }
        break;
    case 0x8C:
        if (fn_8001635C(arg0, 60.0f) != 0) {
            fn_8007F9F4(arg0, 0x1E);
        }
        if (fn_80016388(arg0) == 1) {
            fn_8003459C(arg0, arg1, 1);
        }
        break;
    case 0xC8:
        break;
    }
}

void fn_80028D04(void *arg0, void *arg1) {
    s32 temp_r3;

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
                if (*(u8 *)((s32)arg1 + 0x33a) == 0xeU) {
                    fn_80058B7C(*(void **)((s32)arg1 + 0x340));
                    fn_800163DC(*(void **)((s32)arg1 + 0x308))[0x2e6] = 1;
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

void fn_80028E28(void *arg0, void *arg1) {
    f32 f;
    u16 h;

    f = *(f32 *)((s32)arg0 + 0x50);
    if (30.0f < f && f < 62.0f) {
        if (*(u8 *)((s32)arg0 + 0x91) < 0xf7U) {
            *(u8 *)((s32)arg0 + 0x91) += 8;
            if (*(u8 *)((s32)arg0 + 0x91) >= 0xf7U) {
                *(u8 *)((s32)arg0 + 0x91) = 0xff;
            }
        }
    }
    if (fn_80016388(arg0) == 1) {
        h = *(u16 *)((s32)arg0 + 0x48);
        fn_80006174(arg0, (h + 4) & 0xffff, 1, 1, 5);
        *(u8 *)((s32)arg1 + 0x00) = 0xe;
        if (*(u8 *)((s32)arg1 + 0x32d) != 0) {
            fn_80041C9C();
        }
    }
}

void fn_80028EE8(void *arg0, void *arg1) {
    *(Vec3u *)arg0 = *(Vec3u *)((s32)arg1 + 0x2cc);
}

void fn_80028F04(void *arg0, void *arg1) {
    switch (*(u16 *)((s32)arg0 + 0x48)) {
    case 0x28:
        if (fn_80016388(arg0) != 0) {
            fn_80006174(arg0, 0x29, 1, 2, 0);
        }
        break;
    case 0x29:
        break;
    case 0x2A:
        if (fn_80016388(arg0) != 0) {
            fn_8003459C(arg0, arg1, 1);
        }
        break;
    }
}

void fn_80028FA4(void) {
}

u32 lbl_802F24D8 = 1;

extern f32 fn_8000BB78(f32, f32, f32);

extern void fn_8000B148(void *, void *, f32, f32, f32);
extern void fn_80026198(void);
extern u32 fn_80075FA8(u8);
extern void fn_800770EC(void *);
extern void fn_80040928(void *, void *, s32);

void fn_80028FA8(u8 *arg0, u8 *arg1) {
    u8 *pl;
    f32 f;
    u32 t;

    lbl_802F24D8 = 1;
    if (F(F(arg1, u8 *, 0x278), u16, 0xC0) == 0x73 && F(arg0, u16, 0x48) == 0x1F) {
        pl = fn_800163DC(F(arg0, u8 *, 0xEC));
        F(arg0, f32, 0x1C) = fn_8000BB78(F(arg0, f32, 0x1C), F(arg1, f32, 0x2DC), 0.08726647f);
        f = F(arg0, f32, 0x50);
        if (13.0f <= f && f <= 18.0f) {
            F(F(arg0, u8 *, 0xEC), f32, 0x28) -= (f32)(15.0f * F(pl, f32, 0x29C));
        } else if (33.0f <= f && f <= 50.0f) {
            fn_8000B148(arg0, F(arg0, u8 *, 0xEC), 0.8f, 20.0f, 130.0f);
        } else if (53.0f <= f && f <= 60.0f) {
            pl[0x293] = 1;
            F(pl, u16, 0x28A) = 0xFFFF;
            F(F(arg0, u8 *, 0xEC), f32, 0x4) -= 100.0f;
            F(arg0, u8 *, 0xEC)[0xB6] = 1;
        }
        if (fn_80016388(arg0) == 1 && F(arg0, u8 *, 0xEC) != NULL && F(arg0, u8 *, 0xEC)[0x90] != 0) {
            F(F(arg0, u8 *, 0xEC), u16, 0xA0) = 0;
            if (F(pl, u8 *, 0x278)[0xDC] != 0xB) {
                if (F(F(pl, u8 *, 0x278), u16, 0xC0) == 0xFC) {
                    fn_80026198();
                } else {
                    if (F(arg0, u8 *, 0xEC)[0xA3] != 2) {
                        fn_80026690(F(arg0, u8 *, 0xEC), 0);
                    } else {
                        fn_80026E5C(F(arg0, u8 *, 0xEC));
                    }
                    fn_80058B7C(F(arg0, u8 *, 0xEC));
                }
            } else if ((lbl_802F24D8 = fn_80075FA8(F(arg0, u8 *, 0xEC)[0xA3])) != 0) {
                fn_800770EC(F(arg0, u8 *, 0xEC));
                F(arg0, u8 *, 0xEC)[0x92] = 1;
            }
        }
    }
    if (fn_80016388(arg0) == 1) {
        if (F(F(arg1, u8 *, 0x278), u16, 0xC0) == 0xFC) {
            fn_80026198();
        }
        t = arg0[0x91];
        if (t >= 8) {
            arg0[0x91] = t - 8;
            return;
        }
        if (lbl_802F24D8 != 0) {
            fn_80040928(arg0, arg1, 4);
            if (arg0[0xA3] != 2) {
                fn_80026690(arg0, 0);
            } else {
                fn_80026E5C(arg0);
            }
            fn_80058B7C(arg0);
        }
    }
}


#include "types.h"

#define F(p, t, o) (*(t *)((u8 *)(p) + (o)))

typedef struct {
    f32 x, y, z;
} Vec;

extern void fn_80006174(void *, s32, s32, s32, s32);
extern void fn_8000853C(void *);
extern void fn_8000E60C(void *);
extern s32 fn_80016304(void *, s32);
extern u32 fn_8001635C(void *, f32);
extern void fn_8003459C(void *, void *, s32);
extern void fn_8007FCD8(void *, u8);
extern int rand(void);
extern u8 lbl_80211C18[];
extern void fn_800286B4(void);
extern void fn_80028D04(void *, void *);
extern void fn_80028E28(void *, void *);
extern void fn_80037F84(void *, void *, s32);
extern void fn_80038154(void *, void *, s32);
extern u8 *fn_800163DC(void *);
extern void fn_80026690(void *, s32);
extern void fn_80026E5C(void *);
extern void fn_80058B7C(void *);

extern f32 fn_8003F838(void);
extern u32 fn_80016388(void *);
extern void fn_80034404(void *, void *, s32);
extern void fn_8003FC04(void *, s32);

typedef struct {
    u8 pad0[0x1C];
    f32 unk1C;
} Struct_80029870_0;

typedef struct {
    u8 pad0[0x2E8];
    f32 unk2E8;
    u8 pad1[0x34];
    f32 unk320;
} Struct_80029870_1;

typedef struct {
    u8 pad0[0x2c];
    u32 unk2C;
    u8 pad30[0x18];
} Ent48;

typedef struct {
    Vec pos;
    u8 padC[0x3C - 0xC];
    struct {
        u8 pad0[0x8];
        u16 unk8;
    } *unk3C;
    u8 pad40[0x90 - 0x40];
    u8 unk90;
    u8 pad91[0x110 - 0x91];
} Ent_80029228;

extern u8 lbl_80211B80[];
extern f32 fn_8000BBF8(f32, f32);
extern f32 fn_8000B924(f32);
extern void fn_800340DC(void *, void *);

static inline void Warp_80029228(Vec *arg0) {
    Vec pos[8];
    u32 n;
    Ent_80029228 *e;
    Vec *pl;

    n = 0;
    if (lbl_80211B80[2] == 0x19 && fn_8001635C(arg0, lbl_802F3800[0]) != 0) {
        for (e = (Ent_80029228 *)(lbl_80211C18 + 0x6A40); e != (Ent_80029228 *)(lbl_80211C18 + 0x1A900); e++) {
            if (e->unk90 != 0 && e->unk3C->unk8 == 0x31) {
                pos[n] = e->pos;
                n++;
                if (n == 8) {
                    break;
                }
            }
        }
        if (n != 0) {
            *arg0 = pos[rand() % n];
            pl = (Vec *)(lbl_80211C18 + 0x1A900);
            F(arg0, f32, 0x1C) = fn_8000B924(fn_8000BBF8(pl->x - arg0->x, pl->z - arg0->z));
        }
    }
}

void fn_80029228(Vec *arg0, u8 *arg1) {
    if (F(F(arg1, u8 *, 0x278), u16, 0xC0) == 7) {
        Warp_80029228(arg0);
    }
    if (fn_80016388(arg0) == 1) {
        if (arg1[0x33B] != 0) {
            fn_800340DC(arg0, arg1);
        } else {
            fn_80034404(arg0, arg1, 6);
        }
        F(arg1, u32, 0x30C) = 0;
    }
}

void fn_800293C0(u8 *arg0, u8 *arg1) {
    u8 *g;
    u32 r;
    u8 *o;

    F(arg0, f32, 0x1c) = fn_8000BB78(F(arg0, f32, 0x1c), F(arg1, f32, 0x2dc),
                                     (3.1415927f * ((f32 *)(arg1 + 0x318))[arg0[0xa4]]) / 180.0f);
    if (fn_8001635C(arg0, 1.0f) == 1) {
        g = F(arg1, u8 *, 0x278);
        switch (F(g, u16, 0xc0)) {
        case 0xc1:
            if (arg1[0x336] != 0) {
                if (arg0[0xa3] != 2) {
                    fn_8000E60C(arg0);
                }
                F(arg0, s16, 0xa0) = 0;
            }
            break;
        default:
            if (g[0x110] == 0x34) {
                if (arg0[0xa3] != 2) {
                    fn_8000E60C(arg0);
                }
                F(arg0, s16, 0xa0) = 0;
            }
            break;
        }
    }
    if (fn_80016388(arg0) == 1) {
        g = F(arg1, u8 *, 0x278);
        switch (F(g, u16, 0xc0)) {
        case 0x2d:
        case 0x30:
            if (fn_80016304(arg0, 0xa) != 0 && F(arg0, u32, 0xec) != 0) {
                fn_80034404(arg0, arg1, 0xa);
                F(arg0, f32, 0x1c) = fn_8000BB78(F(arg0, f32, 0x1c), F(arg1, f32, 0x2dc),
                                                 (3.1415927f * F(arg1, f32, 0x324)) / 180.0f);
            } else {
                fn_8003459C(arg0, arg1, 1);
            }
            break;
        case 0x5a:
            arg0[0xa4] = 1;
            fn_8003459C(arg0, arg1, 1);
            break;
        case 0x6e:
            if (F(arg1, u8 *, 0x308) != NULL) {
                fn_80034404(arg0, arg1, 6);
            } else {
                fn_8003459C(arg0, arg1, 1);
            }
            break;
        case 0x7c:
            if (F(arg0, u16, 0x48) == 0x20) {
                arg1[0x337] = 0;
            }
            fn_8003459C(arg0, arg1, 1);
            break;
        case 0xc3:
            fn_8007FCD8(F(arg1, u8 *, 0x308), F(arg1, Ent48 *, 0x278)[arg0[0xa4]].unk2C);
            fn_8003459C(arg0, arg1, 1);
            fn_800163DC(F(arg1, u8 *, 0x308))[0x289] = 0;
            break;
        case 0xc1:
            if (arg1[0x336] != 0) {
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
            } else {
                fn_8003459C(arg0, arg1, 1);
            }
            break;
        case 0xc5:
            fn_8007FCD8(F(arg1, u8 *, 0x308), F(arg1, Ent48 *, 0x278)[arg0[0xa4]].unk2C);
            fn_8003459C(arg0, arg1, 1);
            for (o = lbl_80211C18 + 0x1a900; o != lbl_80211C18 + 0x21560; o += 0x110) {
                if (o[0x90] != 0 && o[0xa3] != arg0[0xa3]) {
                    g = fn_800163DC(o);
                    if (F(g, u8 *, 0x278)[0xdc] == 0xb || F(g, u8 *, 0x278)[0xdc] == 8) {
                        g[0x289] = 0;
                    }
                }
            }
            break;
        case 0xd7:
            arg1[0x32b] = 0;
            fn_8003459C(arg0, arg1, 1);
            break;
        default:
            if (g[0x110] == 0x34) {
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
            } else {
                fn_8003459C(arg0, arg1, 1);
            }
            break;
        }
        r = F(arg1, u8 *, 0x278)[0x104];
        if (r != 0) {
            F(arg1, s16, 0x314) = r + (u8)(rand() % (s32)r);
        }
    }
}

void fn_80029814(Struct_80029870_0 *arg0, Struct_80029870_1 *arg1) {
    f32 f = fn_8003F838();
    arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2E8,
                              (3.1415927f * f) / 180.0f);
}

void fn_80029870(Struct_80029870_0 *arg0, Struct_80029870_1 *arg1) {
    arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2E8,
                              (3.1415927f * arg1->unk320) / 180.0f);
}

void fn_800298BC(void *arg0, s32 arg1) {
    if (*(u8 *)((s32)arg0 + 0x91) < 0xf8U) {
        *(u8 *)((s32)arg0 + 0x91) += 7;
        if (*(u8 *)((s32)arg0 + 0x91) >= 0xf8U) {
            *(u8 *)((s32)arg0 + 0x91) = 0xff;
        }
    }
    if (fn_80016388(arg0) == 1) {
        fn_80034404(arg0, (void *)arg1, 6);
        fn_8003FC04(arg0, arg1);
    }
}

void fn_80029944(void) {
}

void fn_80029948(void *arg0, u8 *arg1) {
    u32 i;

    fn_80006174(arg0, 0x24, 1, 1, 0);
    fn_8000853C(arg0);
    for (i = 0; i < 0x20; i++) {
        ((void **)(arg1 + 0x88))[i] = fn_80029944;
    }
    *(void **)(arg1 + 0x88) = fn_800298BC;
    *(void **)(arg1 + 0x8c) = fn_80029870;
    *(void **)(arg1 + 0x90) = fn_80029814;
    *(void **)(arg1 + 0x94) = fn_800293C0;
    *(void **)(arg1 + 0xa8) = fn_80029228;
    *(void **)(arg1 + 0xac) = fn_80028FA8;
    *(void **)(arg1 + 0xe0) = fn_80028FA4;
    *(void **)(arg1 + 0xb4) = fn_80028F04;
    *(void **)(arg1 + 0xe8) = fn_80028EE8;
    *(void **)(arg1 + 0xbc) = fn_80028E28;
    *(void **)(arg1 + 0xc0) = fn_80028D04;
    *(void **)(arg1 + 0xec) = fn_800286B8;
    *(void **)(arg1 + 0xe4) = fn_800286B4;
}

void fn_80029A5C(u8 *arg0, u8 *arg1) {
    Vec v;
    u8 *o;

    switch (F(F(arg1, u8 *, 0x278), u16, 0xc0)) {
    case 0x39:
        if (arg1[0x33a] == 0x1c) {
            if (F(arg0, u16, 0x48) == 0x21) {
                if (arg0[0x91] < 0xf8U) {
                    arg0[0x91] += 7;
                    if (arg0[0x91] >= 0xf8U) {
                        arg0[0x91] = 0xff;
                    }
                }
                if (fn_80016388(arg0) == 1) {
                    fn_8003FC04(arg0, (s32)arg1);
                }
            }
            o = F(F(arg1, u8 *, 0x340), u8 *, 0x44);
            if (o != NULL) {
                v.x = F(o, f32, 0x57c);
                v.y = F(o, f32, 0x58c);
                v.z = F(o, f32, 0x59c);
                F(arg0, Vec, 0x0) = v;
                F(arg0, Vec, 0x18) = F(F(arg1, u8 *, 0x340), Vec, 0x18);
            }
        } else if (arg1[0x33a] == 0x22) {
            if (F(arg0, u16, 0x48) == 0x24) {
                if (arg0[0x91] < 0xf8U) {
                    arg0[0x91] += 7;
                    if (arg0[0x91] >= 0xf8U) {
                        arg0[0x91] = 0xff;
                    }
                }
                if (fn_80016388(arg0) == 1) {
                    fn_80037F84(arg0, arg1, 6);
                    fn_8003FC04(arg0, (s32)arg1);
                }
            }
            F(arg0, Vec, 0x0) = F(F(arg1, u8 *, 0x340), Vec, 0x0);
            F(arg0, Vec, 0x18) = F(F(arg1, u8 *, 0x340), Vec, 0x18);
        }
        break;
    case 0x7d:
        if (fn_80016388(arg0) == 1) {
            fn_80038154(arg0, arg1, 1);
        }
        break;
    }
}

void fn_80029C2C(u8 *arg0, u8 *arg1) {
    if (fn_80016388(arg0) == 1) {
        if (F(arg0, f32, 0x50) != F(arg0, f32, 0x54)) {
            F(arg0, s16, 0xa0) = 0;
            if (arg1[0x32d] != 0) {
                if (arg0[0xa3] == 2) {
                    fn_80006174(F(arg1, u8 *, 0x308), 0x1f, 1, 1, 0);
                } else {
                    F(arg1, u8 *, 0x308)[0x92] = 0;
                    fn_80006174(F(arg1, u8 *, 0x308), 0x2a, 1, 1, 0);
                    *fn_800163DC(F(arg1, u8 *, 0x308)) = 3;
                }
            }
        }
        if (arg0[0x91] >= 0xaU) {
            arg0[0x91] -= 0xa;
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

