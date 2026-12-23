#include "types.h"

extern u8 *lbl_802F24C0;

extern void fn_8006AB34(u8, u16, s32);
extern u8 lbl_802608B8[];

extern void *fn_800163DC(void *);
extern u32 fn_800262D4(void *);
extern u8 fn_800EFC28(void);
extern u8 lbl_80211B80[];

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    u8 padC[0x90 - 0xC];
    u8 unk90;
    u8 pad91[0xA3 - 0x91];
    u8 unkA3;
    u8 padA4[0xB0 - 0xA4];
    u32 unkB0;
    u8 padB4[0xB8 - 0xB4];
    s16 unkB8;
    u8 padBA[0x110 - 0xBA];
} Obj_8000DF50;

extern Obj_8000DF50 lbl_80211C18[];
typedef struct {
    f32 x, y, z;
} Vec3_8000D95C;

typedef struct {
    u16 t;
    u16 len;
    Vec3_8000D95C p;
    Vec3_8000D95C in;
    Vec3_8000D95C out;
} Key_8000D95C;

typedef struct {
    u8 pad0[6];
    u16 unk6;
    u8 pad8[0x14 - 0x8];
    Key_8000D95C *pos;
    Key_8000D95C *ang;
} Spr_8000DDE0;

extern u8 *lbl_802F24C8;
extern Spr_8000DDE0 *lbl_8017AA08[];

extern u8 *lbl_802F2750;
extern double sin(double);
extern double cos(double);

static inline u16 Start_8000DDE0(s32 a0, u16 a1) {
    lbl_802F24C8[0x161] = lbl_802F24C8[0x160];
    *(s32 *)(lbl_802F24C8 + 0x120) = *(s32 *)(lbl_802F24C8 + 0x11C);
    lbl_802F24C0[0] = 1;
    lbl_802F24C0[1] = 0;
    lbl_802F24C0[2] = 0;
    *(u16 *)(lbl_802F24C0 + 6) = a1;
    *(f32 *)(lbl_802F24C0 + 8) = 0.0f;
    *(f32 *)(lbl_802F24C0 + 0xC) = lbl_8017AA08[a1]->unk6;
    *(s32 *)(lbl_802F24C0 + 0x10) = a0;
    return lbl_8017AA08[a1]->unk6;
}

void fn_8000BC98(u8 k) {
    Obj_8000DF50 *o;

    switch (k) {
    case 2:
        o = &lbl_80211C18[0x190];
        break;
    case 1:
        o = &lbl_80211C18[0x191];
        break;
    default:
        return;
    }
    Start_8000DDE0((s32)o, 0x2D);
    lbl_802F24C0[2] = 1;
    ((u8 *)fn_800163DC(o))[0x288] = 1;
}

typedef struct {
    f32 x, y, z;
} Vec_8000BED8;


static inline f32 SinF_8000D95C(f32 x) {
    return sin(x);
}

static inline f32 CosF_8000D95C(f32 x) {
    return cos(x);
}

void fn_8000BD9C(void) {
    f32 c;

    *(f32 *)(lbl_802F24C8 + 0x108) = *(f32 *)(lbl_802F2750 + 0x2D4);
    *(f32 *)(lbl_802F24C8 + 0x10C) = *(f32 *)(lbl_802F2750 + 0x2D8);
    *(f32 *)(lbl_802F24C8 + 0x110) = *(f32 *)(lbl_802F2750 + 0x2DC);
    *(f32 *)(lbl_802F24C8 + 0x114) = *(f32 *)(lbl_802F2750 + 0x2E8);
    *(f32 *)(lbl_802F24C8 + 0x118) = *(f32 *)(lbl_802F2750 + 0x2E4);
    c = CosF_8000D95C(*(f32 *)(lbl_802F24C8 + 0x108));
    {
        f32 sn = SinF_8000D95C(*(f32 *)(lbl_802F24C8 + 0x10C));
        f32 p = *(f32 *)(lbl_802F24C8 + 0x114) * sn;
        *(f32 *)(lbl_802F24C8 + 0xF0) = lbl_80211C18[0x190].x - p * c;
    }
    {
        f32 sn = SinF_8000D95C(*(f32 *)(lbl_802F24C8 + 0x108));
        *(f32 *)(lbl_802F24C8 + 0xF4) = *(f32 *)(lbl_802F24C8 + 0x118) + (*(f32 *)(lbl_802F24C8 + 0x114) * sn + lbl_80211C18[0x190].y);
    }
    c = CosF_8000D95C(*(f32 *)(lbl_802F24C8 + 0x108));
    {
        f32 cs = CosF_8000D95C(*(f32 *)(lbl_802F24C8 + 0x10C));
        f32 p = *(f32 *)(lbl_802F24C8 + 0x114) * cs;
        *(f32 *)(lbl_802F24C8 + 0xF8) = p * c + lbl_80211C18[0x190].z;
    }
}

void fn_8000BED8(Vec_8000BED8 *v) {
    f32 c;

    *(f32 *)(lbl_802F24C8 + 0x108) = *(f32 *)(lbl_802F2750 + 0x2D4);
    *(f32 *)(lbl_802F24C8 + 0x10C) = *(f32 *)(lbl_802F2750 + 0x2D8);
    *(f32 *)(lbl_802F24C8 + 0x110) = *(f32 *)(lbl_802F2750 + 0x2DC);
    *(f32 *)(lbl_802F24C8 + 0x114) = *(f32 *)(lbl_802F2750 + 0x2E8);
    *(f32 *)(lbl_802F24C8 + 0x118) = *(f32 *)(lbl_802F2750 + 0x2E4);
    c = cos(*(f32 *)(lbl_802F24C8 + 0x108));
    {
        f32 sn = sin(*(f32 *)(lbl_802F24C8 + 0x10C));
        f32 p = *(f32 *)(lbl_802F24C8 + 0x114) * sn;
        *(f32 *)(lbl_802F24C8 + 0xF0) = v->x - p * c;
    }
    {
        f32 sn = sin(*(f32 *)(lbl_802F24C8 + 0x108));
        *(f32 *)(lbl_802F24C8 + 0xF4) = *(f32 *)(lbl_802F24C8 + 0x118) + (*(f32 *)(lbl_802F24C8 + 0x114) * sn + v->y);
    }
    c = cos(*(f32 *)(lbl_802F24C8 + 0x108));
    {
        f32 cs = cos(*(f32 *)(lbl_802F24C8 + 0x10C));
        f32 p = *(f32 *)(lbl_802F24C8 + 0x114) * cs;
        *(f32 *)(lbl_802F24C8 + 0xF8) = p * c + v->z;
    }
}

typedef struct {
    void *arr[0x1F];
    s32 unk7C;
} Glob_8017A988;

extern Glob_8017A988 lbl_8017A988;

typedef struct {
    u8 pad0[2];
    s8 x;
} Pad_8000C31C;

typedef struct {
    f32 x, y, z;
    u8 padC[0x1C - 0xC];
    f32 unk1C;
} Pl_8000C31C;

typedef struct {
    u8 pad0[0x23];
    u8 unk23;
} Glob_802659F4;

extern Glob_802659F4 lbl_802659F4;
#pragma cplusplus on
s32 lbl_802F2708;
s32 lbl_802F270C;
s32 lbl_802F2710;
#pragma cplusplus reset
extern Pad_8000C31C *fn_80005FE4(s32);
extern s32 fn_80005FFC(s32);
extern s32 fn_80006014(s32);
extern u8 fn_80006044(s32);
extern f32 fn_8000BBF8(f32, f32);
extern f32 fn_8000BADC(f32, f32, f32);
extern f32 fn_8004E0E8(Vec_8000BED8 *, Vec_8000BED8 *, s32);
extern void fn_8000CF44(s32);
extern Obj_8000DF50 *fn_8000D238(s32);

static inline f32 SqrtF_8000C31C(f32 x) {
    static const double _half = .5;
    static const double _three = 3.0;
    volatile f32 y;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        y = (f32)(x * guess);
        return y;
    }
    return x;
}

static inline f32 Wrap_8000C31C(f32 d) {
    f32 e = 3.141592f + d;
    if (e >= 0.0f) {
        return d - 6.283184f * (s32)(e / 6.283184f);
    }
    return 6.283184f + (d - 6.283184f * (s32)(e / 6.283184f));
}

#define WRAPDE(d, e) ((e) >= 0.0f ? (d) - 6.283184f * (s32)((e) / 6.283184f) : 6.283184f + ((d) - 6.283184f * (s32)((e) / 6.283184f)))
#define CAM_F(o) (*(f32 *)(lbl_802F24C8 + (o)))
#define PRM_F(o) (*(f32 *)(lbl_802F2750 + (o)))

extern f32 fn_8000BB78(f32, f32, f32);

/* Camera half as an inline (called with inline_max_size) with its block locals hoisted: fixes the cos
   temp's FPR (f30) that every plain-function form left in f31. */
static inline void Cam_8000BFFC(Vec_8000BED8 *a, Vec_8000BED8 *b) {
    f32 r;
    f32 y;
    f32 dPitch;
    f32 dz;
    f32 dx;
    f32 sn;

    PRM_F(0x2D4) = 0.5235988f;
    dPitch = PRM_F(0x2D4);
    r = PRM_F(0x2DC);
    y = PRM_F(0x2D8);
    CAM_F(0x108) = fn_8000BB78(CAM_F(0x108), dPitch, 0.08726647f);
    CAM_F(0x10C) = fn_8000BB78(CAM_F(0x10C), y, 0.08726647f);
    CAM_F(0x110) = fn_8000BB78(CAM_F(0x110), r, 0.08726647f);
    {
        dx = a->x - b->x;
        dz = a->z - b->z;
        CAM_F(0x114) = 5000.0f + SqrtF_8000C31C(dx * dx + dz * dz);
    }
    switch (lbl_802F2710) {
    case 1:
        PRM_F(0x2D8) -= 0.0034906587f;
        if (PRM_F(0x2D8) < -3.141592f) {
            PRM_F(0x2D8) += 6.283184f;
        }
        break;
    case 2:
        PRM_F(0x2D8) += 0.0034906587f;
        if (PRM_F(0x2D8) > 3.141592f) {
            PRM_F(0x2D8) -= 6.283184f;
        }
        break;
    }
    CAM_F(0xF0) = 0.5f * (a->x + b->x) - (CAM_F(0x114) * SinF_8000D95C(CAM_F(0x10C))) * CosF_8000D95C(CAM_F(0x108));
    {
        sn = SinF_8000D95C(CAM_F(0x108));
        CAM_F(0xF4) = CAM_F(0x114) * sn + PRM_F(0x2E4);
    }
    CAM_F(0xF8) = 0.5f * (a->z + b->z) + (CAM_F(0x114) * CosF_8000D95C(CAM_F(0x10C))) * CosF_8000D95C(CAM_F(0x108));
}

void fn_8000BFFC(Vec_8000BED8 *a, Vec_8000BED8 *b) {
    s32 i;

    *(Vec_8000BED8 *)(lbl_802F24C8 + 0xFC) = *(Vec_8000BED8 *)(lbl_802F24C8 + 0xF0);
    for (i = 0; i < 2; i++) {
        u8 btn;
        fn_80005FE4(i);
        fn_80005FFC(i);
        btn = fn_80006044(i);
        if (lbl_80211B80[0xA] == 0) {
            if (btn & 0x10) {
                lbl_802F2710 = 1;
            }
            if (btn & 0x20) {
                lbl_802F2710 = 2;
            }
            if (btn & 0xC0) {
                lbl_802F2710 = 0;
            }
        }
    }
#pragma inline_max_size(10000)
    Cam_8000BFFC(a, b);
}


static inline void Leave_8000C31C(void) {
    u8 md = lbl_802F24C8[0x160];
    if (md == 0) {
        fn_8000CF44(1);
    } else if (md == 3) {
        fn_8000CF44(2);
    }
}


void fn_8000C31C(Pl_8000C31C *pl) {
    u8 btn;
    Pad_8000C31C *pad;
    u16 held;
    u16 trg;

    pad = fn_80005FE4(0);
    held = fn_80005FFC(0);
    trg = fn_80006014(0);
    btn = fn_80006044(0);

    if (*lbl_802F24C0 != 0) {
        return;
    }
    if (lbl_802F24C8[0x160] == 0xA) {
        f32 dz = pl->z - CAM_F(0xF8);
        f32 dx = pl->x - CAM_F(0xF0);
        f32 dy = PRM_F(0x2E4) + (pl->y - CAM_F(0xF4));
        CAM_F(0x108) = fn_8000BBF8(-dy, SqrtF_8000C31C(dx * dx + dz * dz));
        CAM_F(0x10C) = 3.141592f - fn_8000BBF8(dx, dz);
        CAM_F(0x10C) = Wrap_8000C31C(CAM_F(0x10C));
        CAM_F(0x110) = 0.0f;
        return;
    }
    if (lbl_80211B80[2] == 0x15) {
        if (pl->x > -46500.0f && pl->x < -33500.0f && pl->z > 55000.0f && pl->z < 68000.0f && pl->y > -20500.0f) {
            if (pl->x > -45500.0f && pl->x < -34500.0f && pl->z > 56000.0f && pl->z < 67000.0f) {
                lbl_802F270C = 1;
            }
            if (lbl_802F270C != 0) {
                CAM_F(0xF0) = -45461.21f;
                CAM_F(0xF4) = -12498.6f;
                CAM_F(0xF8) = 67005.3f;
                CAM_F(0x108) = 0.8787733f;
                CAM_F(0x10C) = 0.7283259f;
                return;
            }
        } else {
            lbl_802F270C = 0;
        }
    }
    *(Vec_8000BED8 *)(lbl_802F24C8 + 0xFC) = *(Vec_8000BED8 *)(lbl_802F24C8 + 0xF0);
    if (lbl_80211B80[0] != 7 && lbl_80211B80[0] != 3) {
        if (lbl_802659F4.unk23 == 0) {
            if (btn & 0x80) {
                u8 md = lbl_802F24C8[0x160];
                if (md == 0) {
                    fn_8000CF44(1);
                } else if (md == 1) {
                    fn_8000CF44(0);
                } else if (md == 2) {
                    fn_8000CF44(1);
                } else if (md == 3) {
                    fn_8000CF44(0);
                }
            } else if (btn & 0x40) {
                u8 md = lbl_802F24C8[0x160];
                if (md == 0) {
                    fn_8000CF44(3);
                } else if (md == 1) {
                    fn_8000CF44(2);
                } else if (md == 2) {
                    fn_8000CF44(3);
                } else if (md == 3) {
                    fn_8000CF44(2);
                }
            }
            if (trg & 0x40) {
                PRM_F(0x2D8) = 3.141592f - pl->unk1C;
                Leave_8000C31C();
            }
        } else if (trg & 0x40) {
            Obj_8000DF50 *ctr = &lbl_80211C18[0x190];
            *(Obj_8000DF50 **)(lbl_802F24C8 + 0x11C) = fn_8000D238(4);
            if (*(Obj_8000DF50 **)(lbl_802F24C8 + 0x11C) != NULL) {
                Obj_8000DF50 *t = *(Obj_8000DF50 **)(lbl_802F24C8 + 0x11C);
                if (lbl_8017A988.unk7C != 0x1F) {
                    lbl_8017A988.arr[lbl_8017A988.unk7C++] = t;
                }
                lbl_802F24C8[0x160] = 0;
                PRM_F(0x2D4) = 0.17453294f;
                PRM_F(0x2E8) = 3000.0f;
                PRM_F(0x2E4) = 1700.0f;
                if (lbl_80211B80[2] == 0x10 && ctr->y >= 71900.0f) {
                    PRM_F(0x2D4) = 0.05235988f;
                    PRM_F(0x2E8) = 5000.0f;
                }
            } else {
                lbl_8017A988.unk7C = 0;
                lbl_802F24C8[0x160] = 1;
                PRM_F(0x2D4) = 0.2617994f;
                PRM_F(0x2E8) = 5000.0f;
                PRM_F(0x2E4) = 1200.0f;
                if (lbl_80211B80[2] == 0x10 && ctr->y >= 71900.0f) {
                    PRM_F(0x2D4) = 0.08726647f;
                    PRM_F(0x2E8) = 7000.0f;
                }
                PRM_F(0x2D8) = 3.141592f - pl->unk1C;
                lbl_802F2708 = 1;
            }
        }
        switch (lbl_802F24C8[0x160]) {
        case 1:
        case 2:
        case 5:
            if (lbl_802659F4.unk23 == 0) {
                PRM_F(0x2D8) += 0.0012f * (f32)pad->x;
            } else if (lbl_802F2708 == 0) {
                f32 a = 3.141592f - fn_8000BBF8(pl->x - CAM_F(0xF0), pl->z - CAM_F(0xF8));
                PRM_F(0x2D8) = a;
                CAM_F(0x10C) = a;
            } else if (*(Obj_8000DF50 **)(lbl_802F24C8 + 0x11C) == NULL) {
                f32 d = PRM_F(0x2D8) - CAM_F(0x10C);
                f32 e = 3.141592f + d;
                if ((WRAPDE(d, e) < 0.0f ? -WRAPDE(d, e) : WRAPDE(d, e)) < 0.1f) {
                    lbl_802F2708 = 0;
                }
            }
            break;
        case 0:
        case 3: {
            Obj_8000DF50 *o = *(Obj_8000DF50 **)(lbl_802F24C8 + 0x11C);
            if (o->unk90 != 0) {
                u8 *w = fn_800163DC(o);
                if (w == NULL || *w != 9) {
                    f32 dx = (*(Obj_8000DF50 **)(lbl_802F24C8 + 0x11C))->x - pl->x;
                    f32 dz = (*(Obj_8000DF50 **)(lbl_802F24C8 + 0x11C))->z - pl->z;
                    if (dx * dx + dz * dz < 4e8f) {
                        PRM_F(0x2D8) = 3.141592f - fn_8000BBF8(dx, dz);
                        if (!(held & 0x20)) {
                            if (btn & 0x10) {
                                *(Obj_8000DF50 **)(lbl_802F24C8 + 0x11C) = fn_8000D238(1);
                            } else if (btn & 0x20) {
                                *(Obj_8000DF50 **)(lbl_802F24C8 + 0x11C) = fn_8000D238(2);
                            }
                            if (*(Obj_8000DF50 **)(lbl_802F24C8 + 0x11C) == NULL) {
                                Leave_8000C31C();
                            }
                        }
                    } else {
                        Leave_8000C31C();
                    }
                } else {
                    Leave_8000C31C();
                }
            } else {
                Leave_8000C31C();
            }
            break;
        }
        }
    }
    CAM_F(0x108) = fn_8000BADC(CAM_F(0x108), PRM_F(0x2D4), 0.1f);
    CAM_F(0x10C) = fn_8000BADC(CAM_F(0x10C), PRM_F(0x2D8), 0.1f);
    CAM_F(0x110) = fn_8000BADC(CAM_F(0x110), PRM_F(0x2DC), 0.1f);
    {
        if (lbl_802F24C8[0x160] == 1 || lbl_802F24C8[0x160] == 2 || lbl_802F24C8[0x160] == 0 || lbl_802F24C8[0x160] == 3) {
            Vec_8000BED8 tgt;
            Vec_8000BED8 pos;
            f32 c;
            f32 r;
            tgt.x = pl->x;
            tgt.y = pl->y + PRM_F(0x2E4);
            tgt.z = pl->z;
            c = cos(CAM_F(0x108));
            {
                f32 sn = sin(CAM_F(0x10C));
                f32 p = PRM_F(0x2E8) * sn;
                pos.x = pl->x - p * c;
            }
            {
                f32 sn = sin(CAM_F(0x108));
                pos.y = PRM_F(0x2E4) + (PRM_F(0x2E8) * sn + pl->y);
            }
            c = cos(CAM_F(0x108));
            {
                f32 cs = cos(CAM_F(0x10C));
                f32 p = PRM_F(0x2E8) * cs;
                pos.z = p * c + pl->z;
            }
            r = fn_8004E0E8(&tgt, &pos, 0);
            if (r < 1.0f) {
                CAM_F(0x114) += 0.1f * (PRM_F(0x2E8) - CAM_F(0x114));
                if (CAM_F(0x114) > PRM_F(0x2E8) * r) {
                    CAM_F(0x114) = PRM_F(0x2E8) * r;
                }
            } else {
                CAM_F(0x114) += 0.1f * (PRM_F(0x2E8) - CAM_F(0x114));
            }
            CAM_F(0x118) += 0.1f * (PRM_F(0x2E4) - CAM_F(0x118));
        } else {
            CAM_F(0x114) += 0.1f * (PRM_F(0x2E8) - CAM_F(0x114));
            CAM_F(0x118) += 0.1f * (PRM_F(0x2E4) - CAM_F(0x118));
        }
    }
    {
        f32 c = cos(CAM_F(0x108));
        {
            f32 sn = sin(CAM_F(0x10C));
            f32 p = CAM_F(0x114) * sn;
            CAM_F(0xF0) = pl->x - p * c;
        }
        {
            f32 sn = sin(CAM_F(0x108));
            CAM_F(0xF4) = CAM_F(0x118) + (CAM_F(0x114) * sn + pl->y);
        }
        c = cos(CAM_F(0x108));
        {
            f32 cs = cos(CAM_F(0x10C));
            f32 p = CAM_F(0x114) * cs;
            CAM_F(0xF8) = p * c + pl->z;
        }
    }
}


typedef struct {
    f32 x, y, z;
    u8 padC[0x18 - 0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} Src_8000D95C;

extern void *memcpy(void *, const void *, u32);
extern void PSMTXIdentity(f32 (*)[4]);
extern void fn_80008450(void *, Vec3_8000D95C *, Vec3_8000D95C *, Vec3_8000D95C *, Vec3_8000D95C *, f32);
extern void fn_80058568(f32 (*)[4], f32 (*)[4], f32);
extern void fn_800587E8(f32 (*)[4], f32 (*)[4], f32);
extern void fn_800586A8(f32 (*)[4], f32 (*)[4], f32);
extern void fn_80058928(f32 (*)[4], f32 (*)[4], f32, f32, f32);
void fn_8000D95C(Src_8000D95C *o, u16 idx, f32 time);
/* unreferenced, stripped at link: pools -1.0f at .sdata2+0xB0 before fn_8000CF44's literals */
static void lit_8000BC98(void) {
    volatile f32 x = -1.0f;
    (void)x;
}

void fn_8000CF44(s32 m) {
    Obj_8000DF50 *c = &lbl_80211C18[0x190];
    u8 *gm = lbl_80211B80;

    if (lbl_80211B80[2] == 1 || lbl_80211B80[2] == 0xC || lbl_80211B80[2] == 0xE || lbl_80211B80[2] == 0xF || lbl_80211B80[2] == 0x14 || (c->unkB0 & 0x80000)) {
        if (m == 2) {
            m = 1;
        } else if (m == 3) {
            m = 0;
        }
    }
    switch (m) {
    case 1:
        lbl_802F24C8[0x160] = 1;
        *(Obj_8000DF50 **)(lbl_802F24C8 + 0x11C) = NULL;
        PRM_F(0x2D4) = 0.2617994f;
        PRM_F(0x2E8) = 5000.0f;
        PRM_F(0x2E4) = 1200.0f;
        if (gm[2] == 0x10 && c->y >= 71900.0f) {
            PRM_F(0x2D4) = 0.08726647f;
            PRM_F(0x2E8) = 7000.0f;
        }
        break;
    case 2:
        lbl_802F24C8[0x160] = 2;
        *(Obj_8000DF50 **)(lbl_802F24C8 + 0x11C) = NULL;
        PRM_F(0x2D4) = 0.6108653f;
        PRM_F(0x2E8) = 10000.0f;
        PRM_F(0x2E4) = 1200.0f;
        if (gm[2] == 0x10 && c->y >= 71900.0f) {
            PRM_F(0x2E8) = 17000.0f;
        }
        break;
    case 5:
        lbl_802F24C8[0x160] = 5;
        *(Obj_8000DF50 **)(lbl_802F24C8 + 0x11C) = NULL;
        PRM_F(0x2D4) = 0.6108653f;
        PRM_F(0x2E8) = 50000.0f;
        PRM_F(0x2E4) = 1200.0f;
        break;
    case 0:
        *(Obj_8000DF50 **)(lbl_802F24C8 + 0x11C) = fn_8000D238(0);
        if (*(Obj_8000DF50 **)(lbl_802F24C8 + 0x11C) != NULL) {
            lbl_802F24C8[0x160] = 0;
            PRM_F(0x2D4) = 0.17453294f;
            PRM_F(0x2E8) = 3000.0f;
            PRM_F(0x2E4) = 1700.0f;
            if (gm[2] == 0x10 && c->y >= 71900.0f) {
                PRM_F(0x2D4) = 0.05235988f;
                PRM_F(0x2E8) = 5000.0f;
            }
        }
        break;
    case 3:
        *(Obj_8000DF50 **)(lbl_802F24C8 + 0x11C) = fn_8000D238(0);
        if (*(Obj_8000DF50 **)(lbl_802F24C8 + 0x11C) != NULL) {
            lbl_802F24C8[0x160] = 3;
            PRM_F(0x2D4) = 0.43633232f;
            PRM_F(0x2E8) = 8000.0f;
            PRM_F(0x2E4) = 1700.0f;
            if (gm[2] == 0x10 && c->y >= 71900.0f) {
                PRM_F(0x2E8) = 15000.0f;
            }
        }
        break;
    case 10:
        lbl_802F24C8[0x160] = 0xA;
        *(Obj_8000DF50 **)(lbl_802F24C8 + 0x11C) = NULL;
        break;
    }
}

static inline BOOL InList_8000D238(Obj_8000DF50 *o) {
    s32 i;

    for (i = 0; i < lbl_8017A988.unk7C; i++) {
        if (lbl_8017A988.arr[i] == o) {
            return 1;
        }
    }
    return 0;
}

/* NONMATCHING: 98.9%. Left: (1) `-1.0f * a` puts the constant first in fmuls (orig a first;
   a named const would fix it but changes the .sdata2 pool); (2) the sqrt result is a copy
   (lfs f2 / fmr f2, f31) where the original writes d2 (f31) in place; tried d2 = SqrtF(d2),
   an if-guarded call, a block temp. The -1.0f pool slot also sits before fn_8000CF44's
   constants in the original (see the 0.7615f reloc). */
Obj_8000DF50 *fn_8000D238(s32 mode)
{
  f32 d2[1];
  f32 bestv;
  f32 yaw;
  Obj_8000DF50 *best;
  Obj_8000DF50 *c;
  Obj_8000DF50 *o;
  s32 i;
  BOOL f = ((mode == 1) || (mode == 2)) || (mode == 4);
  if (f)
  {
    best = 0;
  }
  else
  {
    best = *((Obj_8000DF50 **) (lbl_802F24C8 + 0x11C));
  }
  yaw = 3.141592f - (*((f32 *) (lbl_802F2750 + 0x2D8)));
  c = &lbl_80211C18[0x190];
  bestv = 0.76154357f;
  for (i = 0, o = &lbl_80211C18[0x192]; i < 0x46; i++, o++)
  {
    f32 dy;
    f32 dx;
    f32 dz;
    f32 a;
    f32 k;
    if (o->unk90 == 0)
    {
      continue;
    }
    if ((mode != 0) && (o == (*((Obj_8000DF50 **) (lbl_802F24C8 + 0x11C)))))
    {
      continue;
    }
    {
      u8 t = *((u8 *) fn_800163DC(o));
      if ((t == 0) || (t == 9))
      {
        continue;
      }
    }
    if ((mode == 4) && InList_8000D238(o))
    {
      continue;
    }
    dx = o->x - c->x;
    dy = o->y - c->y;
    dz = o->z - c->z;
    if (((dy < 0.0f) ? (-dy) : (dy)) > 5000.0f)
    {
      continue;
    }
    d2[0] = (dx * dx) + (dz * dz);
    if (d2[0] > 2.25e8f)
    {
      continue;
    }
    k = fn_8000BBF8(dx, dz) - yaw;
    a = Wrap_8000C31C(k);
    k = a;
    switch (mode)
    {
      case 0:

      case 3:

      case 4:
        k = (a < 0.0f) ? (-a) : (a);
        break;

      case 1:
        if (a < 0.0f)
      {
        continue;
      }
        break;

      case 2:
        if (a > 0.0f)
      {
        continue;
      }
        k *= -1.0f;
        break;

    }

    d2[0] = SqrtF_8000C31C(d2[0]);
    {
      f32 kk = k * k;
      f32 v = (kk * d2[0]) / 15000.0f;
      if (v < bestv)
      {
        best = o;
        bestv = v;
      }
    }
  }

  return best;
}



extern s32 CheckDiscError(void);

void fn_8000D588(void) {
    f32 a[3][4];
    f32 b[3][4];

    if (lbl_802F24C0[0] != 0) {
        goto run;
    }
view:
    PSMTXIdentity(a);
    fn_80058568(a, b, CAM_F(0x110));
    fn_800587E8(b, a, CAM_F(0x108));
    fn_800586A8(a, b, CAM_F(0x10C));
    fn_80058928(b, (f32 (*)[4])(lbl_802F24C8 + 0xB0), -CAM_F(0xF0), -CAM_F(0xF4), -CAM_F(0xF8));
    CAM_F(0xE0) = -(f32)sin(CAM_F(0x10C));
    CAM_F(0xE4) = 0.0f;
    CAM_F(0xE8) = cos(CAM_F(0x10C));
    CAM_F(0xEC) = -(CAM_F(0xE0) * CAM_F(0xF0) + CAM_F(0xE8) * CAM_F(0xF8));
    return;
run:
    fn_8000D95C(*(Src_8000D95C **)(lbl_802F24C0 + 0x10), *(u16 *)(lbl_802F24C0 + 6), *(f32 *)(lbl_802F24C0 + 8));
    if (lbl_802F24C0[1] == 0 && CheckDiscError() == 0) {
        *(f32 *)(lbl_802F24C0 + 8) += *(f32 *)(lbl_80211B80 + 0x38);
    }
    if (*(f32 *)(lbl_802F24C0 + 8) >= *(f32 *)(lbl_802F24C0 + 0xC)) {
        if (lbl_802F24C0[2] == 0) {
            lbl_802F24C0[0] = 0;
        } else {
            *(f32 *)(lbl_802F24C0 + 8) = 0.0f;
        }
        if (lbl_80211B80[7] == 0) {
            if ((*(Obj_8000DF50 **)(lbl_802F24C0 + 0x10))->unkA3 != 2) {
                fn_8000CF44(2);
                fn_8000BD9C();
            }
        } else {
            fn_8000BED8((Vec_8000BED8 *)&lbl_80211C18[0]);
        }
        goto view;
    }
}

/* NONMATCHING: 99.3%; only scheduling: the o->y load for F4 is issued before the z fmadds
   (orig after). Tried every order of the three stores, F4 += o->y, z at outer scope. */
void fn_8000D95C(Src_8000D95C *o, u16 idx, f32 time)
{
  int new_var;
  f32 a[3][4];
  f32 b[3][4];
  Spr_8000DDE0 *an = lbl_8017AA08[idx];
  Key_8000D95C *pk = an->pos;
  Key_8000D95C *ak = an->ang;
  *((Vec_8000BED8 *) (lbl_802F24C8 + 0xFC)) = *((Vec_8000BED8 *) (lbl_802F24C8 + 0xF0));
  if (ak->len != 0xFFFF)
  {
    u16 t;
    u16 len;
    for (; t = ak->t, len = ak->len, ((f32) (t + len)) < time; ak++)
    {
    }

    fn_80008450(lbl_802F24C8 + 0x108, &ak->p, &ak[1].p, &ak->out, &ak[1].in, (time - t) / ((f32) len));
  }
  else
  {
    memcpy(lbl_802F24C8 + 0x108, &ak->p, 0xC);
  }
  if (pk->len != 0xFFFF)
  {
    u16 t;
    u16 len;
    for (; t = pk->t, len = pk->len, ((f32) (t + len)) < time; pk++)
    {
    }

    fn_80008450(lbl_802F24C8 + 0xF0, &pk->p, &pk[1].p, &pk->out, &pk[1].in, (time - t) / ((f32) len));
  }
  else
  {
    memcpy(lbl_802F24C8 + 0xF0, &pk->p, 0xC);
  }
  PSMTXIdentity(a);
  *((f32 *) (lbl_802F24C8 + 0x108)) = 1.570796f - (*((f32 *) (lbl_802F24C8 + 0x108)));
  *((f32 *) (lbl_802F24C8 + 0x10C)) = -(*((f32 *) (lbl_802F24C8 + 0x10C)));
  fn_80058568(a, b, *((f32 *) (lbl_802F24C8 + 0x110)));
  fn_800587E8(b, a, *((f32 *) (lbl_802F24C8 + 0x108)));
  fn_800586A8(a, b, *((f32 *) (lbl_802F24C8 + 0x10C)));
  fn_80058928(b, a, -(*((f32 *) (lbl_802F24C8 + 0xF0))), -(*((f32 *) (lbl_802F24C8 + 0xF4))), -(*((f32 *) (lbl_802F24C8 + 0xF8))));
  fn_800587E8(a, b, -o->unk18);
  fn_80058568(b, a, -o->unk20);
  fn_800586A8(a, b, -o->unk1C);
  fn_80058928(b, (f32 (*)[4]) (lbl_802F24C8 + 0xB0), -o->x, -o->y, -o->z);
  *((f32 *) (lbl_802F24C8 + 0x10C)) -= o->unk1C;
  *((f32 *) (lbl_802F24C8 + 0x10C)) = Wrap_8000C31C(*((f32 *) (lbl_802F24C8 + 0x10C)));
  {
    f32 sn;
    f32 x;
    f32 cs;
    sn = SinF_8000D95C(o->unk1C);
    cs = CosF_8000D95C(o->unk1C);
    x = o->x + (((*((f32 *) (lbl_802F24C8 + 0xF0))) * cs) + ((*((f32 *) (lbl_802F24C8 + 0xF8))) * sn));
    sn = CosF_8000D95C(o->unk1C);
    cs = SinF_8000D95C(o->unk1C);
    new_var = 0xF0;
    {
      f32 z = o->z + (((-(*((f32 *) (lbl_802F24C8 + 0xF0)))) * cs) + ((*((f32 *) (lbl_802F24C8 + 0xF8))) * sn));

      *((f32 *) (lbl_802F24C8 + new_var)) = x;
      *((f32 *) (lbl_802F24C8 + 0xF4)) = o->y + (*((f32 *) (lbl_802F24C8 + 0xF4)));
      *((f32 *) (lbl_802F24C8 + 0xF8)) = z;

    }
  }
  *((f32 *) (lbl_802F24C8 + 0xE0)) = -((f32) sin(*((f32 *) (lbl_802F24C8 + 0x10C))));
  *((f32 *) (lbl_802F24C8 + 0xE4)) = 0.0f;
  *((f32 *) (lbl_802F24C8 + 0xE8)) = cos(*((f32 *) (lbl_802F24C8 + 0x10C)));
  *((f32 *) (lbl_802F24C8 + 0xEC)) = -(((*((f32 *) (lbl_802F24C8 + 0xE0))) * (*((f32 *) (lbl_802F24C8 + 0xF0)))) + ((*((f32 *) (lbl_802F24C8 + 0xE8))) * (*((f32 *) (lbl_802F24C8 + 0xF8)))));
}

void fn_8000DDBC(void) {
    lbl_802F24C0[1] ^= 1;
}

void fn_8000DDD0(void) {
    *lbl_802F24C0 = 0;
}


u16 fn_8000DDE0(s32 a0, u16 a1) {
    lbl_802F24C8[0x161] = lbl_802F24C8[0x160];
    *(s32 *)(lbl_802F24C8 + 0x120) = *(s32 *)(lbl_802F24C8 + 0x11C);
    lbl_802F24C0[0] = 1;
    lbl_802F24C0[1] = 0;
    lbl_802F24C0[2] = 0;
    *(u16 *)(lbl_802F24C0 + 6) = a1;
    *(f32 *)(lbl_802F24C0 + 8) = 0.0f;
    *(f32 *)(lbl_802F24C0 + 0xC) = lbl_8017AA08[a1]->unk6;
    *(s32 *)(lbl_802F24C0 + 0x10) = a0;
    return lbl_8017AA08[a1]->unk6;
}

typedef struct {
    u8 pad0[4];
    u32 n;
    u32 off[1];
} Tbl_8000DE7C;

typedef struct {
    u8 pad0[4];
    u8 *unk4;
} Res_8000DE7C;

extern void fn_8004B2F0(Spr_8000DDE0 *);

void fn_8000DE7C(Res_8000DE7C *r) {
    u32 i;
    Tbl_8000DE7C *t = (Tbl_8000DE7C *)r->unk4;

    for (i = 0; i < t->n; i++) {
        lbl_8017AA08[i] = (Spr_8000DDE0 *)(r->unk4 + t->off[i]);
        fn_8004B2F0(lbl_8017AA08[i]);
    }
    *lbl_802F24C0 = 0;
    lbl_8017A988.unk7C = 0;
}

void fn_8000DF10(s32 arg0, s32 arg1) {
    fn_8006AB34(arg0, (u16)(((u32)arg1 - (u32)(lbl_802608B8 + arg0 * 0x1E0)) >> 4), 0);
}


extern u32 fn_8001E290(Obj_8000DF50 *, Obj_8000DF50 *);
extern s32 fn_8000E0C8(Obj_8000DF50 *, Obj_8000DF50 *, s32);

s32 fn_8000DF50(Obj_8000DF50 *a0, Obj_8000DF50 *a1) {
    Obj_8000DF50 *o;

    for (o = &lbl_80211C18[0x192]; o != &lbl_80211C18[0x1F6]; o++) {
        if (o->unk90 != 0 && o != a0 && o->unkA3 != a0->unkA3 && fn_8001E290(o, a1) == 1) {
            a1->unkB8 = fn_8000E0C8(o, a0, 0xFFFF);
            return 1;
        }
    }
    return 0;
}

s32 fn_8000E01C(void *arg0) {
    u8 *work;

    work = fn_800163DC(arg0);
    if (*(u8 *)(*(u8 **)(work + 0x278) + 0xDC) == 8) {
        return 0;
    }
    if (fn_800262D4(arg0) != 0) {
        return 0;
    }
    if (*(u16 *)(*(u8 **)(work + 0x278) + 0xC0) >= 0xF0U) {
        return 0;
    }
    if (lbl_80211B80[7] != 0 && fn_800EFC28() == 0) {
        return 0;
    }
    return 1;
}
