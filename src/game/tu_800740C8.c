#include "types.h"

typedef struct {
    f32 x, y, z;
} Vec_800740C8;

typedef struct {
    Vec_800740C8 pos;
    u8 padC[0x48 - 0xC];
    u16 unk48;
    u8 pad4A[0x84 - 0x4A];
    f32 unk84;
    f32 unk88;
    u8 pad8C[4];
    u8 unk90;
    u8 pad91[0xA0 - 0x91];
    s16 unkA0;
    u8 padA2;
    u8 unkA3;
    u8 padA4[2];
    u8 unkA6;
    u8 padA7[9];
    u32 unkB0;
    u8 padB4[2];
    u8 unkB6;
    u8 padB7[0x110 - 0xB7];
} Obj_800740C8; /* size 0x110 */

typedef struct {
    u8 unk0;
    u8 pad1[0x289];
    u16 unk28A;
} Work_800740C8;

typedef struct {
    s8 unk0;
    s8 unk1;
} Pad_800740C8;

extern u8 lbl_80211C18[];
extern u8 *lbl_802F24C8;
u32 lbl_802F2838;

extern u32 fn_8007C910(void);
extern void fn_8009F640(Obj_800740C8 *);
extern void fn_800327B0(Obj_800740C8 *);
extern void fn_8003255C(Obj_800740C8 *);
extern u32 fn_8004F3B8(Obj_800740C8 *);
extern void fn_80073F20(Obj_800740C8 *);
extern void fn_8000CF44(s32);
extern Pad_800740C8 *fn_80005FE4(u8);
extern void fn_80009410(void);

static inline f32 Sqrt_800740C8(f32 x) {
    static const double _half = 0.5;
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

/* NONMATCHING: 99.1%, orig has a dead `b` to the loop test after the early return */
s32 fn_800740C8(Obj_800740C8 *o) {
    Obj_800740C8 *base = (Obj_800740C8 *)(lbl_80211C18 + 0x1A900);
    Obj_800740C8 *e;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 r;
    f32 d2;
    f32 d;

    e = base;
    if (o->unkB6 != 0) {
        return 0;
    }
    for (e = base; e != (Obj_800740C8 *)(lbl_80211C18 + 0x1AB20); e++) {
        if (e->unk90 == 0 || e->unkB6 != 0 || e == o) {
            continue;
        }
        dz = e->pos.z - o->pos.z;
        dx = e->pos.x - o->pos.x;
        dy = e->pos.y - o->pos.y;
        r = e->unk84 + o->unk84;
        d2 = dx * dx + dz * dz;
        if (dy < -e->unk88 || dy > o->unk88 || d2 > r * r) {
            continue;
        }
        if (d2 > 0.1f) {
            d = Sqrt_800740C8(d2);
            if (r - d > 100.0f) {
                o->pos.x = o->pos.x - 100.0f * (dx / d);
                o->pos.z = o->pos.z - 100.0f * (dz / d);
            } else {
                o->pos.x = e->pos.x - r * (dx / d);
                o->pos.z = e->pos.z - r * (dz / d);
            }
        } else {
            o->pos.x = 100.0f + e->pos.x;
        }
        return 1;
    }
    return 0;
}

static inline u32 Rumble_800740C8(Obj_800740C8 *o) {
    Pad_800740C8 *pad = fn_80005FE4(o->unkA3);

    if (lbl_802F2838 == 0) {
        if ((pad->unk0 != 0 || pad->unk1 != 0) && o->unkA0 > 0 && (o->unkB0 & 0x04000000)) {
            lbl_802F2838 = 0x1E;
            return 1;
        }
    } else {
        lbl_802F2838--;
    }
    return 0;
}

void fn_80074278(Obj_800740C8 *o, Work_800740C8 *w) {
    s8 f;
    u8 m;

    if (w->unk0 != 0xC && fn_8007C910() != 1) {
        fn_8009F640(o);
        if (o->unk48 != 0x14) {
            fn_800740C8(o);
            fn_800327B0(o);
            fn_8003255C(o);
        }
        if (w->unk28A == 0) {
            o->pos.y -= 100.0f;
        }
        f = 0;
        if (w->unk0 != 1 && o->unk48 != 0x14) {
            f = 1;
        }
        o->unkA6 = f;
        o->unkB0 = fn_8004F3B8(o);
        fn_80073F20(o);
        if (o->unkB0 & 0x80000) {
            m = lbl_802F24C8[0x160];
            if (m == 2) {
                fn_8000CF44(1);
            } else if (m == 3) {
                fn_8000CF44(0);
            }
        }
        if (Rumble_800740C8(o) == 1) {
            fn_80009410();
        }
    }
}

void fn_800743E8(void *arg0, void *arg1)
{
    u8 *p = (u8 *)arg1;

    *(u16 *)(*(u8 **)(p + 0x2D4) + 0x14) = 0xFFFF;
    p[0x2CC] = 0;
    p[0x2CD] = 0;
}