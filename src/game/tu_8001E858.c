#include "types.h"
typedef struct Item {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    u8 padC[0x84];
    u8 unk90;
    u8 pad91[0x7F];
} Item;
typedef struct Big {
    Item items[100];
    u8 pad6A40[0x13EC0];
    f32 px;
    u8 pad1A904[4];
    f32 pz;
} Big;
extern u8 lbl_80211B80[];
extern Big lbl_80211C18;
extern u32 lbl_8017E820[];


typedef struct {
    f32 x, y, z;
} Vec_8001E858;

typedef struct {
    u8 r, g, b, a;
} Col_8001E858;

typedef struct {
    u32 unk0;
    Col_8001E858 col[3];
    Vec_8001E858 a[3];
    Vec_8001E858 b[3];
} Light_8001E858;

typedef struct {
    u32 unk0;
    u32 unk4;
    Light_8001E858 lt;
    u8 pad60[0x2D8 - 0x60];
    f32 unk2D8;
    u8 pad2DC[0x2F7 - 0x2DC];
    u8 unk2F7;
    f32 unk2F8;
    f32 unk2FC;
    u32 unk300;
    u8 pad304[0x310 - 0x304];
    u8 unk310;
    u8 unk311;
    s16 unk312;
    Vec_8001E858 unk314;
    u16 unk320[1];
} Stage_8001E858;

typedef struct {
    u8 pad0[0x3C];
    u32 unk3C;
} L0_8001E858;

typedef struct {
    u8 pad0[0x48];
    Vec_8001E858 a;
    Vec_8001E858 b;
    Col_8001E858 unk60;
    u8 pad64[0x78 - 0x64];
} L1_8001E858;

typedef struct {
    L0_8001E858 *unk0;
    L1_8001E858 *unk4;
} G2508_8001E858;

typedef struct {
    u8 pad0[0x10];
    f32 unk10;
} Cam_8001E858;

typedef struct {
    u8 pad0[0x150];
    u32 unk150;
    f32 unk154;
    f32 unk158;
    u32 unk15C;
} G24C8_8001E858;

extern Stage_8001E858 *lbl_802F2750;
extern G2508_8001E858 *lbl_802F2508;
extern G24C8_8001E858 *lbl_802F24C8;
extern Cam_8001E858 *fn_8000A8A4(s32);
extern void fn_8000CF44(s32);
extern void fn_80054A70(Vec_8001E858 *, Vec_8001E858 *);

void fn_8001E858(void) {
    Cam_8001E858 *c = fn_8000A8A4(0);
    Light_8001E858 *lt;
    s32 i;
    u16 *p;
    u16 n;

    fn_8000CF44(1);
    lbl_802F2750->unk2D8 = 3.141592f - c->unk10;
    lbl_802F24C8->unk150 = lbl_802F2750->unk2F7;
    lbl_802F24C8->unk154 = lbl_802F2750->unk2F8;
    lbl_802F24C8->unk158 = lbl_802F2750->unk2FC;
    lbl_802F24C8->unk15C = lbl_802F2750->unk300;
    lt = &lbl_802F2750->lt;
    {
        L0_8001E858 *l0 = lbl_802F2508->unk0;
        l0->unk3C = lt->unk0;
    }
    for (i = 0; i < 3; i++) {
        fn_80054A70(&lt->b[i], &lt->a[i]);
        lbl_802F2508->unk4[i].unk60 = lt->col[i];
        lbl_802F2508->unk4[i].a = lt->a[i];
        lbl_802F2508->unk4[i].b = lt->b[i];
    }
    if (lbl_802F2750->unk0 == 800) {
        for (i = 0; i < 100; i++) {
            lbl_8017E820[i] = 0;
        }
        lbl_802F2750->unk312 = 0;
    } else {
        p = lbl_802F2750->unk320;
        for (i = 0; i < 100; i++) {
            n = *p;
            if (n != 0) {
                lbl_8017E820[i] = (u32)p;
                p += (u16)(n + 1);
            } else {
                lbl_8017E820[i] = 0;
                p += 1;
            }
        }
    }
    if (lbl_802F2750->unk4 < 0x203) {
        switch (lbl_80211B80[2]) {
        case 3:
        case 12:
        case 14:
        case 40:
        case 41:
        case 42:
            lbl_802F2750->unk310 = 0;
            break;
        case 1:
        case 4:
        case 7:
        case 10:
        case 15:
        case 17:
        case 20:
        case 22:
        case 23:
        case 24:
            lbl_802F2750->unk310 = 2;
            break;
        default:
            lbl_802F2750->unk310 = 1;
            break;
        }
        switch (lbl_80211B80[2]) {
        case 5:
        case 6:
        case 7:
        case 12:
        case 13:
        case 16:
        case 21:
            lbl_802F2750->unk311 = 1;
            break;
        default:
            lbl_802F2750->unk311 = 0;
            break;
        }
    }
    if (lbl_802F2750->unk4 < 0x204) {
        lbl_802F2750->unk312 = (s32)lbl_802F2750->unk314.x / 100;
        lbl_802F2750->unk314 = lbl_802F2750->lt.a[0];
    }
}


u32 fn_8001EB38(void) {
    f32 *ref;
    Item *it;
    u16 i;

    if (lbl_80211B80[7] == 0) {
        it = (Item *)&lbl_80211C18;
        ref = (f32 *)((s8 *)&lbl_80211C18 + 0x20000);
        for (i = 0; i < 100; i++, it++) {
            if (it->unk90 == 0) {
                continue;
            }
            if (ref[-0x15C0] < it->unk0 - 10000.0f) {
                continue;
            }
            if (ref[-0x15C0] > 10000.0f + it->unk0) {
                continue;
            }
            if (ref[-0x15BE] < it->unk8 - 10000.0f) {
                continue;
            }
            if (ref[-0x15BE] > 10000.0f + it->unk8) {
                continue;
            }
            return lbl_8017E820[i];
        }
    }
    return 0;
}
