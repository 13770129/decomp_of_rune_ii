#include "types.h"

typedef struct {
    f32 x, y, z;
} Vec_8003C588;

typedef struct {
    s32 x, y, z;
} Vec3_8003C588;

typedef struct {
    Vec3_8003C588 p0;
    u8 padC[0x30 - 0xC];
} Spot_8003C588;

typedef struct {
    u8 pad0[0x8];
    u16 unk8;
} Def_8003C588;

typedef struct {
    Vec_8003C588 pos;
    u8 padC[0x18 - 0xC];
    Vec_8003C588 unk18;
    u8 pad24[0x30 - 0x24];
    Vec3_8003C588 unk30;
    Def_8003C588 *unk3C;
    u8 pad40[0x48 - 0x40];
    u16 unk48;
    u8 pad4A[0x50 - 0x4A];
    f32 unk50;
    u8 pad54[0x58 - 0x54];
    f32 unk58;
    u8 pad5C[0x90 - 0x5C];
    u8 unk90;
    u8 pad91[0xA0 - 0x91];
    s16 unkA0;
    u8 padA2;
    u8 unkA3;
    u8 unkA4;
    u8 padA5[0xB0 - 0xA5];
    u32 unkB0;
    u8 padB4[0xB6 - 0xB4];
    u8 unkB6;
    u8 padB7[0xBE - 0xB7];
    s16 unkBE;
    u8 padC0[0xC2 - 0xC0];
    s16 unkC2;
    u8 padC4[0x110 - 0xC4];
} Obj_8003C588;

typedef struct {
    u8 pad0[0xC0];
    u16 unkC0;
    u8 padC2[0x105 - 0xC2];
    u8 unk105;
} Info_8003C588;

typedef struct {
    u8 unk0;
    u8 pad1[0x8 - 0x1];
    void *h[0x20];
    u8 pad88[0x10C - 0x88];
    u32 unk10C;
    u8 pad110[0x11A - 0x110];
    s8 unk11A;
    s8 unk11B;
    u8 pad11C[0x278 - 0x11C];
    Info_8003C588 *unk278;
    f32 unk27C;
    f32 unk280;
    u8 pad284[0x288 - 0x284];
    u8 unk288;
    u8 pad289[0x2DC - 0x289];
    f32 unk2DC;
    u8 pad2E0[0x2E8 - 0x2E0];
    f32 unk2E8;
    u8 pad2EC[0x308 - 0x2EC];
    Obj_8003C588 *unk308;
    u8 pad30C[0x314 - 0x30C];
    u16 unk314;
    u8 pad316[0x329 - 0x316];
    u8 unk329;
    u8 pad32A[0x32E - 0x32A];
    u16 unk32E;
    u8 pad330[0x33B - 0x330];
    u8 unk33B;
    u8 pad33C[0x34C - 0x33C];
    u8 unk34C;
} Work_8003C588;

typedef struct {
    u8 pad0[0x10C];
    f32 unk10C;
} Cam_8003C588;

typedef struct {
    u8 pad[0x6A40];
    Obj_8003C588 objs[(0x1A900 - 0x6A40) / 0x110];
} Objs_8003C588;

extern Objs_8003C588 lbl_80211C18;
extern Spot_8003C588 lbl_801A3E38[];
extern u8 lbl_80211B80[];
extern Cam_8003C588 *lbl_802F24C8;

extern void fn_80006174(void *, s32, s32, s32, s32);
extern f32 fn_8000BA48(Obj_8003C588 *, Obj_8003C588 *);
extern f32 fn_8000BBF8(f32, f32);
extern s32 fn_8000F964(u8);
extern void fn_8000F9E4(u8, s32);
extern u8 *fn_800163DC(void *);
extern void fn_8003C158(Obj_8003C588 *, Work_8003C588 *, s32);
extern void fn_80040928(void *, void *, s32);
extern void fn_80043368(Obj_8003C588 *, s32);
extern u32 fn_8007DA20(Obj_8003C588 *);
extern s32 fn_8007E3EC(s32, s32);
extern u32 fn_800A0F50(Obj_8003C588 *, s32);
extern double sin(double);
extern double cos(double);

static inline s32 Hit_8003C588(Obj_8003C588 *arg0, Work_8003C588 *arg1) {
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

static inline void Sync_8003C588(Obj_8003C588 *arg0, Work_8003C588 *arg1) {
    arg1->unk2DC = arg1->unk280;
    arg1->unk2E8 = arg1->unk280;
    arg1->unk308->pos = arg0->pos;
    arg1->unk308->unk18 = arg0->unk18;
}

static inline void Run_8003C588(Obj_8003C588 *arg0, Work_8003C588 *arg1, s32 arg2) {
    s32 a = arg2;
    if (arg1->unk32E != 0) {
        a = 7;
        arg0->unkA4 = 0;
    }
    fn_80006174(arg0, a, 1, 2, 5);
    arg1->unk0 = 2;
}

static inline void Stop_8003C588(Obj_8003C588 *arg0, Work_8003C588 *arg1, s32 arg2) {
    s32 a = arg2;
    if (arg1->unk32E != 0) {
        a = 2;
        arg0->unkA4 = 0;
    }
    fn_80006174(arg0, a, 1, 2, 10);
    arg1->unk0 = 1;
}

#define WARP_8003C588()                                \
    fn_80006174(arg0, 0x18, 1, 1, 0xA);                \
    arg1->unk0 = 0x10;                                 \
    arg0->unk30 = lbl_801A3E38[arg1->unk34C].p0;       \
    arg1->unk32E = 0xFFFF

void fn_8003C588(Obj_8003C588 *arg0, Work_8003C588 *arg1) {
    Obj_8003C588 *o;
    Info_8003C588 *info;
    u8 st;

    if (Hit_8003C588(arg0, arg1)) {
        return;
    }
    if (arg1->unk288 != 0) {
        Sync_8003C588(arg0, arg1);
        return;
    }
    st = arg1->unk0;
    if (st == 0) {
        return;
    }
    if (st == 0x16) {
        if (arg0->unkC2 == 0) {
            Run_8003C588(arg0, arg1, 6);
        } else {
            return;
        }
    }
    if (arg0->unkA0 <= 0) {
        return;
    }
    if (arg0->unkB0 & 4) {
        fn_80006174(arg0, 0x17, 1, 1, 0xA);
        arg1->unk0 = 0x13;
        return;
    }
    if (arg1->unk0 == 0x10) {
        goto skip;
    }
    if (arg1->unk0 == 0x11) {
        goto skip;
    }
    if (arg1->unk0 == 0x12) {
        goto skip;
    }
    if (arg1->unk32E != 0) {
        goto skip;
    }
    if (lbl_80211B80[7] == 0 && fn_8007E3EC(7, 0x13) == 0) {
        goto skip;
    }
    for (o = lbl_80211C18.objs; o != lbl_80211C18.objs + (0x1A900 - 0x6A40) / 0x110; o++) {
        if (o->unk90 == 0) {
            continue;
        }
        if (o->unk3C->unk8 != 0x33) {
            continue;
        }
        if (fn_8000BA48(arg0, o) > 1000.0f) {
            continue;
        }
        info = arg1->unk278;
        switch (info->unkC0) {
        case 0x84:
            break;
        case 0x34:
        case 0x44:
        case 0x83:
        case 0x85:
        case 0x91:
        case 0x95:
        case 0xAC:
        case 0xD1:
        case 0xD5:
        case 0xD7:
            if (arg1->unk33B == 0) {
                arg1->unk32E = info->unk105 * 10;
                arg0->unkA4 = 0;
            }
            break;
        case 8:
            WARP_8003C588();
            break;
        case 0xC:
            WARP_8003C588();
            break;
        case 0xE:
            WARP_8003C588();
            break;
        case 0x81:
            WARP_8003C588();
            break;
        }
    }
skip:
    if (arg1->unk288 != 0) {
        arg1->unk27C = 0.0f;
    } else {
        arg1->unk27C = arg1->unk11A * arg1->unk11A + arg1->unk11B * arg1->unk11B;
    }
    if (arg1->unk27C > 256.0f) {
        if (arg1->unk278->unkC0 == 0xD5) {
            if (arg0->unkBE == 0 && fn_800A0F50(arg0, 0x27) == 0) {
                f32 c, sn, s2, c2;
                c = (f32)cos(lbl_802F24C8->unk10C);
                sn = (f32)sin(lbl_802F24C8->unk10C);
                s2 = (f32)sin(lbl_802F24C8->unk10C);
                c2 = (f32)cos(lbl_802F24C8->unk10C);
                arg1->unk280 = fn_8000BBF8(-arg1->unk11A * c2 - arg1->unk11B * s2, -arg1->unk11A * sn + arg1->unk11B * c);
            } else {
                f32 c, sn, s2, c2;
                c = (f32)cos(lbl_802F24C8->unk10C);
                sn = (f32)sin(lbl_802F24C8->unk10C);
                s2 = (f32)sin(lbl_802F24C8->unk10C);
                c2 = (f32)cos(lbl_802F24C8->unk10C);
                arg1->unk280 = fn_8000BBF8(arg1->unk11A * c2 + arg1->unk11B * s2, arg1->unk11A * sn - arg1->unk11B * c);
            }
        } else if (arg0->unkBE == 0 && fn_800A0F50(arg0, 0x27) == 0) {
                f32 c, sn, s2, c2;
                c = (f32)cos(lbl_802F24C8->unk10C);
                sn = (f32)sin(lbl_802F24C8->unk10C);
                s2 = (f32)sin(lbl_802F24C8->unk10C);
                c2 = (f32)cos(lbl_802F24C8->unk10C);
                arg1->unk280 = fn_8000BBF8(arg1->unk11A * c2 + arg1->unk11B * s2, arg1->unk11A * sn - arg1->unk11B * c);
            } else {
                f32 c, sn, s2, c2;
                c = (f32)cos(lbl_802F24C8->unk10C);
                sn = (f32)sin(lbl_802F24C8->unk10C);
                s2 = (f32)sin(lbl_802F24C8->unk10C);
                c2 = (f32)cos(lbl_802F24C8->unk10C);
                arg1->unk280 = fn_8000BBF8(-arg1->unk11A * c2 - arg1->unk11B * s2, -arg1->unk11A * sn + arg1->unk11B * c);
            }
    }
    switch (arg1->unk0) {
    case 1:
        if (arg0->unk58 == 0.0f && arg1->unk27C > 256.0f && arg0->unk50 >= 0.0f) {
            Run_8003C588(arg0, arg1, 6);
        }
        break;
    case 2:
        if (arg0->unk58 == 0.0f && arg1->unk27C < 256.0f) {
            Stop_8003C588(arg0, arg1, 1);
        }
        break;
    case 0x10:
    case 0x11:
    case 0x12:
        Sync_8003C588(arg0, arg1);
        return;
    case 0x15:
        return;
    case 3:
    case 0x17:
        Sync_8003C588(arg0, arg1);
        return;
    }
    if (fn_8007DA20(arg0) == 1) {
        Sync_8003C588(arg0, arg1);
        return;
    }
    if (arg1->unk329 != 0) {
        arg1->unk308->pos = arg0->pos;
        arg1->unk308->unk18 = arg0->unk18;
        return;
    }
    if (arg1->unk314 == 0) {
        if (arg1->unk10C & 0x100) {
            fn_8003C158(arg0, arg1, 0x1F);
        } else if (arg1->unk10C & 0x200) {
            fn_8003C158(arg0, arg1, 0x20);
        }
    }
    if (arg1->unk10C & 0x800) {
        fn_80043368(arg0, 1);
        if (fn_8000F964(arg0->unkA3) == 1) {
            fn_8000F9E4(arg0->unkA3, 0);
        }
    }
    Sync_8003C588(arg0, arg1);
}

void fn_8003D0DC(void) {
}

void fn_8003D0E0(Obj_8003C588 *arg0, Work_8003C588 *arg1) {
    u32 i;

    arg1->unk0 = 0;
    for (i = 0; i < 0x20; i++) {
        arg1->h[i] = fn_8003D0DC;
    }
    for (i = 0; i < 0x20; i++) {
        arg1->h[i] = fn_8003C588;
    }
    arg0->unkA4 = 0;
    arg1->unk308->unkB6 = 1;
    fn_800163DC(arg1->unk308)[0x288] = 1;
    switch (arg1->unk278->unkC0) {
    case 8:
        arg1->unk34C = 0;
        break;
    case 0xC:
        arg1->unk34C = 1;
        break;
    case 0xE:
        arg1->unk34C = 2;
        break;
    case 0x81:
        arg1->unk34C = 3;
        break;
    default:
        arg1->unk34C = 0xFF;
        break;
    }
}
