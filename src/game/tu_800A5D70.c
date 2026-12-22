#include "types.h"

extern u8 lbl_8028F970[];
typedef struct {
    u8 unk0;
    u8 pad1[2];
    u8 unk3;
    s32 unk4;
} State_800A5D70;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Pad_800A5D70;

typedef struct {
    u8 pad0[0x8];
    f32 unk8;
    f32 unkC;
} Cam_800A5D70;

extern State_800A5D70 lbl_802F2568;
extern Cam_800A5D70 *lbl_802F24C0;
extern u8 lbl_8028F9B4[];
extern void *memset(void *, s32, u32);
extern void fn_80070D34(void);
extern Pad_800A5D70 *fn_80005FB8(s32);
extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_8009C810(s32, s32);

typedef struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
} Box_800A5D70;

extern u8 lbl_802F281D;
extern void fn_80016D78(Box_800A5D70 *, s32);
extern void fn_80016BFC(u8);
extern void fn_80070BC4(void);
void fn_800A8644(void);
extern void fn_800A58D0(void);
extern void fn_8001778C(void *, s32, s32);
extern void fn_80098DD8(void);
extern s32 fn_800A2474(char *);

/* .sbss is laid out in reverse definition order */
s32 lbl_802F299C;
void (*lbl_802F2998)(void);

typedef struct {
    u8 r, g, b, a;
} GXColor_800A5D70;

typedef struct {
    u8 pad0[0x10];
    f32 unk10;
} Work_800A5D70;

typedef struct {
    u8 pad0[0x18];
    f32 unk18;
    u8 pad1C[4];
    u8 tex[0x20];
} Movie_800A5D70;

extern struct { u8 pad0; u8 unk1; u8 unk2; } lbl_802F2810;
extern u32 lbl_8025AC60[];
extern u8 lbl_80211B80[];
extern u32 OSGetTick(void);
extern void fn_80016B54(void *, s32, s32);
extern void fn_80016B38(void *, u8, f32, f32, f32);
extern void fn_8001670C(void *, f32);
extern void fn_800166E0(void *);
extern void GXLoadTexObj(void *, s32);
extern void PSMTXRotRad(f32 (*)[4], s32, f32);
extern void PSMTXIdentity(f32 (*)[4]);
extern void GXSetIndTexMtx(s32, f32 (*)[3], s32);
extern void GXSetNumIndStages(s32);
extern void GXSetIndTexOrder(s32, s32, s32);
extern void GXSetIndTexCoordScale(s32, s32, s32);
extern void GXSetTevIndWarp(s32, s32, s32, s32, s32);
extern void GXSetTevDirect(s32);
extern void fn_80016ED8(Box_800A5D70 *, GXColor_800A5D70, s32, s32);
extern void fn_800176CC(s32, f32 (*)[3], f32 (*)[3], GXColor_800A5D70 *, s32, s32, f32 (*)[4]);
extern s32 fn_800606D8(void);
extern void fn_8006077C(s32, s32, s32, s32);
extern void fn_80098A5C(u8, u8);
extern void fn_80099B78(s32);
extern void fn_8009D008(s32, s32, s32);
extern void fn_8009C994(s32, s32, s32);
extern void fn_80099A6C(s32);
extern void fn_80061748(void);
extern void fn_800EFD4C(void);
void fn_800A85B0(void);

#define ABS_800A5D70(x) ((x) < 0 ? -(x) : (x))
#define BOX_800A5D70(a, b, c, d) ((Box_800A5D70){a, b, c, d, 0.0f})

void fn_800A8578(void);

static inline void Title_800A5D70(void) {
    Box_800A5D70 b;
    u8 *g;
    Pad_800A5D70 *pad;

    b = BOX_800A5D70(66.0f, 217.0f, 574.0f, 263.0f);
    g = lbl_8028F970;

    switch (g[1]) {
    case 0:
        *(u32 *)(lbl_8028F970 + 0xC) = 0;
        g[1] = 1;
    case 1:
        fn_80016D78(&b, 0x2CF4);
        fn_80016BFC((30 - *(u32 *)(lbl_8028F970 + 0xC)) * 255 / 30);
        if (*(u32 *)(lbl_8028F970 + 0xC) >= 30) {
            *(u32 *)(lbl_8028F970 + 0xC) = 0;
            g[1] = 2;
        }
        break;
    case 2:
        fn_80016D78(&b, 0x2CF4);
        if (*(u32 *)(lbl_8028F970 + 0xC) == 2) {
            fn_80070BC4();
        }
        if (*(u32 *)(lbl_8028F970 + 0xC) >= 90) {
            *(u32 *)(lbl_8028F970 + 0xC) = 0;
            g[1] = 3;
        }
        break;
    case 3:
        fn_80016D78(&b, 0x2CF4);
        fn_80016BFC(*(u32 *)(lbl_8028F970 + 0xC) * 255 / 30);
        if (*(u32 *)(lbl_8028F970 + 0xC) >= 30) {
            *(u32 *)(lbl_8028F970 + 0xC) = 0;
            g[1] = 4;
        }
        break;
    case 4:
        lbl_802F2998 = fn_800A8578;
        g[1] = 0;
        g[2] = 0;
        g[3] = 0;
        g[4] = 0;
        g[5] = 0;
        *(u32 *)(g + 0xC) = 0;
        break;
    }
    pad = fn_80005FB8(0);
    if ((g[1] == 1 && *(u32 *)(lbl_8028F970 + 0xC) > 30) || g[1] == 2 || g[1] == 3) {
        if ((pad->unkC & 0x1000) && lbl_802F281D != 0) {
            lbl_802F2998 = fn_800A8578;
            g[1] = 0;
            lbl_8028F970[2] = 0;
            lbl_8028F970[3] = 0;
            lbl_8028F970[4] = 0;
            lbl_8028F970[5] = 0;
            *(s32 *)(lbl_8028F970 + 0xC) = 0;
        }
    }
    *(u32 *)(lbl_8028F970 + 0xC) += 1;
}

static inline void Bg_800A5D70(void) {
    Box_800A5D70 full = {0.0f, 0.0f, 640.0f, 480.0f, 0.0f};
    GXColor_800A5D70 black = {0x00, 0x00, 0x00, 0xFF};
    f32 rot[3][4];
    f32 ind[2][3];

    fn_8001670C(&lbl_8028F9B4, -0.1f);
    GXLoadTexObj(lbl_8028F9B4 + 0x20, 1);
    PSMTXRotRad(rot, 'z', 0.017453292f * ((Movie_800A5D70 *)lbl_8028F9B4)->unk18);
    ind[0][0] = 0.5f * rot[0][0];
    ind[0][1] = 0.5f * rot[0][1];
    ind[0][2] = 0.0f;
    ind[1][0] = 0.5f * rot[1][0];
    ind[1][1] = 0.5f * rot[1][1];
    ind[1][2] = 0.0f;
    GXSetIndTexMtx(1, ind, 1);
    GXSetNumIndStages(1);
    GXSetIndTexOrder(0, 0, 1);
    GXSetIndTexCoordScale(0, 1, 1);
    GXSetTevIndWarp(0, 0, 1, 0, 1);
    fn_80016D78(&full, 0x2CF3);
    GXSetNumIndStages(0);
    GXSetTevDirect(0);
    fn_80016ED8(&full, black, 0x2CF6, 0);
}

static inline void Cursor_800A5D70(void);

static inline void Body_800A5D70(void) {
    Box_800A5D70 f0;
    Box_800A5D70 f1;

    f0 = BOX_800A5D70(164.0f, 13.0f, 476.0f, 347.0f);
    f1 = BOX_800A5D70(81.0f, 430.0f, 559.0f, 452.0f);
    fn_80016D78(&f0, 0x2CEC);
    fn_80016D78(&f1, 0x2CF1);
    if (lbl_8028F970[3] != 0) {
        Box_800A5D70 items[4];

        items[0] = BOX_800A5D70(241.0f, 295.0f, 399.0f, 313.0f);
        items[1] = BOX_800A5D70(241.0f, 329.0f, 399.0f, 347.0f);
        items[2] = BOX_800A5D70(241.0f, 363.0f, 399.0f, 381.0f);
        items[3] = BOX_800A5D70(241.0f, 397.0f, 399.0f, 415.0f);
        Cursor_800A5D70();
        fn_80016D78(&items[0], 0x2CED);
        fn_80016D78(&items[1], 0x2CEE);
        if (((s8 *)lbl_8028F970)[7]) {
            fn_80016ED8(&items[2], (GXColor_800A5D70){0xFF, 0xFF, 0xFF, 0xFF}, 0x2CF0, 0);
        } else {
            fn_80016ED8(&items[2], (GXColor_800A5D70){0xC0, 0xC0, 0xC0, 0xC0}, 0x2CF0, 0);
        }
        fn_80016D78(&items[3], 0x2CEF);
    } else {
        Box_800A5D70 b = BOX_800A5D70(240.0f, 372.0f, 400.0f, 394.0f);
        GXColor_800A5D70 c = {0xC0, 0xC0, 0xC0, 0x00};
        c.a = (60 - ABS_800A5D70(((s8 *)lbl_8028F970)[4])) * 255 / 60;
        fn_80016ED8(&b, c, 0x2CF2, 0);
    }
}

static inline void Cursor_800A5D70(void) {
    f32 pos[4][3];
    f32 uv[4][3] = {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}};
    GXColor_800A5D70 col[4];
    f32 mtx[3][4];
    f32 y;
    f32 y0;
    f32 y1;
    Work_800A5D70 *w = (Work_800A5D70 *)lbl_8028F970;

    y = 34.0f * (s8)lbl_8028F970[2];
    w->unk10 = y = w->unk10 + 0.5f * (y - w->unk10);
    col[0] = (GXColor_800A5D70){0x00, 0xFF, 0x00, 0xC8};
    col[1] = (GXColor_800A5D70){0x00, 0xFF, 0x00, 0x00};
    col[2] = (GXColor_800A5D70){0x00, 0xFF, 0x00, 0xC8};
    col[3] = (GXColor_800A5D70){0x00, 0xFF, 0x00, 0x00};
    pos[0][0] = 220.0f;
    pos[0][1] = y0 = 292.0f + y;
    pos[1][0] = 420.0f;
    pos[1][1] = y0;
    pos[2][0] = 220.0f;
    pos[2][1] = y1 = 316.0f + y;
    pos[3][0] = 420.0f;
    pos[3][1] = y1;
    pos[0][2] = pos[1][2] = pos[2][2] = pos[3][2] = 0.0f;
    PSMTXIdentity(mtx);
    fn_800176CC(4, pos, uv, col, 0xFFFF, 4, mtx);
    fn_800176CC(4, pos, uv, col, 0x2B13, 1, mtx);
    {
        Box_800A5D70 cur = BOX_800A5D70(220.0f, y0, 236.0f, 24.0f + y0);
        fn_80016D78(&cur, 0x2CF5);
    }
}

#define CNT_800A5D70 (*(u32 *)(lbl_8028F970 + 0xC))

/* Unreferenced (dead-stripped at link): sets the .sdata2 pool order of fn_800A5D70's constants. */
void fn_800A5D70_sdata2(s8 *p, f32 *o) {
    f32 a = 0.0f;
    f32 b = 34.0f;
    f32 c = 0.5f;
    f32 d = 220.0f;
    f32 e = 292.0f;
    f32 f = 420.0f;
    f32 g = 316.0f;
    f32 h = 24.0f;

    o[0] = (f32)*p;
}

/* Unreferenced (dead-stripped at link): continues the .sdata2 pool order after the conversion constant. */
void fn_800A5D70_sdata2b(f32 *o) {
    o[1] = -0.1f;
    o[2] = 0.017453292f;
    o[3] = 53.0f;
    o[4] = 0.1f;
}

void fn_800A5D70(void) {
    u8 *g = lbl_8028F970;
    s32 r;

    switch (g[1]) {
    case 0:
        fn_80016B54(lbl_8028F9B4, 0x40, 0x40);
        r = OSGetTick() / (*(u32 *)0x800000F8 / 4);
        fn_80016B38(lbl_8028F9B4, r % 5, 53.0f, 0.1f, 0.0f);
        lbl_8028F970[2] = 0;
        CNT_800A5D70 = 0;
        g[1] = 1;
        fn_8006077C(0, 0x2000, 0, 0);
        fn_80098A5C(lbl_802F2810.unk1, lbl_802F2810.unk2);
        fn_80099B78(0x64);
        fn_8009D008(2, 1, 0x80);
        break;
    case 1:
        r = fn_800606D8();
        if (r == 0) {
            break;
        }
        if (r == 1) {
            lbl_8028F970[2] = 1;
        } else {
            lbl_8028F970[2] = 0;
        }
        ((Work_800A5D70 *)lbl_8028F970)->unk10 = 34.0f * (s8)lbl_8028F970[2];
        g[1] = 2;
        break;
    case 2:
        Bg_800A5D70();
        Body_800A5D70();
        fn_80016BFC((30 - CNT_800A5D70) * 255 / 30);
        if (CNT_800A5D70 >= 30) {
            CNT_800A5D70 = 0;
            g[1] = 3;
        }
        break;
    case 3:
        Bg_800A5D70();
        Body_800A5D70();
        if (CNT_800A5D70 >= 900) {
            CNT_800A5D70 = 0;
            g[1] = 7;
            lbl_8028F970[5] = 0;
            fn_8009C994(2, 2, 0x14);
            fn_80099A6C(0);
        }
        if ((s8)++lbl_8028F970[4] > 60) {
            ((s8 *)lbl_8028F970)[4] = -60;
        }
        break;
    case 4:
        Bg_800A5D70();
        Body_800A5D70();
        if (CNT_800A5D70 >= 900) {
            CNT_800A5D70 = 0;
            g[1] = 7;
            lbl_8028F970[5] = 0;
            fn_8009C994(2, 2, 0x14);
            fn_80099A6C(0);
        }
        break;
    case 5:
        Bg_800A5D70();
        Body_800A5D70();
        fn_80061748();
        break;
    case 6:
        Bg_800A5D70();
        Body_800A5D70();
        fn_80016BFC(0x80);
        fn_80061748();
        break;
    case 7:
        Bg_800A5D70();
        Body_800A5D70();
        fn_80016BFC(CNT_800A5D70 * 255 / 30);
        if (CNT_800A5D70 >= 30) {
            CNT_800A5D70 = 0;
            g[1] = 8;
        }
        break;
    case 8:
        fn_800166E0(lbl_8028F9B4);
        switch (lbl_8028F970[5]) {
        case 1:
            lbl_80211B80[0xA] = 0xB;
            lbl_8025AC60[1] = OSGetTick();
            break;
        case 2:
            lbl_80211B80[0xA] = 4;
            break;
        case 3:
            lbl_80211B80[0xA] = 0xA;
            fn_800EFD4C();
            break;
        }
        lbl_802F2998 = fn_800A85B0;
        g[1] = 0;
        lbl_8028F970[2] = 0;
        lbl_8028F970[3] = 0;
        lbl_8028F970[4] = 0;
        lbl_8028F970[5] = 0;
        CNT_800A5D70 = 0;
        break;
    }
}

void fn_800A8578(void) {
    fn_800A5D70();
    fn_800A58D0();
    *(s32 *)(lbl_8028F970 + 0xC) += 1;
}

const char lbl_8015DA58[] = "movie/rune-short.thp";

void fn_800A85B0(void) {
    if (fn_800A2474((char *)lbl_8015DA58) == 2) {
        lbl_802F2998 = fn_800A8578;
        lbl_8028F970[1] = 0;
        lbl_8028F970[2] = 0;
        lbl_8028F970[3] = 0;
        lbl_8028F970[4] = 0;
        lbl_8028F970[5] = 0;
        *(s32 *)(lbl_8028F970 + 0xC) = 0;
        return;
    }
    lbl_802F2998 = fn_800A8644;
    lbl_8028F970[1] = 0;
    lbl_8028F970[2] = 0;
    lbl_8028F970[3] = 0;
    lbl_8028F970[4] = 0;
    lbl_8028F970[5] = 0;
    *(s32 *)(lbl_8028F970 + 0xC) = 0;
}

void fn_800A8644(void) {
    Title_800A5D70();
}

void fn_800A88A8(void) {
    lbl_8028F970[8] = 1;
}

void fn_800A88BC(void) {
    fn_8001778C(lbl_8028F970 + 0x14, 0, 0);
    if (lbl_802F2998 != NULL) {
        lbl_802F2998();
    }
    fn_80098DD8();
}

void fn_800A8908(void) {
    memset(lbl_8028F970, 0, 0x44);
    memset(lbl_8028F9B4, 0, 0x40);
    if (lbl_802F299C != 0) {
        fn_80070D34();
        lbl_802F2998 = fn_800A8578;
        lbl_8028F970[1] = 0;
        lbl_8028F970[2] = 0;
        lbl_8028F970[3] = 0;
        lbl_8028F970[4] = 0;
        lbl_8028F970[5] = 0;
        *(s32 *)(lbl_8028F970 + 0xC) = 0;
        lbl_802F299C = 0;
        return;
    }
    lbl_802F2998 = fn_800A8644;
    lbl_8028F970[1] = 0;
    lbl_8028F970[2] = 0;
    lbl_8028F970[3] = 0;
    lbl_8028F970[4] = 0;
    lbl_8028F970[5] = 0;
    *(s32 *)(lbl_8028F970 + 0xC) = 0;
}

void fn_800A89C4(void) {
    lbl_802F2568.unk3 = 0;
}

u8 fn_800A89D4(void) {
    return lbl_802F2568.unk3;
}

void fn_800A89E0(void) {
    Pad_800A5D70 *p0;
    Pad_800A5D70 *p1;

    if (lbl_802F2568.unk0 == 5 || lbl_802F2568.unk0 == 8) {
        p0 = fn_80005FB8(0);
        p1 = fn_80005FB8(1);
        if ((p0->unkC & 0x100) || (p1->unkC & 0x100) ||
            (s32)lbl_802F24C0->unk8 == (s32)lbl_802F24C0->unkC - 0x3C ||
            (lbl_802F2568.unk0 == 8 && lbl_802F2568.unk4 > 0x96)) {
            if (lbl_802F2568.unk0 == 5) {
                lbl_802F2568.unk0 = 6;
            } else if (lbl_802F2568.unk0 == 8) {
                lbl_802F2568.unk0 = 9;
            }
            lbl_802F2568.unk4 = 0;
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
            fn_8009C810(2, 0x28);
        }
    }
}
