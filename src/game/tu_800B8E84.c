#include "types.h"

typedef struct Struct80296000 {
    u8 pad[0x4];
    u16 unk4;
} Struct80296000;

extern Struct80296000 lbl_80296000[];

extern u8 *fn_8006F8B4(s32, u8);
extern void fn_80068030(char *, u8);
extern int sprintf(char *, const char *, ...);

const char lbl_802F4AD0[] = "%3d%";

static inline u8 Cap100_800B8E84(u8 *p) {
    u32 r = 100;

    if (*p < 100) {
        r = *p;
    }
    return r;
}

#define G_800B8E84 ((char *)lbl_80296000)

void fn_800B8E84(u8 *arg0) {
    u8 *g = (u8 *)lbl_80296000;

    if (arg0 == 0) {
        g[0x1340] = 0;
        g[0x1360] = 0;
        g[0x1380] = 0;
        g[0x13A0] = 0;
        g[0x13C0] = 0;
        g[0x13E0] = 0;
        g[0x1400] = 0;
        g[0x1410] = 0;
        g[0x1420] = 0;
        g[0x1430] = 0;
        g[0x1440] = 0;
    } else {
        u8 *p = fn_8006F8B4(0, arg0[0x20]);

        fn_80068030(G_800B8E84 + 0x1340, arg0[0x54]);
        fn_80068030(G_800B8E84 + 0x1360, arg0[0x55]);
        fn_80068030(G_800B8E84 + 0x1380, arg0[0x56]);
        fn_80068030(G_800B8E84 + 0x13A0, arg0[0x57]);
        fn_80068030(G_800B8E84 + 0x13C0, arg0[0x58]);
        fn_80068030(G_800B8E84 + 0x13E0, arg0[0x59]);
        sprintf(G_800B8E84 + 0x1400, lbl_802F4AD0, Cap100_800B8E84(&p[0xD0]));
        sprintf(G_800B8E84 + 0x1410, lbl_802F4AD0, Cap100_800B8E84(&p[0xD1]));
        sprintf(G_800B8E84 + 0x1420, lbl_802F4AD0, Cap100_800B8E84(&p[0xD2]));
        sprintf(G_800B8E84 + 0x1430, lbl_802F4AD0, Cap100_800B8E84(&p[0xD5]));
        sprintf(G_800B8E84 + 0x1440, lbl_802F4AD0, Cap100_800B8E84(&p[0xD4]));
    }
    *(char **)(g + 0x348) = G_800B8E84 + 0x1340;
    *(char **)(g + 0x3A4) = G_800B8E84 + 0x1360;
    *(char **)(g + 0x400) = G_800B8E84 + 0x1380;
    *(char **)(g + 0x45C) = G_800B8E84 + 0x13A0;
    *(char **)(g + 0x4B8) = G_800B8E84 + 0x13C0;
    *(char **)(g + 0x514) = G_800B8E84 + 0x13E0;
    *(char **)(g + 0x798) = G_800B8E84 + 0x1400;
    *(char **)(g + 0x7F4) = G_800B8E84 + 0x1410;
    *(char **)(g + 0x850) = G_800B8E84 + 0x1420;
    *(char **)(g + 0x8AC) = G_800B8E84 + 0x1430;
    *(char **)(g + 0x908) = G_800B8E84 + 0x1440;
}

void fn_800B90D4(void) {
    lbl_80296000[0].unk4 = 0xFFFF;
}

typedef struct {
    f32 x, y, z;
} Vec_800B8E84;

typedef struct {
    s32 unk0;
    u16 unk4;
    u8 pad6[0x8 - 0x6];
    Vec_800B8E84 unk8;
    s32 unk14;
    s32 unk18;
} Glob_800B8E84;

typedef struct {
    Vec_800B8E84 pos;
} Obj1C_800B8E84;

extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void *memset(void *, s32, u32);
extern u8 lbl_80295FC0[];
extern s32 lbl_802F29C8;

typedef struct {
    u8 pad[0x2C];
} Elem2C_800B90EC;

void fn_800B90EC(void) {
    Glob_800B8E84 *g = (Glob_800B8E84 *)lbl_80296000;

    if (g->unk4 != 0xFFFF) {
        Obj1C_800B8E84 *it;
        s32 i;
        Elem2C_800B90EC *q;
        s32 a;

        a = g->unk0;
        it = (Obj1C_800B8E84 *)((u8 *)g + 0x1C);
        g->unk4 = 2;
        q = (Elem2C_800B90EC *)((u8 *)g + 0xD0C);
        g->unk18 = 0;
        fn_800AFA54(a, it, 2, 1);
        for (i = 0; i < 0x24; i++, q++) {
            fn_800AF9F4(a, q, 2, 0);
        }
    }
}

void fn_800B918C(s32 arg0, Vec_800B8E84 *arg1) {
    Glob_800B8E84 *g = (Glob_800B8E84 *)lbl_80296000;
    s32 a;
    Obj1C_800B8E84 *it = (Obj1C_800B8E84 *)((u8 *)g + 0x1C);
    u8 *q = (u8 *)g + 0xD0C;

    g->unk4 = 1;
    g->unk8 = *arg1;
    g->unk14 = 0;
    g->unk18 = 0;
    ((u8 *)g)[0x133C] = 1;
    fn_800B3B90(g->unk0, it, q, 0, 0);
    a = ((Glob_800B8E84 *)lbl_80296000)->unk0;
    it->pos = *arg1;
    g->unk4 = 1;
    g->unk18 = 0;
    fn_800AFA54(a, it, 0, 1);
    fn_800AF9F4(a, q, 0, 0);
    memset(lbl_80295FC0, 0, 0x40);
    lbl_802F29C8 = 0;
    fn_800B8E84((u8 *)arg0);
}
