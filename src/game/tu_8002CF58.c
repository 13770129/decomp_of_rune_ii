
#include "types.h"

extern u32 fn_80016388(void *);
extern void fn_80006174(void *, s32, s32, s32, s32);
extern void fn_80040928(void *, void *, s32);
extern void fn_8000853C(void *);
extern void fn_80041C9C(void);
extern s32 fn_8000F964(u8);
extern void fn_8000F9E4(u8, s32);

extern u8 lbl_80211C18[];
extern u8 lbl_80211B80[];
extern u8 *fn_800163DC(void *);
extern void *fn_800A0420(void *);
extern void fn_800A01E8(void *, void *);
extern u32 fn_800A0F50(void *, s32);
extern void fn_800800E8(u16, u16);
extern void fn_8000E60C(void *);
extern s32 fn_8001AFE0(void *, s32);

#define F(p, t, o) (*(t *)((u8 *)(p) + (o)))

extern u32 fn_8001635C(void *, f32);
typedef struct Vec3 {
    f32 x, y, z;
} Vec3;
typedef struct Eff20 {
    s16 a[16];
} Eff20;
typedef struct Plr9C {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad14[0x9C - 0x14];
} Plr9C;
extern Plr9C lbl_8017C208[2];
extern int rand(void);
extern s16 fn_8006F9A0(s32, s32, s32, s32, s32);
extern u32 fn_80042EA4(u8 *);
extern void fn_8000E5AC(void *, s32);
extern void fn_8001C4C4(void *);
extern void *memset(void *, s32, u32);
extern s32 fn_80092440(void *, Eff20 *);
extern void fn_8008F408(Vec3, s32);
extern f32 fn_8000BA48(void *, void *);
extern u32 fn_800262D4(void *);
extern void fn_80043368(void *, s32);
extern u32 fn_80042D0C(void *, void *);
extern void fn_80019F9C(void *, void *, u16);
extern void fn_8001A6CC(void *, void *, u16);
extern void fn_800A0B4C(void *, void *, s32, f32, f32, f32, f32);
extern void fn_8000F3E0(u8, s32);
extern void fn_80019618(void *);
extern void fn_8006FEA4(u8, s32, s32, s32, s32);
extern void fn_8000F4FC(u8, s16);
extern void fn_80026690(void *, s32);
extern void fn_8000CF44(u8);
extern void fn_80026E5C(void *);
extern void fn_80058B7C(void *);
extern u8 *lbl_802F24C8;
extern void fn_800443DC(void *, void *, void *);
extern f32 fn_8000BB78(f32, f32, f32);
extern u8 *fn_800104B8(void *);
extern void fn_800199E0(void *, f32);
extern void fn_8007F850(void *, s32);
extern void fn_8000EF34(u8);
extern void fn_80050F8C(void *, s32, s32, f32);
extern s32 fn_8006A97C(s32, s32, s32, s32, s32);
extern s32 fn_80056E04(void);
extern void fn_8000FBB4(s32);

static inline u32 CanHit(u8 *arg0, u8 *arg1) {
    u16 t;

    if (arg0[0x90] == 0) {
        return 0;
    }
    if (*(s16 *)(arg0 + 0xa0) <= 0) {
        return 0;
    }
    if (F(arg1, u8 *, 0x278)[0xdc] == 0xb) {
        t = F(arg0, u16, 0x48);
        if (!((t < 0x29 || t > 0x30) && t != 0x17 && t != 0x18 && t != 0x37 && t != 0x20)) {
            return 0;
        }
        return 1;
    }
    if (fn_80042D0C(arg0, arg1) == 0) {
        return 0;
    }
    return 1;
}

static inline u32 Can5F(u8 *o, u8 a) {
    u32 r;
    if (lbl_80211B80[7] != 0) {
        r = 0;
    } else if (o[0xa3] == 2) {
        r = 0;
    } else if (a != 1) {
        r = 0;
    } else {
        switch (lbl_80211B80[2]) {
        case 1:
        case 3:
        case 6:
        case 12:
        case 14:
        case 16:
        case 18:
        case 20:
        case 21:
        case 22:
        case 24:
        case 27:
        case 40:
        case 41:
        case 42:
            r = 0;
            break;
        default:
            if (lbl_80211B80[2] >= 0x32 && lbl_80211B80[2] < 0x46) {
                r = 0;
            } else {
                r = 1;
            }
            break;
        }
    }
    return r;
}

typedef struct Key8 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
} Key8;

static inline u8 *FindKey(u8 *o) {
    u8 *t = F(F(o, u8 *, 0x3c), u8 *, 0x1c);
    u32 i = 0;
    Key8 *e = (Key8 *)(t + 0x10);
    u32 j;
    u8 *p;
    for (; i < F(t, u32, 4); i++, e++) {
        if (e->unk0 + 1 == F(o, u16, 0x48)) {
            break;
        }
    }
    if (i == F(t, u32, 4)) {
        return NULL;
    }
    p = t + e->unk4;
    for (j = 0; j < e->unk2; j++) {
        switch (*p) {
        case 1:
            return p + 8;
        case 2:
            p += 0x28;
            break;
        case 3:
            p += 0x28;
            break;
        case 4:
            p += 0x28;
            break;
        }
    }
    return NULL;
}

static inline void Key341(u8 *o, u8 *w) {
    Eff20 ev;
    u8 *k = FindKey(o);
    if (k != NULL) {
        F(k, s16, 0xe) = 0;
    }
    memset(&ev, 0, 0x20);
    ev.a[0] = 0;
    ev.a[7] = 0x341;
    F(w, s32, 0x354) = fn_80092440(o, &ev);
}

/* unreferenced, stripped at link: establishes the original .sdata2 constant pool order */
static void lit_8002CF58_a(s32 si) {
    volatile f32 x = 100.0f;
    x = 10000.0f; x = 0.5f; x = (f32)si; (void)x;
}
static void lit_8002CF58_b(u32 ui) {
    volatile f32 x = 150.0f;
    x = 1.0f; x = 1000.0f; x = 40.0f; x = 115.0f; x = 0.075f; x = 120.0f; x = 37.5f;
    x = 4000.0f; x = 0.0f; x = 0.8f; x = 20.0f; x = 130.0f; x = 78.0f; x = (f32)ui; (void)x;
}
static void lit_8002CF58_c(void) {
    volatile f32 x = 5000.0f;
    x = 70.0f; x = 60.0f; x = 50.0f; x = 8000.0f; x = 15.0f; x = 35.0f; x = 80.0f;
    x = 20000.0f; x = 110.0f; x = 85.0f; x = 45.0f; x = 48.0f; x = 77.0f; x = 500.0f;
    x = 30.0f; x = 65.0f; x = 62.0f; x = 3.1415927f; x = 180.0f; (void)x;
}

void fn_8002CF58(u8 *o, u8 *w) {
    u32 rn = rand() % 100;
    u8 *r = F(w, u8 *, 0x278);
    switch (F(r, u16, 0xc0)) {
    case 0x1A:
        if (o[0xa4] == 1) {
            r[0xea] = 1;
        } else {
            r[0xea] = 0;
        }
        fn_80006174(o, (u16)(o[0xa4] + 2), 1, 1, 5);
        break;
    case 0x5F: {
        u8 a = o[0xa4];
        if (a == 1) {
            if (Can5F(o, a) != 0) {
                w[0x336] = 1;
                fn_80006174(o, (u16)(o[0xa4] + 2), 1, 1, 5);
            } else {
                fn_80006174(o, (u16)(a + 3), 1, 1, 5);
            }
        } else {
            fn_80006174(o, (u16)(a + 2), 1, 1, 5);
        }
        break;
    }
    case 0x94: {
        u8 *p;
        w[0x336] = 0;
        for (p = lbl_80211C18 + 0x1AB20; p != lbl_80211C18 + 0x21560; p += 0x110) {
            if (p[0x90] != 0 && p[0xa3] == o[0xa3] && p != o && F(p, s16, 0xc0) == 0 && fn_800262D4(p) == 0) {
                w[0x336]++;
                if (o[0xa3] != 2) {
                    fn_80043368(p, 0);
                    fn_8000E60C(p);
                }
            }
        }
        if (o[0xa4] == 0) {
            fn_80006174(o, (u16)(w[0x336] + 2), 1, 1, 5);
        } else {
            fn_80006174(o, 6, 1, 1, 5);
        }
        break;
    }
    case 0x9F:
        fn_80006174(o, (u16)(rand() % 6 + 2), 1, 1, 5);
        break;
    case 0xA5:
        if (rn < 0x32) {
            o[0xa4] = 1;
            fn_80006174(o, 4, 1, 1, 5);
        } else if (rn < 0x55) {
            o[0xa4] = 0;
            fn_80006174(o, 2, 1, 1, 5);
        } else {
            o[0xa4] = 1;
            fn_80006174(o, 3, 1, 1, 5);
        }
        break;
    case 0xE8:
        if (o[0xa3] != 2) {
            o[0xa4] = 0;
            if (rn < 0x19) {
                fn_80006174(o, 2, 1, 1, 5);
            } else if (rn < 0x32) {
                fn_80006174(o, 3, 1, 1, 5);
                Key341(o, w);
                o[0xa4] = 1;
                F(w, u8 *, 0x278)[0x7a] = 0xF;
                F(F(w, u8 *, 0x278), s32, 0x74) = 1;
            } else if (rn < 0x4B) {
                fn_80006174(o, 4, 1, 1, 5);
            } else {
                fn_80006174(o, 5, 1, 1, 5);
            }
            if (o[0xa4] > 1) {
                o[0xa4] = 0;
            }
        } else {
            if (o[0xa4] == 1) {
                fn_80006174(o, 3, 1, 1, 5);
                Key341(o, w);
            }
            fn_80006174(o, (u16)(o[0xa4] + 2), 1, 1, 5);
            if (o[0xa4] > 1) {
                o[0xa4] = 0;
            }
        }
        break;
    default:
        fn_80006174(o, (u16)(o[0xa4] + 2), 1, 1, 5);
        break;
    }
    w[0] = 3;
    fn_80041C9C();
}

static inline void Ev33F(u8 *o) {
    if (fn_8001635C(o, 1.0f) != 0 && o[0xa3] != 2) {
        Eff20 ev;
        memset(&ev, 0, 0x20);
        ev.a[0] = 0;
        ev.a[7] = 0x33F;
        fn_80092440(o, &ev);
    }
}

#define ABSM(x) ((x) < 0 ? -(x) : (x))
static inline s32 AbsI(s32 x) {
    if (x < 0) {
        x = -x;
    }
    return x;
}

static inline void Moved(u8 *w) {
    if (ABSM((s8)w[0x11c] - (s8)w[0x11a]) > 0x32 || ABSM((s8)w[0x11d] - (s8)w[0x11b]) > 0x32) {
        w[0x336]++;
        w[0x11c] = w[0x11a];
        w[0x11d] = w[0x11b];
    }
}

void fn_8002D654(u8 *arg0, u8 *arg1) {
    u8 *end;
    u8 *o;
    u8 k;

    if (fn_8001635C(arg0, 150.0f) == 1) {
        for (o = lbl_80211C18 + 0x1AB20; o != (end = lbl_80211C18 + 0x21560); o += 0x110) {
            if (o[0x90] != 0 && o[0xa3] == arg0[0xa3] &&
                ((k = F(fn_800163DC(o), u8 *, 0x278)[0x111]) == 0 || k == 1) &&
                F(o, s16, 0xc0) == 0 && fn_800262D4(o) == 0) {
                arg1[0x336]++;
                if (arg0[0xa3] != 2) {
                    fn_80043368(o, 0);
                    fn_8000E60C(o);
                }
            }
        }
        if (arg1[0x336] != 0) {
            for (o = lbl_80211C18 + 0x1A900; o != end; o += 0x110) {
                if (o[0x90] != 0 && F(o, s16, 0xa0) != 0 && o[0xa3] != arg0[0xa3]) {
                    u8 *w = fn_800163DC(o);
                    if (CanHit(o, w)) {
                        u16 amt = arg1[0x336] * 100;
                        if (F(w, u8 *, 0x278)[0xdc] == 0xb) {
                            fn_80019F9C(o, arg0, amt);
                        } else {
                            fn_8001A6CC(o, arg0, amt);
                        }
                    }
                }
            }
        }
    }
}

void fn_8002D880(u8 *arg0, u8 *arg1) {
    u8 *o;

    if (fn_8001635C(arg0, 1.0f) == 1) {
        F(arg1, u8 *, 0x278)[0x110] = 0x15;
        o = lbl_80211C18 + 0x1A900;
        F(arg1, u8 *, 0x278)[0xeb] = 1;
        F(F(arg1, u8 *, 0x278), s32, 0x10c) = 0;
        for (; o != lbl_80211C18 + 0x21560; o += 0x110) {
            if (o[0x90] != 0 && F(o, s16, 0xa0) != 0 && o[0xa3] != arg0[0xa3]) {
                Eff20 e;
                Vec3 v;
                s32 r;
                memset(&e, 0, sizeof(Eff20));
                e.a[0] = 0;
                e.a[7] = 0x361;
                r = fn_80092440(o, &e);
                v.x = v.y = v.z = F(o, f32, 0x84) / 1000.0f;
                fn_8008F408(v, r);
            }
        }
    }
    if (fn_80016388(arg0) != 0 && F(arg0, f32, 0x50) != F(arg0, f32, 0x54)) {
        F(arg1, u8 *, 0x278)[0x110] = 0;
        for (o = lbl_80211C18 + 0x1A900; o != lbl_80211C18 + 0x21560; o += 0x110) {
            if (o[0x90] != 0 && F(o, s16, 0xa0) != 0 && o[0xa3] != arg0[0xa3]) {
                u8 *w = fn_800163DC(o);
                if (CanHit(o, w)) {
                    if (F(w, u8 *, 0x278)[0xdc] == 0xb) {
                        fn_80019F9C(o, arg0, 0xFFFF);
                    } else {
                        fn_8001A6CC(o, arg0, 0xFFFF);
                    }
                }
            }
        }
    }
}

void fn_8002DB28(u8 *o, u8 *w) {
    u8 *p;
    u8 *k;
    u8 *pw;
    if (F(o, u16, 0x48) == 2) {
        Ev33F(o);
        if (fn_80016388(o) == 1) {
            if (F(o, f32, 0x50) != F(o, f32, 0x54)) {
                if (o[0xa3] == 2) {
                    w[0x336] = rand() % 10 + 10;
                }
                for (p = lbl_80211C18 + 0x1A900; p != lbl_80211C18 + 0x21560; p += 0x110) {
                    if (p[0x90] != 0 && F(p, s16, 0xa0) != 0 && p[0xa3] != o[0xa3]) {
                        pw = fn_800163DC(p);
                        if (CanHit(p, pw) && !(fn_8000BA48(o, p) > 10000.0f)) {
                            u16 amt = w[0x336] * 3;
                            if (F(pw, u8 *, 0x278)[0xdc] == 0xb) {
                                fn_80019F9C(p, o, amt);
                            } else {
                                fn_8001A6CC(p, o, amt);
                            }
                        }
                    }
                }
            }
        } else {
            Moved(w);
        }
    } else if (F(o, u16, 0x48) == 3) {
        Vec3 v;
        Ev33F(o);
        if (F(o, f32, 0x50) >= 40.0f && F(o, f32, 0x50) <= 100.0f) {
            Moved(w);
            k = FindKey(o);
            if (k != NULL) {
                F(k, s16, 0xe) = w[0x336] * 0x4B;
            }
        } else if (fn_8001635C(o, 115.0f) != 0) {
            k = FindKey(o);
            if (k != NULL) {
                F(k, s16, 0xe) = 0;
            }
        }
        v.x = v.y = v.z = 0.075f * w[0x336];
        fn_8008F408(v, F(w, s32, 0x354));
    } else if (F(o, u16, 0x48) == 4) {
        if (40.0f <= F(o, f32, 0x50) && F(o, f32, 0x50) <= 120.0f) {
            f32 kf = 37.5f;
            f32 lim = -((F(o, f32, 0x50) - 40.0f) * kf - 4000.0f);
            for (p = lbl_80211C18 + 0x1A900; p != lbl_80211C18 + 0x21560; p += 0x110) {
                if (p[0x90] != 0 && F(p, s16, 0xa0) != 0 && p[0xa3] != o[0xa3]) {
                    pw = fn_800163DC(p);
                    if (CanHit(p, pw) && !(fn_8000BA48(o, p) > lim)) {
                        if (F(pw, u8 *, 0x278)[0xdc] == 0xb) {
                            fn_80019F9C(p, o, 2);
                        } else {
                            fn_8001A6CC(p, o, 2);
                        }
                        fn_800A0B4C(p, o, 0, 0.0f, 0.8f, 20.0f, 130.0f);
                    }
                }
            }
        }
    } else if (F(o, u16, 0x48) == 5) {
        if (fn_8001635C(o, 78.0f) != 0) {
            fn_8000F3E0(o[0xa3], 0xA);
        }
    }
}

void fn_8002E2AC(u8 *arg0, u8 *arg1) {
    u8 *o;
    s32 m;

    if (F(arg0, u16, 0x48) != 3) {
        if (fn_8001635C(arg0, 35.0f) == 1) {
            Eff20 e;
            arg1[0x336] = rand() % 4;
            memset(&e, 0, sizeof(Eff20));
            e.a[0] = 7;
            e.a[7] = 0xB3;
            e.a[3] = 0x50;
            e.a[11] = 0x54E;
            e.a[12] = 0x37;
            switch (arg1[0x336]) {
            case 0:
                e.a[13] = 0xFF;
                e.a[14] = 1;
                e.a[15] = 1;
                break;
            case 1:
                e.a[13] = 1;
                e.a[14] = 1;
                e.a[15] = 0xFF;
                break;
            case 2:
                e.a[13] = 0xFF;
                e.a[14] = 0xFF;
                e.a[15] = 1;
                break;
            case 3:
                e.a[13] = 1;
                e.a[14] = 0xFF;
                e.a[15] = 1;
                break;
            }
            fn_80092440(arg0, &e);
        }
        if (fn_8001635C(arg0, 80.0f) == 1) {
            switch (arg1[0x336]) {
            case 0:
                m = 1;
                break;
            case 1:
                m = 2;
                break;
            case 2:
                m = 4;
                break;
            case 3:
                m = 8;
                break;
            }
            {
                s16 d = fn_8006F9A0(0, m, 0x1F, 0, 0);
                lbl_8017C208[0].unk12 -= d;
            }
            lbl_8017C208[1].unk12 -= fn_8006F9A0(1, m, 0x1F, 0, 0);
            for (o = lbl_80211C18 + 0x1AB20; o != lbl_80211C18 + 0x21560; o += 0x110) {
                if (o[0x90] != 0 && o[0xa3] == 2) {
                    u8 *w = fn_800163DC(o);
                    if (F(w, u8 *, 0x278)[0xdd] == arg1[0x336] && fn_80042EA4(F(w, u8 *, 0x278)) != 0 &&
                        F(o, u16, 0x48) != (u16)fn_8001AFE0(o, 6) && w[0] != 0 &&
                        !(fn_8000BA48(arg0, o) > 20000.0f)) {
                        fn_8001A6CC(o, arg0, F(o, s16, 0xa0));
                    }
                }
            }
        }
    }
}

void fn_8002E574(u8 *arg0, u8 *arg1) {
    u8 *o;
    u8 *w;

    if (F(arg0, u16, 0x48) == 2) {
        if (fn_8001635C(arg0, 110.0f) == 1) {
            for (o = lbl_80211C18 + 0x1A900; o != lbl_80211C18 + 0x21560; o += 0x110) {
                if (o[0x90] != 0 && *(s16 *)(o + 0xa0) > 0) {
                    u8 k;
                    w = fn_800163DC(o);
                    k = F(w, u8 *, 0x278)[0xdd];
                    if (k != 4 && k != 5) {
                        if (CanHit(o, w) && !(fn_8000BA48(arg0, o) > 5000.0f)) {
                            u16 amt = F(o, s16, 0xa0) - 1;
                            if (F(w, u8 *, 0x278)[0xdc] == 0xb) {
                                fn_80019F9C(o, arg0, amt);
                            } else {
                                fn_8001A6CC(o, arg0, amt);
                            }
                        }
                    }
                }
            }
        }
    } else if (fn_8001635C(arg0, 85.0f) == 1) {
        for (o = lbl_80211C18 + 0x1AB20; o != lbl_80211C18 + 0x21560; o += 0x110) {
            if (o[0x90] != 0 && *(s16 *)(o + 0xa0) > 0 && o[0xa3] != arg0[0xa3]) {
                w = fn_800163DC(o);
                if (w[0x33b] == 0 && CanHit(o, w)) {
                    if (lbl_80211B80[7] != 0 && o[0xa3] != 2) {
                        F(o, s16, 0xc0) = 0x7FFF;
                        fn_8000E5AC(o, 4);
                    } else {
                        F(o, s16, 0xc0) = 300;
                    }
                    F(o, s16, 0xb8) = 0;
                    F(o, s16, 0xba) = 0;
                    F(o, s16, 0xbc) = 0;
                    F(o, s16, 0xbe) = 0;
                    F(o, s16, 0xc2) = 0;
                    fn_8001C4C4(o);
                    o[0x4a] = 4;
                    o[0x9b] = 1;
                }
            }
        }
    }
}

void fn_8002E8CC(u8 *arg0, u8 *arg1) {
    u8 *end;
    u8 *o;
    u8 k;
    u16 sum;

    if (F(arg0, u16, 0x48) != 2 && fn_8001635C(arg0, 80.0f) == 1) {
        sum = 0;
        for (o = lbl_80211C18 + 0x1AB20; o != (end = lbl_80211C18 + 0x21560); o += 0x110) {
            if (o[0x90] != 0 && o[0xa3] == arg0[0xa3] &&
                ((k = F(fn_800163DC(o), u8 *, 0x278)[0x111]) == 0 || k == 1) &&
                F(o, s16, 0xc0) == 0 && fn_800262D4(o) == 0) {
                sum += F(o, s16, 0xa0);
                if (arg0[0xa3] != 2) {
                    fn_80043368(o, 0);
                    fn_8000E60C(o);
                }
            }
        }
        for (o = lbl_80211C18 + 0x1A900; o != end; o += 0x110) {
            if (o[0x90] != 0 && F(o, s16, 0xa0) != 0 && o[0xa3] != arg0[0xa3] &&
                !(fn_8000BA48(arg0, o) > 5000.0f)) {
                u8 *w = fn_800163DC(o);
                if (CanHit(o, w)) {
                    if (F(w, u8 *, 0x278)[0xdc] == 0xb) {
                        fn_80019F9C(o, arg0, sum);
                    } else {
                        fn_8001A6CC(o, arg0, sum);
                    }
                }
            }
        }
    }
}

static inline void Burst(u8 *o, u8 elem) {
    u8 *p;
    for (p = lbl_80211C18 + 0x1AB20; p != lbl_80211C18 + 0x21560; p += 0x110) {
        if (p[0x90] != 0 && p[0xa3] != o[0xa3] && !(fn_8000BA48(o, p) > 20000.0f)) {
            u8 *pw = fn_800163DC(p);
            if (F(pw, u8 *, 0x278)[0xdd] == elem && CanHit(p, pw)) {
                fn_8001A6CC(p, o, 0xFFFF);
            }
        }
    }
}

typedef struct E48 {
    u8 pad0[0x2c];
    s32 unk2C;
    u8 pad30[0x48 - 0x30];
} E48;

static inline void Double2C(u8 *o, u8 *w) {
    o[0xa4] = 1;
    F(w, E48 *, 0x278)[o[0xa4]].unk2C *= 2;
}

static inline void Upd161(u8 *g) {
    u8 st = g[0x161];
    u8 *t = F(g, u8 *, 0x120);
    if (st == 0) {
        if (t == NULL) {
            g[0x161] = 1;
        } else if (t[0x90] == 0 || F(t, s16, 0xa0) <= 0) {
            g[0x161] = 1;
        }
    } else if (st == 3) {
        if (t == NULL) {
            g[0x161] = 2;
        } else if (t[0x90] == 0 || F(t, s16, 0xa0) <= 0) {
            g[0x161] = 2;
        }
    }
}

void fn_8002EB0C(u8 *o, u8 *w) {
    u8 *p;
    switch (F(F(w, u8 *, 0x278), u16, 0xc0)) {
    case 0x3:
        fn_8002D880(o, w);
        break;
    case 0x6:
        fn_8002D654(o, w);
        break;
    case 0x1D:
        if (fn_8001635C(o, 100.0f) == 1) {
            for (p = lbl_80211C18 + 0x1A900; p != lbl_80211C18 + 0x21560; p += 0x110) {
                if (p[0x90] != 0 && F(p, s16, 0xa0) != 0 && p[0xa3] != o[0xa3]) {
                    u8 *pw = fn_800163DC(p);
                    if (CanHit(p, pw) && !(fn_8000BA48(o, p) > 10000.0f)) {
                        u16 amt = 0.5f * *(s16 *)(p + 0xa0);
                        if (F(pw, u8 *, 0x278)[0xdc] == 0xb) {
                            fn_80019F9C(p, o, amt);
                        } else {
                            fn_8001A6CC(p, o, amt);
                        }
                        fn_80019618(p);
                    }
                }
            }
        }
        break;
    case 0x22:
        if (fn_8001635C(o, 45.0f) == 1) {
            Double2C(o, w);
            if (F(o, u16, 0x48) == 2) {
                if (fn_8001635C(o, 50.0f) == 1) {
                    fn_8006FEA4(o[0xa3], 0x3F, 3, 0, 0);
                }
            } else if (fn_8001635C(o, 45.0f) == 1) {
                Burst(o, 2);
            }
        }
        break;
    case 0x31:
        if (fn_8001635C(o, 45.0f) == 1) {
            Double2C(o, w);
            if (F(o, u16, 0x48) != 2 && fn_8001635C(o, 45.0f) == 1) {
                Burst(o, 1);
            }
        }
        break;
    case 0x3D:
        if (fn_8001635C(o, 65.0f) == 1) {
            fn_8000F4FC(o[0xa3], 0xF);
        }
        break;
    case 0x4B:
        if (fn_8001635C(o, 45.0f) == 1) {
            Double2C(o, w);
            if (F(o, u16, 0x48) != 2 && fn_8001635C(o, 45.0f) == 1) {
                Burst(o, 3);
            }
        }
        break;
    case 0x66:
        if (fn_8001635C(o, 45.0f) == 1) {
            Double2C(o, w);
            if (F(o, u16, 0x48) != 2 && fn_8001635C(o, 45.0f) == 1) {
                Burst(o, 0);
            }
        }
        break;
    }
    if (fn_80016388(o) == 1) {
        if (F(o, f32, 0x50) != F(o, f32, 0x54)) {
            F(o, s16, 0xa0) = 0;
            if (w[0x32d] != 0) {
                if (o[0xa3] == 2) {
                    fn_80006174(F(w, u8 *, 0x308), 0x1F, 1, 1, 0);
                } else {
                    fn_80006174(F(w, u8 *, 0x308), 0x2A, 1, 1, 0);
                    *fn_800163DC(F(w, u8 *, 0x308)) = 3;
                }
            }
        }
        if (o[0x91] >= 10) {
            o[0x91] -= 10;
            return;
        }
        if (o[0xa3] != 2) {
            fn_80026690(o, 0);
            Upd161(lbl_802F24C8);
            fn_8000CF44(lbl_802F24C8[0x161]);
        } else {
            fn_80026E5C(o);
        }
        fn_80058B7C(o);
    }
}

void fn_8002F554(u8 *arg0, u8 *arg1) {
    if (30.0f < F(arg0, f32, 0x50) && F(arg0, f32, 0x50) < 62.0f) {
        if (arg0[0x91] < 0xf7U) {
            arg0[0x91] += 8;
            if (arg0[0x91] >= 0xf7U) {
                arg0[0x91] = 0xff;
            }
        }
    }
    if (fn_80016388(arg0) == 1) {
        fn_80006174(arg0, (u16)(F(arg0, u16, 0x48) + 4), 1, 1, 5);
        arg1[0] = 0xe;
        if (arg1[0x32d] != 0) {
            fn_80041C9C();
        }
    }
}

typedef struct W318 {
    u8 pad0[0x318];
    f32 unk318[2];
} W318;

static inline void Finish(u8 *o) {
    if (o[0xa3] != 2) {
        fn_80026690(o, 0);
        Upd161(lbl_802F24C8);
        fn_8000CF44(lbl_802F24C8[0x161]);
    } else {
        fn_80026E5C(o);
    }
    fn_80058B7C(o);
}

void fn_8002F614(u8 *o, u8 *w) {
    Eff20 ev5;
    Eff20 ev4;
    Eff20 ev3;
    Eff20 ev2;
    Eff20 ev1;
    Vec3 v;
    u8 *e;
    if ((e = F(o, u8 *, 0xec)) != NULL) {
        u8 *q;
        fn_800443DC(o, w, e);
        q = w + o[0xa4] * 4;
        F(o, f32, 0x1c) = fn_8000BB78(F(o, f32, 0x1c), F(w, f32, 0x2dc), 3.1415927f * F(q, f32, 0x318) / 180.0f);
    }
    switch (F(F(w, u8 *, 0x278), u16, 0xc0)) {
    case 0x6:
        {
            u16 amt;
            u8 *p;
            u8 *pw;
            if (F(o, u16, 0x48) != 2 && fn_8001635C(o, 40.0f) == 1) {
                amt = fn_800104B8(o)[4] * 10;
                for (p = lbl_80211C18 + 0x1A900; p != lbl_80211C18 + 0x21560; p += 0x110) {
                    if (p[0x90] != 0 && F(p, s16, 0xa0) != 0 && p[0xa3] != o[0xa3]) {
                        pw = fn_800163DC(p);
                        if (CanHit(p, pw)) {
                            if (F(pw, u8 *, 0x278)[0xdc] == 0xb) {
                                fn_80019F9C(p, o, amt);
                            } else {
                                fn_8001A6CC(p, o, amt);
                            }
                        }
                    }
                }
            }
        }
        break;
    case 0x7:
        fn_8002E8CC(o, w);
        break;
    case 0x10:
        {
            u8 *p;
            u8 *pw;
            if (F(o, u16, 0x48) != 2 && fn_8001635C(o, 60.0f) == 1) {
                for (p = lbl_80211C18 + 0x1A900; p != lbl_80211C18 + 0x21560; p += 0x110) {
                    if (p[0x90] != 0 && p != F(w, u8 *, 0x308)) {
                        pw = fn_800163DC(p);
                        if (CanHit(p, pw)) {
                            if (F(pw, u8 *, 0x278)[0xdc] == 0xb) {
                                fn_80019F9C(p, o, 0xFFFF);
                            } else {
                                fn_8001A6CC(p, o, 0xFFFF);
                            }
                        }
                    }
                }
                fn_800199E0(F(w, u8 *, 0x308), 0.5f);
            }
        }
        break;
    case 0x1C:
        if (F(o, u16, 0x48) != 2 && fn_8001635C(o, 20.0f) == 1) {
            fn_8000F4FC(o[0xa3], rand() % 6 + 5);
        }
        break;
    case 0x1E:
        if (F(o, u16, 0x48) != 2 && fn_80016388(o) == 1 && F(o, f32, 0x50) != F(o, f32, 0x54)) {
            fn_8000F4FC(o[0xa3], F(w, u32, 0x348) / 10);
        }
        break;
    case 0x22:
        {
            u8 *p;
            if (F(o, u16, 0x48) == 2) {
                if (fn_8001635C(o, 50.0f) == 1) {
                    fn_8006FEA4(o[0xa3], 0x3F, 3, 0, 0);
                }
            } else if (fn_8001635C(o, 45.0f) == 1) {
                for (p = lbl_80211C18 + 0x1AB20; p != lbl_80211C18 + 0x21560; p += 0x110) {
                    if (p[0x90] != 0 && p[0xa3] != o[0xa3] && !(fn_8000BA48(o, p) > 20000.0f)) {
                        u8 *bw = fn_800163DC(p);
                        if (F(bw, u8 *, 0x278)[0xdd] == 2 && CanHit(p, bw)) {
                            fn_8001A6CC(p, o, 0xFFFF);
                        }
                    }
                }
            }
        }
        break;
    case 0x27:
        if (F(o, u16, 0x48) != 2 && fn_80016388(o) == 1 && F(o, f32, 0x50) != F(o, f32, 0x54)) {
            fn_8000F4FC(o[0xa3], F(F(w, u8 *, 0x308), s8, 0xa2));
            F(w, u8 *, 0x308)[0xa2] = 0;
        }
        break;
    case 0x29:
        if (F(o, u16, 0x48) == 2 && fn_80016388(o) == 1 && F(o, f32, 0x50) != F(o, f32, 0x54)) {
            memset(&ev5, 0, 0x20);
            ev5.a[0] = 0;
            ev5.a[7] = 0xFC;
            ev5.a[13] = 0xC8;
            ev5.a[14] = 0x41;
            ev5.a[15] = 0xA;
            {
                s32 r = fn_80092440(o, &ev5);
                F(r, u8 *, 0x40) = F(w, u8 *, 0x308);
            }
        }
        break;
    case 0x31:
        {
            u8 *p;
            if (F(o, u16, 0x48) != 2 && fn_8001635C(o, 45.0f) == 1) {
                for (p = lbl_80211C18 + 0x1AB20; p != lbl_80211C18 + 0x21560; p += 0x110) {
                    if (p[0x90] != 0 && p[0xa3] != o[0xa3] && !(fn_8000BA48(o, p) > 20000.0f)) {
                        u8 *bw = fn_800163DC(p);
                        if (F(bw, u8 *, 0x278)[0xdd] == 1 && CanHit(p, bw)) {
                            fn_8001A6CC(p, o, 0xFFFF);
                        }
                    }
                }
            }
        }
        break;
    case 0x3C:
        {
            u8 *p;
            u8 *pw;
            u8 *d;
            if (F(o, u16, 0x48) != 3 && fn_8001635C(o, 30.0f) == 1) {
                for (p = lbl_80211C18 + 0x1AB20; p != lbl_80211C18 + 0x21560; p += 0x110) {
                    if (p[0x90] != 0 && p[0xa3] != o[0xa3] && !(fn_8000BA48(o, p) > 20000.0f)) {
                        pw = fn_800163DC(p);
                        if (F(pw, u8 *, 0x278)[0x10a] != 0 || F(pw, u8 *, 0x278)[0xdd] == 5 || F(F(pw, u8 *, 0x278), u16, 0xc0) == 0x34) {
                            if (CanHit(p, pw) && ((d = F(pw, u8 *, 0x278))[0x10a] != 0 || d[0xdd] != 5 || rand() % 100 > F(pw, u8 *, 0x278)[0xd7])) {
                                fn_8001A6CC(p, o, F(p, s16, 0xa0));
                            }
                        }
                    }
                }
            }
        }
        break;
    case 0x3D:
        if (F(o, u16, 0x48) != 2 && fn_8001635C(o, 30.0f) == 1) {
            fn_8000F4FC(o[0xa3], rand() % 5 + 1);
        }
        break;
    case 0x4B:
        {
            u8 *p;
            if (F(o, u16, 0x48) != 2 && fn_8001635C(o, 45.0f) == 1) {
                for (p = lbl_80211C18 + 0x1AB20; p != lbl_80211C18 + 0x21560; p += 0x110) {
                    if (p[0x90] != 0 && p[0xa3] != o[0xa3] && !(fn_8000BA48(o, p) > 20000.0f)) {
                        u8 *bw = fn_800163DC(p);
                        if (F(bw, u8 *, 0x278)[0xdd] == 3 && CanHit(p, bw)) {
                            fn_8001A6CC(p, o, 0xFFFF);
                        }
                    }
                }
            }
        }
        break;
    case 0x50:
        if (F(o, u16, 0x48) == 2) {
            if (fn_8001635C(o, 30.0f) == 1) {
                u8 *q;
                fn_8000F4FC(o[0xa3], (F(F(w, u8 *, 0x308), s16, 0xa0) - 1) / 10);
                q = F(w, u8 *, 0x308);
                if (F(q, s16, 0xa0) > 0) {
                    F(q, s16, 0xa0) = 1;
                }
            }
        } else if (fn_8001635C(o, 60.0f) == 1) {
            fn_8007F850(F(w, u8 *, 0x308), 100);
            fn_8000EF34(o[0xa3]);
        }
        break;
    case 0x55:
        if (F(o, u16, 0x48) == 3 && fn_8001635C(o, 50.0f) == 1) {
            fn_80050F8C(o, 0x10, 2, 500.0f);
        }
        break;
    case 0x5B:
        if (F(o, u16, 0x48) != 2 && fn_8001635C(o, 70.0f) == 1) {
            u8 *q;
            for (q = lbl_80211C18 + 0x1A900; q != lbl_80211C18 + 0x21560; q += 0x110) {
                if (q[0x90] != 0 && q[0xa3] == o[0xa3] && q != o) {
                    fn_800163DC(q);
                    memset(&ev4, 0, 0x20);
                    ev4.a[0] = 0;
                    ev4.a[7] = 0x21D;
                    ev4.a[13] = 0x1E;
                    ev4.a[14] = 0x1E;
                    ev4.a[15] = 0x96;
                    F(fn_80092440(o, &ev4), u8 *, 0x40) = q;
                }
            }
        }
        break;
    case 0x5D:
        {
            u8 *p;
            u8 *pw;
            if (F(o, u16, 0x48) != 2 && fn_8001635C(o, 77.0f) == 1) {
                for (p = lbl_80211C18 + 0x1AB20; p != lbl_80211C18 + 0x21560; p += 0x110) {
                    if (p[0x90] != 0) {
                        pw = fn_800163DC(p);
                        if (fn_80042EA4(F(pw, u8 *, 0x278)) != 0 && F(p, u16, 0x48) != (u16)fn_8001AFE0(p, 6) && pw[0] != 0 &&
                            F(pw, u8 *, 0x278)[0xd6] != 0x64 && rand() % 100 >= 0x32) {
                            fn_8001A6CC(p, o, F(p, s16, 0xa0));
                        }
                    }
                }
            }
        }
        break;
    case 0x5F:
        if (F(o, u16, 0x48) == 2 && fn_8001635C(o, 48.0f) == 1) {
            u8 *q;
            for (q = lbl_80211C18 + 0x1A900; q != lbl_80211C18 + 0x21560; q += 0x110) {
                if (q[0x90] != 0) {
                    u8 *qw = fn_800163DC(q);
                    if (CanHit(q, qw)) {
                        fn_80019618(q);
                    }
                }
            }
        }
        break;
    case 0x66:
        {
            u8 *p;
            if (F(o, u16, 0x48) != 2 && fn_8001635C(o, 45.0f) == 1) {
                for (p = lbl_80211C18 + 0x1AB20; p != lbl_80211C18 + 0x21560; p += 0x110) {
                    if (p[0x90] != 0 && p[0xa3] != o[0xa3] && !(fn_8000BA48(o, p) > 20000.0f)) {
                        u8 *bw = fn_800163DC(p);
                        if (F(bw, u8 *, 0x278)[0xdd] == 0 && CanHit(p, bw)) {
                            fn_8001A6CC(p, o, 0xFFFF);
                        }
                    }
                }
            }
        }
        break;
    case 0x6D:
        if (F(o, u16, 0x48) != 2 && fn_8001635C(o, 50.0f) == 1) {
            fn_8000F4FC(o[0xa3], 2);
        }
        break;
    case 0x76:
        fn_8002E574(o, w);
        break;
    case 0x84:
        if (F(o, u16, 0x48) == 3 && fn_80016388(o) == 1 && F(o, f32, 0x50) != F(o, f32, 0x54)) {
            memset(&ev3, 0, 0x20);
            ev3.a[0] = 0;
            ev3.a[7] = 0x302;
            {
                s32 r = fn_80092440(o, &ev3);
                F(r, u8 *, 0x40) = F(w, u8 *, 0x308);
            }
        }
        break;
    case 0x8F:
        fn_8002E2AC(o, w);
        break;
    case 0x94:
        if (F(o, u16, 0x48) == 6 && fn_8001635C(o, 15.0f) != 0) {
            memset(&ev2, 0, 0x20);
            ev2.a[0] = 0;
            ev2.a[7] = w[0x336] + 0x22C;
            fn_80092440(o, &ev2);
        }
        break;
    case 0x99:
        {
            u8 *p;
            u8 *pw;
            if (F(o, u16, 0x48) != 2 && (fn_8001635C(o, 20.0f) == 1 || fn_8001635C(o, 50.0f) == 1 || fn_8001635C(o, 60.0f) == 1 || fn_8001635C(o, 70.0f) == 1)) {
                for (p = lbl_80211C18 + 0x1A900; p != lbl_80211C18 + 0x21560; p += 0x110) {
                    if (p[0x90] != 0 && p[0xa3] != o[0xa3]) {
                        pw = fn_800163DC(p);
                        if (F(pw, u8 *, 0x278)[0x10a] == 0) {
                            if (CanHit(p, pw) && !(fn_8000BA48(o, p) > 8000.0f)) {
                                if (F(pw, u8 *, 0x278)[0xdc] == 0xb) {
                                    fn_80019F9C(p, o, 0xFFFF);
                                } else {
                                    fn_8001A6CC(p, o, 0xFFFF);
                                }
                            }
                        }
                    }
                }
            }
        }
        break;
    case 0x9F:
        {
            u8 *p;
            u8 *pw;
            if (fn_80016388(o) == 1 && F(o, f32, 0x50) != F(o, f32, 0x54)) {
                if (o[0xa4] == 0) {
                    u32 t = F(o, u16, 0x48);
                    if (t == 2) {
                        fn_800199E0(F(w, u8 *, 0x308), 0.5f);
                    } else {
                        fn_8000F4FC(o[0xa3], t - 2);
                    }
                } else if (F(o, u16, 0x48) == 2) {
                    F(w, u8 *, 0x308)[0xa2] = 0;
                } else {
                    for (p = lbl_80211C18 + 0x1A900; p != lbl_80211C18 + 0x21560; p += 0x110) {
                        if (p[0x90] != 0 && p[0xa3] != o[0xa3]) {
                            pw = fn_800163DC(p);
                            if (CanHit(p, pw)) {
                                u16 amt = (F(o, u16, 0x48) - 2) * 10;
                                if (F(pw, u8 *, 0x278)[0xdc] == 0xb) {
                                    fn_80019F9C(p, o, amt);
                                } else {
                                    fn_8001A6CC(p, o, amt);
                                }
                            }
                        }
                    }
                }
            }
        }
        break;
    case 0xA2:
        if (F(o, u16, 0x48) == 2 && fn_8001635C(o, 60.0f) == 1) {
            memset(&ev1, 0, 0x20);
            ev1.a[0] = 1;
            ev1.a[7] = w[0x336] + 0x14F;
            fn_80092440(o, &ev1);
        }
        break;
    case 0xA6:
        if (F(o, u16, 0x48) == 3 && fn_8001635C(o, 50.0f) == 1) {
            v = *(Vec3 *)o;
            v.y += 5000.0f;
            fn_800A01E8((void *)(rand() % 20 + 20), &v);
        }
        break;
    case 0xB3:
        {
            s32 n;
            u8 *p;
            u8 *pw;
            void fn_80019F9C(u8 *, u8 *, long);
            void fn_8001A6CC(u8 *, u8 *, long);
            if (F(o, u16, 0x48) != 2 && fn_8001635C(o, 60.0f) == 1) {
                n = fn_8006A97C(0, 2, 0x1F, 0, 0) & 0xFFFF;
                for (p = lbl_80211C18 + 0x1A900; p != lbl_80211C18 + 0x21560; p += 0x110) {
                    if (p[0x90] != 0 && F(p, s16, 0xa0) > 0) {
                        pw = fn_800163DC(p);
                        if (CanHit(p, pw)) {
                            if (F(pw, u8 *, 0x278)[0xdc] == 0xb) {
                                fn_80019F9C(p, o, n * 5);
                            } else {
                                fn_8001A6CC(p, o, n * 5);
                            }
                        }
                    }
                }
            }
        }
        break;
    case 0xCC:
        {
            u8 *p;
            u8 *pw;
            if (F(o, u16, 0x48) == 3) {
                if (fn_8001635C(o, 20.0f) == 1) {
                    for (p = lbl_80211C18 + 0x1AB20; p != lbl_80211C18 + 0x21560; p += 0x110) {
                        if (p[0x90] != 0 && p[0xa3] != o[0xa3]) {
                            pw = fn_800163DC(p);
                            if (fn_80042EA4(F(pw, u8 *, 0x278)) != 0 && F(p, u16, 0x48) != (u16)fn_8001AFE0(p, 6) && pw[0] != 0 &&
                                rand() % 100 >= F(pw, u8 *, 0x278)[0xd6] && !(fn_8000BA48(o, p) > 5000.0f)) {
                                fn_8001A6CC(p, o, F(p, s16, 0xa0));
                                w[0x336]++;
                            }
                        }
                    }
                } else if (fn_8001635C(o, 70.0f) == 1) {
                    fn_8000F4FC(o[0xa3], w[0x336]);
                }
            }
        }
        break;
    case 0xE8:
        fn_8002DB28(o, w);
        break;
    case 0x8:
    default:
        break;
    }
    if (fn_80016388(o) == 1) {
        F(o, s16, 0xa0) = 0;
        if (F(o, f32, 0x50) != F(o, f32, 0x54)) {
            if (o[0xa3] == 2) {
                fn_80006174(F(w, u8 *, 0x308), 0x1F, 1, 1, 0);
            } else {
                u8 *qw = fn_800163DC(F(w, u8 *, 0x308));
                fn_80006174(F(w, u8 *, 0x308), 0x2A, 1, 1, 0);
                qw[0] = 3;
                if (F(F(w, u8 *, 0x278), u16, 0xc0) == 0x5F && o[0xa4] == 1 && w[0x336] == 1) {
                    qw[0x2ee] = 1;
                }
            }
        }
        if (o[0x91] >= 10) {
            o[0x91] -= 10;
            return;
        }
        if (F(F(w, u8 *, 0x278), u16, 0xc0) == 0x5F && o[0xa4] == 1 && w[0x336] == 1) {
            if (fn_80056E04() != 0) {
                Finish(o);
                fn_8000FBB4(0);
                fn_800163DC(F(w, u8 *, 0x308))[0x2ee] = 2;
            }
        } else {
            Finish(o);
        }
    }
}


void fn_80031128(u8 *arg0, u8 *arg1) {
    if (30.0f < F(arg0, f32, 0x50) && F(arg0, f32, 0x50) < 62.0f) {
        if (arg0[0x91] < 0xf7U) {
            arg0[0x91] += 8;
            if (arg0[0x91] >= 0xf7U) {
                arg0[0x91] = 0xff;
            }
        }
    }
    if (fn_80016388(arg0) == 1) {
        if (fn_8000F964(arg0[0xa3]) == 1) {
            fn_8000F9E4(arg0[0xa3], 0);
        }
        fn_8002CF58(arg0, arg1);
    }
}

void fn_800311D8(void) {

}

void fn_800311DC(void *arg0, u8 *arg1) {
    u32 i;

    fn_80006174(arg0, 1, 1, 1, 0);
    fn_8000853C(arg0);
    for (i = 0; i < 0x20; i++) {
        ((void **)(arg1 + 0x88))[i] = fn_800311D8;
    }
    *(void **)(arg1 + 0x88) = fn_80031128;
    *(void **)(arg1 + 0x94) = fn_8002F614;
    *(void **)(arg1 + 0xbc) = fn_8002F554;
    *(void **)(arg1 + 0xc0) = fn_8002EB0C;
}

void fn_80031284(u8 *arg0, u8 *arg1) {
    u8 *o;
    u8 *g;
    u16 v;
    u8 t;

    for (o = lbl_80211C18 + 0x1ab20; o != lbl_80211C18 + 0x21560; o += 0x110) {
        if (o[0x90] == 0 || o == arg0) {
            continue;
        }
        g = fn_800163DC(o);
        if (F(F(g, u8 *, 0x278), u16, 0xc0) != 0x45) {
            continue;
        }
        if (F(g, u8 *, 0x278)[0xdc] == 5) {
            t = g[0];
            if (t == 0 || t == 3 || t == 9) {
                continue;
            }
        } else {
            t = g[0];
            if (t == 0 || t == 9) {
                continue;
            }
        }
        F(o, s16, 0xa0) = 0;
        if (o[0xa3] == 2) {
            fn_800A01E8(fn_800A0420(o), o);
            if (arg0[0xa3] != 2) {
                v = F(F(g, u8 *, 0x278), u32, 0xcc);
                if (fn_800A0F50(arg0, 0x17) != 0) {
                    v *= 2;
                }
                fn_800800E8(F(F(o, u8 *, 0x3c), u16, 0x8), (u16)v);
            }
        } else {
            fn_8000E60C(o);
            if (lbl_80211B80[7] == 1) {
                fn_800A01E8(fn_800A0420(o), o);
            }
        }
        fn_80006174(o, fn_8001AFE0(o, 6), 1, 1, 0);
        arg1[0] = 9;
        if (arg1[0x336] == 0) {
            arg1[0x336] = 1;
        }
        g[0x336] = arg1[0x336];
        fn_80040928(o, g, 3);
        o[0xb6] = 1;
    }
}

void fn_80031444(void *arg0, void *arg1)
{
    if (fn_80016388(arg0) == 1U) {
        fn_80006174(arg0, 7, 1, 2, 5);
        *(u8 *)arg1 = 0xb;
        fn_80040928(arg0, arg1, 6);
    }
}

