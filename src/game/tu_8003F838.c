#include "types.h"

#define ABS(x) ((x) < 0 ? -(x) : (x))

typedef struct {
    u32 x, y, z;
} Vec3u;

typedef struct {
    f32 x, y, z;
    u8 padC[0x18 - 0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    u8 pad30[0x3C - 0x30];
    struct Mdl_8003F838 *unk3C;
    u8 pad40[4];
    u8 *unk44;
    u16 unk48;
    u8 unk4A;
    u8 pad4B;
    f32 unk4C;
    f32 unk50;
    u8 pad54[0x84 - 0x54];
    f32 unk84;
    u8 pad88[4];
    f32 unk8C;
    u8 unk90;
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    u8 unk94;
    u8 pad95[0xA0 - 0x95];
    s16 unkA0;
    u8 padA2;
    u8 unkA3;
    u8 unkA4;
    u8 padA5[0xA8 - 0xA5];
    u8 unkA8;
    u8 padA9[0xAB - 0xA9];
    u8 unkAB;
    u8 unkAC;
    u8 padAD[0xB6 - 0xAD];
    u8 unkB6;
    u8 padB7;
    s16 unkB8;
    s16 unkBA;
    s16 unkBC;
    s16 unkBE;
    s16 unkC0;
    s16 unkC2;
    u8 padC4[0xEC - 0xC4];
    u32 unkEC;
    u8 padF0[0x110 - 0xF0];
} Obj_8003F838;

typedef struct {
    u8 pad0[0x20];
    s32 unk20;
    s32 unk24;
    u16 unk28;
    u8 pad2A[0x2C - 0x2A];
    u32 unk2C;
    u8 pad30[0x47 - 0x30];
    u8 unk47;
    u8 pad48[0x74 - 0x48];
    u32 unk74;
    u8 pad78[0xC0 - 0x78];
    u16 unkC0;
    u8 padC2[0xC4 - 0xC2];
    u32 unkC4;
    u32 unkC8;
    u32 unkCC;
    u8 unkD0;
    u8 unkD1;
    u8 unkD2;
    u8 unkD3;
    u8 unkD4;
    u8 unkD5;
    u8 padD6[0xDC - 0xD6];
    u8 unkDC;
    u8 unkDD;
    u16 unkDE;
    u8 unkE0;
    u8 padE1[0xEA - 0xE1];
    u8 unkEA;
    u8 unkEB;
    u8 padEC[0xF0 - 0xEC];
    u16 unkF0;
    u8 padF2[2];
    s32 unkF4;
    s32 unkF8;
    u16 unkFC;
    u8 padFE[0x100 - 0xFE];
    u32 unk100;
    u8 pad104[0x108 - 0x104];
    u8 unk108;
    u8 pad109;
    u8 pad104b[0x10B - 0x10A];
    u8 unk10B;
    u32 unk10C;
    u8 unk110;
    u8 unk111;
    u8 pad112;
    u8 unk113;
} Card_8003F838;

typedef struct Mdl_8003F838 {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[3];
    u16 unk8;
    u8 padA[2];
    u8 *unkC;
    u8 pad10[0x78 - 0x10];
    u32 unk78;
    u8 pad7C[0xE10 - 0x7C];
    u32 unkE10;
} Mdl_8003F838;

typedef struct {
    u8 pad0[0x20];
    u32 unk20;
    u32 unk24;
    u16 unk28;
    u8 pad2A[0x30 - 0x2A];
    u8 unk30;
    u8 pad31[0x41 - 0x31];
    u8 unk41;
    u8 pad42[0x47 - 0x42];
    u8 unk47;
} Act_8003F838;

typedef struct {
    u8 unk0;
    u8 pad1[0x278 - 0x1];
    Card_8003F838 *unk278;
    u8 pad27C[0x284 - 0x27C];
    u32 unk284;
    u8 unk288;
    u8 unk289;
    u16 unk28A;
    u16 unk28C;
    u16 unk28E;
    u8 pad290[0x293 - 0x290];
    u8 unk293;
    u8 pad294[0x29C - 0x294];
    f32 unk29C;
    u8 pad2A0[0x2A4 - 0x2A0];
    Obj_8003F838 *unk2A4;
    u8 pad2A8[0x2AC - 0x2A8];
    Obj_8003F838 *unk2AC;
    u8 pad2B0[0x2CC - 0x2B0];
    f32 unk2CC[3];
    f32 unk2D8;
    f32 unk2DC;
    f32 unk2E0;
    u8 pad2E4[0x2E8 - 0x2E4];
    f32 unk2E8;
    u8 unk2EC;
    u8 pad2ED[0x308 - 0x2ED];
    Obj_8003F838 *unk308;
    u32 unk30C;
    u32 unk310;
    u16 unk314;
    u16 unk316;
    u8 pad318[0x324 - 0x318];
    f32 unk324;
    u8 unk328;
    u8 unk329;
    u8 unk32A;
    u8 pad32B[0x32D - 0x32B];
    u8 unk32D;
    u16 unk32E;
    u8 pad330[0x336 - 0x330];
    u8 unk336;
    u8 unk337;
    u8 unk338;
    u8 unk339;
    u8 unk33A;
    u8 unk33B;
    u8 pad33C[0x340 - 0x33C];
    Obj_8003F838 *unk340;
    u16 unk344;
    u16 unk346;
    u8 pad348[0x354 - 0x348];
    s32 unk354;
    s32 unk358;
    s16 unk35C;
    u8 pad35E[2];
} Work_8003F838;

typedef struct {
    u8 pad0[0x1A904];
    f32 unk1A904;
    u8 pad1A908[0x1AB20 - 0x1A908];
    Obj_8003F838 objs[(0x21560 - 0x1AB20) / 0x110];
    u8 pad21560[0x22220 - 0x21560];
    Obj_8003F838 objs2[(0x25740 - 0x22220) / 0x110];
} Objs_8003F838;

extern Objs_8003F838 lbl_80211C18;
extern Work_8003F838 *fn_800163DC(Obj_8003F838 *);
extern void fn_80006174(void *, s32, s32, s32, s32);

f32 fn_8003F838(Obj_8003F838 *arg0, Work_8003F838 *arg1) {
    if (arg0->unkEC != 0 && arg1->unk2E0 < 3000.0f) {
        f32 r = 1.0f + (3000.0f - arg1->unk2E0) / 1500.0f;
        return arg1->unk324 * r;
    }
    return arg1->unk324;
}

u32 fn_8003F87C(Obj_8003F838 *arg0) {
    Obj_8003F838 *o;

    for (o = lbl_80211C18.objs; o != lbl_80211C18.objs + (0x21560 - 0x1AB20) / 0x110; o++) {
        if (o->unk90 != 0 && o->unkA3 == arg0->unkA3 && arg0->unkEC == o->unkEC &&
            fn_800163DC(o)->unk0 == 3) {
            return 1;
        }
    }
    return 0;
}

extern u8 *lbl_802F24C8;
extern f32 fn_8000BA48(void *, void *);
extern u32 fn_8004B994(f32, f32, f32);
extern u8 lbl_80211B80[];

s32 fn_8003F928(Obj_8003F838 *arg0, Work_8003F838 *arg1) {
    f32 *cy;
    u8 st;
    f32 d;

    if (arg0->unkA3 == 2) {
        cy = &lbl_80211C18.unk1A904;
        if (lbl_80211B80[0] != 3 && arg1->unk278->unk100 != 0 && arg1->unk278->unkDC != 0xE) {
            st = arg1->unk0;
            if (st != 0 && st != 9 && fn_8000BA48(arg0, arg1->unk2CC) > (f32)arg1->unk278->unk100 &&
                fn_8004B994(arg0->x, arg0->y, arg0->z) == 1) {
                arg1->unk339 = 1;
            }
        }
        switch (lbl_80211B80[2]) {
        case 0x10:
        case 0x12:
        case 0x15:
            d = *cy - arg0->y;
            if (ABS(d) > 7000.0f) {
                arg0->unkAC = 1;
            } else {
                arg0->unkAC = 0;
            }
            if (arg0->unkAC == 0) {
                if (fn_8000BA48(arg0, lbl_802F24C8 + 0xF0) > 70000.0f) {
                    arg0->unkAC = 1;
                } else {
                    arg0->unkAC = 0;
                }
            }
            break;
        default:
            if (fn_8000BA48(arg0, lbl_802F24C8 + 0xF0) > 70000.0f) {
                arg0->unkAC = 1;
            } else {
                arg0->unkAC = 0;
            }
            break;
        }
        if (arg0->unkAC != 0) {
            return 1;
        }
    }
    return 0;
}

extern u32 fn_80017FC4(void *, s32, s32);

s32 fn_8003FB00(Obj_8003F838 *arg0, Work_8003F838 *arg1) {
    if (arg1->unk33B == 0) {
        return 0;
    }
    switch (arg1->unk278->unkC0) {
    case 0x7D:
    case 0x7E:
        if (fn_80017FC4(arg0, 0x19, 1) != 0) {
            fn_80006174(arg0, 0x23, 1, 1, 0);
            arg1->unk0 = 0x19;
            return 1;
        }
        break;
    case 0x8C:
        if (arg1->unk284 % 280 == 279) {
            fn_80006174(arg0, 0x23, 1, 1, 0);
            arg1->unk0 = 0x19;
            return 1;
        }
        break;
    }
    return 0;
}

extern void fn_80009600(u32);
extern void fn_80099654(void);
extern void fn_80099830(u32, u32, f32, f32);
extern f32 fn_8004E5C0(void *, f32 *, s32);
extern u32 fn_800262D4(Obj_8003F838 *);
extern void fn_8000E60C(Obj_8003F838 *);
extern void fn_800181A8(Obj_8003F838 *, Work_8003F838 *);
extern s32 fn_80092440(Obj_8003F838 *, void *);
extern void *memset(void *, s32, u32);
extern s32 rand(void);
typedef struct {
    u8 pad0[0x84];
    s32 unk84;
    u8 unk88;
    u8 unk89;
} Info_8003F838;
typedef struct {
    u8 pad0[5];
    u8 unk5;
    u8 pad6[0x18 - 6];
    Info_8003F838 *unk18;
} Ent_8003F838;
extern Ent_8003F838 *fn_800104B8(Obj_8003F838 *);
extern void fn_800A08D4(Obj_8003F838 *, Work_8003F838 *);

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
} Eff_8003F838;

static inline void BgmRestore(void) {
    if (lbl_80211B80[0] == 3) {
        lbl_80211B80[0] = lbl_80211B80[1];
    }
    fn_80009600(0x32);
    fn_80099654();
    if (lbl_80211B80[7] != 0) {
        fn_80099830(0, 1, 22000.0f, 22000.0f);
    } else {
        fn_80099830(0, 0, 22000.0f, 22000.0f);
    }
}

s32 fn_8003FC04(Obj_8003F838 *arg0, Work_8003F838 *arg1) {
    Work_8003F838 *w;
    Obj_8003F838 *o;

    switch (arg1->unk278->unkC0) {
    case 0x9:
        if (arg1->unk33B != 0) {
            w = fn_800163DC(arg1->unk308);
            if (arg0->unkA3 == 2) {
                fn_80006174(arg1->unk308, 0x1F, 1, 1, 0);
            } else {
                fn_80006174(arg1->unk308, 0x2A, 1, 1, 0);
                w->unk0 = 3;
            }
            BgmRestore();
            w->unk288 = 0;
            fn_80006174(arg0, 0x22, 1, 2, 0);
            arg1->unk0 = 0x19;
            *(Vec3u *)arg0 = *(Vec3u *)arg1->unk308;
            *(Vec3u *)&arg0->unk18 = *(Vec3u *)&arg1->unk308->unk18;
        }
        break;
    case 0x39:
        if (arg1->unk33B != 0) {
            if (arg1->unk33A == 0x1C) {
                fn_80006174(arg0, 0x23, 1, 2, 0xA);
                arg1->unk0 = 0x19;
            } else if (arg1->unk33A == 0x22) {
                fn_80006174(arg0, 0x22, 1, 2, 0xA);
                arg1->unk0 = 0x19;
            }
        }
        break;
    case 0x52:
    case 0x54:
    case 0x6A:
    case 0xC8:
        if (arg1->unk33B != 0) {
            fn_80006174(arg0, 0x22, 1, 2, 0xA);
            arg1->unk0 = 0x19;
        }
        break;
    case 0x5A:
        if (arg1->unk33B != 0 && arg1->unk33A == 0x16) {
            fn_80006174(arg0, 0x22, 1, 2, 0);
            arg1->unk0 = 0x19;
            *(Vec3u *)arg0 = *(Vec3u *)arg1->unk308;
            *(Vec3u *)&arg0->unk18 = *(Vec3u *)&arg1->unk308->unk18;
        }
        if (arg1->unk308 == NULL) {
            arg0->unkA4 = 1;
        }
        break;
    case 0x7D:
    case 0x7E:
    case 0x8C:
        if (arg1->unk33B != 0) {
            fn_80006174(arg0, 0x23, 1, 1, 0xA);
            arg1->unk0 = 0x19;
        }
        break;
    case 0x87:
    case 0xDD: {
        f32 v[3];
        *(Vec3u *)v = *(Vec3u *)arg0;
        v[1] -= 10000.0f;
        arg1->unk35C = 10000.0f * fn_8004E5C0(arg0, v, 0);
        break;
    }
    case 0x88:
        if (arg1->unk33B != 0) {
            fn_80006174(arg0, 0x22, 1, 2, 0xA);
            arg1->unk0 = 0x19;
            *(Vec3u *)arg0 = *(Vec3u *)arg1->unk340;
            *(Vec3u *)&arg0->unk18 = *(Vec3u *)&arg1->unk340->unk18;
        }
        break;
    case 0x95:
        arg1->unk336 = 0;
        for (o = lbl_80211C18.objs; o != lbl_80211C18.objs + (0x21560 - 0x1AB20) / 0x110; o++) {
            if (o->unk90 != 0 && o->unkA3 == arg0->unkA3 && o != arg0 && o->unkC0 == 0 &&
                fn_800262D4(o) == 0) {
                arg1->unk336++;
                if (arg0->unkA3 != 2) {
                    w = fn_800163DC(o);
                    if (o->unk90 != 0 && o->unkA3 != 2 && o->unkA0 != 0) {
                        switch (w->unk278->unkDC) {
                        case 1:
                        case 2:
                        case 3:
                        case 4:
                            if (w->unk33A == 0x19) goto act;
                            if (w->unk33A == 0x20) goto act;
                            if (w->unk33A == 0x27) goto act;
                            break;
                        default:
                            if (w->unk33B != 4) {
                            act:
                                if (fn_800262D4(o) == 0 && w->unk0 != 9) {
                                    w->unk329 = 1;
                                    w->unk32A = 0;
                                    if (w->unk33A != 0) {
                                        fn_8000E60C(o);
                                    }
                                    fn_800181A8(o, w);
                                }
                            }
                            break;
                        }
                    }
                    fn_8000E60C(o);
                }
            }
        }
        break;
    case 0xA5:
        if (arg1->unk278->unkDC == 0) {
            fn_80006174(arg0, 0x28, 1, 1, 0xA);
            arg1->unk0 = 0xB;
        }
        break;
    case 0xBC:
        arg0->unkA4 = rand() % 2;
        if (arg0->unkA4 == 0) {
            Eff_8003F838 e;
            memset(&e, 0, sizeof(Eff_8003F838));
            e.unk0 = 0xB;
            e.unkE = 0x2E6;
            e.unk4 = 0xC8;
            arg1->unk354 = fn_80092440(arg0, &e);
            memset(&e, 0, sizeof(Eff_8003F838));
            e.unk0 = 0;
            e.unkE = 0x320;
            arg1->unk358 = fn_80092440(arg0, &e);
        } else {
            Eff_8003F838 e;
            memset(&e, 0, sizeof(Eff_8003F838));
            e.unk0 = 0xB;
            e.unkE = 0x2E3;
            e.unk4 = 0xC8;
            arg1->unk354 = fn_80092440(arg0, &e);
            memset(&e, 0, sizeof(Eff_8003F838));
            e.unk0 = 0;
            e.unkE = 0x321;
            arg1->unk358 = fn_80092440(arg0, &e);
        }
        break;
    case 0xC3:
        fn_800163DC(arg1->unk308)->unk289 = 0;
        break;
    case 0xC4:
        if (arg1->unk33B != 0) {
            w = fn_800163DC(arg1->unk308);
            arg0->unkB6 = 0;
            if (arg0->unkA3 == 2) {
                fn_80006174(arg1->unk308, 0x1F, 1, 1, 0);
            } else {
                fn_80006174(arg1->unk308, 0x2A, 1, 1, 0);
                w->unk0 = 3;
            }
            BgmRestore();
            w->unk288 = 0;
        }
        break;
    case 0xC5:
        for (o = lbl_80211C18.objs - 2; o != lbl_80211C18.objs + (0x21560 - 0x1AB20) / 0x110; o++) {
            if (o->unk90 != 0 && o->unkA3 != arg0->unkA3) {
                w = fn_800163DC(o);
                if (w->unk278->unkDC == 0xB || w->unk278->unkDC == 8) {
                    w->unk289 = 0;
                }
            }
        }
        break;
    }
    if (arg1->unk33B != 0) {
        Info_8003F838 *in = fn_800104B8(arg0)->unk18;
        if (in != NULL) {
            arg1->unk278->unk110 = in->unk88;
            arg1->unk278->unkEB = in->unk89;
            arg1->unk278->unk10C = in->unk84;
        }
        arg1->unk278->unkD0 = 100;
        arg1->unk278->unkD1 = 100;
        arg1->unk278->unkD2 = 100;
        arg1->unk278->unkD3 = 100;
        arg1->unk278->unkD5 = 100;
        arg1->unk278->unkD4 = 100;
    }
    fn_800A08D4(arg0, arg1);
    arg0->unk91 = 0xFF;
    return 0;
}

s32 fn_80040928(Obj_8003F838 *, Work_8003F838 *, u32);
extern Obj_8003F838 *fn_800180C8(Obj_8003F838 *);
extern void fn_8007FCD8(Obj_8003F838 *, u16);
extern void fn_80071018(u8, u8);
typedef struct {
    f32 unk0;
    u8 pad4[4];
    s16 unk8;
    u8 padA[2];
} Slot_80179698;
extern Slot_80179698 lbl_80179698[];

s32 fn_800404C4(Obj_8003F838 *arg0, Work_8003F838 *arg1) {
    Card_8003F838 *c = arg1->unk278;

    switch (c->unkC0) {
    case 0x1:
    case 0x6B:
    case 0x70:
        if (arg1->unk33B != 0) {
            arg1->unk340 = fn_800180C8(arg0);
            arg1->unk0 = 0x19;
            arg0->unk91 = 0xFF;
        }
        break;
    case 0x1B:
        if (arg1->unk33B != 0) {
            arg1->unk340 = fn_800180C8(arg0);
            arg1->unk0 = 0x19;
        }
        break;
    case 0x2F:
        if (arg1->unk33A == 0 && arg1->unk308 != NULL) {
            fn_8007FCD8(arg1->unk308, 0xA);
        }
        break;
    case 0x39:
        if (arg1->unk33B != 0) {
            arg1->unk340 = fn_800180C8(arg0);
            arg1->unk0 = 0x19;
        }
        break;
    case 0x3B:
        if (arg1->unk33B != 0) {
            c->unkE0 = 3;
            arg1->unk278->unk47 = 1;
        }
        break;
    case 0x3F:
        if (arg1->unk33A == 0x20) {
            arg1->unk340 = fn_800180C8(arg0);
            arg1->unk0 = 0x19;
            arg1->unk336 = arg0->unk48;
            arg0->unk91 = 0xFF;
            arg1->unk278->unkF4 = arg1->unk278->unk20;
            arg1->unk278->unkF8 = arg1->unk278->unk24;
            arg1->unk278->unkFC = arg1->unk278->unk28;
        }
        break;
    case 0x43:
    case 0x51:
    case 0x61:
    case 0x74:
        if (arg1->unk33B != 0) {
            if (arg1->unk32D == 0) {
                arg1->unk340 = fn_800180C8(arg0);
            }
            arg1->unk0 = 0x19;
            arg1->unk278->unkE0 = 3;
        }
        break;
    case 0x46:
        if (arg1->unk33B != 0) {
            arg1->unk340 = fn_800180C8(arg0);
            arg1->unk0 = 0x19;
            arg1->unk336 = arg0->unk48;
        }
        break;
    case 0x6C:
        if (arg1->unk33B != 0) {
            if (arg1->unk32D == 0) {
                arg1->unk340 = fn_800180C8(arg0);
                arg1->unk0 = 0x19;
                arg0->unk91 = 0xFF;
                arg0->unk2C = 0.0f;
                arg0->unk28 = 0.0f;
                arg0->unk24 = 0.0f;
            } else {
                arg0->unk24 *= 4.0f;
                arg0->unk28 *= 4.0f;
                arg0->unk2C *= 4.0f;
                arg0->unk8C = 4.0f * arg1->unk278->unkF0;
                arg1->unk29C = arg0->unk24 / 100.0f;
            }
        }
    case 0x73:
        if (arg1->unk33B != 0 && arg1->unk33A == 0x1D) {
            arg1->unk340 = fn_800180C8(arg0);
            arg1->unk0 = 0x19;
        }
        break;
    case 0x91:
        if (c->unkDC == 0xA) {
            arg0->unk94 = 2;
        }
        break;
    case 0xAB:
        if (arg1->unk33B != 0) {
            arg1->unk0 = 0x19;
        }
        break;
    case 0xD8:
    case 0xD9:
    case 0xDA:
        if (arg1->unk33B != 0) {
            if (arg1->unk32D == 0) {
                arg1->unk340 = fn_800180C8(arg0);
            }
            arg1->unk0 = 0x19;
            arg1->unk278->unkE0 = 3;
        }
        break;
    case 0xF0:
        arg0->unk91 = 0xFF;
        break;
    case 0xF1:
        arg1->unk293 = 1;
        arg1->unk28A = 0xFFFF;
        arg0->unk91 = 0xFF;
        arg0->unkAB = 0;
        lbl_80179698[arg0->unkAB].unk0 = 0.0f;
        lbl_80179698[arg0->unkAB].unk8 = 4;
        break;
    }
    if (arg1->unk33B != 0) {
        fn_80071018(arg0->unkA3, arg1->unk33A);
        fn_800104B8(arg0)->unk5 = 1;
    }
    return 0;
}

typedef struct {
    f32 x, y, z;
} Vec_8003F838;
const struct {
    Vec_8003F838 v;
    f32 pad;
} lbl_80158CC0 = {{0.0f, 0.0f, 0.0f}, 0.0f};

typedef struct {
    u8 pad0[8];
    s16 *unk8;
    u32 unkC;
    u8 *unk10;
    u32 unk14;
    u8 pad18[8];
} Slot_8017C208;
typedef struct {
    u16 unk0;
    u8 pad2[0x1C - 2];
    Slot_8017C208 slots[4];
} Team_8017C208;
extern Team_8017C208 lbl_8017C208[];
typedef struct {
    Card_8003F838 *unk0;
    u8 pad4[0x20];
} Ent_8023EC78;
typedef struct {
    u8 pad0[0x2C48];
    Ent_8023EC78 e[1];
} Tbl_8023EC78;
extern Tbl_8023EC78 lbl_8023EC78;
extern void fn_800A01E8(void *, Obj_8003F838 *);
extern u32 fn_8001635C(Obj_8003F838 *, f32);
extern s16 fn_80012A70(u8, u16, s32);
extern void fn_8000F790(s32, u32);
extern void fn_8000ED38(u8 *, s32, s32);
extern void fn_80056C5C(u16);
extern void fn_80031284(Obj_8003F838 *, Work_8003F838 *);
extern void PSMTXMultVec(void *, Vec_8003F838 *, Vec_8003F838 *);
extern void fn_800A0B4C(Obj_8003F838 *, Obj_8003F838 *, f32, f32, f32, f32, s32);
extern f32 fn_800988D8(Obj_8003F838 *);
extern void fn_80099504(Obj_8003F838 *, s32, s32, s32, s32, s32, f32);
extern void fn_800A080C(Obj_8003F838 *);

#define SPAWN2(id)                                                   \
    e93.unk0 = 0;                                                    \
    e93.unkE = (id);                                                 \
    fn_80092440(lbl_80211C18.objs - 2, &e93);                        \
    if (lbl_80211B80[7] != 0) {                                      \
        fn_80092440(lbl_80211C18.objs - 1, &e93);                    \
    }

s32 fn_80040928(Obj_8003F838 *arg0, Work_8003F838 *arg1, u32 arg2) {
    Eff_8003F838 e8F;
    Eff_8003F838 e93;
    Eff_8003F838 e9C;
    Eff_8003F838 eBC;
    Eff_8003F838 eD8;
    Vec_8003F838 v;
    Vec_8003F838 out;
    Card_8003F838 *c = arg1->unk278;
    Obj_8003F838 *o;
    u16 i;
    f32 f;
    f32 vol;
    s32 snd;

    switch (c->unkC0) {
    case 0x13:
        if (arg2 == 3 && c->unk110 == 0x22) {
            for (i = 0; i < 4; i++) {
                s16 k = fn_80012A70(arg0->unkA3, i, 1);
                if (k >= 0) {
                    Card_8003F838 *kc = lbl_8023EC78.e[k].unk0;
                    if (kc->unkDC == 2 || kc->unkDC == 3 || kc->unkDC == 4) {
                        Slot_8017C208 *sl = &lbl_8017C208[arg0->unkA3].slots[i];
                        if (sl->unk14 == 0) {
                            fn_8000F790(arg0->unkA3, i);
                            if (sl->unk8 != NULL) {
                                sl->unk8[2] = 0;
                            }
                            fn_8000ED38(sl->unk10, 0, 1);
                            if (sl->unkC == 0) {
                                fn_80056C5C(*(u16 *)(sl->unk10 + 0x28) - 5000);
                                sl->unk8 = NULL;
                                lbl_8017C208[arg0->unkA3].unk0 |= 1 << (i + 4);
                            }
                        }
                    }
                }
            }
        }
        break;
    case 0x45:
        if (arg2 == 7) {
            if (c->unkDC == 5) {
                if ((arg0->unk48 == 2 || arg0->unk48 == 6) && fn_8001635C(arg0, 50.0f) == 1) {
                    fn_80031284(arg0, arg1);
                }
            } else if (arg0->unk48 == 0x15 && fn_8001635C(arg0, 50.0f) == 1) {
                fn_80031284(arg0, arg1);
            }
        } else if (arg2 == 3) {
            arg0->unkA4 = 1;
            arg1->unk336++;
        } else if (arg2 == 5) {
            arg1->unk336++;
        }
        break;
    case 0x6E:
        if (arg1->unk308 != NULL && arg2 == 7 && arg0->unk48 == 0x1F && fn_8001635C(arg0, 49.0f) == 1) {
            v = lbl_80158CC0.v;
            PSMTXMultVec(arg0->unk44 + 0x270, &v, &out);
            fn_800A01E8((void *)(rand() % 10 + 1), (Obj_8003F838 *)&out);
            return 1;
        }
        break;
    case 0x73:
        if (arg2 == 3 && arg1->unk33A == 0x1D) {
            fn_80006174(arg0, 0x22, 1, 1, 0);
        }
        break;
    case 0x82:
    case 0xBF:
        if (arg2 == 7) {
            switch (arg1->unk0) {
            case 0:
            case 9:
                break;
            case 3:
                if (arg0->unk91 < 0xEB) {
                    arg0->unk91 += 20;
                } else {
                    arg0->unk91 = 0xFF;
                }
                break;
            default:
                if (arg0->unk91 > 0x6E) {
                    arg0->unk91 -= 20;
                } else {
                    arg0->unk91 = 0x5A;
                }
                break;
            }
        }
        break;
    case 0x8F:
        if (c->unkDC == 0 && arg2 == 7 && arg0->unk48 == 0x1F) {
            for (o = lbl_80211C18.objs - 2; o != lbl_80211C18.objs + (0x21560 - 0x1AB20) / 0x110; o++) {
                if (o->unk90 != 0 && o->unkA3 != arg0->unkA3) {
                    fn_800A0B4C(o, arg0, 5000.0f, 0.8f, 20.0f, 70.0f, 1);
                }
            }
            if (fn_8001635C(arg0, 35.0f) != 0) {
                arg1->unk336 = rand() % 4;
                memset(&e8F, 0, sizeof(Eff_8003F838));
                e8F.unk0 = 7;
                e8F.unkE = 0xB3;
                e8F.unk6 = 0x50;
                e8F.unk16 = 0x54E;
                e8F.unk18 = 0x24;
                switch (arg1->unk336) {
                case 0:
                    e8F.unk1A = 0xFF;
                    e8F.unk1C = 1;
                    e8F.unk1E = 1;
                    break;
                case 1:
                    e8F.unk1A = 1;
                    e8F.unk1C = 1;
                    e8F.unk1E = 0xFF;
                    break;
                case 2:
                    e8F.unk1A = 0xFF;
                    e8F.unk1C = 0xFF;
                    e8F.unk1E = 1;
                    break;
                case 3:
                    e8F.unk1A = 1;
                    e8F.unk1C = 0xFF;
                    e8F.unk1E = 1;
                    break;
                }
                fn_80092440(arg0, &e8F);
            }
        }
        break;
    case 0x93:
        if (arg2 == 7 && arg0->unkA3 == 2 && arg0->unk48 == 0x1F) {
            memset(&e93, 0, sizeof(Eff_8003F838));
            if (fn_8001635C(arg0, 165.0f) == 1) {
                SPAWN2(0x3BD)
            } else if (fn_8001635C(arg0, 195.0f) == 1) {
                SPAWN2(0x3BE)
            } else if (fn_8001635C(arg0, 225.0f) == 1) {
                SPAWN2(0x3BF)
            } else if (fn_8001635C(arg0, 255.0f) == 1) {
                SPAWN2(0x3C0)
            } else if (fn_8001635C(arg0, 285.0f) == 1) {
                SPAWN2(0x3C1)
            } else if (fn_8001635C(arg0, 315.0f) == 1) {
                SPAWN2(0x3C2)
            }
        }
        break;
    case 0x9C:
    case 0x9D:
        if (arg2 == 7) {
            if (arg1->unk336 == 0) {
                if (arg0->unkA0 < 0.5f * c->unkC4) {
                    f = 40000.0f;
                    if (lbl_80211B80[7] != 0) {
                        f *= 5.0f;
                    }
                    vol = fn_800988D8(arg0);
                    if (vol < 0.0f) {
                        vol = f;
                    }
                    snd = 0x3D5D;
                    if (arg1->unk278->unkC0 == 0x9C) {
                        snd = 0x3CF8;
                    }
                    if (vol < f) {
                        fn_80099504(arg0, 5, snd, 0, 100, 0, f);
                    }
                    arg1->unk278->unk2C *= 1.5f;
                    arg1->unk278->unk74 *= 1.5f;
                    arg1->unk278->unkC8 *= 1.5f;
                    arg1->unk336 = 1;
                }
            } else if (arg1->unk284 % 5 == 0 && arg1->unk0 != 9) {
                memset(&e9C, 0, sizeof(Eff_8003F838));
                e9C.unk0 = 9;
                e9C.unkE = 0xBC;
                e9C.unkA = 300;
                fn_80092440(arg0, &e9C);
            }
        }
        break;
    case 0xBC:
        if (arg2 == 7 && (arg0->unk48 == 0x1F || arg0->unk48 == 0x20) && fn_8001635C(arg0, 40.0f) != 0) {
            if (arg0->unkA4 == 0) {
                memset(&eBC, 0, sizeof(Eff_8003F838));
                eBC.unk0 = 0xB;
                eBC.unkE = 0x2E6;
                eBC.unk4 = 0xC8;
                arg1->unk354 = fn_80092440(arg0, &eBC);
                memset(&eBC, 0, sizeof(Eff_8003F838));
                eBC.unk0 = 0;
                eBC.unkE = 0x320;
                arg1->unk358 = fn_80092440(arg0, &eBC);
            } else {
                memset(&eBC, 0, sizeof(Eff_8003F838));
                eBC.unk0 = 0xB;
                eBC.unkE = 0x2E3;
                eBC.unk4 = 0xC8;
                arg1->unk354 = fn_80092440(arg0, &eBC);
                memset(&eBC, 0, sizeof(Eff_8003F838));
                eBC.unk0 = 0;
                eBC.unkE = 0x321;
                arg1->unk358 = fn_80092440(arg0, &eBC);
            }
        }
    case 0xD8:
        if (arg2 == 3 && arg1->unk33A == 0x27) {
            memset(&eD8, 0, sizeof(Eff_8003F838));
            eD8.unk0 = 0;
            eD8.unkE = 0x387;
            fn_80092440(arg0, &eD8);
            fn_80006174(arg0, 0xD, 1, 1, 0);
        }
        break;
    case 0xF3:
    case 0xF4:
    case 0xF5:
    case 0xF6:
        if (arg2 == 7) {
            u8 st = arg1->unk0;
            if (st == 0) {
            } else if (st == 9) {
            } else if (arg1->unk284 % 3 == 0) {
                fn_8007FCD8(arg0, 1);
            }
        }
        break;
    }
    if (arg0->unkA0 <= 0) {
        fn_800A080C(arg0);
    }
    return 0;
}

extern void fn_800A1778(Obj_8003F838 *);
extern void fn_800A17C4(Obj_8003F838 *, u16);

void fn_80041514(Obj_8003F838 *arg0, Work_8003F838 *arg1) {
    switch (arg1->unk278->unkC0) {
    case 0x25:
        if (arg1->unk344 != 0) {
            arg1->unk344--;
            if (arg1->unk344 == 25) {
                fn_800A1778(arg0);
                fn_800A17C4(arg0, 0x500B);
            } else if (arg1->unk344 == 20) {
                fn_800A1778(arg0);
                fn_800A17C4(arg0, 0x500C);
            } else if (arg1->unk344 == 15) {
                fn_800A1778(arg0);
                fn_800A17C4(arg0, 0x500D);
            } else if (arg1->unk344 == 10) {
                fn_800A1778(arg0);
                fn_800A17C4(arg0, 0x500E);
            } else if (arg1->unk344 == 5) {
                fn_800A1778(arg0);
                fn_800A17C4(arg0, 0x500F);
            } else if (arg1->unk344 == 0) {
                fn_800A1778(arg0);
                fn_800A17C4(arg0, arg1->unk346);
            }
        }
        break;
    }
}

extern void fn_80045078(void);
extern void StreamPlay(u32, u32, u8);
extern u8 gStreamMasterVolume;

void fn_80041618(void) {
    Obj_8003F838 *o;
    Work_8003F838 *w;

    for (o = lbl_80211C18.objs; o != lbl_80211C18.objs + (0x21560 - 0x1AB20) / 0x110; o++) {
        if (o->unk90 != 0) {
            w = fn_800163DC(o);
            if (w->unk278->unkDC != 0xA) {
                w->unk339 = 1;
            }
        }
    }
}

void fn_80041698(void) {
    Obj_8003F838 *o;
    Work_8003F838 *w;

    for (o = lbl_80211C18.objs; o != lbl_80211C18.objs + (0x21560 - 0x1AB20) / 0x110; o++) {
        if (o->unk90 != 0 && o->unkA3 == 2) {
            w = fn_800163DC(o);
            if (w->unk338 == 0) {
                w->unk339 = 1;
            }
        }
    }
}

void fn_80041720(Obj_8003F838 *arg0, u8 arg1) {
    fn_800163DC(arg0)->unk338 = arg1;
}

void fn_80041750(Obj_8003F838 *arg0) {
    Work_8003F838 *w;

    w = fn_800163DC(arg0);
    fn_80006174(arg0, 1, 1, 2, 10);
    w->unk0 = 1;
    w->unk28E = 0;
    w->unk28C = 0;
}

void fn_800417B4(Obj_8003F838 *arg0) {
    Work_8003F838 *w;

    w = fn_800163DC(arg0);
    fn_80006174(arg0, 4, 1, 2, 0);
    w->unk0 = 0x18;
    arg0->unk91 = 0xFF;
    w->unk28E = 0xFFFF;
    w->unk28C = 0xFFFF;
}

extern f32 fn_8000BBF8(f32, f32);
extern void fn_800342D0(Obj_8003F838 *, Work_8003F838 *, s32);
extern double __frsqrte(double);

static inline float SqrtF(float x) {
    static const double _half = .5;
    static const double _three = 3.0;
    volatile float y;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        y = (float)(x * guess);
        return y;
    }
    return x;
}

s32 fn_80041824(Obj_8003F838 *arg0, Work_8003F838 *arg1) {
    Work_8003F838 *w;
    Obj_8003F838 *o;
    Obj_8003F838 *t;
    f32 dz;
    f32 dx;

    if (arg1->unk308 == NULL) {
        return 0;
    }
    switch (arg1->unk278->unkC0) {
    case 0x7C:
        if (arg0->unkA3 != 2) {
            w = fn_800163DC(arg1->unk308);
            if (w->unk0 == 6 && w->unk2A4 != NULL) {
                arg1->unk337 = 1;
                arg1->unk314 = 0;
                t = w->unk2A4;
                arg0->unkEC = (u32)t;
                if (t != NULL) {
                    dx = t->x - arg0->x;
                    dz = t->z - arg0->z;
                    arg1->unk2D8 = 0.0f;
                    arg1->unk2DC = fn_8000BBF8(dx, dz);
                    arg1->unk2E0 = SqrtF(dx * dx + dz * dz);
                }
            }
        }
        break;
    case 0xC3:
        if (arg1->unk0 != 8 && arg1->unk0 != 3 && fn_800163DC(arg1->unk308)->unk289 == 1) {
            fn_800342D0(arg0, arg1, 0x1F);
            return 1;
        }
        break;
    case 0xC5:
        if (arg1->unk0 != 8 && arg1->unk0 != 3) {
            for (o = lbl_80211C18.objs - 2; o != lbl_80211C18.objs + (0x21560 - 0x1AB20) / 0x110; o++) {
                if (o->unk90 != 0 && o->unkA3 != arg0->unkA3) {
                    w = fn_800163DC(o);
                    if ((w->unk278->unkDC == 0xB || w->unk278->unkDC == 8) && w->unk289 == 1) {
                        fn_800342D0(arg0, arg1, 0x1F);
                        return 1;
                    }
                }
            }
        }
        break;
    }
    return 0;
}

extern f32 fn_8004EAE8();
extern f32 fn_8000B760(f32, f32);

s32 fn_80041A84(Obj_8003F838 *arg0, Work_8003F838 *arg1, s32 arg2) {
    f32 b[3];
    f32 a[3];
    Obj_8003F838 *hit;
    Mdl_8003F838 *m;
    u32 d;
    f32 r;
    f32 ang;
    Act_8003F838 *e;
    Act_8003F838 *e0;
    Act_8003F838 *e2;

    hit = NULL;
    if ((e0 = &((Act_8003F838 *)arg1->unk278)[arg2])->unk41 == 0) {
        return 0;
    }
    if (arg1->unk278->unk10B < rand() % 100) {
        return 0;
    }
    a[0] = arg0->x;
    a[1] = 100.0f + arg0->y;
    a[2] = arg0->z;
    b[0] = ((Obj_8003F838 *)arg0->unkEC)->x;
    b[1] = 100.0f + ((Obj_8003F838 *)arg0->unkEC)->y;
    b[2] = ((Obj_8003F838 *)arg0->unkEC)->z;
    r = fn_8004EAE8(a, b, &hit);
    if (hit == NULL) {
        return 0;
    }
    if (r > 1.0f) {
        return 0;
    }
    m = hit->unk3C;
    if (m->unk4 != 2) {
        return 0;
    }
    if ((u8 *)m >= (u8 *)&lbl_8023EC78 + 0x1C20) {
        return 0;
    }
    if (m->unkE10 == 0) {
        return 0;
    }
    d = fn_8000BA48(arg0, hit);
    e = &((Act_8003F838 *)arg1->unk278)[arg2];
    if (e->unk20 > d || e->unk24 < d) {
        return 0;
    }
    ang = fn_8000B760(arg0->unk1C, fn_8000BBF8(hit->x - arg0->x, hit->z - arg0->z));
    if (ABS(ang) > 3.1415927f * (e2 = &((Act_8003F838 *)arg1->unk278)[arg2])->unk28 / 180.0f) {
        return 0;
    }
    return 1;
}

void fn_80041C9C(void) {
    if (lbl_80211B80[0] == 3) {
        lbl_80211B80[0] = lbl_80211B80[1];
    }
    fn_80009600(0x32);
    fn_80099654();
    if (lbl_80211B80[7] != 0) {
        fn_80099830(0, 1, 22000.0f, 22000.0f);
    } else {
        fn_80099830(0, 0, 22000.0f, 22000.0f);
    }
}

void fn_80041D1C(void) {
    if (lbl_80211B80[0] != 3) {
        fn_80045078();
        lbl_80211B80[1] = lbl_80211B80[0];
        lbl_80211B80[0] = 3;
    }
    fn_80009600(0x39);
    fn_80099654();
    fn_80099830(0, 1, 22000.0f, 22000.0f);
    StreamPlay(6, 0, gStreamMasterVolume);
}

extern s32 fn_80016304(Obj_8003F838 *, u16);
extern u32 fn_80016388(Obj_8003F838 *);
extern u32 fn_80015DB0(Obj_8003F838 *);

s32 fn_80041D94(Obj_8003F838 *arg0, Work_8003F838 *arg1) {
    s32 r;
    s32 anim;
    u8 st;

    r = rand() % 100;
    anim = 0xA;
    st = 2;
    if (arg1->unk2EC == 1) {
        return 0;
    }
    if (arg0->unkEC == 0) {
        return 0;
    }
    if (arg0->unkA3 == ((Obj_8003F838 *)arg0->unkEC)->unkA3) {
        return 0;
    }
    switch (arg1->unk278->unkC0) {
    case 0xA4:
        anim = 0x20;
        arg0->unkA4 = 1;
        st = 3;
        break;
    }
    if (fn_80016304(arg0, anim) == 0) {
        return 0;
    }
    switch (arg0->unk48) {
    case 8:
    case 9:
    case 10:
        if (fn_80016388(arg0) == 0) {
            return 0;
        }
        break;
    }
    if (fn_80015DB0((Obj_8003F838 *)arg0->unkEC) == 0) {
        return 0;
    }
    if (r > arg1->unk278->unk108) {
        return 0;
    }
    if (arg1->unk2E0 > 4500.0f) {
        return 0;
    }
    {
        f32 ang = fn_8000B760(arg0->unk1C,
                              fn_8000BBF8(((Obj_8003F838 *)arg0->unkEC)->x - arg0->x,
                                          ((Obj_8003F838 *)arg0->unkEC)->z - arg0->z));
        if (ABS(ang) > 1.3962635f) {
            return 0;
        }
    }
    fn_80006174(arg0, anim, 1, 1, 5);
    arg1->unk0 = st;
    return 1;
}

extern s32 fn_800964EC(Obj_8003F838 *);
u32 fn_80042D0C(Obj_8003F838 *, Work_8003F838 *);
extern void fn_80019A38(Obj_8003F838 *, s16 *);
extern void fn_8007E6A4(u8, s32, s32);
extern void fn_8000E744(Obj_8003F838 *);
extern void fn_8004D330(s32, s16, Obj_8003F838 *);
extern s32 fn_8001AFE0(Obj_8003F838 *, s32);
extern void *fn_800A0420(Obj_8003F838 *);
extern void fn_800800E8(u16, u16);
extern void fn_8001839C(Obj_8003F838 *, Work_8003F838 *);

void fn_80041F54(Obj_8003F838 *arg0, Work_8003F838 *arg1) {
    s16 dmg;

    if (arg1->unk2AC != NULL && arg1->unk2AC->unk3C != NULL && arg1->unk2AC->unk3C->unk78 != 0 &&
        fn_800964EC(arg1->unk2AC) == 0x30B && arg1->unk284 % 15 == 0 && fn_80042D0C(arg0, arg1) != 0) {
        dmg = 1;
        if (arg1->unk278->unkC0 == 0x40 || arg1->unk278->unkDC == 0xA) {
            fn_80019A38(arg0, &dmg);
            fn_8007E6A4(arg0->unkA3, 0x3C, 0xA);
        }
        arg0->unkA0 -= dmg;
        if (arg0->unkA0 < 0) {
            arg0->unkA0 = 0;
        }
        if (arg0->unkA3 != 2) {
            fn_8000E744(arg0);
        }
        fn_8004D330(0, dmg, arg0);
        if (arg0->unkA0 <= 0) {
            arg1->unk0 = 9;
            fn_80006174(arg0, fn_8001AFE0(arg0, 6), 1, 1, 0);
            arg0->unkB6 = 1;
            if (arg0->unkA3 == 2) {
                fn_800A01E8(fn_800A0420(arg0), arg0);
                fn_800800E8(arg0->unk3C->unk8, arg1->unk278->unkCC);
            } else {
                fn_8001839C(arg0, arg1);
                if (lbl_80211B80[7] == 1) {
                    fn_800A01E8(fn_800A0420(arg0), arg0);
                }
            }
        }
    }
}

extern void *fn_800A0F50(Obj_8003F838 *, u32);
extern void fn_8007F850(Obj_8003F838 *, s32);
extern Work_8003F838 *fn_80032C80(void *);

void fn_8004211C(Obj_8003F838 *arg0, Work_8003F838 *arg1, u32 arg2) {
    s16 dmg;
    f32 f;
    u32 flag;
    u8 dd;
    void *o2;

    dmg = 0;
    f = 0.02f;
    flag = 0;
    switch (arg2) {
    case 0x14:
        if (arg1->unk284 % 75 != 0) {
            return;
        }
        f = 0.03f;
        break;
    case 0x1A:
        dd = arg1->unk278->unkDD;
        if (dd == 0) {
            flag = 1;
        } else if (dd != 3) {
            return;
        }
        if (arg1->unk284 % 180 == 0) {
            break;
        }
        return;
    case 0x1B:
        dd = arg1->unk278->unkDD;
        if (dd == 1) {
            flag = 1;
        } else if (dd != 0) {
            return;
        }
        if (arg1->unk284 % 180 == 0) {
            break;
        }
        return;
    case 0x1C:
        dd = arg1->unk278->unkDD;
        if (dd == 2) {
            flag = 1;
        } else if (dd != 1) {
            return;
        }
        if (arg1->unk284 % 180 == 0) {
            break;
        }
        return;
    case 0x1D:
        dd = arg1->unk278->unkDD;
        if (dd == 3) {
            flag = 1;
        } else if (dd != 2) {
            return;
        }
        if (arg1->unk284 % 180 == 0) {
            break;
        }
        return;
    case 0x25:
        if (arg1->unk278->unkDD != 5) {
            return;
        }
        if (fn_800A0F50(arg0, 0x2D) != NULL) {
            if (arg1->unk284 % 45 != 0) {
                return;
            }
            f = 0.05f;
        } else {
            if (arg1->unk284 % 90 != 0) {
                return;
            }
            f = 0.05f;
        }
        break;
    case 0x31:
        if (arg1->unk278->unkDD != 5 && arg1->unk278->unkDD != 4) {
            return;
        }
        if (arg1->unk284 % 30 != 0) {
            return;
        }
        f = 0.03f;
        break;
    case 0x32:
        if (arg1->unk284 % 30 == 0) {
            break;
        }
        return;
    default:
        return;
    }
    o2 = fn_800A0F50(arg0, arg2);
    if (o2 == NULL) {
        return;
    }
    if (arg1->unk278->unk110 == arg2) {
        return;
    }
    if (fn_80042D0C(arg0, arg1) == 0) {
        return;
    }
    if (fn_800A0F50(arg0, 8) != NULL && arg1->unk278->unk110 != 8) {
        return;
    }
    if (flag != 0) {
        fn_8007F850(arg0, 2);
        return;
    }
    dmg = arg1->unk278->unkC4 * f;
    if (dmg < 1) {
        dmg = 1;
    }
    if (arg2 == 0x32) {
        Work_8003F838 *w = fn_80032C80(o2);
        dmg = w->unk278->unk2C;
        fn_8007FCD8(w->unk308, dmg);
    }
    if (arg1->unk278->unkC0 == 0x40 || arg1->unk278->unkDC == 0xA) {
        fn_80019A38(arg0, &dmg);
    }
    arg0->unkA0 -= dmg;
    if (arg0->unkA0 < 0) {
        arg0->unkA0 = 0;
    }
    if (arg0->unkA3 != 2) {
        fn_8000E744(arg0);
    }
    fn_8004D330(0, dmg, arg0);
    if (arg0->unkA0 <= 0) {
        arg1->unk0 = 9;
        fn_80006174(arg0, fn_8001AFE0(arg0, 6), 1, 1, 0);
        arg0->unkB6 = 1;
        if (arg0->unkA3 == 2) {
            fn_800A01E8(fn_800A0420(arg0), arg0);
            fn_800800E8(arg0->unk3C->unk8, arg1->unk278->unkCC);
        } else {
            fn_8001839C(arg0, arg1);
            if (lbl_80211B80[7] == 1) {
                fn_800A01E8(fn_800A0420(arg0), arg0);
            }
        }
    }
}

extern void fn_8001C4C4(Obj_8003F838 *);

void fn_800425E4(Obj_8003F838 *arg0, Work_8003F838 *arg1) {
    u32 on;

    arg0->unkA8 = 0;
    if (fn_800A0F50(arg0, 0xF) != NULL && fn_800A0F50(arg0, 0xA) == NULL && arg1->unk278->unkD0 != 100 &&
        arg0->unkB8 == 0 && arg0->unkBA == 0 && arg0->unkBC == 0 && arg0->unkBE == 0 && arg0->unkC0 == 0) {
        arg0->unkB8 = 600;
        fn_8001C4C4(arg0);
    }
    fn_8004211C(arg0, arg1, 0x14);
    fn_8004211C(arg0, arg1, 0x1A);
    fn_8004211C(arg0, arg1, 0x1B);
    fn_8004211C(arg0, arg1, 0x1C);
    fn_8004211C(arg0, arg1, 0x1D);
    fn_8004211C(arg0, arg1, 0x25);
    fn_8004211C(arg0, arg1, 0x31);
    fn_8004211C(arg0, arg1, 0x32);
    on = 0;
    if (arg0->unkA0 > 0 && arg1->unk0 != 0 && arg1->unk288 == 0) {
        if (fn_800A0F50(arg0, 0x15) != NULL) {
            on = 1;
        } else if (fn_800A0F50(arg0, 0x30) != NULL && arg1->unk278->unkDD == 5) {
            on = 1;
        }
        if (on != 0) {
            switch (arg1->unk278->unkDC) {
            case 8:
                if (arg1->unk0 != 9 && arg1->unk0 != 3) {
                    arg0->unkA8 |= 2;
                }
                break;
            case 1:
            case 2:
            case 3:
            case 4:
                break;
            default:
                if (arg1->unk33B != 4 && arg1->unk0 != 9) {
                    arg0->unkA8 |= 2;
                }
                break;
            }
        }
    }
    fn_80041F54(arg0, arg1);
}

#define WRAPPI(d) ((d) + 3.141592f >= 0.0f ? (d) - 6.283184f * (s32)(((d) + 3.141592f) / 6.283184f) \
                                         : 6.283184f + ((d) - 6.283184f * (s32)(((d) + 3.141592f) / 6.283184f)))

extern s32 fn_8001B99C(Obj_8003F838 *, Obj_8003F838 *);
extern void fn_8001986C(Obj_8003F838 *, Obj_8003F838 *, s32);

static inline f32 AngTo(Obj_8003F838 *a, Obj_8003F838 *b) {
    f32 dx = b->x - a->x;
    f32 dz = b->z - a->z;
    return fn_8000BBF8(dx, dz);
}

s32 fn_80042818(Obj_8003F838 *arg0, Obj_8003F838 *arg1) {
    f32 d;
    f32 a;
    s32 k;
    s32 t;
    s32 anim;
    Work_8003F838 *w;

    d = AngTo(arg0, arg1) - arg0->unk1C;
    a = ABS(WRAPPI(d));
    k = fn_8001B99C(arg0, arg1);
    anim = arg0->unk48;
    t = 0;
    w = fn_80032C80(arg0);
    if (w->unk278->unkDC == 8) {
        if (arg0->unkC2 != 0) {
            k = 0;
            w->unk0 = 0x16;
            anim = 0x19;
        } else if (w->unk0 == 0x16) {
            k = 0;
            anim = 0x1C;
        }
    } else if (arg0->unkC2 != 0) {
        k = 0;
        w->unk0 = 0x16;
        anim = 1;
    }
    switch (k) {
    case 0:
        t = 0xF;
        break;
    case 1:
    case 2:
        t = 0x1E;
        if (a < 1.5707964f) {
            anim = fn_8001AFE0(arg0, 0);
        } else {
            anim = fn_8001AFE0(arg0, 1);
        }
        break;
    case 3:
        t = 0x64;
        if (a < 1.5707964f) {
            anim = fn_8001AFE0(arg0, 4);
        } else {
            anim = fn_8001AFE0(arg0, 5);
        }
        break;
    }
    fn_8001986C(arg0, arg1, t);
    return anim;
}

extern Card_8003F838 *fn_80016428(Obj_8003F838 *);

void fn_80042B34(Obj_8003F838 *arg0) {
    Card_8003F838 *c = fn_80016428(arg0);
    u8 *p = arg0->unk3C->unkC;

    switch (c->unkC0) {
    case 0x46:
        if (c->unkDC == 1) {
            if (arg0->unk48 == 2 && arg0->unk50 >= 124.0f) {
                p[0xD38] = 1;
            } else {
                p[0xD38] = 0;
            }
        } else {
            if (arg0->unk48 == 0x1F && arg0->unk50 >= 62.0f) {
                p[0xD38] = 1;
            } else {
                p[0xD38] = 0;
            }
        }
        break;
    }
}

void fn_80042BF0(Obj_8003F838 *arg0, Work_8003F838 *arg1) {
    f32 f = 1.0f;

    arg0->unk4C = f;
    switch (arg1->unk0) {
    case 0:
    case 8:
    case 9:
    case 0xD:
        return;
    default:
        if (arg1->unk278->unkDC != 0xA) {
            if (fn_800A0F50(arg0, 3) != NULL) {
                f -= 0.4f;
            }
            if (fn_800A0F50(arg0, 2) != NULL) {
                f += 0.4f;
            }
        }
        if (arg0->unkBA != 0) {
            f -= 0.4f;
        }
        switch (arg1->unk278->unkDC) {
        case 8:
            if (arg1->unk0 != 3) {
                arg0->unk4C = f;
            }
            break;
        case 1:
        case 2:
        case 3:
        case 4:
            break;
        default:
            arg0->unk4C = f;
            break;
        }
        break;
    }
}

static inline u32 IsActive(u8 dc) {
    switch (dc) {
    case 1:
    case 2:
    case 3:
    case 4:
        return 0;
    }
    return 1;
}

static inline u32 InRange(u8 st) {
    if (st >= 0x10 && st <= 0x12) {
        return 1;
    }
    return 0;
}

u32 fn_80042D0C(Obj_8003F838 *arg0, Work_8003F838 *arg1) {
    u8 st;
    u8 dc = arg1->unk278->unkDC;

    if (!IsActive(dc)) {
        return 0;
    }
    if (arg1->unk28E != 0) {
        return 0;
    }
    if (arg1->unk328 != 0) {
        return 0;
    }
    if (arg1->unk329 != 0) {
        return 0;
    }
    if (arg0->unkA0 <= 0) {
        return 0;
    }
    if (arg1->unk288 != 0) {
        return 0;
    }
    st = arg1->unk0;
    switch (st) {
    case 0:
    case 9:
    case 0xD:
    case 0xE:
    case 0x18:
        return 0;
    }
    switch (arg1->unk33A) {
    case 0x17:
    case 0x1D:
        if (arg0->unk48 == 0x21) {
            return 0;
        }
        break;
    case 0x27:
        if (arg0->unk48 == 9) {
            return 0;
        }
        break;
    }
    if (InRange(st)) {
        return 0;
    }
    if (dc == 8 && st == 3) {
        return 0;
    }
    if (dc == 5 && st == 3) {
        return 0;
    }
    return 1;
}

s32 fn_80042EA4(Card_8003F838 *arg0) {
    switch (arg0->unkDC) {
    case 1:
    case 2:
    case 3:
    case 4:
        return 0;
    }
    return 1;
}

extern void fn_80026690(Obj_8003F838 *, s32);
extern void fn_80026E5C(Obj_8003F838 *);
extern void fn_80058B7C(Obj_8003F838 *);

s32 fn_80042ECC(Obj_8003F838 *arg0, Work_8003F838 *arg1) {
    if (arg0->unk90 == 0) {
        return 0;
    }
    if (arg1->unk339 == 0) {
        return 0;
    }
    if (arg0->unkA0 <= 0) {
        return 0;
    }
    arg0->unk91 = 0;
    if (arg0->unk91 == 0) {
        if (arg0->unkA3 != 2) {
            arg0->unkA0 = 0;
            fn_8000E60C(arg0);
            fn_80026690(arg0, 0);
        } else {
            fn_80026E5C(arg0);
        }
        fn_80058B7C(arg0);
        return 1;
    }
    return 0;
}

extern u32 fn_8007F684(Obj_8003F838 *);

s32 fn_80042F80(Obj_8003F838 *arg0, Work_8003F838 *arg1) {
    u8 st;
    u32 n;

    if (arg0->unk90 == 0) {
        return 0;
    }
    if (arg1->unk329 == 1) {
        return 0;
    }
    if (arg1->unk278->unkDE == 0) {
        return 0;
    }
    st = arg1->unk0;
    if (st == 0) {
        return 0;
    } else if (st == 0xD) {
        return 0;
    } else if (st == 0xE) {
        return 0;
    } else if (st == 0x10) {
        return 0;
    } else if (st == 0x11) {
        return 0;
    } else if (st == 0x12) {
        return 0;
    }
    if (lbl_80211B80[0] == 5) {
        return 0;
    }
    if (fn_8007F684(arg0) == 1) {
        return 0;
    }
    if (arg1->unk32E != 0) {
        return 0;
    }
    if (arg1->unk288 != 0) {
        return 0;
    }
    if (arg0->unkA0 <= 0) {
        return 0;
    }
    n = arg1->unk278->unkDE;
    if (fn_800A0F50(arg0, 0x16) != NULL) {
        n <<= 1;
    }
    arg1->unk310++;
    if (arg1->unk310 >= n) {
        arg1->unk310 = 0;
        arg0->unkA0--;
        if (arg0->unkA3 != 2) {
            fn_8000E744(arg0);
        }
    }
    if (arg0->unkA0 <= 0) {
        arg1->unk0 = 9;
        fn_80006174(arg0, fn_8001AFE0(arg0, 6), 1, 1, 0);
        arg0->unkB6 = 1;
        fn_80040928(arg0, arg1, 3);
        fn_8001839C(arg0, arg1);
        return 1;
    }
    return 0;
}

s32 fn_80043190(Obj_8003F838 *arg0, Work_8003F838 *arg1) {
    f32 t;

    if (arg0->unk90 == 0) {
        return 0;
    }
    if (arg1->unk328 == 0) {
        return 0;
    }
    arg0->unk4A = 4;
    arg0->unk24 -= 2.0f * arg1->unk29C;
    arg0->unk28 += arg1->unk29C;
    arg0->unk2C -= 2.0f * arg1->unk29C;
    if (arg0->unk24 < 0.0f) {
        arg0->unk24 = 0.0f;
        arg0->unk2C = 0.0f;
    }
    t = 215.0f * arg1->unk29C;
    if (arg0->unk28 >= t) {
        if (arg0->unkA3 != 2) {
            fn_80026690(arg0, 0);
        } else {
            fn_80026E5C(arg0);
        }
        fn_80058B7C(arg0);
        return 1;
    }
    return 0;
}

s32 fn_80043288(Obj_8003F838 *arg0, Work_8003F838 *arg1) {
    if (arg0->unk90 == 0) {
        return 0;
    }
    if (arg1->unk329 == 0) {
        return 0;
    }
    arg0->unk24 -= 10.0f * arg1->unk29C;
    arg0->unk28 -= 10.0f * arg1->unk29C;
    arg0->unk2C -= 10.0f * arg1->unk29C;
    if (arg0->unk24 <= 0.0f) {
        if (arg1->unk32A != 0) {
            fn_80026690(arg0, 0);
            arg1->unk32A = 0;
        } else {
            fn_80026690(arg0, 1);
        }
        fn_80058B7C(arg0);
        return 1;
    }
    return 0;
}

s32 fn_80043368(Obj_8003F838 *arg0, u8 arg1) {
    Work_8003F838 *w = fn_800163DC(arg0);

    if (arg0->unk90 == 0) {
        return 0;
    }
    if (arg0->unkA3 == 2) {
        return 0;
    }
    if (arg0->unkA0 == 0) {
        return 0;
    }
    switch (w->unk278->unkDC) {
    case 1:
    case 2:
    case 3:
    case 4:
        if (w->unk33A == 0x19) goto ok;
        if (w->unk33A == 0x20) goto ok;
        if (w->unk33A == 0x27) goto ok;
        return 0;
    default:
        if (w->unk33B == 4) {
            return 0;
        }
        break;
    }
ok:
    if (fn_800262D4(arg0) != 0) {
        return 0;
    }
    if (w->unk0 == 9) {
        return 0;
    }
    w->unk329 = 1;
    w->unk32A = arg1;
    if (w->unk33A != 0) {
        fn_8000E60C(arg0);
    }
    fn_800181A8(arg0, w);
    return 1;
}

extern f32 fn_8000B924(f32);
extern double sin(double);
extern double cos(double);

static inline f32 SinF(f32 a) { return sin(a); }
static inline f32 CosF(f32 a) { return cos(a); }

#define PATH_TRY(a)                                                        \
    t[0] = pos[0] + 2000.0f * SinF(a);                                     \
    t[1] = pos[1];                                                         \
    t[2] = pos[2] + 2000.0f * CosF(a);                                     \
    if (fn_8004EAE8(pos, t, NULL) == 1.0f) {                               \
        b = 1.5707964f + a;                                                \
        p1[0] = pos[0] + arg0->unk84 * SinF(b);                            \
        p1[1] = pos[1];                                                    \
        p1[2] = pos[2] + arg0->unk84 * CosF(b);                            \
        q1[0] = p1[0] + 2000.0f * SinF(a);                                 \
        q1[1] = p1[1];                                                     \
        q1[2] = p1[2] + 2000.0f * CosF(a);                                 \
        p2[0] = pos[0] + arg0->unk84 * SinF(a - 1.5707964f);               \
        p2[1] = pos[1];                                                    \
        p2[2] = pos[2] + arg0->unk84 * CosF(a - 1.5707964f);               \
        q2[0] = p2[0] + 2000.0f * SinF(a);                                 \
        q2[1] = p2[1];                                                     \
        q2[2] = p2[2] + 2000.0f * CosF(a);                                 \
        r1 = fn_8004EAE8(p1, q1, NULL);                                    \
        r2 = fn_8004EAE8(p2, q2, NULL);                                    \
        if (r1 == 1.0f && r2 == 1.0f) {                                    \
            arg1->unk2E8 = a;                                              \
            break;                                                         \
        }                                                                  \
    }

void fn_80043498(Obj_8003F838 *arg0, Work_8003F838 *arg1) {
    f32 pos[3];
    f32 t[3];
    f32 p1[3];
    f32 q1[3];
    f32 p2[3];
    f32 q2[3];
    f32 b;
    f32 r1;
    f32 r2;
    f32 step;
    f32 a;
    f32 base;
    u32 i;

    pos[0] = arg0->x;
    pos[1] = 300.0f + arg0->y;
    pos[2] = arg0->z;
    switch (arg0->unk48) {
    case 5:
    case 10:
        base = fn_8000B924(3.1415927f + arg1->unk2E8);
        break;
    default:
        base = arg1->unk2E8;
        break;
    }
    for (i = 0; i <= 9; i++) {
        step = 3.1415927f * (20.0f * i) / 180.0f;
        a = fn_8000B924(base + step);
        PATH_TRY(a)
        if (i != 0) {
            a = fn_8000B924(arg1->unk2E8 - step);
            PATH_TRY(a)
            if (i == 9) {
                arg1->unk2E8 = a;
            }
        }
    }
    switch (arg0->unk48) {
    case 5:
    case 10:
        arg1->unk2E8 = fn_8000B924(3.1415927f + arg1->unk2E8);
        break;
    }
}

void fn_80043960(Obj_8003F838 *arg0, Obj_8003F838 *arg1) {
    Card_8003F838 *c0 = fn_80016428(arg0);
    Card_8003F838 *c1 = fn_80016428(arg1);
    Work_8003F838 *w = fn_800163DC(arg0);

    if (arg0->unkA0 > 0 && arg0->unkBE == 0 && c0->unkC0 != 0 && arg0->unkA3 != arg1->unkA3) {
        switch (c0->unkDC) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 7:
        case 11:
        case 12:
        case 13:
            return;
        case 0:
        case 6:
        case 8:
        case 9:
        case 10:
        case 14:
            if (arg1->unk3C->unk4 == 7) {
                break;
            }
            switch (c1->unkDC) {
            case 0:
            case 6:
            case 8:
            case 9:
            case 10:
            case 14:
                w->unk2A4 = arg1;
                break;
            case 12:
            case 13:
                return;
            default:
                w->unk2A4 = &((Obj_8003F838 *)&lbl_80211C18)[arg1->unkA3 + 0x190];
                break;
            }
            w->unk316 = 0xF0;
            break;
        }
    }
}

extern f32 fn_8004E0E8(f32 *, f32 *, s32);


void fn_80043A84(Obj_8003F838 *arg0, Work_8003F838 *arg1, Obj_8003F838 **out, f32 *dist, f32 *ang)
{
  f32 pos[3];
  f32 tp[3];
  Obj_8003F838 *o;
  u32 mn;
  u32 mx;
  u16 deg;
  f32 dx;
  f32 dz;
  f32 d;
  f32 a;
  o = lbl_80211C18.objs2;
  pos[0] = arg0->x;
  pos[1] = 300.0f + arg0->y;
  pos[2] = arg0->z;
  mn = arg1->unk278->unkF4;
  mx = arg1->unk278->unkF8;
  deg = arg1->unk278->unkFC;
  for (; o != (lbl_80211C18.objs2 + ((0x25740 - 0x22220) / 0x110)); o++)
  {
    if (o->unk90 == 0)
    {
      continue;
    }
    dx = o->x - arg0->x;
    d = o->unk84;

    dz = o->z - arg0->z;
    o->unk84 = d;
    d = SqrtF((dx * dx) + (dz * dz)) - o->unk84;

    a = fn_8000B760(arg0->unk1C, fn_8000BBF8(dx, dz));
    if (mn > d)
    {
      continue;
    }
    if (d > mx)
    {
      continue;
    }
    if (((a < 0) ? (-a) : (a)) > ((3.1415927f * deg) / 180.0f))
    {
      continue;
    }
    tp[0] = o->x;
    tp[1] = 300.0f + o->y;
    tp[2] = o->z;
    if (fn_8004E0E8(pos, tp, 0) < 1.0f)
    {
      continue;
    }
    if (d > (*dist))
    {
      continue;
    }
    *dist = d;
    *ang = fn_8000BBF8(dx, dz);
    *out = o;
  }

}

typedef struct {
    u8 pad0[0x2E8];
    u32 unk2E8;
} W2_8003F838;
extern W2_8003F838 *fn_80074518(Obj_8003F838 *);

void fn_80043CC8(Obj_8003F838 *arg0, Work_8003F838 *arg1, Obj_8003F838 **out, f32 *dist, f32 *ang)
{
  f32 pos[3];
  f32 tp[3];
  Obj_8003F838 *o;
  u32 mn;
  u32 mx;
  u16 deg;
  f32 dx;
  f32 dz;
  f32 d;
  f32 a;
  f32 r;
  o = lbl_80211C18.objs - 2;
  pos[0] = arg0->x;
  pos[1] = 300.0f + arg0->y;
  pos[2] = arg0->z;
  mn = arg1->unk278->unkF4;
  mx = arg1->unk278->unkF8;
  deg = arg1->unk278->unkFC;
  for (; o != lbl_80211C18.objs; o++)
  {
    if (o->unk90 == 0)
    {
      continue;
    }
    if (o->unkA0 == 0)
    {
      continue;
    }
    if (o == arg0)
    {
      continue;
    }
    if ((arg1->unk278->unkEA == 0) && (fn_800A0F50(arg0, 0x21) == 0))
    {
      if (arg0->unkBE == 0)
      {
        if (o->unkA3 == arg0->unkA3)
        {
          continue;
        }
      }
      else
        if (o->unkA3 != arg0->unkA3)
      {
        continue;
      }
    }
    if (fn_80074518(o)->unk2E8 != 0)
    {
      continue;
    }
    dx = o->x - arg0->x;
    d = o->unk84;

    dz = o->z - arg0->z;
    o->unk84 = d;
    d = SqrtF((dx * dx) + (dz * dz)) - o->unk84;

    a = fn_8000B760(arg0->unk1C, fn_8000BBF8(dx, dz));
    if (mn > d)
    {
      continue;
    }
    if (d > mx)
    {
      continue;
    }
    if (((a < 0) ? (-a) : (a)) > ((3.1415927f * deg) / 180.0f))
    {
      continue;
    }
    tp[0] = o->x;
    tp[1] = 300.0f + o->y;
    tp[2] = o->z;
    if (arg1->unk278->unkC0 == 0xF1)
    {
      r = 1.0f;
    }
    else
    {
      r = fn_8004E0E8(pos, tp, 0);
    }
    if (r < 1.0f)
    {
      continue;
    }
    if (d > (*dist))
    {
      continue;
    }
    *dist = d;
    *ang = fn_8000BBF8(dx, dz);
    *out = o;
  }

}


extern Work_8003F838 lbl_801AABC0[];
extern Work_8003F838 lbl_801A4680[];
extern f32 fn_8000B9C4(Obj_8003F838 *, Obj_8003F838 *);

void fn_80043FA4(Obj_8003F838 *arg0, Work_8003F838 *arg1, Obj_8003F838 **out, f32 *dist, f32 *ang, u8 *flag, u8 mode)
{
  f32 pos[3];
  f32 tp[3];
  f32 new_var;
  f32 new_var2;
  Obj_8003F838 *o;
  Obj_8003F838 *start;
  Obj_8003F838 *end;
  Work_8003F838 *w;
  u32 mn;
  u32 mx;
  u32 near;
  u16 deg;
  u8 st;
  f32 dx;
  f32 dz;
  f32 d;
  f32 a;
  f32 r;
  if (arg1->unk278->unk110 == 0x24)
  {
    return;
  }
  pos[0] = arg0->x;
  pos[1] = 300.0f + arg0->y;
  pos[2] = arg0->z;
  mn = arg1->unk278->unkF4;
  mx = arg1->unk278->unkF8;
  deg = arg1->unk278->unkFC;
  if (mode == 0)
  {
    start = lbl_80211C18.objs;
    end = (Obj_8003F838 *) (((u8 *) (&lbl_80211C18)) + 0x1F580);
    w = lbl_801AABC0;
  }
  else
    if (mode == 1)
  {
    start = (Obj_8003F838 *) (((u8 *) (&lbl_80211C18)) + 0x1F580);
    end = lbl_80211C18.objs + ((0x21560 - 0x1AB20) / 0x110);
    w = lbl_801A4680;
  }
  else
  {
    return;
  }
  for (o = start; o != end; o++, w++)
  {
    if (o->unk90 == 0)
    {
      continue;
    }
    if (o->unkA0 == 0)
    {
      continue;
    }
    if (o == arg0)
    {
      continue;
    }
    if (o->unkAC != 0)
    {
      continue;
    }
    if ((arg1->unk278->unkEA == 0) && (fn_800A0F50(arg0, 0x21) == 0))
    {
      if (arg0->unkBE == 0)
      {
        if (o->unkA3 == arg0->unkA3)
        {
          continue;
        }
      }
      else
        if (o->unkA3 != arg0->unkA3)
      {
        continue;
      }
    }
    st = w->unk0;
    if (st == 0)
    {
      continue;
    }
    else
      if (st == 9)
    {
      continue;
    }
    if (w->unk28C != 0)
    {
      continue;
    }
    if (!IsActive(w->unk278->unkDC))
    {
      continue;
    }
    if ((w->unk278->unkC0 == 0x91) && (w->unk28E != 0))
    {
      continue;
    }
    near = 0;
    if (((w->unk278->unk110 == 1) && (w->unk278->unk10C != 0)) && (fn_8000B9C4(arg0, o) < w->unk278->unk10C))
    {
      if ((*flag) == 0)
      {
        *flag = 1;
        *dist = 1000000.0f;
        *out = 0;
      }
      near = 1;
    }
    dx = o->x - arg0->x;

    dz = o->z - arg0->z;
    new_var2 = o->unk84;
    o->unk84 = new_var2;
    new_var = dz;
    d = SqrtF((dx * dx) + (new_var * new_var)) - o->unk84;

    a = fn_8000B760(arg0->unk1C, fn_8000BBF8(dx, new_var));
    if ((*flag) == 0)
    {
      if (mn > d)
      {
        continue;
      }
      if (d > mx)
      {
        continue;
      }
      if (((a < 0) ? (-a) : (a)) > ((3.1415927f * deg) / 180.0f))
      {
        continue;
      }
    }
    else
      if (near == 0)
    {
      continue;
    }
    tp[0] = o->x;
    tp[1] = 300.0f + o->y;
    tp[2] = o->z;
    if ((arg1->unk278->unkC0 == 0xF1) || (w->unk278->unkC0 == 0xF1))
    {
      r = 1.0f;
    }
    else
    {
      r = fn_8004E0E8(pos, tp, 0);
    }
    if (r < 1.0f)
    {
      continue;
    }
    if (d > (*dist))
    {
      continue;
    }
    *dist = d;
    *ang = fn_8000BBF8(dx, new_var);
    *out = o;
  }

}

void fn_800443DC(Obj_8003F838 *arg0, Work_8003F838 *arg1, Obj_8003F838 *t) {
    f32 dx;
    f32 dz;

    arg0->unkEC = (u32)t;
    if (t != NULL) {
        dx = t->x - arg0->x;
        dz = t->z - arg0->z;
        arg1->unk2D8 = 0.0f;
        arg1->unk2DC = fn_8000BBF8(dx, dz);
        arg1->unk2E0 = SqrtF(dx * dx + dz * dz);
    }
}

static inline void SetTgt(Obj_8003F838 *arg0, Work_8003F838 *arg1, Obj_8003F838 *t) {
    f32 dx;
    f32 dz;

    arg0->unkEC = (u32)t;
    if (t != NULL) {
        dx = t->x - arg0->x;
        dz = t->z - arg0->z;
        arg1->unk2D8 = 0.0f;
        arg1->unk2DC = fn_8000BBF8(dx, dz);
        arg1->unk2E0 = SqrtF(dx * dx + dz * dz);
    }
}

Obj_8003F838 *fn_800444C4(Obj_8003F838 *arg0, Work_8003F838 *arg1) {
    Obj_8003F838 *out;
    f32 dist;
    f32 ang;
    u8 flag;
    Obj_8003F838 *t;

    flag = 0;
    dist = 1000000.0f;
    out = NULL;
    if (arg1->unk278->unk110 == 0x19) {
        fn_80043A84(arg0, arg1, &out, &dist, &ang);
        if (out != NULL) {
            arg1->unk2E0 = dist;
            arg1->unk2D8 = 0.0f;
            arg1->unk2DC = ang;
            return out;
        }
    }
    if (arg1->unk278->unk113 != 0) {
        arg1->unk316 = 0;
        arg1->unk2A4 = NULL;
        return NULL;
    }
    if (arg0->unkBC != 0) {
        return NULL;
    }
    if (arg1->unk30C != 0) {
        arg1->unk316 = 0;
        return NULL;
    }
    fn_80043FA4(arg0, arg1, &out, &dist, &ang, &flag, 0);
    if (flag != 0) {
        if (out != NULL) {
            arg1->unk2E0 = dist;
            arg1->unk2D8 = 0.0f;
            arg1->unk2DC = ang;
        }
        return out;
    }
    fn_80043FA4(arg0, arg1, &out, &dist, &ang, &flag, 1);
    if (flag != 0) {
        if (out != NULL) {
            arg1->unk2E0 = dist;
            arg1->unk2D8 = 0.0f;
            arg1->unk2DC = ang;
        }
        return out;
    }
    fn_80043CC8(arg0, arg1, &out, &dist, &ang);
    if (arg1->unk337 != 0) {
        if (arg0->unkEC != 0 && ((Obj_8003F838 *)arg0->unkEC)->unkA0 > 0 && ((Obj_8003F838 *)arg0->unkEC)->unk90 != 0) {
            SetTgt(arg0, arg1, (Obj_8003F838 *)arg0->unkEC);
            return (Obj_8003F838 *)arg0->unkEC;
        }
        arg1->unk337 = 0;
    }
    if (out != NULL && out->unk3C->unk4 == 3) {
        arg1->unk316 = 0;
        arg1->unk2A4 = NULL;
    }
    if (arg1->unk316 != 0) {
        if (arg1->unk2A4 != NULL && arg1->unk2A4->unkA0 > 0) {
            SetTgt(arg0, arg1, arg1->unk2A4);
            return arg1->unk2A4;
        }
        arg1->unk316 = 0;
        arg1->unk2A4 = NULL;
    }
    if (out != NULL) {
        arg1->unk2E0 = dist;
        arg1->unk2D8 = 0.0f;
        arg1->unk2DC = ang;
    } else if (arg0->unkA3 != 2 && arg0->unkBE == 0) {
        t = *(Obj_8003F838 **)(lbl_802F24C8 + 0x11C);
        if (t != NULL && t->unkA3 == 2 && arg1->unk278->unk111 != 2 && arg1->unk278->unk111 != 3) {
            SetTgt(arg0, arg1, t);
            out = *(Obj_8003F838 **)(lbl_802F24C8 + 0x11C);
        }
    }
    return out;
}

s32 fn_80044998(Obj_8003F838 *arg0, Work_8003F838 *arg1, s32 arg2) {
    Act_8003F838 *e;

    e = &((Act_8003F838 *)arg1->unk278)[arg2];
    if (e->unk47 == 0) {
        return 0;
    }
    if (arg1->unk314 != 0) {
        return 0;
    }
    if (fn_80016388(arg0) == 0) {
        return 0;
    }
    return rand() % 100 <= (*(u8 **)((s32)arg1 + 0x278))[arg2 * 0x48 + 0x30];
}

extern void fn_80080CB0(void *, s32);

s32 fn_80044A50(Obj_8003F838 *arg0, Work_8003F838 *arg1, s32 arg2) {
    Act_8003F838 *e;
    Act_8003F838 *e2;
    Card_8003F838 *c;
    u32 mn;
    u32 mx;
    f32 d;
    f32 a;

    if (arg0->unkEC == 0) {
        return 0;
    }
    e = &((Act_8003F838 *)arg1->unk278)[arg2];
    if (e->unk47 != 0) {
        return 0;
    }
    mx = e->unk24;
    mn = e->unk20;
    if (mx == 0) {
        return 0;
    }
    c = fn_80016428((Obj_8003F838 *)arg0->unkEC);
    if (c == NULL) {
        return 0;
    }
    switch (c->unkDC) {
    case 0:
    case 6:
    case 8:
    case 10:
    case 14:
        if (fn_800163DC((Obj_8003F838 *)arg0->unkEC)->unk0 == 1) {
            mx *= 0.7;
            mn *= 0.7;
        }
        break;
    case 5:
    case 7:
    case 9:
        mx *= 0.7;
        mn *= 0.7;
        break;
    case 11:
        if (((Obj_8003F838 *)arg0->unkEC)->unk48 <= 8) {
            mx *= 0.7;
            mn *= 0.7;
        }
        break;
    }
    d = arg1->unk2E0 - ((Obj_8003F838 *)arg0->unkEC)->unk84;
    if (d < 1.0f) {
        d = 1.0f;
    }
    if (mn > d || d > mx) {
        return 0;
    }
    a = fn_8000B760(arg0->unk1C, arg1->unk2DC);
    if (ABS(a) > 3.1415927f * (e2 = &((Act_8003F838 *)arg1->unk278)[arg2])->unk28 / 180.0f) {
        return 0;
    }
    return 1;
}

/* 0x14 zero bytes between the jump tables and the textures (unreferenced) */
u8 lbl_8016402C[0x14] = {0};
