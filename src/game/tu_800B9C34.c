#include "types.h"

typedef struct Struct80297490 {
    u8 pad[0x4];
    u16 unk4;
    u8 pad2[0x1832];
} Struct80297490;

extern Struct80297490 lbl_80297490;

const char lbl_802F4AE0[] = ":";
const char lbl_802F4AE4[] = "/";
const char lbl_802F4AE8[] = "%d";
const char lbl_802F4AEC[] = "%d(%d)";

#define G_800B9C34 ((u8 *)&lbl_80297490)

extern u8 *fn_8006F8B4(s32, u8);
extern u16 fn_80068094(s32);
extern void fn_80067EBC(char *, s32);
extern void *fn_8006F658(u8);
extern int sprintf(char *, const char *, ...);
extern char *strcpy(char *, const char *);

void fn_800B9C34(u8 *arg0) {
    u8 *e = G_800B9C34;
    u8 *c;
    char *colon;
    char *slash;

    if (arg0 == NULL) {
        *(u16 *)(e + 0x29C) |= 1;
        e[0x17E0] = 0;
        e[0x17E8] = 0;
        e[0x17F0] = 0;
        e[0x17F8] = 0;
        e[0x1800] = 0;
        e[0x1808] = 0;
        e[0x1810] = 0;
        e[0x1818] = 0;
        e[0x1820] = 0;
        e[0x1830] = 0;
        *(void **)(e + 0x17C) = NULL;
        *(void **)(e + 0x1D8) = NULL;
    } else {
        c = fn_8006F8B4(0, arg0[0x20]);
        G_800B9C34[0x17DC] = arg0[0x5A];
        *(u16 *)(e + 0x29C) &= ~1;
        *(u16 *)(e + 0x15BC) = fn_80068094(arg0[0x5A]);
        sprintf((char *)G_800B9C34 + 0x17E0, lbl_802F4AE8, arg0[0x20]);
        sprintf((char *)G_800B9C34 + 0x17E8, lbl_802F4AE8, *(s32 *)(arg0 + 0x38));
        sprintf((char *)G_800B9C34 + 0x17F0, lbl_802F4AE8, *(s32 *)(c + 0xCC));
        sprintf((char *)G_800B9C34 + 0x17F8, lbl_802F4AE8, *(s32 *)(c + 0xC4));
        sprintf((char *)G_800B9C34 + 0x1800, lbl_802F4AE8, *(s32 *)(c + 0xC4));
        sprintf((char *)G_800B9C34 + 0x1808, lbl_802F4AE8, c[0xE3]);
        sprintf((char *)G_800B9C34 + 0x1810, lbl_802F4AE8, c[0xE3]);
        sprintf((char *)G_800B9C34 + 0x1818, lbl_802F4AE8, *(s32 *)(c + 0xC8));
        fn_80067EBC((char *)G_800B9C34 + 0x1820, *(s32 *)(arg0 + 0x14));
        sprintf((char *)G_800B9C34 + 0x1830, lbl_802F4AEC, arg0[0x27] + arg0[0x26], arg0[0x27]);
        *(u8 **)(e + 0x17C) = arg0;
        *(void **)(e + 0x1D8) = fn_8006F658(arg0[0x21]);
    }
    colon = (char *)G_800B9C34 + 0x1828;
    strcpy(colon, lbl_802F4AE0);
    slash = (char *)G_800B9C34 + 0x182C;
    strcpy(slash, lbl_802F4AE4);
    *(char **)(e + 0x348) = colon;
    *(char **)(e + 0x400) = slash;
    *(char **)(e + 0x120) = (char *)G_800B9C34 + 0x17E0;
    *(char **)(e + 0x3A4) = (char *)G_800B9C34 + 0x17E8;
    *(char **)(e + 0x45C) = (char *)G_800B9C34 + 0x17F0;
    *(char **)(e + 0x514) = colon;
    *(char **)(e + 0x570) = (char *)G_800B9C34 + 0x17F8;
    *(char **)(e + 0x5CC) = slash;
    *(char **)(e + 0x628) = (char *)G_800B9C34 + 0x1800;
    *(char **)(e + 0x6E0) = colon;
    *(char **)(e + 0x73C) = (char *)G_800B9C34 + 0x1808;
    *(char **)(e + 0x798) = slash;
    *(char **)(e + 0x7F4) = (char *)G_800B9C34 + 0x1810;
    *(char **)(e + 0x8AC) = colon;
    *(char **)(e + 0x908) = (char *)G_800B9C34 + 0x1818;
    *(char **)(e + 0x9C0) = colon;
    *(char **)(e + 0xA1C) = (char *)G_800B9C34 + 0x1820;
    *(char **)(e + 0xAD4) = (char *)G_800B9C34 + 0x1830;
}

void fn_800B9EC4(void) {
    lbl_80297490.unk4 = 0xFFFF;
}

extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);

void fn_800B9EDC(void) {
    u8 *e = (u8 *)&lbl_80297490;
    s32 i;
    u8 *p;
    s32 h;

    if (*(u16 *)(e + 4) != 0xFFFF) {
        u8 *b = e + 0x1C;
        h = *(s32 *)e;
        *(u16 *)(e + 4) = 2;
        p = e + 0xE7C;
        *(s32 *)(e + 0x18) = 0;
        fn_800AFA54(h, b, 2, 1);
        for (i = 0; i < 0x28; i++, p += 0x2C) {
            fn_800AF9F4(h, p, 2, 0);
        }
    }
}

typedef struct {
    s32 x, y, z;
} Init_800B9C34;

extern void fn_800B3B90(s32, void *, void *, void *, void *);
extern void *memset(void *, s32, u32);
extern u8 lbl_80297450[];
extern s32 lbl_802F29D0;
void fn_800B9C34(u8 *arg0);

void fn_800B9F7C(void *arg0, Init_800B9C34 *arg1) {
    u8 *e;
    s32 h;
    u8 *b;
    u8 *a;

    e = (u8 *)&lbl_80297490;
    a = e + 0xE7C;
    b = e + 0x1C;
    *(u16 *)(e + 4) = 1;
    *(Init_800B9C34 *)(e + 8) = *arg1;
    *(s32 *)(e + 0x14) = 0;
    *(s32 *)(e + 0x18) = 0;
    e[0x17DD] = 1;
    fn_800B3B90(*(s32 *)e, b, a, e + 0x155C, 0);
    h = *(s32 *)&lbl_80297490;
    *(Init_800B9C34 *)b = *arg1;
    *(u16 *)(e + 4) = 1;
    *(s32 *)(e + 0x18) = 0;
    fn_800AFA54(h, b, 0, 1);
    fn_800AF9F4(h, a, 0, 0);
    memset(lbl_80297450, 0, 0x40);
    lbl_802F29D0 = 0;
    fn_800B9C34(arg0);
}

extern void fn_800AF5A0(s32, void *, void *, void *, void *, void *);
extern void fn_800B3A08(void);
extern void fn_800B39A0(s32, void *, void *, void *, void *);
extern void fn_800B97C0(s16, s16, s32);
extern void fn_800B978C(u16, u16, s32);
extern void fn_800B9750(u16, u16, s32);

typedef void (*QueueCb_800B9C34)(u16, u16, s32);

extern u8 fn_8006F534(s32);
extern u8 fn_8006F50C(s32);
extern u8 fn_8006F400(s32);
extern u8 fn_8006F4B0(s32);
extern s32 fn_8006F438(s32);
extern s32 fn_8006F344(s32);
extern s32 fn_8006F2C0(s32);
extern u8 fn_8006F23C(s32);
extern s32 fn_8006F1B8(s32);
extern s32 fn_8006F5AC(s32);
extern s32 fn_80061E8C(void);
extern s16 fn_8006F0CC(s32);
extern s8 fn_8006F09C(s32);
extern void *fn_8006F4E8(s32);
extern void *fn_8006F754(s32, s32);

void fn_800BA07C(s32 arg0, Init_800B9C34 *arg1) {
    u8 *e;
    s32 h;
    u8 *b;
    u8 *a;
    u8 *c;
    u8 v1;
    u8 v2;
    u8 v3;
    char *s17E0;
    char *s17E8;
    char *s17F0;
    char *s1800;
    char *s1810;
    char *s1818;
    char *s1820;
    char *s1830;
    char *colon;
    char *slash;

    e = G_800B9C34;
    c = e + 0x155C;
    b = e + 0x1C;
    a = e + 0xE7C;
    *(u16 *)(e + 4) = 1;
    *(Init_800B9C34 *)(e + 8) = *arg1;
    *(s32 *)(e + 0x14) = 0;
    *(s32 *)(e + 0x18) = 0;
    e[0x17DD] = 1;
    fn_800B3B90(*(s32 *)e, b, a, c, 0);
    h = *(s32 *)&lbl_80297490;
    *(Init_800B9C34 *)b = *arg1;
    *(u16 *)(e + 4) = 1;
    *(s32 *)(e + 0x18) = 0;
    fn_800AFA54(h, b, 0, 1);
    fn_800AF9F4(h, a, 0, 0);
    memset(lbl_80297450, 0, 0x40);
    lbl_802F29D0 = 0;
    v1 = fn_8006F534(arg0);
    v2 = fn_8006F50C(arg0);
    v3 = fn_8006F400(arg0);
    G_800B9C34[0x17DC] = v3;
    *(u16 *)(c + 0x60) = fn_80068094(v3);
    sprintf(s17E0 = (char *)G_800B9C34 + 0x17E0, lbl_802F4AE8, fn_8006F4B0(arg0));
    sprintf(s17E8 = (char *)G_800B9C34 + 0x17E8, lbl_802F4AE8, fn_8006F438(arg0));
    sprintf(s17F0 = (char *)G_800B9C34 + 0x17F0, lbl_802F4AE8, fn_8006F344(arg0));
    sprintf(s1800 = (char *)G_800B9C34 + 0x1800, lbl_802F4AE8, fn_8006F2C0(arg0));
    sprintf(s1810 = (char *)G_800B9C34 + 0x1810, lbl_802F4AE8, fn_8006F23C(arg0));
    sprintf(s1818 = (char *)G_800B9C34 + 0x1818, lbl_802F4AE8, fn_8006F1B8(arg0));
    fn_80067EBC(s1820 = (char *)G_800B9C34 + 0x1820, fn_8006F5AC(arg0));
    sprintf(s1830 = (char *)G_800B9C34 + 0x1830, lbl_802F4AEC, v1 + v2, v1);
    if (fn_80061E8C() != 0) {
        sprintf((char *)G_800B9C34 + 0x17F8, lbl_802F4AE8, fn_8006F0CC(arg0));
        sprintf((char *)G_800B9C34 + 0x1808, lbl_802F4AE8, fn_8006F09C(arg0));
    } else {
        sprintf((char *)G_800B9C34 + 0x17F8, lbl_802F4AE8, fn_8006F2C0(arg0));
        sprintf((char *)G_800B9C34 + 0x1808, lbl_802F4AE8, fn_8006F23C(arg0));
    }
    *(void **)(b + 0x160) = fn_8006F4E8(arg0);
    *(void **)(b + 0x1BC) = fn_8006F754(arg0, 0);
    colon = (char *)G_800B9C34 + 0x1828;
    strcpy(colon, lbl_802F4AE0);
    slash = (char *)G_800B9C34 + 0x182C;
    strcpy(slash, lbl_802F4AE4);
    *(char **)(b + 0x104) = s17E0;
    *(char **)(b + 0x32C) = colon;
    *(char **)(b + 0x388) = s17E8;
    *(char **)(b + 0x3E4) = slash;
    *(char **)(b + 0x440) = s17F0;
    *(char **)(b + 0x4F8) = colon;
    *(char **)(b + 0x554) = (char *)G_800B9C34 + 0x17F8;
    *(char **)(b + 0x5B0) = slash;
    *(char **)(b + 0x60C) = s1800;
    *(char **)(b + 0x6C4) = colon;
    *(char **)(b + 0x720) = (char *)G_800B9C34 + 0x1808;
    *(char **)(b + 0x77C) = slash;
    *(char **)(b + 0x7D8) = s1810;
    *(char **)(b + 0x890) = colon;
    *(char **)(b + 0x8EC) = s1818;
    *(char **)(b + 0x9A4) = colon;
    *(char **)(b + 0xA00) = s1820;
    *(char **)(b + 0xAB8) = s1830;
}

static inline void Clear_800B9C34(void) {
    memset(lbl_80297450, 0, 0x40);
    lbl_802F29D0 = 0;
}

static inline void Dispatch_800B9C34(u8 *e, QueueCb_800B9C34 cb) {
    s32 i;
    u8 *q;

    switch (*(u16 *)(e + 4)) {
    case 1:
        cb = fn_800B978C;
        break;
    case 2:
        cb = fn_800B9750;
        break;
    default:
        Clear_800B9C34();
        return;
    }
    for (i = 0; i < lbl_802F29D0; i++) {
        q = lbl_80297450 + i * 8;
        cb(*(u16 *)q, *(u16 *)(q + 2), *(s32 *)(q + 4));
        if (*(u16 *)(e + 4) == 0xFFFF) {
            Clear_800B9C34();
            return;
        }
    }
    lbl_802F29D0 = 0;
    cb(0xFFFF, 0xFFFF, 0);
    if (*(u16 *)(e + 4) == 0xFFFF) {
        Clear_800B9C34();
    }
}

s32 fn_800BA42C(void) {
    u8 *e = (u8 *)&lbl_80297490;
    u8 *a;
    u8 *b;

    if (*(u16 *)(e + 4) == 0xFFFF) {
        return 1;
    }
    a = e + 0xE7C;
    b = e + 0x1C;
    fn_800AF5A0(*(s32 *)e, b, a, 0, 0, fn_800B97C0);
    fn_800B3A08();
    fn_800B39A0(*(s32 *)&lbl_80297490, b, a, (u8 *)&lbl_80297490 + 0x155C, 0);
    if (*(u16 *)(e + 4) != 0xFFFF) {
        Dispatch_800B9C34(e, 0);
    }
    *(s32 *)((u8 *)&lbl_80297490 + 0x14) += 1;
    *(s32 *)((u8 *)&lbl_80297490 + 0x18) += 1;
    return 0;
}

void fn_800BA600(s32 arg0) {
    *(s32 *)lbl_80297490.pad = arg0;
    lbl_80297490.unk4 = 0xFFFF;
}

typedef struct Struct80298D08 {
    u8 pad[0x4];
    u16 unk4;
    u8 pad2[0x12];
    s32 unk18;
} Struct80298D08;

extern Struct80298D08 lbl_80298D08[];

void fn_800BA618(u16 arg0, u16 arg1, s32 arg2) {
    if (arg0 == 0 && arg2 == 0 && arg1 == 2) {
        lbl_80298D08[0].unk4 = 0xFFFF;
        lbl_80298D08[0].unk18 = 0;
    }
}

void fn_800BA654(u16 arg0, u16 arg1, s32 arg2) {
    if (arg0 == 0 && arg2 == 0 && arg1 == 1) {
        lbl_80298D08[0].unk4 = 0;
        lbl_80298D08[0].unk18 = 0;
    }
}

typedef struct {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s32 unk4;
} Struct800BA688; /* size 0x8 */

extern s32 lbl_802F29D8;
extern Struct800BA688 lbl_80298CC8[];

void fn_800BA688(s16 arg0, s16 arg1, s32 arg2) {
    s32 index;
    Struct800BA688 *entry;

    index = lbl_802F29D8;
    if (index < 8) {
        lbl_802F29D8 = index + 1;
        entry = &lbl_80298CC8[index];
        entry->unk0 = arg0;
        entry->unk2 = arg1;
        entry->unk4 = arg2;
    }
}

typedef struct {
    s32 x, y, z;
} Vec_800B9C34;

extern void fn_800CCF10(u32, void *, u16, void *);

s32 fn_800BA6BC(u8 *out, s32 n) {
    u8 *e = (u8 *)lbl_80298D08;
    u8 *b = e + 0x1C;
    u8 *d;
    s32 found;
    Vec_800B9C34 v;

    found = 0;
    d = *(u8 **)e + *(s32 *)(*(u8 **)e + 0x14);

    if (*(u16 *)(e + 4) != 0) {
        return 0;
    }
    if (n <= 0) {
        return 0;
    }
    switch ((s8)e[0x155C]) {
    case 2:
    case 3:
    case 4:
        fn_800CCF10(*(u32 *)e, b, 0x27, &v);
        found++;
        *(Vec_800B9C34 *)out = v;
        *(f32 *)(out + 0xC) = *(f32 *)(d + 0x1734);
        *(f32 *)(out + 0x10) = *(f32 *)(d + 0x1738);
        *(u16 *)(out + 0x14) = 0x5D;
        break;
    }
    return found;
}

void fn_800BA798(void) {
    lbl_80298D08[0].unk4 = 0xFFFF;
}
