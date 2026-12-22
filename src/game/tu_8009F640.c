#include "types.h"

typedef struct {
    f32 x, y, z;
} Vec;

typedef struct {
    u32 p;
    u8 pad[0x20];
} Tex_8009F640;

typedef struct {
    Tex_8009F640 t[1];
} TexArr_8009F640;

typedef struct Obj_8009F640 {
    f32 x;
    f32 y;
    f32 z;
    u8 pad0C[0x24 - 0x0C];
    f32 sx;
    f32 sy;
    f32 sz;
    f32 vx;
    f32 vy;
    f32 vz;
    Tex_8009F640 *tex;
    u8 pad40[0x84 - 0x40];
    f32 rad;
    f32 hgt;
    u8 pad8C[0x90 - 0x8C];
    u8 active;
    u8 alpha;
    u8 pad92[0xA0 - 0x92];
    s16 unkA0;
    s8 unkA2;
    u8 unkA3;
    u8 padA4[2];
    u8 unkA6;
    u8 padA7[0x110 - 0xA7];
} Obj_8009F640;

typedef struct {
    u8 pad0[0xC0];
    u16 unkC0;
    u8 padC2[0xDC - 0xC2];
    u8 unkDC;
} Info_8009F640;

typedef struct {
    u8 pad0[0xC4];
    u32 unkC4;
    u8 padC8[0xE3 - 0xC8];
    u8 unkE3;
    u8 padE4[0x278 - 0xE4];
    Info_8009F640 *unk278;
    u8 pad27C[0x308 - 0x27C];
    Obj_8009F640 *unk308;
} Work_8009F640;

typedef struct {
    u8 pad[0x22220];
    Obj_8009F640 objs[50];
} Objs_8009F640;

typedef struct {
    u8 pad[0x14];
    s32 unk14;
    u8 pad18[0x80 - 0x18];
} Team_8009F640;

extern Objs_8009F640 lbl_80211C18;
extern TexArr_8009F640 lbl_8023EC78;
extern Team_8009F640 lbl_802659F4[];
extern u8 lbl_80211B80[];
extern u16 lbl_802F2558[3];

extern Work_8009F640 *fn_800163DC(Obj_8009F640 *);
extern Work_8009F640 *fn_80016428(Obj_8009F640 *);
extern s8 fn_8001617C(Obj_8009F640 *);
extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_8006F5E4(s32, s32);
extern void fn_80051048(s32);
extern void fn_8007F850(Obj_8009F640 *, u8);
extern void fn_80058B7C(Obj_8009F640 *);
extern void fn_80058C0C(Obj_8009F640 *, Tex_8009F640 *);
extern void fn_80008B00(Obj_8009F640 *);
extern void fn_8000A020(Obj_8009F640 *);
extern u32 fn_8004F3B8(Obj_8009F640 *);
extern void PSVECAdd(const Vec *, const Vec *, Vec *);
extern int rand(void);
extern double sin(double);
extern double cos(double);

typedef struct {
    f32 v[5];
} F5_8009F640;

typedef struct {
    f32 v[11];
} F11_8009F640;

static const F5_8009F640 lbl_8015D8A0 = { { 0.8f, 0.9f, 1.0f, 1.1f, 1.2f } };
static const F11_8009F640 lbl_8015D8B4 = { { 0.5f, 0.6f, 0.7f, 0.8f, 0.9f, 1.0f, 1.1f, 1.2f, 1.3f, 1.4f, 1.5f } };

static inline f32 Sqrt_8009F640(f32 x) {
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

/* NONMATCHING: regswap (float): hit-radius r = 100 + (a.rad + o.rad) and r*r get f1, original f7 (dz f0, dy f2, dx f5, d2 f6 match) */
void fn_8009F640(Obj_8009F640 *arg0) {
    Work_8009F640 *w;
    u8 max;
    Obj_8009F640 *o;
    u32 i;
    s8 kind;
    s32 amt;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 d2;
    f32 r;
    f32 d;

    o = lbl_80211C18.objs;
    w = fn_800163DC(arg0);
    if (arg0->unkA0 > 0) {
        for (i = 0; i < 50; i++, o++) {
            if (o->active == 0) {
                continue;
            }
            if (w->unk278->unkDC == 0xB && o->unkA3 == arg0->unkA3) {
                continue;
            }
            dz = o->z - arg0->z;
            dx = o->x - arg0->x;
            dy = o->y - arg0->y;
            d2 = dx * dx + dz * dz;
            r = 100.0f + (arg0->rad + o->rad);
            r *= r;
            if (d2 < r && dy > -o->hgt && dy < arg0->hgt) {
                kind = (Tex_8009F640 *)o->tex - &lbl_8023EC78.t[639];
                switch (kind) {
                case 0:
                    amt = 1;
                    break;
                case 1:
                    amt = 3;
                    break;
                case 2:
                    amt = 10;
                    break;
                }
                if (w->unk278->unkDC == 0xB) {
                    max = fn_8001617C(arg0);
                    if (arg0->unkA2 == max) {
                        fn_8009AB70(9, 0x5A, 0x3F, 0);
                    } else {
                        fn_8009AB70(lbl_802F2558[kind], 0x5A, 0x3F, 0);
                    }
                    arg0->unkA2 += amt;
                    if (arg0->unkA2 > max) {
                        fn_8006F5E4(arg0->unkA3, arg0->unkA2 - max);
                        fn_80051048(lbl_802659F4[arg0->unkA3].unk14);
                        arg0->unkA2 = max;
                    }
                } else {
                    switch (w->unk278->unkC0) {
                    case 0xAF:
                        if (w->unk308 != NULL) {
                            fn_8007F850(w->unk308, amt * 2);
                        } else {
                            fn_8007F850(arg0, amt * 2);
                        }
                        fn_8009AB70(lbl_802F2558[kind], 0x5A, 0x3F, 0);
                        break;
                    case 0xDF:
                        if (w->unk308 != NULL) {
                            max = fn_8001617C(w->unk308);
                            if (w->unk308->unkA2 == max) {
                                fn_8009AB70(9, 0x5A, 0x3F, 0);
                            } else {
                                fn_8009AB70(lbl_802F2558[kind], 0x5A, 0x3F, 0);
                            }
                            w->unk308->unkA2 += amt;
                            if (w->unk308->unkA2 > max) {
                                fn_8006F5E4(w->unk308->unkA3, w->unk308->unkA2 - max);
                                fn_80051048(lbl_802659F4[w->unk308->unkA3].unk14);
                                w->unk308->unkA2 = max;
                            }
                        }
                        break;
                    }
                }
                fn_80058B7C(o);
            } else if (o->unkA3 == 0xFF) {
                if (d2 < 1562500.0f) {
                    d = Sqrt_8009F640(d2);
                    o->vx -= 100.0f * dx / d;
                    o->vz -= 100.0f * dz / d;
                } else {
                    o->vx *= 0.8f;
                    o->vz *= 0.8f;
                }
                o->x += o->vx;
                o->z += o->vz;
            }
        }
    }
}


#define BURST_8009F640(d, ang, r, m)                 \
    {                                                \
        Vec v = { 0.0f, 0.0f, 0.0f };                \
        f32 t = 3.1415927f * ang / 180.0f;           \
        v.x = r * (f32)sin(t);                       \
        v.y = 0.1f * (rand() % m + 500);             \
        v.z = r * (f32)cos(t);                       \
        d = v;                                       \
    }

void fn_8009FA5C(void) {
    Obj_8009F640 *o;
    u32 i;
    s8 kind;
    s16 ang;
    Vec d;

    o = lbl_80211C18.objs;
    if ((u8)(lbl_80211B80[0] - 6) <= 1 || lbl_80211B80[0] == 3) {
        return;
    }
    for (i = 0; i < 50; i++, o++) {
        if (o->active == 0) {
            continue;
        }
        if (lbl_80211B80[0] != 5) {
            o->unkA0--;
            if (o->unkA0 < 0x80) {
                o->alpha = o->unkA0 * 2;
            } else {
                o->alpha = 0xFF;
            }
        } else if (o->alpha < 0xFF) {
            o->alpha++;
        }
        if (o->unkA0 == 0) {
            fn_80058B7C(o);
            continue;
        }
        fn_80008B00(o);
        if (lbl_80211B80[0] != 6 && o->vy >= -100.0f && rand() % 15 == 0) {
            kind = (Tex_8009F640 *)o->tex - &lbl_8023EC78.t[639];
            ang = rand() % 360;
            switch (kind) {
            case 0:
                BURST_8009F640(d, ang, 200.0f, 2750);
                break;
            case 1:
                BURST_8009F640(d, ang, 250.0f, 4250);
                break;
            case 2:
                BURST_8009F640(d, ang, 300.0f, 8500);
                break;
            }
            PSVECAdd((Vec *)o, &d, &d);
        }
        o->x += o->vx;
        o->y += o->vy;
        o->z += o->vz;
        o->vy -= 20.0f;
        fn_8000A020(o);
        if (fn_8004F3B8(o) & 1) {
            if (o->vy < -100.0f) {
                o->vx *= 0.5f;
                o->vy *= -0.5f;
                o->vz *= 0.5f;
            } else {
                o->vz = o->vy = o->vx = 0.0f;
                o->unkA3 = 0xFF;
            }
        }
    }
}

static inline Obj_8009F640 *FindFree_8009F640(void) {
    Obj_8009F640 *o = lbl_80211C18.objs;
    u32 i;
    for (i = 0; i < 50; i++, o++) {
        if (o->active == 0) {
            return o;
        }
    }
    return NULL;
}

void fn_8009FFBC(s32 n, Vec *pos, u8 team) {
    Obj_8009F640 *o;
    f32 s;
    s32 sz;

    while (n-- != 0) {
        o = FindFree_8009F640();
        if (o == NULL) {
            return;
        }
        if (n >= 10) {
            s = 3.0f;
            sz = 2;
            n -= 10;
        } else if (n >= 3) {
            s = 2.0f;
            sz = 1;
            n -= 3;
        } else {
            sz = 0;
            s = 1.5f;
        }
        fn_80058C0C(o, &lbl_8023EC78.t[sz + 639]);
        o->x = pos->x;
        o->y = 1000.0f + pos->y;
        o->z = pos->z;
        o->vx = rand() % 400 - 200;
        o->vy = rand() % 200 + 100;
        o->vz = rand() % 400 - 200;
        o->sx = s;
        o->sy = s;
        o->sz = s;
        o->rad = 500.0f;
        o->hgt = 500.0f;
        o->unkA0 = 0xF0;
        o->unkA6 = 1;
        o->unkA3 = team;
        fn_80008B00(o);
    }
}

void fn_800A01E8(s32 n, Vec *pos) {
    Obj_8009F640 *o;
    f32 s;
    s32 sz;

    if (lbl_80211B80[0x17] != 0) {
        return;
    }
    while (n != 0) {
        o = FindFree_8009F640();
        if (o == NULL) {
            return;
        }
        if (n >= 10) {
            s = 3.0f;
            sz = 2;
            n -= 10;
        } else if (n >= 3) {
            s = 2.0f;
            sz = 1;
            n -= 3;
        } else {
            s = 1.5f;
            sz = 0;
            n -= 1;
        }
        fn_80058C0C(o, &lbl_8023EC78.t[sz + 639]);
        o->x = pos->x;
        o->y = 1000.0f + pos->y;
        o->z = pos->z;
        o->vx = rand() % 200 - 100;
        o->vy = rand() % 100 + 50;
        o->vz = rand() % 200 - 100;
        o->sx = s;
        o->sy = s;
        o->sz = s;
        o->rad = 500.0f;
        o->hgt = 500.0f;
        o->unkA0 = 0x1E0;
        o->unkA6 = 1;
        o->unkA3 = 0xFE;
        fn_80008B00(o);
    }
}

s32 fn_800A0420(Obj_8009F640 *arg0) {
    F5_8009F640 a;
    F11_8009F640 b;
    Work_8009F640 *w;
    s32 n;

    w = fn_80016428(arg0);
    a = lbl_8015D8A0;
    b = lbl_8015D8B4;
    if (w->unkC4 == 0 || w->unkE3 == 0) {
        return 0;
    }
    if (arg0->unkA0 > 0) {
        n = w->unkE3 / 5.0f * b.v[rand() % 11];
    } else {
        n = w->unkE3 * a.v[rand() % 5];
    }
    if (n < 0) {
        n = 1;
    }
    if (lbl_80211B80[7] != 0) {
        n *= 2;
    }
    return n;
}
