#include "types.h"

struct OSStopwatch;
extern long long OSCheckStopwatch(struct OSStopwatch *);
extern struct OSStopwatch lbl_80211B48;
extern u8 lbl_80211B80[];
extern void fn_800A1778(void *);
extern void fn_80006074(void *);
extern void fn_80024A68(void *);

typedef f32 Mtx[3][4];
typedef f32 (*MtxP)[4];

extern void PSMTXCopy(const Mtx src, Mtx dst);
extern double sin(double);
extern double cos(double);

typedef struct {
    u8 r, g, b, a;
} Color_80057D88;

typedef struct {
    f32 x;
    f32 y;
    f32 f8;
    u8 padC[4];
    f32 f10;
    Color_80057D88 c[4];
    u8 pad24[8];
    u16 u2C;
    u8 pad2E[2];
    void *obj;
} Ent_80057D88; /* 0x34 */

typedef struct {
    u8 b0;
    u8 b1;
    u8 pad : 2;
    u8 fA : 1;
    u8 fB : 1;
    u8 rest : 4;
    u8 pad3[0x3D];
} Story_80057D88; /* 0x40 */

extern void *fn_8004C248(s32, u16);
extern f32 fn_8004A8B0(void *, ...);
extern void fn_8004B0A0(void *, ...);
extern void fn_80080960(Color_80057D88, s32, f32);
extern void fn_8008099C(Color_80057D88, s32, f32);
extern void fn_8009D008(s32, s32, s32);
extern void fn_80005BA4(void);
extern u32 fn_80006014(s32);
extern u32 fn_8007E578(void);
extern u32 fn_8007E518(void);
extern s32 fn_800D6938(s32);
extern void fn_8009CD48(void);
extern void GXDrawDone(void);
extern void VISetBlack(s32);
extern void VIFlush(void);
extern void VIWaitForRetrace(void);
extern s32 DVDCheckDisk(void);
extern void OSResetSystem(s32, u32, s32);
extern s32 fn_80017A84(void);
extern void fn_8007FF00(void);
extern void fn_8001778C(void *, s32, s32);
extern void fn_80016D78(void *, s32);
extern void fn_8008031C(void);
extern void fn_8007FE34(void);
extern void fn_8009C994(s32, s32, s32);

typedef struct {
    f32 v[5];
} Rect_80057D88;

const Rect_80057D88 lbl_8015D090 = {0.0f, 0.0f, 640.0f, 480.0f, 0.0f};

static inline void Fill_80057D88(Ent_80057D88 *e) {
    Color_80057D88 t[1] = {{0xFF, 0xFF, 0xFF, 0x00}};

    e->c[0] = e->c[1] = e->c[2] = e->c[3] = t[0];
}

static inline u32 CheckReset_80057D88(void) {
    if (fn_8007E578() == 1 || fn_8007E518() == 1) {
        while (fn_800D6938(0) == -1 || fn_800D6938(1) == -1) {
        }
        fn_8009CD48();
        GXDrawDone();
        VISetBlack(1);
        VIFlush();
        VIWaitForRetrace();
        if (DVDCheckDisk() == 1) {
            OSResetSystem(0, 0x80000000, 0);
        } else {
            OSResetSystem(1, 0x80000000, 0);
        }
        return 1;
    }
    return 0;
}

extern void GXSetCopyClear(Color_80057D88, u32);

static inline void Clear_main(void) {
    Color_80057D88 k[1] = {{0, 0, 0, 0}};

    GXSetCopyClear(k[0], 0xFFFFFF);
}

static inline void FadeMain_main(void) {
    Color_80057D88 k[1] = {{0, 0, 0, 0}};

    fn_80080960(k[0], 0, 1.0f);
}

static inline void FadeIn_80057D88(void) {
    Color_80057D88 k[1] = {{0, 0, 0, 0}};

    fn_80080960(k[0], 0, 1.0f);
}

static inline void FadeOut_80057D88(void) {
    Color_80057D88 k[1] = {{0, 0, 0, 0}};

    fn_8008099C(k[0], 0, 1.0f);
}

s32 fn_80057D88(void)
{
    Ent_80057D88 ents[11];
    u8 buf[0x30];
    Ent_80057D88 *end;
    Ent_80057D88 *e;
    u32 id;
    s32 timer;
    s32 run;
    u16 btn;
    f32 y;

    y = 400.0f;
    id = 0x1E;
    timer = 0;
    run = 1;
    for (e = ents; e < &ents[11]; e++) {
        e->obj = fn_8004C248(2, id++);
        e->x = 320.0f;
        if (e->obj != NULL) {
            e->x -= 0.5f * fn_8004A8B0(e->obj);
        }
        e->y = y;
        e->f8 = 0.0f;
        e->f10 = 26.0f;
        Fill_80057D88(e);
        y += 30.0f;
        e->u2C = 0;
    }
    end = &ents[11];
    FadeIn_80057D88();
    fn_8009D008(3, 0, 0x80);
    while (run != 0) {
        fn_80005BA4();
        btn = fn_80006014(0);
        if (CheckReset_80057D88() != 0) {
            continue;
        }
        if (fn_80017A84() != 0) {
            continue;
        }
        fn_8007FF00();
        fn_8001778C(buf, 0, 0);
        {
            Rect_80057D88 r;
            fn_80016D78((r = lbl_8015D090, &r), 0x424);
        }
        for (e = ents; e < end; e++) {
            if (e->y > 70.0f) {
                e->y -= 1.0f;
            } else {
                e->obj = fn_8004C248(2, id++);
                e->x = 320.0f;
                if (e->obj != NULL) {
                    e->x -= 0.5f * fn_8004A8B0(e->obj);
                }
                e->y = 400.0f;
                if ((u16)id == 0x67) {
                    FadeOut_80057D88();
                    timer = 0x1E;
                }
            }
            if (e->y >= 400.0f || e->y <= 80.0f) {
                continue;
            }
            if (e->y > 369.0f) {
                e->c[0].a = e->c[1].a = e->c[2].a = e->c[3].a = (400 - (s32)e->y) * 8;
            } else if (e->y < 112.0f) {
                e->c[0].a = e->c[1].a = e->c[2].a = e->c[3].a = ((s32)e->y - 80) * 8;
            } else {
                e->c[0].a = e->c[1].a = e->c[2].a = e->c[3].a = 0xFF;
            }
            if (e->obj != NULL) {
                fn_8004B0A0(e, e->obj);
            }
        }
        fn_8008031C();
        fn_8007FE34();
        if (timer != 0 && --timer == 0) {
            run = 0;
        }
        if (btn & 0x1000) {
            run = 0;
        }
    }
    fn_8009C994(3, 2, 0x14);
    return 0;
}

extern void fn_80053478(void);
extern void fn_800057D0(void);
extern void fn_80005690(s32, s32, s32, s32);
extern void fn_80044CE0(void);
extern void GXSetDrawDoneCallback(void (*)(void));
extern void OSInitStopwatch(struct OSStopwatch *, const char *);
extern void fn_800990B8(void);
extern u8 lbl_802659F4[];
extern Story_80057D88 lbl_80266704[];
extern u8 *lbl_802F2750;
extern void fn_8005665C(void);
extern void fn_8004C1C0(void);
extern void fn_80060DD0(void);
extern void fn_80054974(void);
extern void fn_800533E4(void);
extern void fn_80070D80(void);
extern void fn_8009A6BC(void);
extern void fn_8005336C(void);
extern void fn_8007E780(void);
extern void fn_80024AC0(void);
extern void fn_800802DC(void);
extern void fn_8000A894(void);
extern void fn_800466BC(void);
extern void fn_80083734(void);
extern void fn_8007E490(void);
extern void fn_80027CD8(void);
extern void fn_80096940(void);
extern void fn_80047A68(void);
extern void fn_80055898(void);
extern void fn_8001E858(void);
extern void fn_80081B60(void);
extern void fn_80097934(void);
extern void fn_80061A98(void);
extern void fn_80053DA4(void);
extern void fn_80098028(void);
extern void fn_80053260(void);
extern void fn_800A1828(void);
extern void fn_800715F8(void);
extern void fn_8007AE40(void);
extern void fn_8001028C(void);
extern void fn_800193D0(void);
extern void fn_8000BD9C(void);
extern void fn_80009328(void);
extern s32 fn_8007E3EC(s32, s32);
extern void fn_800A2474(const char *);
extern void fn_8007E45C(s32, s32);
extern void fn_80099038(u8);
extern s32 fn_80081FA8(void);
extern void fn_8000FE78(s32);
extern void fn_80071548(void);
extern void fn_80057740(void);
extern void fn_80027CD4(void);
extern void fn_80056B4C(void);
extern void fn_8004BC5C(void);
extern void fn_80058AB4(void);
extern void fn_80058E70(void);
extern void fn_800560E8(void);
extern void fn_80081DD0(void);
extern void fn_800967B8(void);
extern void fn_800549A4(void);
extern void fn_80056F50(void);
extern void fn_80081AF4(void);
extern void fn_800978DC(void);
extern void fn_80098E50(s32);
extern void fn_8007E660(void);
extern void fn_80053CF4(void);
extern void fn_80097F78(void);
extern void fn_800A1124(s32);
void fn_8005846C(void);

const char lbl_8015D0A4[] = "movie/rune-long.thp";
const char lbl_802F4058[] = "render";

void main(void)
{
    u8 *g;
    u8 id;

    fn_80053478();
    fn_800057D0();
    fn_80005690(0x20, 0x20, 0x260, 0x1C0);
    fn_80044CE0();
    GXSetDrawDoneCallback(fn_8005846C);
    OSInitStopwatch(&lbl_80211B48, lbl_802F4058);
    Clear_main();
    fn_800990B8();
    g = lbl_80211B80;
    g[0xE] = 0;
    *(f32 *)(g + 0x38) = 1.0f;
    g[0xA] = 3;
    g[0x2] = 0;
    g[0x3] = 0;
    g[0x7] = 0;
    g[0x4] = 0;
    g[0x5] = 0;
    g[0x8] = 0;
    g[0xF] = 0;
    g[0x12] = 0;
    g[0x13] = 0x13;
    g[0x14] = 0;
    g[0x15] = 0;
    g[0x16] = 0;
    g[0x17] = 0;
    g[0x18] = 0;
    lbl_802659F4[0x22] = 1;
    lbl_802659F4[0x23] = 0;
    fn_8005665C();
    fn_8004C1C0();
    fn_80060DD0();
    fn_80005BA4();
    for (;;) {
        fn_80054974();
        fn_800533E4();
        fn_80070D80();
        fn_8009A6BC();
        fn_80054974();
        fn_800533E4();
        fn_8005336C();
        fn_8007E780();
        fn_80024AC0();
        fn_800802DC();
        fn_8000A894();
        fn_800466BC();
        fn_80083734();
        fn_8007E490();
        fn_80027CD8();
        fn_80096940();
        fn_80047A68();
        fn_80055898();
        fn_8001E858();
        fn_80081B60();
        fn_80097934();
        fn_80061A98();
        if (g[2] == 0x28) {
            fn_80053DA4();
        }
        if (g[2] == 0x29 || g[2] == 0x2A) {
            fn_80098028();
        }
        fn_80053260();
        fn_800A1828();
        fn_800715F8();
        fn_8007AE40();
        fn_8001028C();
        fn_800193D0();
        fn_8000BD9C();
        fn_80009328();
        if (g[2] == 1 && fn_8007E3EC(1, 0x12) == 0) {
            fn_800A2474(lbl_8015D0A4);
            fn_80057D88();
            fn_8007E45C(1, 0x12);
        }
        fn_80099038(g[2]);
        lbl_80211B80[0x10] = 0;
        lbl_80211B80[0x11] = 0;
        if (fn_80081FA8() == 0 && lbl_802F2750[0x310] != 0 && g[0x17] == 0 && g[7] == 0 &&
            (g[2] != 0x12 || lbl_80266704[0x12].b0 != 0)) {
            fn_8000FE78(0);
        }
        id = g[2];
        if (id == 3 || id == 0xE) {
            lbl_80266704[id].b0 = 0;
        }
        if (!lbl_80266704[id].fA) {
            lbl_80266704[id].fB = 1;
        }
        FadeMain_main();
        fn_80071548();
        fn_80057740();
        fn_80027CD4();
        fn_80056B4C();
        fn_8004BC5C();
        fn_80058AB4();
        fn_80058E70();
        fn_800560E8();
        fn_80081DD0();
        fn_800967B8();
        fn_800549A4();
        fn_80056F50();
        fn_80081AF4();
        fn_800978DC();
        fn_80098E50(g[2]);
        fn_8007E660();
        if (g[2] == 0x28) {
            fn_80053CF4();
        }
        if (g[2] == 0x29 || g[2] == 0x2A) {
            fn_80097F78();
            fn_800A1124(9);
        }
    }
}

void fn_8005846C(void)
{
    *(u32 *)(lbl_80211B80 + 0x2C) = (u32) OSCheckStopwatch(&lbl_80211B48);
}

void fn_800584A0(Mtx src, Mtx dst, f32 sx, f32 sy, f32 sz)
{
    Mtx tmp;
    MtxP out;

    if (src == dst) {
        out = tmp;
    } else {
        out = dst;
    }

    out[0][0] = src[0][0] * sx;
    out[0][1] = src[0][1] * sy;
    out[0][2] = src[0][2] * sz;
    out[0][3] = src[0][3];
    out[1][0] = src[1][0] * sx;
    out[1][1] = src[1][1] * sy;
    out[1][2] = src[1][2] * sz;
    out[1][3] = src[1][3];
    out[2][0] = src[2][0] * sx;
    out[2][1] = src[2][1] * sy;
    out[2][2] = src[2][2] * sz;
    out[2][3] = src[2][3];

    if (out == tmp) {
        PSMTXCopy(tmp, dst);
    }
}

void fn_80058568(Mtx src, Mtx dst, f32 angle)
{
    Mtx tmp;
    MtxP out;
    f32 sinv;
    f32 cosv;
    f32 negsin;

    sinv = (f32) sin(angle);
    cosv = (f32) cos(angle);

    if (src == dst) {
        out = tmp;
    } else {
        out = dst;
    }

    negsin = -sinv;

    out[0][0] = src[0][0] * cosv + src[0][1] * sinv;
    out[0][1] = src[0][0] * negsin + src[0][1] * cosv;
    out[0][2] = src[0][2];
    out[0][3] = src[0][3];
    out[1][0] = src[1][0] * cosv + src[1][1] * sinv;
    out[1][1] = src[1][0] * negsin + src[1][1] * cosv;
    out[1][2] = src[1][2];
    out[1][3] = src[1][3];
    out[2][0] = src[2][0] * cosv + src[2][1] * sinv;
    out[2][1] = src[2][0] * negsin + src[2][1] * cosv;
    out[2][2] = src[2][2];
    out[2][3] = src[2][3];

    if (out == tmp) {
        PSMTXCopy(tmp, dst);
    }
}

void fn_800586A8(Mtx src, Mtx dst, f32 angle)
{
    Mtx tmp;
    MtxP out;
    f32 sinv;
    f32 cosv;
    f32 negsin;

    sinv = (f32) sin(angle);
    cosv = (f32) cos(angle);

    if (src == dst) {
        out = tmp;
    } else {
        out = dst;
    }

    negsin = -sinv;

    out[0][0] = src[0][0] * cosv + src[0][2] * negsin;
    out[0][1] = src[0][1];
    out[0][2] = src[0][0] * sinv + src[0][2] * cosv;
    out[0][3] = src[0][3];
    out[1][0] = src[1][0] * cosv + src[1][2] * negsin;
    out[1][1] = src[1][1];
    out[1][2] = src[1][0] * sinv + src[1][2] * cosv;
    out[1][3] = src[1][3];
    out[2][0] = src[2][0] * cosv + src[2][2] * negsin;
    out[2][1] = src[2][1];
    out[2][2] = src[2][0] * sinv + src[2][2] * cosv;
    out[2][3] = src[2][3];

    if (out == tmp) {
        PSMTXCopy(tmp, dst);
    }
}

void fn_800587E8(Mtx src, Mtx dst, f32 angle)
{
    Mtx tmp;
    MtxP out;
    f32 sinv;
    f32 cosv;
    f32 negsin;

    sinv = (f32) sin(angle);
    cosv = (f32) cos(angle);

    if (src == dst) {
        out = tmp;
    } else {
        out = dst;
    }

    negsin = -sinv;

    out[0][0] = src[0][0];
    out[0][1] = src[0][1] * cosv + src[0][2] * sinv;
    out[0][2] = src[0][1] * negsin + src[0][2] * cosv;
    out[0][3] = src[0][3];
    out[1][0] = src[1][0];
    out[1][1] = src[1][1] * cosv + src[1][2] * sinv;
    out[1][2] = src[1][1] * negsin + src[1][2] * cosv;
    out[1][3] = src[1][3];
    out[2][0] = src[2][0];
    out[2][1] = src[2][1] * cosv + src[2][2] * sinv;
    out[2][2] = src[2][1] * negsin + src[2][2] * cosv;
    out[2][3] = src[2][3];

    if (out == tmp) {
        PSMTXCopy(tmp, dst);
    }
}

void fn_80058928(Mtx src, Mtx dst, f32 farg0, f32 farg1, f32 farg2)
{
    Mtx tmp;
    MtxP out;

    if (src == dst) {
        out = tmp;
    } else {
        out = dst;
    }

    out[0][0] = src[0][0];
    out[0][1] = src[0][1];
    out[0][2] = src[0][2];
    out[0][3] = src[0][3] + (src[0][2] * farg2 + (src[0][0] * farg0 + src[0][1] * farg1));
    out[1][0] = src[1][0];
    out[1][1] = src[1][1];
    out[1][2] = src[1][2];
    out[1][3] = src[1][3] + (src[1][2] * farg2 + (src[1][0] * farg0 + src[1][1] * farg1));
    out[2][0] = src[2][0];
    out[2][1] = src[2][1];
    out[2][2] = src[2][2];
    out[2][3] = src[2][3] + (src[2][2] * farg2 + (src[2][0] * farg0 + src[2][1] * farg1));

    if (out == tmp) {
        PSMTXCopy(tmp, dst);
    }
}

typedef struct {
    u32 n;
    u32 *tbl;
} Hdr_80058A20;

extern void fn_80059078(void *);
extern u8 lbl_80211C18[];

void fn_80058A20(Hdr_80058A20 *h, u32 *it)
{
    u32 i = 0;
    u32 *t = h->tbl;

    h->n = t[1];
    for (; i < h->n; i++, it += 9) {
        if (t[i + 2] != 0) {
            *it = (u32)h->tbl + t[i + 2];
            fn_80059078(it);
        }
    }
}

static inline void Free_80058B7C(u8 *obj)
{
    obj[0x90] = 0;
    (*(s32 *)(lbl_80211B80 + 0x1C))--;
    fn_800A1778(obj);
    if (*(void **)(obj + 0x44) != NULL) {
        fn_80006074(*(void **)(obj + 0x44));
        *(void **)(obj + 0x44) = NULL;
    }
    if (*(void **)(obj + 0x40) != NULL) {
        fn_80006074(*(void **)(obj + 0x40));
        *(void **)(obj + 0x40) = NULL;
    }
    if (*(u32 *)(*(u8 **)(obj + 0x3C) + 0x1C) != 0) {
        fn_80024A68(obj);
    }
}

void fn_80058AB4(void)
{
    u8 *o;
    u32 i;

    for (i = 0, o = lbl_80211C18; i < 0x2A6; i++, o += 0x110) {
        if (o[0x90] != 0) {
            Free_80058B7C(o);
        }
    }
}

void fn_80058B7C(void *arg0)
{
    u8 *obj = (u8 *)arg0;

    obj[0x90] = 0;
    (*(s32 *)(lbl_80211B80 + 0x1C))--;
    fn_800A1778(obj);
    if (*(void **)(obj + 0x44) != NULL) {
        fn_80006074(*(void **)(obj + 0x44));
        *(void **)(obj + 0x44) = NULL;
    }
    if (*(void **)(obj + 0x40) != NULL) {
        fn_80006074(*(void **)(obj + 0x40));
        *(void **)(obj + 0x40) = NULL;
    }
    if (*(u32 *)(*(u8 **)(obj + 0x3C) + 0x1C) != 0) {
        fn_80024A68(obj);
    }
}
