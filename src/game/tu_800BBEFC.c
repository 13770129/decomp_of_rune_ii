#include "types.h"

typedef struct Struct8029AA78 {
    u32 unk0;
    u16 unk4;
    u8 pad2[0x151A];
} Struct8029AA78;

extern Struct8029AA78 lbl_8029AA78;
typedef struct Struct8029BFD8 {
    s32 unk0;
    u16 unk4;
    u8 pad6[0x18 - 0x6];
    u32 unk18;
} Struct8029BFD8;

extern Struct8029BFD8 lbl_8029BFD8;
extern s32 lbl_802F29F0;
extern u8 lbl_8029BF98[];

typedef struct Card {
    u8 pad0[0xDD];
    u8 unkDD;
    u8 pad1[0x33];
    u8 unk111;
} Card;

extern Card *fn_80068F64(s32);
extern s32 fn_80068E84(s32);
extern void fn_80067698(u8, s32, s16 *);
extern void fn_80067618(u8, s32, s16 *);
extern int sprintf(char *, const char *, ...);

typedef struct {
    u16 unk0;
    u16 unk2;
    s32 unk4;
} Ev_800BBEFC;

typedef struct {
    s32 unk0;
    u16 unk4;
    u8 pad6[0x14 - 0x6];
    s32 unk14;
    s32 unk18;
} Glob_800BBEFC;

typedef void (*Handler_800BBEFC)(u16, u16, s32);

extern Ev_800BBEFC lbl_8029AA38[8];
extern s32 lbl_802F29E8;
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
typedef struct {
    f32 x, y, z;
} Vec_800BBEFC;

typedef struct {
    s32 unk0;
    u16 unk4;
    u8 pad6[0x8 - 0x6];
    Vec_800BBEFC unk8;
    s32 unk14;
    s32 unk18;
} GlobV_800BBEFC;

extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void fn_800BC434(s32);

typedef struct {
    u8 pad[0x2C];
} Elem2C_800BBEFC;
extern void *memset(void *, s32, u32);
extern void fn_800AF5A0(s32, void *, void *, s32, s32, void *);
extern void fn_800B3A08(void);
extern void fn_800B39A0(s32, void *, void *, s32, s32);
extern void fn_800BBD18(void);
extern void fn_800BBCE4(u16, u16, s32);
extern void fn_800BBCA8(u16, u16, s32);


const char lbl_802F4B30[] = "%d";

void fn_800BBEFC(s32 arg0, s32 arg1) {
    s16 *temp_r31;
    Card *temp_r30;

    temp_r31 = (s16 *)((u8 *)&lbl_8029AA78 + 0x14D4);
    temp_r30 = fn_80068F64(arg0);
    if (fn_80068E84(arg0) != 0) {
        *temp_r31 += arg1;
        fn_80067698(temp_r30->unkDD, arg1, temp_r31);
        fn_80067618(temp_r30->unk111, arg1, temp_r31);
        sprintf((char *)&lbl_8029AA78 + 0x14F0, lbl_802F4B30,
                *(s16 *)((u8 *)&lbl_8029AA78 + 0x14D6));
        sprintf((char *)&lbl_8029AA78 + 0x14F4, lbl_802F4B30,
                *(s16 *)((u8 *)&lbl_8029AA78 + 0x14D8));
        sprintf((char *)&lbl_8029AA78 + 0x14F8, lbl_802F4B30,
                *(s16 *)((u8 *)&lbl_8029AA78 + 0x14DC));
        sprintf((char *)&lbl_8029AA78 + 0x14FC, lbl_802F4B30,
                *(s16 *)((u8 *)&lbl_8029AA78 + 0x14DA));
        sprintf((char *)&lbl_8029AA78 + 0x1500, lbl_802F4B30,
                *(s16 *)((u8 *)&lbl_8029AA78 + 0x14DE));
        sprintf((char *)&lbl_8029AA78 + 0x1504, lbl_802F4B30,
                *(s16 *)((u8 *)&lbl_8029AA78 + 0x14E0));
        sprintf((char *)&lbl_8029AA78 + 0x1508, lbl_802F4B30,
                *(s16 *)((u8 *)&lbl_8029AA78 + 0x14E2));
        sprintf((char *)&lbl_8029AA78 + 0x150C, lbl_802F4B30,
                *(s16 *)((u8 *)&lbl_8029AA78 + 0x14E4));
        sprintf((char *)&lbl_8029AA78 + 0x1510, lbl_802F4B30,
                *(s16 *)((u8 *)&lbl_8029AA78 + 0x14E8));
        sprintf((char *)&lbl_8029AA78 + 0x1514, lbl_802F4B30,
                *(s16 *)((u8 *)&lbl_8029AA78 + 0x14E6));
        sprintf((char *)&lbl_8029AA78 + 0x1518, lbl_802F4B30,
                *(s16 *)((u8 *)&lbl_8029AA78 + 0x14EA));
        sprintf((char *)&lbl_8029AA78 + 0x151C, lbl_802F4B30,
                *temp_r31);
    }
}

static inline void Print_800BBEFC(s16 *p) {
    sprintf((char *)&lbl_8029AA78 + 0x14F0, lbl_802F4B30, *(s16 *)((u8 *)&lbl_8029AA78 + 0x14D6));
    sprintf((char *)&lbl_8029AA78 + 0x14F4, lbl_802F4B30, *(s16 *)((u8 *)&lbl_8029AA78 + 0x14D8));
    sprintf((char *)&lbl_8029AA78 + 0x14F8, lbl_802F4B30, *(s16 *)((u8 *)&lbl_8029AA78 + 0x14DC));
    sprintf((char *)&lbl_8029AA78 + 0x14FC, lbl_802F4B30, *(s16 *)((u8 *)&lbl_8029AA78 + 0x14DA));
    sprintf((char *)&lbl_8029AA78 + 0x1500, lbl_802F4B30, *(s16 *)((u8 *)&lbl_8029AA78 + 0x14DE));
    sprintf((char *)&lbl_8029AA78 + 0x1504, lbl_802F4B30, *(s16 *)((u8 *)&lbl_8029AA78 + 0x14E0));
    sprintf((char *)&lbl_8029AA78 + 0x1508, lbl_802F4B30, *(s16 *)((u8 *)&lbl_8029AA78 + 0x14E2));
    sprintf((char *)&lbl_8029AA78 + 0x150C, lbl_802F4B30, *(s16 *)((u8 *)&lbl_8029AA78 + 0x14E4));
    sprintf((char *)&lbl_8029AA78 + 0x1510, lbl_802F4B30, *(s16 *)((u8 *)&lbl_8029AA78 + 0x14E8));
    sprintf((char *)&lbl_8029AA78 + 0x1514, lbl_802F4B30, *(s16 *)((u8 *)&lbl_8029AA78 + 0x14E6));
    sprintf((char *)&lbl_8029AA78 + 0x1518, lbl_802F4B30, *(s16 *)((u8 *)&lbl_8029AA78 + 0x14EA));
    sprintf((char *)&lbl_8029AA78 + 0x151C, lbl_802F4B30, *p);
}

void fn_800BC0E0(u16 *ids, s16 n) {
    s32 i;
    s16 *p = (s16 *)((u8 *)&lbl_8029AA78 + 0x14D4);

    memset(p, 0, 0x1C);
    Print_800BBEFC(p);
    for (i = 0; i < n; i++, ids++) {
        fn_800BBEFC(*ids, 1);
    }
}

typedef struct {
    u8 pad0[2];
    u16 unk2;
    u8 pad4[0xC - 0x4];
    u8 unkC;
    u8 padD[0x10 - 0xD];
} Ent10_800BC434;

extern Ent10_800BC434 *fn_8006B728(s32, s32, s32);
extern s32 fn_8006AB04(s32);
extern s32 fn_8006F584(s32);
extern s32 fn_8006A6E4(s32, s32);
extern s32 fn_800690D0(s32, s32);

void fn_800BC434(s32 arg0) {
    Ent10_800BC434 *a;
    Ent10_800BC434 *b;
    s32 r;
    s32 n;
    u8 *h;

    a = fn_8006B728(arg0, 0, 0);
    b = fn_8006B728(arg0, 0, 1);
    r = fn_8006F584(arg0);
    memset((u8 *)&lbl_8029AA78 + 0x14D4, 0, 0x1C);
    for (n = fn_8006AB04(0); n != 0; n--, a++) {
        if (a->unkC != 0) {
            fn_800BBEFC(a->unk2, 1);
        }
    }
    for (n = fn_8006AB04(1); n != 0; n--, b++) {
        if (b->unkC != 0) {
            fn_800BBEFC(b->unk2, 1);
        }
    }
    h = (u8 *)&lbl_8029AA78;
    if (fn_800690D0(arg0, r) != 0) {
        *(s32 *)(h + 0xC4) = fn_8006A6E4(arg0, r);
        *(char **)(h + 0x348) = (char *)&lbl_8029AA78 + 0x14F0;
        *(char **)(h + 0x3A4) = (char *)&lbl_8029AA78 + 0x14F4;
        *(char **)(h + 0x400) = (char *)&lbl_8029AA78 + 0x14F8;
        *(char **)(h + 0x45C) = (char *)&lbl_8029AA78 + 0x14FC;
        *(char **)(h + 0x4B8) = (char *)&lbl_8029AA78 + 0x1500;
        *(char **)(h + 0x514) = (char *)&lbl_8029AA78 + 0x1504;
        *(char **)(h + 0x798) = (char *)&lbl_8029AA78 + 0x1508;
        *(char **)(h + 0x7F4) = (char *)&lbl_8029AA78 + 0x150C;
        *(char **)(h + 0x850) = (char *)&lbl_8029AA78 + 0x1510;
        *(char **)(h + 0x8AC) = (char *)&lbl_8029AA78 + 0x1514;
        *(char **)(h + 0x908) = (char *)&lbl_8029AA78 + 0x1518;
        *(char **)(h + 0x964) = (char *)&lbl_8029AA78 + 0x151C;
    } else {
        *(s32 *)(h + 0xC4) = 0;
        *(char **)(h + 0x348) = 0;
        *(char **)(h + 0x3A4) = 0;
        *(char **)(h + 0x400) = 0;
        *(char **)(h + 0x45C) = 0;
        *(char **)(h + 0x4B8) = 0;
        *(char **)(h + 0x514) = 0;
        *(char **)(h + 0x798) = 0;
        *(char **)(h + 0x7F4) = 0;
        *(char **)(h + 0x850) = 0;
        *(char **)(h + 0x8AC) = 0;
        *(char **)(h + 0x908) = 0;
        *(char **)(h + 0x964) = 0;
    }
}

typedef struct {
    s32 v[7];
} Rec1C_800BC910;

extern void fn_8006A1CC(s32, s32);
extern Rec1C_800BC910 *fn_8006A720(s32, s32);
#define G_800BC910 ((u8 *)&lbl_8029AA78)
#define S16_800BC910(b, off) (*(s16 *)((b) + (off)))
#define P_800BC910(b, off) (*(char **)((b) + (off)))

void fn_800BC910(s32 arg0, s32 arg1) {
    u8 *g;
    char *s0;
    char *s1;
    char *s2;
    char *s3;
    char *s4;
    char *s5;
    char *s6;
    char *s7;
    char *s8;
    char *s9;
    char *s10;
    char *s11;
    u8 *h;

    fn_8006A1CC(arg0, arg1);
    *(Rec1C_800BC910 *)(G_800BC910 + 0x14D4) = *fn_8006A720(arg0, arg1);
    g = G_800BC910;
    sprintf(s0 = (char *)g + 0x14F0, lbl_802F4B30, S16_800BC910(g, 0x14D6));
    sprintf(s1 = (char *)G_800BC910 + 0x14F4, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14D8));
    sprintf(s2 = (char *)G_800BC910 + 0x14F8, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14DC));
    sprintf(s3 = (char *)G_800BC910 + 0x14FC, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14DA));
    sprintf(s4 = (char *)G_800BC910 + 0x1500, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14DE));
    sprintf(s5 = (char *)G_800BC910 + 0x1504, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14E0));
    sprintf(s6 = (char *)G_800BC910 + 0x1508, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14E2));
    sprintf(s7 = (char *)G_800BC910 + 0x150C, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14E4));
    sprintf(s8 = (char *)G_800BC910 + 0x1510, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14E8));
    sprintf(s9 = (char *)G_800BC910 + 0x1514, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14E6));
    sprintf(s10 = (char *)G_800BC910 + 0x1518, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14EA));
    sprintf(s11 = (char *)G_800BC910 + 0x151C, lbl_802F4B30, S16_800BC910(g, 0x14D4));
    h = G_800BC910;
    if (fn_800690D0(arg0, arg1) != 0) {
        *(s32 *)(h + 0xC4) = fn_8006A6E4(arg0, arg1);
        P_800BC910(h, 0x348) = s0;
        P_800BC910(h, 0x3A4) = s1;
        P_800BC910(h, 0x400) = s2;
        P_800BC910(h, 0x45C) = s3;
        P_800BC910(h, 0x4B8) = s4;
        P_800BC910(h, 0x514) = s5;
        P_800BC910(h, 0x798) = s6;
        P_800BC910(h, 0x7F4) = s7;
        P_800BC910(h, 0x850) = s8;
        P_800BC910(h, 0x8AC) = s9;
        P_800BC910(h, 0x908) = s10;
        P_800BC910(h, 0x964) = s11;
    } else {
        *(s32 *)(h + 0xC4) = 0;
        P_800BC910(h, 0x348) = 0;
        P_800BC910(h, 0x3A4) = 0;
        P_800BC910(h, 0x400) = 0;
        P_800BC910(h, 0x45C) = 0;
        P_800BC910(h, 0x4B8) = 0;
        P_800BC910(h, 0x514) = 0;
        P_800BC910(h, 0x798) = 0;
        P_800BC910(h, 0x7F4) = 0;
        P_800BC910(h, 0x850) = 0;
        P_800BC910(h, 0x8AC) = 0;
        P_800BC910(h, 0x908) = 0;
        P_800BC910(h, 0x964) = 0;
    }
}

void fn_800BCB9C(void) {
    lbl_8029AA78.unk4 = 0xFFFF;
}

static inline void Clear_800BBEFC(void) {
    memset(lbl_8029AA38, 0, 0x40);
    lbl_802F29E8 = 0;
}

static inline void Dispatch_800BBEFC(Glob_800BBEFC *g, Handler_800BBEFC fp) {
    s32 i;

    switch (g->unk4) {
    case 1:
        fp = fn_800BBCE4;
        break;
    case 2:
        fp = fn_800BBCA8;
        break;
    default:
        Clear_800BBEFC();
        return;
    }
    for (i = 0; i < lbl_802F29E8; i++) {
        Ev_800BBEFC *e = &lbl_8029AA38[i];

        fp(e->unk0, e->unk2, e->unk4);
        if (g->unk4 == 0xFFFF) {
            Clear_800BBEFC();
            return;
        }
    }
    lbl_802F29E8 = 0;
    fp(0xFFFF, 0xFFFF, 0);
    if (g->unk4 == 0xFFFF) {
        Clear_800BBEFC();
    }
}

void fn_800BCBB4(void) {
    Glob_800BBEFC *g = (Glob_800BBEFC *)&lbl_8029AA78;

    if (g->unk4 != 0xFFFF) {
        u8 *it;
        s32 i;
        Elem2C_800BBEFC *q;
        s32 a;

        a = g->unk0;
        it = (u8 *)g + 0x1C;
        g->unk4 = 2;
        q = (Elem2C_800BBEFC *)((u8 *)g + 0xE20);
        g->unk18 = 0;
        fn_800AFA54(a, it, 2, 1);
        for (i = 0; i < 0x27; i++, q++) {
            fn_800AF9F4(a, q, 2, 0);
        }
    }
}

void fn_800BCC54(s32 arg0, Vec_800BBEFC *arg1) {
    GlobV_800BBEFC *g = (GlobV_800BBEFC *)&lbl_8029AA78;
    s32 a;
    Vec_800BBEFC *it = (Vec_800BBEFC *)((u8 *)g + 0x1C);
    u8 *q = (u8 *)g + 0xE20;

    g->unk4 = 1;
    g->unk8 = *arg1;
    g->unk14 = 0;
    g->unk18 = 0;
    fn_800B3B90(g->unk0, it, q, 0, 0);
    a = ((GlobV_800BBEFC *)&lbl_8029AA78)->unk0;
    *it = *arg1;
    g->unk4 = 1;
    g->unk18 = 0;
    fn_800AFA54(a, it, 0, 1);
    fn_800AF9F4(a, q, 0, 0);
    memset(lbl_8029AA38, 0, 0x40);
    lbl_802F29E8 = 0;
    fn_800BC434(arg0);
}

static inline void Totals_800BC910(s32 arg0, s32 arg1, u8 *h) {
    u8 *g;
    char *s0;
    char *s1;
    char *s2;
    char *s3;
    char *s4;
    char *s5;
    char *s6;
    char *s7;
    char *s8;
    char *s9;
    char *s10;
    char *s11;

    fn_8006A1CC(arg0, arg1);
    *(Rec1C_800BC910 *)(G_800BC910 + 0x14D4) = *fn_8006A720(arg0, arg1);
    g = G_800BC910;
    sprintf(s0 = (char *)g + 0x14F0, lbl_802F4B30, S16_800BC910(g, 0x14D6));
    sprintf(s1 = (char *)G_800BC910 + 0x14F4, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14D8));
    sprintf(s2 = (char *)G_800BC910 + 0x14F8, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14DC));
    sprintf(s3 = (char *)G_800BC910 + 0x14FC, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14DA));
    sprintf(s4 = (char *)G_800BC910 + 0x1500, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14DE));
    sprintf(s5 = (char *)G_800BC910 + 0x1504, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14E0));
    sprintf(s6 = (char *)G_800BC910 + 0x1508, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14E2));
    sprintf(s7 = (char *)G_800BC910 + 0x150C, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14E4));
    sprintf(s8 = (char *)G_800BC910 + 0x1510, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14E8));
    sprintf(s9 = (char *)G_800BC910 + 0x1514, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14E6));
    sprintf(s10 = (char *)G_800BC910 + 0x1518, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14EA));
    sprintf(s11 = (char *)G_800BC910 + 0x151C, lbl_802F4B30, S16_800BC910(g, 0x14D4));
    if (fn_800690D0(arg0, arg1) != 0) {
        *(s32 *)(h + 0xA8) = fn_8006A6E4(arg0, arg1);
        P_800BC910(h, 0x32C) = s0;
        P_800BC910(h, 0x388) = s1;
        P_800BC910(h, 0x3E4) = s2;
        P_800BC910(h, 0x440) = s3;
        P_800BC910(h, 0x49C) = s4;
        P_800BC910(h, 0x4F8) = s5;
        P_800BC910(h, 0x77C) = s6;
        P_800BC910(h, 0x7D8) = s7;
        P_800BC910(h, 0x834) = s8;
        P_800BC910(h, 0x890) = s9;
        P_800BC910(h, 0x8EC) = s10;
        P_800BC910(h, 0x948) = s11;
    } else {
        *(s32 *)(h + 0xA8) = 0;
        P_800BC910(h, 0x32C) = 0;
        P_800BC910(h, 0x388) = 0;
        P_800BC910(h, 0x3E4) = 0;
        P_800BC910(h, 0x440) = 0;
        P_800BC910(h, 0x49C) = 0;
        P_800BC910(h, 0x4F8) = 0;
        P_800BC910(h, 0x77C) = 0;
        P_800BC910(h, 0x7D8) = 0;
        P_800BC910(h, 0x834) = 0;
        P_800BC910(h, 0x890) = 0;
        P_800BC910(h, 0x8EC) = 0;
        P_800BC910(h, 0x948) = 0;
    }
}

void fn_800BCD50(s32 arg0, Vec_800BBEFC *arg1, s32 arg2) {
    s32 a;
    u8 *g2;
    Vec_800BBEFC *it;
    char *s0;
    char *s1;
    char *s2;
    char *s3;
    char *s4;
    char *s5;
    char *s6;
    char *s7;
    char *s8;
    char *s9;
    char *s10;
    char *s11;
    GlobV_800BBEFC *g;

    g = (GlobV_800BBEFC *)&lbl_8029AA78;
    it = (Vec_800BBEFC *)((u8 *)g + 0x1C);
    s6 = (char *)g + 0xE20;
    g->unk4 = 1;
    g->unk8 = *arg1;
    g->unk14 = 0;
    g->unk18 = 0;
    fn_800B3B90(g->unk0, it, s6, 0, 0);
    a = ((GlobV_800BBEFC *)&lbl_8029AA78)->unk0;
    *it = *arg1;
    g->unk4 = 1;
    g->unk18 = 0;
    fn_800AFA54(a, it, 0, 1);
    fn_800AF9F4(a, s6, 0, 0);
    memset(lbl_8029AA38, 0, 0x40);
    lbl_802F29E8 = 0;
    *it = *arg1;
    fn_8006A1CC(arg0, arg2);
    *(Rec1C_800BC910 *)(G_800BC910 + 0x14D4) = *fn_8006A720(arg0, arg2);
    g2 = G_800BC910;
    sprintf(s0 = (char *)g2 + 0x14F0, lbl_802F4B30, S16_800BC910(g2, 0x14D6));
    sprintf(s1 = (char *)G_800BC910 + 0x14F4, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14D8));
    sprintf(s2 = (char *)G_800BC910 + 0x14F8, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14DC));
    sprintf(s3 = (char *)G_800BC910 + 0x14FC, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14DA));
    sprintf(s4 = (char *)G_800BC910 + 0x1500, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14DE));
    sprintf(s5 = (char *)G_800BC910 + 0x1504, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14E0));
    sprintf(s6 = (char *)G_800BC910 + 0x1508, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14E2));
    sprintf(s7 = (char *)G_800BC910 + 0x150C, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14E4));
    sprintf(s8 = (char *)G_800BC910 + 0x1510, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14E8));
    sprintf(s9 = (char *)G_800BC910 + 0x1514, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14E6));
    sprintf(s10 = (char *)G_800BC910 + 0x1518, lbl_802F4B30, S16_800BC910(G_800BC910, 0x14EA));
    sprintf(s11 = (char *)G_800BC910 + 0x151C, lbl_802F4B30, S16_800BC910(g2, 0x14D4));
    if (fn_800690D0(arg0, arg2) != 0) {
        *(s32 *)((u8 *)it + 0xA8) = fn_8006A6E4(arg0, arg2);
        P_800BC910((u8 *)it, 0x32C) = s0;
        P_800BC910((u8 *)it, 0x388) = s1;
        P_800BC910((u8 *)it, 0x3E4) = s2;
        P_800BC910((u8 *)it, 0x440) = s3;
        P_800BC910((u8 *)it, 0x49C) = s4;
        P_800BC910((u8 *)it, 0x4F8) = s5;
        P_800BC910((u8 *)it, 0x77C) = s6;
        P_800BC910((u8 *)it, 0x7D8) = s7;
        P_800BC910((u8 *)it, 0x834) = s8;
        P_800BC910((u8 *)it, 0x890) = s9;
        P_800BC910((u8 *)it, 0x8EC) = s10;
        P_800BC910((u8 *)it, 0x948) = s11;
    } else {
        *(s32 *)((u8 *)it + 0xA8) = 0;
        P_800BC910((u8 *)it, 0x32C) = 0;
        P_800BC910((u8 *)it, 0x388) = 0;
        P_800BC910((u8 *)it, 0x3E4) = 0;
        P_800BC910((u8 *)it, 0x440) = 0;
        P_800BC910((u8 *)it, 0x49C) = 0;
        P_800BC910((u8 *)it, 0x4F8) = 0;
        P_800BC910((u8 *)it, 0x77C) = 0;
        P_800BC910((u8 *)it, 0x7D8) = 0;
        P_800BC910((u8 *)it, 0x834) = 0;
        P_800BC910((u8 *)it, 0x890) = 0;
        P_800BC910((u8 *)it, 0x8EC) = 0;
        P_800BC910((u8 *)it, 0x948) = 0;
    }
}

s32 fn_800BD0C0(void) {
    Glob_800BBEFC *g = (Glob_800BBEFC *)&lbl_8029AA78;
    u8 *q;
    u8 *it;

    if (g->unk4 == 0xFFFF) {
        return 1;
    }
    q = (u8 *)g + 0xE20;
    it = (u8 *)g + 0x1C;
    fn_800AF5A0(g->unk0, it, q, 0, 0, fn_800BBD18);
    fn_800B3A08();
    fn_800B39A0(((Glob_800BBEFC *)&lbl_8029AA78)->unk0, it, q, 0, 0);
    if (g->unk4 != 0xFFFF) {
        Dispatch_800BBEFC(g, 0);
    }
end:
    ((Glob_800BBEFC *)&lbl_8029AA78)->unk14++;
    ((Glob_800BBEFC *)&lbl_8029AA78)->unk18++;
    return 0;
}


void fn_800BD294(s32 arg0) {
    lbl_8029AA78.unk0 = arg0;
    lbl_8029AA78.unk4 = 0xFFFF;
}

void fn_800BD2AC(u16 arg0, u16 arg1, s32 arg2) {
    if ((arg0 == 0) && (arg2 == 0) && (arg1 == 2)) {
        lbl_8029BFD8.unk4 = 0xFFFF;
        lbl_8029BFD8.unk18 = 0;
    }
}

void fn_800BD2E8(u16 arg0, u16 arg1, s32 arg2) {
    if ((arg0 == 0) && (arg2 == 0) && (arg1 == 1)) {
        lbl_8029BFD8.unk4 = 0;
        lbl_8029BFD8.unk18 = 0;
    }
}

void fn_800BD31C(s16 arg0, s16 arg1, s32 arg2) {
    s32 count;

    count = lbl_802F29F0;
    if (count < 8) {
        lbl_802F29F0 = count + 1;
        *(s16 *)(lbl_8029BF98 + (count * 8)) = arg0;
        *(s16 *)(lbl_8029BF98 + (count * 8) + 2) = arg1;
        *(s32 *)(lbl_8029BF98 + (count * 8) + 4) = arg2;
    }
}

typedef struct {
    s32 a, b, c;
} Buf_800BD350;

typedef struct {
    Buf_800BD350 v;
    f32 f0;
    f32 f1;
    s16 id;
    u8 pad16[0x18 - 0x16];
} Out_800BD350;

extern void fn_800CCF10(s32, void *, u16, void *);

#define ITEM_800BD350(o, k, off, idv)                \
    fn_800CCF10(a, it, (k), &buf);                    \
    (o)->v = buf;                                     \
    (o)->f0 = *(f32 *)(base + (off));                 \
    (o)->f1 = *(f32 *)(base + (off) + 4);             \
    (o)->id = (idv)

s32 fn_800BD350(Out_800BD350 *out, s32 max) {
    Struct8029BFD8 *g = &lbl_8029BFD8;
    s32 a;
    u8 *base;
    u8 *it;
    Buf_800BD350 buf;

    it = (u8 *)g + 0x1C;
    a = g->unk0;
    base = (u8 *)a + *(s32 *)((u8 *)a + 0x14);

    if (g->unk4 != 0) {
        return 0;
    }
    if (max <= 0) {
        return 0;
    }
    ITEM_800BD350(&out[0], 9, 0x564, 0x27);
    if (max <= 1) {
        return 1;
    }
    ITEM_800BD350(&out[1], 0xA, 0x5FC, 0x28);
    if (max <= 2) {
        return 2;
    }
    ITEM_800BD350(&out[2], 0xB, 0x694, 0x29);
    return 3;
}
