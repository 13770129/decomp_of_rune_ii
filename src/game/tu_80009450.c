#include "types.h"

extern s32 lbl_802F26F0;
extern s32 lbl_802F26F4;
typedef struct {
    u16 u0;
    u16 u2;
    u16 u4;
    u8 pad6[2];
    f32 u8;
    u32 uC;
    u32 u10;
    u8 *u14;
    u32 u18;
    void *u1C;
    f32 u20;
    f32 u24;
    f32 u28;
    f32 u2C;
} Area_80009450;

typedef struct {
    u32 p;
    u8 pad[0x20];
} Tex_80009450;

typedef struct {
    f32 x, y, z;
} Vec3_80009450;

typedef struct {
    Tex_80009450 t[1];
} TexArr_80009450;
extern TexArr_80009450 lbl_8023EC78;

extern Area_80009450 *lbl_802F26F8;
extern Area_80009450 lbl_801796C8[];
extern u8 lbl_80211C18[0x2CF50];
extern u8 lbl_80211B80[];

extern u8 lbl_80266704[];
extern u8 lbl_80162BF0[];
extern u8 *lbl_802F2700;
extern void fn_80058C0C(void *, void *);
extern void fn_8000A028();
extern u8 *lbl_802F24C8;
extern void *memset(void *, s32, u32);
extern s32 fn_80092440(void *, s16 *);
extern void fn_8000853C(void *);
extern void *fn_80027624(s32, s32, Vec3_80009450 *, s32, s32, f32, f32, u16);
extern void fn_800417B4(void *);
extern void fn_80041720(void *, s32);
extern void fn_8009B678();
extern void fn_80041698();
extern void *lbl_802F26E8;
extern u8 fn_800EFC28(void);
extern void fn_80027BA0(void);
extern u8 *fn_80074518(void *);
extern s32 lbl_802C3E90[];
extern s32 lbl_802F26EC;
s32 lbl_802F26FC;
Area_80009450 *lbl_802F26F8;
s32 lbl_802F26F4;
s32 lbl_802F26F0;
s32 lbl_802F26EC;
void *lbl_802F26E8;
extern u8 *lbl_802F24C0;
extern u8 *lbl_802F2750;
extern void fn_8000FE78(s32);
extern void fn_8000DDE0(void *, s32);
extern void fn_8000DDD0(void);
extern f32 fn_8000BBF8(f32, f32);
extern u32 fn_80075E7C(void *);
extern void fn_800A94AC(void);
extern void fn_80075BA0(void *);
extern void fn_80041618(void);
extern u8 lbl_802F2840;
extern int rand(void);
extern void fn_80058B7C(void *);
extern void fn_80006174(void *, s32, s32, s32, s32);

static inline void Pos_80009450(u8 *o) {
    switch (*(u16 *)(*(u8 **)(o + 0x3C) + 8)) {
    case 0x32:
        *(f32 *)(o + 0) = *(f32 *)(lbl_802F24C8 + 0xF0);
        *(f32 *)(o + 4) = 0.0f;
        *(f32 *)(o + 8) = *(f32 *)(lbl_802F24C8 + 0xF8);
        if (*(s16 *)(o + 0xB8) == 2) {
            *(s16 *)(o + 0xB8) = 3;
        }
    }
}

static inline void Upd_80009450(u8 *o, u8 *p) {
    s16 e[16];

    Pos_80009450(p);
    switch (*(s16 *)(o + 0xB8)) {
    case 1:
        memset(e, 0, 0x20);
        e[0] = 0;
        e[7] = 0x5F;
        fn_80092440(*(void **)(lbl_802F24C8 + 0x124), e);
        *(s16 *)(o + 0xB8) = 2;
        *(s16 *)(o + 0xBA) = 0;
        break;
    case 2:
        if (++*(s16 *)(o + 0xBA) >= 30) {
            memset(e, 0, 0x20);
            e[0] = 0;
            e[7] = 0x60;
            fn_80092440(*(void **)(lbl_802F24C8 + 0x124), e);
            *(s16 *)(o + 0xB8) = 2;
            *(s16 *)(o + 0xBA) = 0;
        }
        break;
    case 3:
        if (++*(s16 *)(o + 0xBA) >= 30) {
            memset(e, 0, 0x20);
            e[0] = 0;
            e[7] = 0x61;
            fn_80092440(*(void **)(lbl_802F24C8 + 0x124), e);
            *(s16 *)(o + 0xB8) = 0;
            *(s16 *)(o + 0xBA) = 0;
        }
        break;
    }

    fn_8000853C(o);
}

void fn_80009450(void) {
    u8 *o = lbl_80211C18 + 0x2CF50;
    u8 *p = lbl_80211C18 + 0x2CF50;

    if (p[0x90] != 0) {
        Upd_80009450(o, p);
    }
}

static inline void Scale_80009450(u8 *o) {
    switch (lbl_80211B80[2]) {
    case 8:
        *(f32 *)(o + 0x24) = *(f32 *)(o + 0x28) = *(f32 *)(o + 0x2C) = 2.6f;
        break;
    case 0xA:
        *(f32 *)(o + 0x24) = *(f32 *)(o + 0x28) = *(f32 *)(o + 0x2C) = 2.1f;
        break;
    case 0x1B:
        *(f32 *)(o + 0x24) = *(f32 *)(o + 0x28) = *(f32 *)(o + 0x2C) = 2.3f;
        break;
    default:
        *(f32 *)(o + 0x24) = *(f32 *)(o + 0x28) = *(f32 *)(o + 0x2C) = 2.0f;
        break;
    }
}

void fn_80009600(u16 id) {
    u8 *o = lbl_80211C18 + 0x2CF50;
    s16 b8;
    s16 ba;

    if (o[0x90] == 0) {
        return;
    }
    if (*(u16 *)(*(u8 **)(o + 0x3C) + 8) == id) {
        return;
    }
    if (lbl_8023EC78.t[id + 100].p == 0) {
        return;
    }
    b8 = *(s16 *)(o + 0xB8);
    ba = *(s16 *)(o + 0xBA);
    fn_80058B7C(o);
    fn_80058C0C(o, &lbl_8023EC78.t[id + 100]);
    *(s16 *)(o + 0xB8) = b8;
    *(s16 *)(o + 0xBA) = ba;
    if (id == 0x32) {
        Scale_80009450(o);
    } else if (id == 0x39) {
        *(Vec3_80009450 *)o = **(Vec3_80009450 **)(lbl_802F24C8 + 0x124);
        *(s16 *)(o + 0xB8) = 1;
    }
    if (*(u16 *)(*(u8 **)(o + 0x3C) + 0xA) != 0) {
        fn_80006174(o, 1, 1, 2, 0);
        fn_8000853C(o);
    }
}

void fn_80009794(void) {
    u8 *o = lbl_80211C18 + 0x2CF50;

    if (lbl_8023EC78.t[150].p != 0) {
        fn_80058C0C(o, &lbl_8023EC78.t[150]);
    }
    switch (lbl_80211B80[2]) {
    case 8:
        *(f32 *)(o + 0x24) = *(f32 *)(o + 0x28) = *(f32 *)(o + 0x2C) = 2.6f;
        break;
    case 0xA:
        *(f32 *)(o + 0x24) = *(f32 *)(o + 0x28) = *(f32 *)(o + 0x2C) = 2.1f;
        break;
    case 0x1B:
        *(f32 *)(o + 0x24) = *(f32 *)(o + 0x28) = *(f32 *)(o + 0x2C) = 2.3f;
        break;
    default:
        *(f32 *)(o + 0x24) = *(f32 *)(o + 0x28) = *(f32 *)(o + 0x2C) = 2.0f;
        break;
    }
}

static inline BOOL Any_80009450(Area_80009450 *a) {
    u8 *e = a->u14;
    u32 n = a->uC;

    while (n--) {
        u8 *ob = &lbl_80211C18[(*(u16 *)(e + 2) + 0x192) * 0x110];
        if (ob[0x90] != 0) {
            return 1;
        }
        e += 0x2C;
    }
    return 0;
}

static inline u32 Check_80009450(f32 *pl) {
    u32 i;

    if (lbl_80211B80[4] != 0) {
        return 0;
    }
    if (lbl_802F2840 == 1) {
        return 0;
    }
    for (lbl_802F26F8 = lbl_801796C8, i = 0; i < lbl_802F26F4; i++, lbl_802F26F8++) {
        if (lbl_802F26F8->u0 == 0) {
            continue;
        }
        if (!(pl[0] > lbl_802F26F8->u20 + 1000.0f)) {
            continue;
        }
        if (!(pl[0] < lbl_802F26F8->u24 - 1000.0f)) {
            continue;
        }
        if (!(pl[2] > lbl_802F26F8->u28 + 1000.0f)) {
            continue;
        }
        if (!(pl[2] < lbl_802F26F8->u2C - 1000.0f)) {
            continue;
        }
        if (Any_80009450(lbl_802F26F8)) {
            continue;
        }
        if (lbl_802F26F8->u8 == 1.0f ||
            (lbl_802F26F0 == 0 && lbl_802F26F8->u8 != 0.0f && rand() % (s32)(90.0f * lbl_802F26F8->u8) == 0)) {
            if (lbl_802F26F8->u0 != 0xFFFF) {
                lbl_802F26F8->u0--;
            }
            return 1;
        }
        return 0;
    }
    return 0;
}

void fn_80009864(void) {
    f32 *pl = (f32 *)(lbl_80211C18 + 0x1A900);

    if (lbl_802F26F0 > 0) {
        lbl_802F26F0--;
    }
    if (Check_80009450(pl) == 1) {
        fn_8000A028();
    }
}

void fn_80009A40(void) {
    f32 *p0 = (f32 *)(lbl_80211C18 + 0x1A900);
    f32 *p1 = (f32 *)(lbl_80211C18 + 0x1AA10);
    u8 *w0 = fn_80074518(p0);
    u8 *w1 = fn_80074518(p1);

    switch (lbl_80211B80[0]) {
    case 0: {
        s32 t = -1;

        if (lbl_802C3E90[0] != -1) {
            t = lbl_802C3E90[0] * 30;
        }
        lbl_802F26EC = t;
        w0[0x288] = 1;
        w1[0x288] = 1;
        lbl_80211B80[0] = 2;
        lbl_802F26F0 = 120;
        fn_8000FE78(0);
        fn_8000FE78(1);
        fn_8000DDE0(lbl_80211C18, 0x29);
        break;
    }
    case 2:
        lbl_802F26F0--;
        if (*lbl_802F24C0 == 0) {
            f32 a;

            w0[0x288] = 0;
            w1[0x288] = 0;
            fn_8000DDD0();
            a = 1.570796f - fn_8000BBF8(p1[0] - p0[0], p1[2] - p0[2]);
            *(f32 *)(lbl_802F2750 + 0x2D8) = a;
            *(f32 *)(lbl_802F24C8 + 0x10C) = a;
            *(f32 *)(lbl_802F2750 + 0x2E4) = 0.5f * (p0[1] + p1[1]) + *(f32 *)(lbl_802F2750 + 0x2E4);
            lbl_80211B80[0] = 1;
        }
        break;
    case 1:
        if (lbl_802F26EC == 0 && fn_80075E7C(p0) != 0 && fn_80075E7C(p1) != 0) {
            fn_800A94AC();
        }
        if (lbl_802F26EC > 0) {
            lbl_802F26EC--;
        }
        break;
    case 5:
        if (w0[0] == 0xB) {
            *(Vec3_80009450 *)p0 = *(Vec3_80009450 *)(w0 + 0x2D8);
        }
        if (w1[0] == 0xB) {
            *(Vec3_80009450 *)p1 = *(Vec3_80009450 *)(w1 + 0x2D8);
        }
        w0[0x288] = 1;
        w1[0x288] = 1;
        if (*(s16 *)((u8 *)p0 + 0xA0) != 0) {
            fn_80075BA0(p0);
        }
        if (*(s16 *)((u8 *)p1 + 0xA0) != 0) {
            fn_80075BA0(p1);
        }
        fn_80041618();
        break;
    }
}

void fn_80009C90(void) {
    f32 *pl = (f32 *)(lbl_80211C18 + 0x1A900);

    if (lbl_80211B80[2] != 3) {
        if (lbl_802F26F0 > 0) {
            lbl_802F26F0--;
        }
        if (Check_80009450(pl) == 1) {
            fn_8000A028();
        }
    }
}

void fn_80009E80(void *key, u16 a, u16 b, f32 f) {
    u32 i;

    for (lbl_802F26F8 = lbl_801796C8, i = 0; i < lbl_802F26F4; i++, lbl_802F26F8++) {
        if (lbl_802F26F8->u1C == key) {
            if (a != 0) {
                lbl_802F26F8->u0 = a;
            } else {
                lbl_802F26F8->u0 = 0xFFFF;
            }
            lbl_802F26F8->u2 = b;
            if (f != 0.0f) {
                lbl_802F26F8->u8 = 1.0f / f;
            } else {
                lbl_802F26F8->u8 = 0.0f;
            }
            return;
        }
    }
}


s32 fn_80009F10(void *key) {
    u32 i;

    for (lbl_802F26F8 = lbl_801796C8, i = 0; i < lbl_802F26F4; i++, lbl_802F26F8++) {
        if (lbl_802F26F8->u1C == key) {
            if (!Any_80009450(lbl_802F26F8)) {
                fn_8000A028();
                return 1;
            }
            return 0;
        }
    }
    return 0;
}

s32 fn_80009FD4(f32 *arg0) {
    f32 x;

    x = arg0[0];
    if (x < ((f32 *)lbl_802F26F8)[8] ||
        x > ((f32 *)lbl_802F26F8)[9] ||
        arg0[2] < ((f32 *)lbl_802F26F8)[10] ||
        arg0[2] > ((f32 *)lbl_802F26F8)[11]) {
        return 1;
    }
    return 0;
}

s32 fn_8000A020(void) {
    return 0;
}

void fn_8000A028(void) {
    f32 total;
    u32 n;
    u8 *e;
    u8 *q;
    u32 i;
    u32 j;
    u32 id;
    void *obj;
    Vec3_80009450 v;
    u32 cnt[11];

    total = 0.0f;
    n = lbl_802F26F8->u10;
    e = lbl_802F26F8->u14;
    q = (u8 *)lbl_802F26F8->u18;
    if (n != 0) {
        for (i = 0; i < n; i++, q += 8) {
            u16 c = *(u16 *)(q + 2);

            cnt[i] = c;
            if (c != 0) {
                total += *(f32 *)(q + 4);
            }
        }
    }
    for (j = 0; j < lbl_802F26F8->uC; j++, e += 0x2C) {
        if (lbl_80266704[lbl_80211B80[2] * 0x40] != 0) {
            if (lbl_802F26F8->u2 == 3 || lbl_802F26F8->u2 == 4 || lbl_802F26F8->u2 == 5) {
                continue;
            }
        } else {
            if (lbl_802F26F8->u2 == 6 || lbl_802F26F8->u2 == 7 || lbl_802F26F8->u2 == 8) {
                continue;
            }
        }
        id = *(s16 *)e;
        if (id == -100) {
            f32 pad = 10000.0f; /* dead: pools 10000.0f before 100.0f (.sdata2 order) */
            f32 r = total * (rand() % 100) / 100.0f;

            q = (u8 *)lbl_802F26F8->u18;
            for (i = 0; i < lbl_802F26F8->u10; i++, q += 8) {
                if (cnt[i] != 0) {
                    if (r < *(f32 *)(q + 4)) {
                        id = *(s16 *)q;
                        if (--cnt[i] == 0) {
                            total -= *(f32 *)(q + 4);
                        }
                        break;
                    }
                    r -= *(f32 *)(q + 4);
                }
            }
        }
        obj = fn_80027624(id, 2, (v = *(Vec3_80009450 *)(e + 4), &v), 0, 0, *(f32 *)(e + 0x14), *(f32 *)(e + 0x1C), *(u16 *)(e + 2));
        if (e[0x28] == 4 || e[0x28] == 5 || e[0x28] == 6) {
            fn_800417B4(obj);
        }
        if (e[0x28] == 1 || e[0x28] == 5) {
            fn_80041720(obj, 1);
        } else if (lbl_802F26F8->u2 != 0 && lbl_802F26F8->u2 != 3 && lbl_802F26F8->u2 != 6) {
            fn_80041720(obj, 2);
        }
        if (lbl_802F26F8->u2 == 1 || lbl_802F26F8->u2 == 4 || lbl_802F26F8->u2 == 7) {
            fn_8009B678();
        }
        if (e[0x28] == 1 || e[0x28] == 5) {
            lbl_802F26E8 = obj;
        }
        if (lbl_802F26F8->u2 != 0 && lbl_802F26F8->u2 != 3 && lbl_802F26F8->u2 != 6 && e[0x28] == 1) {
            fn_80041698();
        }
    }
}

static inline void Fin_80009450(u8 m) {
    if (lbl_80266704[m * 0x40] == 0) {
        switch (m) {
        case 0xB:
        case 0xC:
        case 0x12:
            fn_80027BA0();
        }
    }
}

void fn_8000A31C(void) {
    f32 total;
    u32 k;
    u32 i;
    u32 id;
    u8 *e;
    u8 *q;
    u32 n;
    void *obj;
    Vec3_80009450 v;
    u32 cnt[11];

    lbl_802F26E8 = NULL;
    total = 0.0f;
    if (lbl_80211B80[4] != 0) {
        return;
    }
    if (lbl_80211B80[7] != 0) {
        if (fn_800EFC28() == 0) {
            return;
        }
        if (rand() % 16 != 0) {
            return;
        }
    }
    for (lbl_802F26F8 = lbl_801796C8, k = 0; k < lbl_802F26F4; k++, lbl_802F26F8++) {
        n = lbl_802F26F8->u10;
        e = lbl_802F26F8->u14;
        q = (u8 *)lbl_802F26F8->u18;
        if (n != 0) {
            for (i = 0; i < n; i++, q += 8) {
                u16 c = *(u16 *)(q + 2);

                cnt[i] = c;
                if (c != 0) {
                    total += *(f32 *)(q + 4);
                }
            }
        }
        for (i = 0; i < lbl_802F26F8->uC; i++, e += 0x2C) {
            if (!(e[0x28] == 3 || e[0x28] == 6)) {
                continue;
            }
            if (lbl_80266704[lbl_80211B80[2] * 0x40] != 0) {
                if (lbl_802F26F8->u2 == 3 || lbl_802F26F8->u2 == 4 || lbl_802F26F8->u2 == 5) {
                    continue;
                }
            } else {
                if (lbl_802F26F8->u2 == 6 || lbl_802F26F8->u2 == 7 || lbl_802F26F8->u2 == 8) {
                    continue;
                }
            }
            id = *(s16 *)e;
            if (id == -100) {
                f32 r = total * (rand() % 100) / 100.0f;

                q = (u8 *)lbl_802F26F8->u18;
                for (i = 0; i < lbl_802F26F8->u10; i++, q += 8) {
                    if (cnt[i] != 0) {
                        if (r < *(f32 *)(q + 4)) {
                            id = *(s16 *)q;
                            if (--cnt[i] == 0) {
                                total -= *(f32 *)(q + 4);
                            }
                            break;
                        }
                        r -= *(f32 *)(q + 4);
                    }
                }
            }
            obj = fn_80027624(id, 2, (v = *(Vec3_80009450 *)(e + 4), &v), 0, 0, *(f32 *)(e + 0x14), *(f32 *)(e + 0x1C), *(u16 *)(e + 2));
            if (e[0x28] == 4 || e[0x28] == 5 || e[0x28] == 6) {
                fn_800417B4(obj);
            }
            if (e[0x28] == 1 || e[0x28] == 5) {
                fn_80041720(obj, 1);
            } else if (lbl_802F26F8->u2 != 0 && lbl_802F26F8->u2 != 3 && lbl_802F26F8->u2 != 6) {
                fn_80041720(obj, 2);
            }
            if (lbl_802F26F8->u2 == 1 || lbl_802F26F8->u2 == 4 || lbl_802F26F8->u2 == 7) {
                fn_8009B678();
            }
        }
    }
    Fin_80009450(lbl_80211B80[2]);
}

void fn_8000A6AC(f32 *pos) {
    lbl_802F26F8 = lbl_801796C8;
    lbl_802F26F8->u0 = 0;
    lbl_802F26F8->u2 = 0;
    lbl_802F26F8->u8 = 0.0f;
    lbl_802F26F8->uC = 0;
    lbl_802F26F8->u10 = 0;
    lbl_802F26F8->u14 = 0;
    lbl_802F26F8->u18 = 0;
    lbl_802F26F8->u1C = pos;
    lbl_802F26F8->u20 = pos[0] - 10000.0f;
    lbl_802F26F8->u28 = pos[2] - 10000.0f;
    lbl_802F26F8->u24 = 10000.0f + pos[0];
    lbl_802F26F8->u2C = 10000.0f + pos[2];
}

void fn_8000A744(f32 *pos, u8 *def, u8 *e, u32 x) {
    u32 i;
    u8 t;

    lbl_802F26F8 = &lbl_801796C8[lbl_802F26F4];
    if ((t = def[0x33]) != 0) {
        lbl_802F26F8->u0 = t;
    } else {
        lbl_802F26F8->u0 = 0xFFFF;
    }
    if (def[0x32] < 100) {
        lbl_802F26F8->u2 = def[0x32];
    } else {
        lbl_802F26F8->u2 = def[0x32] - 100;
    }
    if (*(f32 *)(def + 4) != 0.0f) {
        lbl_802F26F8->u8 = 1.0f / *(f32 *)(def + 4);
    } else {
        lbl_802F26F8->u8 = 0.0f;
    }
    lbl_802F26F8->uC = *(u16 *)(def + 0x2E);
    lbl_802F26F8->u10 = *(u16 *)(def + 0x30);
    lbl_802F26F8->u14 = e;
    lbl_802F26F8->u18 = x;
    lbl_802F26F8->u1C = pos;
    lbl_802F26F8->u20 = pos[0] - 10000.0f;
    lbl_802F26F8->u24 = 10000.0f + pos[0];
    lbl_802F26F8->u28 = pos[2] - 10000.0f;
    lbl_802F26F8->u2C = 10000.0f + pos[2];
    lbl_802F26F8->u4 = 0;
    for (i = 0; i < lbl_802F26F8->uC; i++, e += 0x2C) {
        if (e[0x28] == 2) {
            lbl_802F26F8->u4 = 1;
            break;
        }
    }
    lbl_802F26F4++;
}

void fn_8000A894(void) {
    lbl_802F26F4 = 0;
    lbl_802F26F0 = 0;
}

u8 *fn_8000A8A4(s32 idx) {
    u8 *p = lbl_802F2700 + *(u32 *)(lbl_802F2700 + 0x14);
    u8 mode = lbl_80211B80[2];

    if (mode == 3 && lbl_80266704[0xC0] == 2) {
        return lbl_80162BF0;
    }
    if (mode == 0x16 && lbl_80266704[0x580] == 2) {
        return p;
    }
    p += idx * 0x18;
    if (lbl_80266704[mode * 0x40] != 0) {
        p += 0x18;
    }
    return p;
}
