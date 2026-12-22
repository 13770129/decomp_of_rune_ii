#include "types.h"

extern u8 *lbl_802F2B50;
extern void fn_800CCF10(void *, void *, u16, void *);
extern void fn_800F9D64(s32, void *, s32);

typedef struct {
    u8 r, g, b, a;
} Color_800F2670;

extern u8 fn_800EFB7C(s32);
extern u8 fn_800EFB58(s32);
extern u8 fn_800EFC0C(s32);
extern s32 fn_800EFBE8(s32, s32);
extern s32 fn_8006F064(s32);
extern s32 fn_8006F02C(s32);
extern s32 fn_8006EFF4(s32);
extern u16 fn_8006F584(s32);
extern s32 fn_8006A6E4(s32, u16);
extern int sprintf(char *, const char *, ...);

void fn_800F2670(void) {
    extern const char lbl_802F5568[3];
    u8 *it;
    u8 *ob;
    u8 *ms;
    s32 i;
    s32 n;

    it = lbl_802F2B50 + 0xB4;
    ob = lbl_802F2B50 + 0x2614;
    ms = lbl_802F2B50 + 0x37F4;
    *(s16 *)(ms + 0x170) = fn_800EFB7C(0) + 0x2B64;
    *(s16 *)(ms + 0x390) = fn_800EFB7C(1) + 0x2B64;
    {
    u8 *e;
    s32 n0 = fn_800EFB58(0);
    for (i = 0; i < n0; i++) {
        e = ob + i * 0x2C;
            { Color_800F2670 k[1] = {{0xFF, 0xFF, 0xFF, 0xFF}}; *(Color_800F2670 *)(e + 0x4D0) = k[0]; }
            { Color_800F2670 k[1] = {{0xFF, 0xFF, 0xFF, 0xFF}}; *(Color_800F2670 *)(e + 0x4D4) = k[0]; }
            { Color_800F2670 k[1] = {{0xFF, 0xFF, 0xFF, 0xFF}}; *(Color_800F2670 *)(e + 0x4D8) = k[0]; }
            { Color_800F2670 k[1] = {{0xFF, 0xFF, 0xFF, 0xFF}}; *(Color_800F2670 *)(e + 0x4DC) = k[0]; }
    }
    for (; i < 20; i++) {
        e = ob + i * 0x2C;
            { Color_800F2670 k[1] = {{0x80, 0x80, 0x80, 0x80}}; *(Color_800F2670 *)(e + 0x4D0) = k[0]; }
            { Color_800F2670 k[1] = {{0x80, 0x80, 0x80, 0x80}}; *(Color_800F2670 *)(e + 0x4D4) = k[0]; }
            { Color_800F2670 k[1] = {{0x80, 0x80, 0x80, 0x80}}; *(Color_800F2670 *)(e + 0x4D8) = k[0]; }
            { Color_800F2670 k[1] = {{0x80, 0x80, 0x80, 0x80}}; *(Color_800F2670 *)(e + 0x4DC) = k[0]; }
    }
    }
    {
    u8 *e;
    s32 n1 = fn_800EFB58(1);
    for (i = 0; i < n1; i++) {
        e = ob + i * 0x2C;
            { Color_800F2670 k[1] = {{0xFF, 0xFF, 0xFF, 0xFF}}; *(Color_800F2670 *)(e + 0xAA8) = k[0]; }
            { Color_800F2670 k[1] = {{0xFF, 0xFF, 0xFF, 0xFF}}; *(Color_800F2670 *)(e + 0xAAC) = k[0]; }
            { Color_800F2670 k[1] = {{0xFF, 0xFF, 0xFF, 0xFF}}; *(Color_800F2670 *)(e + 0xAB0) = k[0]; }
            { Color_800F2670 k[1] = {{0xFF, 0xFF, 0xFF, 0xFF}}; *(Color_800F2670 *)(e + 0xAB4) = k[0]; }
    }
    for (; i < 20; i++) {
        e = ob + i * 0x2C;
            { Color_800F2670 k[1] = {{0x80, 0x80, 0x80, 0x80}}; *(Color_800F2670 *)(e + 0xAA8) = k[0]; }
            { Color_800F2670 k[1] = {{0x80, 0x80, 0x80, 0x80}}; *(Color_800F2670 *)(e + 0xAAC) = k[0]; }
            { Color_800F2670 k[1] = {{0x80, 0x80, 0x80, 0x80}}; *(Color_800F2670 *)(e + 0xAB0) = k[0]; }
            { Color_800F2670 k[1] = {{0x80, 0x80, 0x80, 0x80}}; *(Color_800F2670 *)(e + 0xAB4) = k[0]; }
    }
    }
    sprintf((char *)lbl_802F2B50 + 0x3E74, lbl_802F5568, fn_8006F064(0));
    sprintf((char *)lbl_802F2B50 + 0x3E7C, lbl_802F5568, fn_8006F02C(0));
    sprintf((char *)lbl_802F2B50 + 0x3E84, lbl_802F5568, fn_8006EFF4(0));
    *(u8 **)(it + 0x118C) = lbl_802F2B50 + 0x3E74;
    *(u8 **)(it + 0x1244) = lbl_802F2B50 + 0x3E7C;
    *(u8 **)(it + 0x12FC) = lbl_802F2B50 + 0x3E84;
    sprintf((char *)lbl_802F2B50 + 0x3E8C, lbl_802F5568, fn_8006F064(1));
    sprintf((char *)lbl_802F2B50 + 0x3E94, lbl_802F5568, fn_8006F02C(1));
    sprintf((char *)lbl_802F2B50 + 0x3E9C, lbl_802F5568, fn_8006EFF4(1));
    *(u8 **)(it + 0x1DC4) = lbl_802F2B50 + 0x3E8C;
    *(u8 **)(it + 0x1E7C) = lbl_802F2B50 + 0x3E94;
    *(u8 **)(it + 0x1F34) = lbl_802F2B50 + 0x3E9C;
    n = fn_800EFC0C(0);
    for (i = 0; i < n; i++) {
        u16 id = fn_800EFBE8(0, i) + 0x1388;
        u8 *q;
        u8 *m;
        m = ms + i * 0x10;
        *(u16 *)(m + 0x5A0) = id;
        q = it + i * 0x5C;
        *(u16 *)(q + 0x20B0) &= ~1;
    }
    for (; i < 3; i++) {
        u8 *q = it + i * 0x5C;
        *(u16 *)(q + 0x20B0) |= 1;
    }
    n = fn_800EFC0C(1);
    for (i = 0; i < n; i++) {
        u16 id = fn_800EFBE8(1, i) + 0x1388;
        u8 *q;
        u8 *m;
        m = ms + i * 0x10;
        *(u16 *)(m + 0x5E0) = id;
        q = it + i * 0x5C;
        *(u16 *)(q + 0x2220) &= ~1;
    }
    for (; i < 3; i++) {
        u8 *q = it + i * 0x5C;
        *(u16 *)(q + 0x2220) |= 1;
    }
    *(s32 *)(it + 0x948) = fn_8006A6E4(0, fn_8006F584(0));
    *(s32 *)(it + 0x1580) = fn_8006A6E4(1, fn_8006F584(1));
}

const char lbl_802F5568[3] = "%d";

void fn_800F2A44(s32 arg0) {
    void *obj;
    u8 *e;
    u8 *data;
    s32 tmp[3];
    struct {
        s32 x;
        s32 y;
        s32 z;
        f32 a;
        f32 b;
        u16 c;
    } arr[6];

    obj = *(void **)lbl_802F2B50;
    data = (u8 *)lbl_802F2B50 + 0xB4;
    e = (u8 *)obj + *(s32 *)((u8 *)obj + 0x14);

    fn_800CCF10(obj, data, 0x62, tmp);
    arr[0].x = tmp[0];
    arr[0].y = tmp[1];
    arr[0].z = tmp[2];
    arr[0].a = *(f32 *)(e + 0x3A3C);
    arr[0].b = *(f32 *)(e + 0x3A40);
    arr[0].c = 0x1A;
    fn_800CCF10(obj, data, 0x63, tmp);
    arr[1].x = tmp[0];
    arr[1].y = tmp[1];
    arr[1].z = tmp[2];
    arr[1].a = *(f32 *)(e + 0x3AD4);
    arr[1].b = *(f32 *)(e + 0x3AD8);
    arr[1].c = 0x81;
    fn_800CCF10(obj, data, 0x64, tmp);
    arr[2].x = tmp[0];
    arr[2].y = tmp[1];
    arr[2].z = tmp[2];
    arr[2].a = *(f32 *)(e + 0x3B6C);
    arr[2].b = *(f32 *)(e + 0x3B70);
    arr[2].c = 0x82;
    fn_800CCF10(obj, data, 0x65, tmp);
    arr[3].x = tmp[0];
    arr[3].y = tmp[1];
    arr[3].z = tmp[2];
    arr[3].a = *(f32 *)(e + 0x3C04);
    arr[3].b = *(f32 *)(e + 0x3C08);
    arr[3].c = 0x1A;
    fn_800CCF10(obj, data, 0x66, tmp);
    arr[4].x = tmp[0];
    arr[4].y = tmp[1];
    arr[4].z = tmp[2];
    arr[4].a = *(f32 *)(e + 0x3C9C);
    arr[4].b = *(f32 *)(e + 0x3CA0);
    arr[4].c = 0x81;
    fn_800CCF10(obj, data, 0x67, tmp);
    arr[5].x = tmp[0];
    arr[5].y = tmp[1];
    arr[5].z = tmp[2];
    arr[5].a = *(f32 *)(e + 0x3D34);
    arr[5].b = *(f32 *)(e + 0x3D38);
    arr[5].c = 0x82;

    *(u16 *)(lbl_802F2B50 + 8) = 0xF;
    *(s32 *)(lbl_802F2B50 + 0x20) = 0;
    fn_800F9D64(arg0, arr, 6);
}

typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
} Bits_800F2C58;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    u8 padE[0x1C - 0xE];
    u16 unk1C;
} Event_800F2C58;

typedef struct {
    u8 pad0[0x44];
    Bits_800F2C58 unk44;
    u8 pad45[0x8C - 0x45];
    Bits_800F2C58 unk8C;
} Input_800F2C58;

extern s32 fn_800BB678(void);
extern void fn_800BE894(u8, s32, s32, s32);
extern void fn_8009AB70(s32, s32, s32, s32);
extern s32 fn_800EF904(void);
extern u8 fn_800EFC28(void);
extern u8 fn_800EFC38(void);
extern s32 fn_80068DBC(u16);
extern s32 fn_80068D90(s32);
extern u8 *fn_8006A75C(u8, u16);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800BB410(void);
extern void fn_800D636C(void);
extern void fn_800BB2D8(void *);
extern void fn_800BF63C(s32);
extern void fn_80061DAC(void *);
extern void fn_80061D40(void *);

static inline void Close_800F2C58(u16 st) {
    s32 a = *(s32 *)lbl_802F2B50;
    u8 *it = lbl_802F2B50 + 0xB4;
    u8 *ob;
    s32 i;

    ob = lbl_802F2B50 + 0x2614;
    *(u16 *)(lbl_802F2B50 + 8) = st;
    *(s32 *)(lbl_802F2B50 + 0x20) = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, it + 0x170, 2, 0);
    fn_800AFA54(a, it + 0x2E0, 2, 0);
    fn_800AFA54(a, it + 0x450, 2, 0);
    fn_800AFA54(a, it + 0x5C0, 2, 0);
    for (i = 0; i < 0x68; i++, ob += 0x2C) {
        fn_800AF9F4(a, ob, 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800BB410();
    fn_800D636C();
}

static inline void Move_800F2C58(s32 d) {
    s32 sel;
    u8 *g = lbl_802F2B50;
    s16 old = *(s16 *)(g + 0xA);
    u8 *ob;
    s32 i;
    u8 v[12];

    if (fn_800BB678() != 0) {
        return;
    }
    old += d;
    if (old < 0) {
        old = 4;
    } else if (old >= 5) {
        old = 0;
    }
    sel = old;
    if (*(s16 *)(g + 0xA) != sel) {
        u16 k;
        s32 snd;
        *(s16 *)(g + 0xA) = old;
        switch (sel) {
        case 0:
            k = 0;
            break;
        case 1:
            k = 4;
            break;
        case 2:
            k = 8;
            break;
        case 3:
            k = 0xC;
            break;
        case 4:
            k = 0x10;
            break;
        default:
            k = 0;
            break;
        }
        *(u16 *)(g + 0xC) = k;
        fn_800CCF10(*(void **)g, lbl_802F2B50 + 0xB4, *(u16 *)(g + 0xC), v);
        fn_800BB2D8(v);
        switch (sel) {
        case 0:
            snd = 0x38;
            break;
        case 1:
            snd = 0x39;
            break;
        case 2:
            snd = 0x3A;
            break;
        case 3:
            snd = 0x3B;
            break;
        case 4:
            snd = 0x3C;
            break;
        default:
            snd = 0x38;
            break;
        }
        fn_800BF63C(snd);
        ob = lbl_802F2B50 + 0x2614;
        for (i = 0; i < 5; i++) {
            if (i == sel) {
                fn_80061DAC(ob + i * 0xB0);
            } else {
                fn_80061D40(ob + i * 0xB0);
            }
        }
    }
}

typedef struct {
    u8 pad0[0x14];
    u16 ids[0x1E];
} Deck_800F2C58;

static inline BOOL Pair_800F2C58(void) {
    u8 n0 = fn_800EFC0C(0);
    u8 n1 = fn_800EFC0C(1);
    if (n0 == 0 && n1 == 0) {
        return 0;
    }
    if (n0 != 0 && n1 != 0) {
        if (fn_800EF904() != 0) {
            return 1;
        }
        return 0;
    }
    return 1;
}

static inline BOOL Decks_800F2C58(void) {
    s32 t;
    if (fn_800EFC38() == 0) {
        return 1;
    }
    for (t = 0; t < 2; t++) {
        Deck_800F2C58 *deck = (Deck_800F2C58 *)fn_8006A75C(t, fn_8006F584((u8)t));
        s32 j;
        for (j = 0; j < 0x1E; j++) {
            if (deck->ids[j] != 0xFFFF && fn_80068DBC(deck->ids[j]) == 0) {
                return 0;
            }
        }
    }
    return 1;
}

static inline BOOL Slots_800F2C58(void) {
    s32 t;
    if (fn_800EFC28() == 0) {
        return 1;
    }
    for (t = 0; t < 2; t++) {
        s32 j;
        for (j = 0; j < 3; j++) {
            if (fn_80068D90(fn_800EFBE8(t & 0xFF, j)) != 0) {
                return 0;
            }
        }
    }
    return 1;
}

void fn_800F2C58(Event_800F2C58 *ev, Input_800F2C58 *in) {
    if (fn_800BB678() != 0) {
        return;
    }
    if ((ev->unkC & 0x200) || (ev->unk1C & 0x200)) {
        if (ev->unkC & 0x200) {
            lbl_802F2B50[0x3EA7] = 0;
        } else {
            lbl_802F2B50[0x3EA7] = 1;
        }
        *(u16 *)(lbl_802F2B50 + 8) = 0xE;
        *(s32 *)(lbl_802F2B50 + 0x20) = 0;
        fn_800BE894(lbl_802F2B50[0x3EA7], 0x1E, 1, 0);
        fn_8009AB70(0x2A, 0x5A, 0x3F, 0);
        return;
    }
    if ((ev->unkC & 0x100) || (ev->unk1C & 0x100)) {
        if (ev->unkC & 0x100) {
            lbl_802F2B50[0x3EA7] = 0;
        } else {
            lbl_802F2B50[0x3EA7] = 1;
        }
        switch (*(s16 *)(lbl_802F2B50 + 0xA)) {
        case 0:
            if (Pair_800F2C58()) {
                *(u16 *)(lbl_802F2B50 + 8) = 0xB;
                *(s32 *)(lbl_802F2B50 + 0x20) = 0;
                fn_800BE894(lbl_802F2B50[0x3EA7], 0x48, 1, 0);
            } else if (!Decks_800F2C58()) {
                *(u16 *)(lbl_802F2B50 + 8) = 0xC;
                *(s32 *)(lbl_802F2B50 + 0x20) = 0;
                fn_800BE894(lbl_802F2B50[0x3EA7], 0x54, 1, 0);
            } else if (!Slots_800F2C58()) {
                *(u16 *)(lbl_802F2B50 + 8) = 0xD;
                *(s32 *)(lbl_802F2B50 + 0x20) = 0;
                fn_800BE894(lbl_802F2B50[0x3EA7], 0xFA, 1, 0);
            } else {
                Close_800F2C58(3);
            }
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
            break;
        case 1:
            if (lbl_802F2B50[0x3EA7] == 0) {
                Close_800F2C58(4);
                fn_8009AB70(0x27, 0x5A, 0x3F, 0);
            } else {
                fn_8009AB70(0x2D, 0x5A, 0x3F, 0);
            }
            break;
        case 2:
            if (ev->unk1C & 0x100) {
                Close_800F2C58(5);
                fn_8009AB70(0x27, 0x5A, 0x3F, 0);
            } else {
                fn_8009AB70(0x2D, 0x5A, 0x3F, 0);
            }
            break;
        case 3:
            Close_800F2C58(6);
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
            break;
        case 4:
            Close_800F2C58(7);
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
            break;
        }
        return;
    }
    if (in->unk44.b5 || in->unk8C.b5) {
        Move_800F2C58(-1);
    } else if (in->unk44.b4 || in->unk8C.b4) {
        Move_800F2C58(1);
    } else if ((ev->unkC & 0x10) || (ev->unk1C & 0x10)) {
        if (ev->unkC & 0x10) {
            fn_800F2A44(0);
        } else {
            fn_800F2A44(1);
        }
    }
}


extern s32 fn_800BEBD8(void);
extern s32 fn_800BEBC8(void);
extern void fn_800EF9BC(s32, s32, s32);
extern void fn_800B3F60(void);

void fn_800F3728(void) {
    if (fn_800BEBD8() != 0xFFFF) {
        return;
    }
    switch (*(u16 *)(lbl_802F2B50 + 8)) {
    case 0xB:
        if (fn_800BEBC8() == 0) {
            fn_800EF9BC(0, 0, 0);
            fn_800EF9BC(1, 0, 0);
            fn_800F2670();
            if (!Decks_800F2C58()) {
                *(u16 *)(lbl_802F2B50 + 8) = 0xC;
                *(s32 *)(lbl_802F2B50 + 0x20) = 0;
                fn_800BE894(lbl_802F2B50[0x3EA7], 0x54, 1, 0);
            } else if (!Slots_800F2C58()) {
                *(u16 *)(lbl_802F2B50 + 8) = 0xD;
                *(s32 *)(lbl_802F2B50 + 0x20) = 0;
                fn_800BE894(lbl_802F2B50[0x3EA7], 0xFA, 1, 0);
            } else {
                Close_800F2C58(3);
            }
        } else {
            *(u16 *)(lbl_802F2B50 + 8) = 0;
            *(s32 *)(lbl_802F2B50 + 0x20) = 0;
        }
        break;
    case 0xC:
        if (fn_800BEBC8() == 0) {
            if (!Slots_800F2C58()) {
                *(u16 *)(lbl_802F2B50 + 8) = 0xD;
                *(s32 *)(lbl_802F2B50 + 0x20) = 0;
                fn_800BE894(lbl_802F2B50[0x3EA7], 0xFA, 1, 0);
            } else {
                Close_800F2C58(3);
            }
        } else {
            *(u16 *)(lbl_802F2B50 + 8) = 0;
            *(s32 *)(lbl_802F2B50 + 0x20) = 0;
        }
        break;
    case 0xD:
        if (fn_800BEBC8() == 0) {
            fn_800EF9BC(0, 0, 0);
            fn_800EF9BC(1, 0, 0);
            fn_800F2670();
            Close_800F2C58(3);
        } else {
            *(u16 *)(lbl_802F2B50 + 8) = 0;
            *(s32 *)(lbl_802F2B50 + 0x20) = 0;
        }
        break;
    case 0xE:
        if (fn_800BEBC8() == 0) {
            Close_800F2C58(2);
            if (*(u16 *)(lbl_802F2B50 + 0xE) == 0xFFFF) {
                fn_800B3F60();
            }
        } else {
            *(u16 *)(lbl_802F2B50 + 8) = 0;
            *(s32 *)(lbl_802F2B50 + 0x20) = 0;
        }
        break;
    }
}

s32 fn_800F3D9C(void) {
    return 0x3EA8;
}

extern s32 fn_80059430(void);
extern void fn_80059548(s16, void *);
extern s32 fn_80060614(void);
extern void fn_8006077C(s32, s32, u16, u16);
extern void fn_80061EE0(void *, void *, void *);
extern void fn_8006727C(u8, s32, s32);
extern void fn_800A89C4(void);
extern u8 fn_800A89D4(void);
extern void fn_800BEBE8(void);
extern u8 *fn_800EFE38(u8);
extern s32 fn_800F9F44(void);

#define SHOW_800F3DA4()                                                    \
    p = (lbl_802F2B50 + lbl_802F2B50[0x3EA6])[0x3EA4];                     \
    e = fn_800EFE38(p);                                                    \
    fn_8006077C(p, 0x371, *(u16 *)(e + 0x34), *(u16 *)(e + 0x36))

static inline void End_800F3DA4(void) {
    u8 *g = lbl_802F2B50;
    s32 a = *(s32 *)g;
    fn_800EF9BC(0, 0, 0);
    fn_800EF9BC(1, 0, 0);
    fn_800AFA54(a, g + 0x20B0, 2, 1);
    fn_800AFA54(a, g + 0x2220, 2, 1);
    fn_800A89C4();
    *(u16 *)(lbl_802F2B50 + 8) = 0;
    *(s32 *)(lbl_802F2B50 + 0x20) = 0;
}

static inline void Start_800F3DA4(void) {
    u8 n;
    s32 i;
    s32 id;

    if (fn_800A89D4() == 1) {
        lbl_802F2B50[0x3EA4] = 0;
        lbl_802F2B50[0x3EA5] = 1;
    } else {
        lbl_802F2B50[0x3EA4] = 1;
        lbl_802F2B50[0x3EA5] = 0;
    }
    lbl_802F2B50[0x3EA6] = 0;
    n = fn_800EFC0C(lbl_802F2B50[0x3EA4]);
    for (i = 0; (u8)i < n; i++) {
        id = fn_800EFBE8(lbl_802F2B50[0x3EA4], (u8)i);
        fn_8006727C(lbl_802F2B50[0x3EA4], id, -1);
        fn_8006727C(lbl_802F2B50[0x3EA5], id, 1);
    }
}

void fn_800F3DA4(u8 *ev) {
    s32 i;
    u8 p;
    u8 *e;

    if (*(u16 *)(lbl_802F2B50 + 8) == 0xFFFF) {
        return;
    }
    for (i = 0; i < 2; i++) {
        fn_80061EE0(lbl_802F2B50 + i * 0x48 + 0x24, ev + i * 0x10, lbl_802F2B50);
    }
    switch (*(u16 *)(lbl_802F2B50 + 8)) {
    case 0:
        fn_800F2C58((Event_800F2C58 *)ev, (Input_800F2C58 *)(lbl_802F2B50 + 0x24));
        break;
    case 8:
    case 9:
        switch (fn_80059430()) {
        case 1:
            if (*(u16 *)(lbl_802F2B50 + 8) == 8) {
                u8 *e = fn_800EFE38(1);
                fn_80059548(*(u16 *)(e + 0x34), e + 0x48);
                *(u16 *)(lbl_802F2B50 + 8) = 9;
                *(s32 *)(lbl_802F2B50 + 0x20) = 0;
            } else {
                Start_800F3DA4();
                SHOW_800F3DA4();
                *(u16 *)(lbl_802F2B50 + 8) = 0xA;
                *(s32 *)(lbl_802F2B50 + 0x20) = 0;
            }
            break;
        case 2:
            break;
        case 3:
            End_800F3DA4();
            break;
        }
        break;
    case 0xA:
        if (fn_80060614() != 0) {
            if (++lbl_802F2B50[0x3EA6] < 2) {
                SHOW_800F3DA4();
            } else {
                End_800F3DA4();
            }
        }
        break;
    case 0xB:
    case 0xC:
    case 0xD:
    case 0xE:
        fn_800BEBE8();
        break;
    case 0xF:
        fn_800F9F44();
        break;
    }
}


extern void fn_800AF5A0(s32, void *, void *, s32, s32, s32);
extern void fn_800B39A0(s32, void *, void *, void *, s32);
extern void fn_800B3A08(void);
extern void fn_800B40CC(void);
extern void fn_800BF830(void);
extern void fn_800BF358(void);
extern void fn_800D64F8(void);
extern void fn_8006064C(void);
extern void fn_800BEC7C(void);
extern void fn_800BB978(void);
extern void fn_800F9FD8(void);

extern void fn_8009C994(s32, s32, s32);
extern s32 fn_800F9F34(void);

static inline BOOL Link_800F4118(void) {
    u8 n0 = fn_800EFC0C(0);
    u8 n1 = fn_800EFC0C(1);
    if (n0 != 0 && n1 != 0) {
        u8 r = fn_800A89D4();
        if (r != 0 && r != 3) {
            return 1;
        }
        return 0;
    }
    return 0;
}

s32 fn_800F4118(u16 a0, u16 a1, s32 a2) {
    u16 st;
    u8 *g = lbl_802F2B50;
    st = *(u16 *)(g + 8);

    if (st == 0xFFFF) {
        return 0;
    }
    switch (st) {
    case 1:
        switch (a0) {
        case 0:
            if (a2 == 0 && a1 == 1) {
                if (Link_800F4118()) {
                    u8 *e = fn_800EFE38(0);
                    fn_80059548(*(u16 *)(e + 0x34), e + 0x48);
                    *(u16 *)(lbl_802F2B50 + 8) = 8;
                    *(s32 *)(lbl_802F2B50 + 0x20) = 0;
                } else {
                    fn_800A89C4();
                    *(u16 *)(lbl_802F2B50 + 8) = 0;
                    *(s32 *)(lbl_802F2B50 + 0x20) = 0;
                }
            }
        }
        break;
    case 2:
        switch (a0) {
        case 0:
            if (a2 == 0 && a1 == 2) {
                *(u16 *)(g + 8) = 0xFFFF;
                *(s32 *)(lbl_802F2B50 + 0x20) = 0;
                *(u16 *)(lbl_802F2B50 + 0x12) = 0x15;
            }
        }
        break;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        switch (a0) {
        case 0:
            if (a2 == 0 && a1 == 2) {
                switch (st) {
            case 7:
                {
                    u8 *p = *(u8 **)(g + 4);
                    *p = g[0x3EA7];
                }
                goto flag;
            case 4:
                **(u8 **)(g + 4) = 0;
                goto flag;
            case 5:
                **(u8 **)(g + 4) = 1;
            flag:
                lbl_802F2B50[0x15] = 1;
                break;
            }
            switch (*(u16 *)(g + 8)) {
                case 3:
                    *(u16 *)(g + 0x12) = 1;
                    break;
                case 4:
                    *(u16 *)(g + 0x12) = 2;
                    break;
                case 5:
                    *(u16 *)(g + 0x12) = 2;
                    break;
                case 6:
                    *(u16 *)(g + 0x12) = 8;
                    break;
                case 7:
                    *(u16 *)(g + 0x12) = 9;
                    break;
                }
                *(u16 *)(lbl_802F2B50 + 8) = 0xFFFF;
                *(s32 *)(lbl_802F2B50 + 0x20) = 0;
            }
        }
        break;
    case 0xB:
    case 0xC:
    case 0xD:
    case 0xE:
        fn_800F3728();
        break;
    case 0xF:
        if (fn_800F9F34() == 0xFFFF) {
            *(u16 *)(lbl_802F2B50 + 8) = 0;
            *(s32 *)(lbl_802F2B50 + 0x20) = 0;
        }
        break;
    }
    if (*(u16 *)(lbl_802F2B50 + 8) == 0xFFFF) {
        fn_8009C994(1, 2, 0x14);
        return 1;
    }
    return 0;
}

void fn_800F43F4(void) {
    if (*(u16 *)(lbl_802F2B50 + 8) != 0xFFFF) {
        fn_800AF5A0(*(s32 *)lbl_802F2B50, lbl_802F2B50 + 0xB4, lbl_802F2B50 + 0x2614, 0, 0, *(s32 *)(lbl_802F2B50 + 0x18));
        fn_800B40CC();
        fn_800B3A08();
        fn_800B39A0(*(s32 *)lbl_802F2B50, lbl_802F2B50 + 0xB4, lbl_802F2B50 + 0x2614, lbl_802F2B50 + 0x37F4, 0);
        fn_800BF830();
        fn_800BF358();
        fn_800D64F8();
        switch (*(u16 *)(lbl_802F2B50 + 8)) {
        case 10:
            fn_8006064C();
            break;
        case 11:
        case 12:
        case 13:
        case 14:
            fn_800BEC7C();
            break;
        default:
            fn_800BB978();
            break;
        }
        if (*(u16 *)(lbl_802F2B50 + 8) == 0xF) {
            fn_800F9FD8();
        }
        *(s32 *)(lbl_802F2B50 + 0x1C) += 1;
        *(s32 *)(lbl_802F2B50 + 0x20) += 1;
    }
}
