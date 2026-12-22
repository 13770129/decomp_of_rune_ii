#include "types.h"

/* Built with -inline deferred: CW emits .text in REVERSE source order, so the functions below are
   written last-to-first. Aggregate initializer templates and named .rodata objects are laid out in
   source (parse) order, which is why each function's descriptor template sits at a descending address.
   .bss objects are emitted in reverse definition order. */

typedef struct UnkStruct802F2798 {
    u8 unk0;
    u8 unk1;
    s32 unk4;
} UnkStruct802F2798;

extern UnkStruct802F2798 lbl_802F2798;

typedef struct UnkStruct802F27A0 {
    s32 unk0;
    s16 unk4;
} UnkStruct802F27A0;

extern UnkStruct802F27A0 lbl_802F27A0;

UnkStruct802F27A0 lbl_802F27A0;
UnkStruct802F2798 lbl_802F2798;
f32 lbl_802F2794;
void *lbl_802F2790;

typedef struct UnkStruct8020D00C {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    s32 unk4;
} UnkStruct8020D00C;

extern UnkStruct8020D00C lbl_8020D00C[2][4];

typedef struct UnkStruct8020CF60 {
    s8 unk0;
    u8 unk1;
    s16 unk2;
    s32 unk4;
    s32 unk8;
    f32 unkC;
} UnkStruct8020CF60;

extern UnkStruct8020CF60 lbl_8020CF60;

typedef struct UnkStruct8020CFF4 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} UnkStruct8020CFF4;

extern UnkStruct8020CFF4 lbl_8020CFF4;
typedef struct {
    u8 unk0;
    u8 pad1[6];
    u8 unk7;
    u8 pad8[2];
    u8 unkA;
    u8 padB[2];
    u8 unkD;
} Glob11B80;

typedef struct {
    u8 pad0[0x44];
    u8 *unk44;
    u8 pad48[0x90 - 0x48];
    u8 unk90;
    u8 pad91[0x11];
    s8 unkA2;
    u8 padA3[0x6D];
} Obj110;

typedef struct {
    u32 unk0;
    u8 pad4[0x20];
} Obj24;

extern Glob11B80 lbl_80211B80;
extern Obj110 lbl_80211C18[];
extern Obj24 lbl_8023EC78[];
extern s32 fn_8007E128(void);

typedef struct {
    u8 r, g, b, a;
} Color;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 sc;
    f32 sz;
    Color col[4];
    f32 unk24;
    f32 unk28;
    f32 unk2C;
} TDesc;

typedef struct {
    u16 unk0;
    u8 pad2[2];
    f32 x;
    f32 y;
    f32 unkC;
    f32 unk10;
} SprEnt;

typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    u8 pad0[2];
    u16 unk2;
    f32 x;
    f32 y;
    f32 z;
    Vec3 rot;
    Vec3 scale;
    u8 pad28[0x34 - 0x28];
    Color col;
    u8 pad38[0x40 - 0x38];
    f32 w;
    f32 h;
    f32 uv[4];
    u8 pad58[0x6C - 0x58];
} Part;

typedef struct {
    f32 x;
    f32 y;
} Pt;

extern void GXSetCullMode(s32);
extern void GXSetBlendMode(s32, s32, s32, s32);
extern void fn_8009F1F8(s32);
extern void fn_8009F110(s32);
extern void fn_80054B28(u8);
extern void fn_80047AA8(void *);
extern SprEnt *fn_8009F54C(s32);
extern void fn_8009F464(s32, Part *);
extern void fn_8009F2A8(u16, s32);
extern void fn_8009EDA0(s32, Part *);
extern void fn_8004A9E0(TDesc *, const char *, ...);
extern f32 fn_8004A8B0(const char *, ...);
extern void GXSetZMode(s32, s32, s32);
extern const char *fn_8004C248(s32, s32);
extern void GXSetProjection(void *, s32);
extern void GXSetNumChans(s32);
extern void GXSetChanCtrl(s32, s32, s32, s32, s32, s32, s32);
extern int sprintf(char *, const char *, ...);
extern void fn_8009F330(Part *, s32);
extern u8 *lbl_802F24C8;

typedef struct {
    f32 x0;
    f32 y0;
    f32 x1;
    f32 y1;
    f32 z;
} Box14;
typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 sz;
    f32 w;
} TDesc5;
typedef struct {
    TDesc d[2];
} TDesc2;
typedef struct {
    TDesc d[4];
} TDesc4;
static const f32 lbl_8015CBA0[4] = {0.0f, 0.0f, 1.0f, 1.0f};
static const TDesc lbl_8015CBB0 = {280.0f, 36.0f, 0.0f, 1.5f, 54.0f, {{0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xC8, 0xC8, 0xC8}, {0xFF, 0xC8, 0xC8, 0xC8}, {0xFF, 0xC8, 0xC8, 0xC8}}, 0.0f, 0.0f, 0.0f};
static const TDesc lbl_8015CE48;

typedef struct {
    u8 a;
    u8 b;
    u8 pad[2];
} QEnt;

typedef struct {
    s8 n;
    u8 pad1;
    s16 t;
    QEnt e[32];
} Queue;

extern Queue lbl_8020CF70;


extern void fn_80016D78(Box14 *, u16);

typedef struct {
    u32 unk0;
    u8 pad4[8];
} Ent0C;

typedef struct {
    u32 unk0;
    f32 cur;
    f32 disp;
} Bar0C;

typedef struct {
    u32 unk0;
    u8 pad4[0xC];
} Ent10;

typedef struct {
    Bar0C bars[2];
    Ent0C arr18[0x46];
    f32 unk360[2];
    f32 unk368[2];
    u8 pad370[0x44];
    Ent10 arr3B4[0x1F];
    u8 pad5A4[4];
    f32 unk5A8[2];
    u8 unk5B0[2];
    u8 unk5B2;
    u8 pad5B3;
} Glob2500;

extern Glob2500 *lbl_802F2500;

extern Color lbl_8016CCB0[4];



extern void fn_8004AD0C(TDesc5 *, const char *, ...);
extern Color lbl_8016CCC0[4];


extern s8 fn_8001617C(void *);



inline static void Bar(Part *pp, s32 n, f32 t)
{
  if (n == 0)
  {
    pp->scale.x = t;
    pp->x = ((t * pp->w) / 2) + pp->x;
  }
  else
  {
    pp->x = 640.0f - pp->x;
    pp->x = pp->x - ((t * pp->w) / 2);
    pp->scale.x = -t;
  }
}


extern f32 fn_8001606C(void *);
extern s16 fn_80016240(void *);






typedef struct {
    u8 pad0[0x111];
    u8 unk111;
} CardData;

typedef struct {
    Vec3 pos;
    u8 padC[0x24 - 0xC];
    u8 unk24;
    u8 pad25[0x58 - 0x25];
    CardData **unk58;
} CardObj;

typedef struct {
    u8 pad0[0x10];
    CardObj *obj;
    u8 pad14[0xC];
} Slot20;

typedef struct {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad14[0x1C - 0x14];
    Slot20 slots[4];
} Team9C;

typedef struct {
    u8 pad0[4];
    void *fn;
    u8 pad8[0x14 - 0x8];
    s16 unk14;
} Eff;

extern Team9C lbl_8017C208[];
extern f32 lbl_8016CCA0[4];
extern Eff *fn_80015C1C(s32, CardObj *);
extern void fn_800140C4(void);
extern void fn_80047A84(u8, u8, u8, u8);
extern u8 fn_80018568(s32, s32);
extern s32 fn_800184D8(s32, s32);


extern void fn_80014828(s32);
extern void fn_8004C354(void);
extern void fn_80044D48(s32);
extern void fn_800A973C(void);
extern void fn_800A8AE4(void);
extern void fn_800BE894(s32, s32, s32, s32);
extern void fn_80051060(void);
extern void fn_800514E8(void);
extern void fn_80050C88(void);
extern s32 *lbl_802F24E0;
extern u8 lbl_802F2840;
extern u32 lbl_802F2844;
extern s32 lbl_802F26EC;
extern void *lbl_802F2790;
extern f32 lbl_802F2794;

static const char lbl_8015CEC0[16];

static inline void fn_80052BA4_part(Part *pp, u8 *o);

static inline void fn_80052BA4_red(TDesc *d)
{
    d->col[0] = (Color){0xFF, 0x80, 0x80, 0xFF};
    d->col[1] = (Color){0xFF, 0x40, 0x40, 0xFF};
    d->col[2] = (Color){0xFF, 0x40, 0x40, 0xFF};
    d->col[3] = (Color){0xFF, 0x40, 0x40, 0xFF};
}
UnkStruct8020D00C lbl_8020D00C[2][4];
UnkStruct8020CFF4 lbl_8020CFF4;
Queue lbl_8020CF70;
UnkStruct8020CF60 lbl_8020CF60;

void fn_80050C88(void);
void fn_80050F8C(s32 arg0, s32 arg1, s32 arg2, f32 farg0);
void fn_80050FD8(void);
void fn_80050FE8(s32 arg0);
s32 fn_80051008(u8 a, u8 b);
s32 fn_80051048(s32 arg0);
void fn_80051060(void);
s32 fn_80051430(void);
s32 fn_8005146C(s32 arg0, u32 arg1);
void fn_800514E8(void);
void fn_80051820(s32 arg0, s32 arg1, s32 arg2);
void fn_80051848(s32 n);
void fn_8005188C(s32 n);
void fn_80051BA4(s32 n);
void fn_80051EDC(s32 n);
void fn_800523E4(s32 n);
void fn_80052754(s32 n);
void fn_80052BA0(void);
void fn_80052BA4(void);
void fn_80053260(void);
void fn_8005336C(void);




void fn_8005336C(void) {
    Obj110 *p;
    Obj24 *q;

    lbl_80211B80.unk0 = 0;
    lbl_80211B80.unkA = 0;
    for (p = lbl_80211C18; p < lbl_80211C18 + 0x2A6; p++) {
        p->unk90 = 0;
    }
    for (q = lbl_8023EC78; q < lbl_8023EC78 + 0x34D; q++) {
        q->unk0 = 0;
    }
}




void fn_80053260(void) {
    s32 i;

    lbl_802F2500->bars[1].disp = 1.0f;
    lbl_802F2500->bars[0].disp = 1.0f;
    lbl_802F2500->unk368[1] = 1.0f;
    lbl_802F2500->unk368[0] = 1.0f;
    for (i = 0; i < 0x46; i++) {
        lbl_802F2500->arr18[i].unk0 = 0;
    }
    fn_80051848(0);
    fn_80051848(1);
    lbl_802F2500->unk5B0[2] = 0xFF;
    lbl_8020CFF4.unk8 = 0;
    lbl_8020CFF4.unk10 = 0;
    lbl_8020CFF4.unk0 = 0;
    lbl_802F27A0.unk0 = 0;
    lbl_8020CF70.n = 0;
    lbl_802F2798.unk0 = 0;
    lbl_8020CF60.unk0 = 0;
    for (i = 0; i < 0x20; i++) {
        lbl_802F2500->arr3B4[i].unk0 = 0;
    }
}

void fn_80052BA4(void)
{
    Part p;
    TDesc d;
    TDesc d2;
    char buf[16];
    s32 i;
    s32 cnt;
    Part *pp;

    if (lbl_802F2840 != 0)
    {
        if (lbl_802F2500->unk5B2 <= 0x11)
        {
            lbl_802F2500->unk5B2 = 0;
        }
        else
        {
            lbl_802F2500->unk5B2 -= 0x11;
        }
    }
    else if (lbl_802F2844 != 0)
    {
        if (lbl_802F2500->unk5B2 > 0x75)
        {
            lbl_802F2500->unk5B2 -= 0x11;
        }
        else if (lbl_802F2500->unk5B2 < 0x53)
        {
            lbl_802F2500->unk5B2 += 0x11;
        }
        else
        {
            lbl_802F2500->unk5B2 = 0x64;
        }
    }
    else if (lbl_802F2500->unk5B2 >= 0xEE)
    {
        lbl_802F2500->unk5B2 = 0xFF;
    }
    else
    {
        lbl_802F2500->unk5B2 += 0x11;
    }

    if (lbl_80211B80.unk7 == 0)
    {
        void (*cb)(void) = fn_80052BA0;

        cb();
    }
    else
    {
        d = lbl_8015CBB0;

        GXSetProjection(lbl_802F24C8 + 0x40, 1);
        GXSetBlendMode(1, 4, 5, 0);
        GXSetZMode(0, 7, 1);
        GXSetNumChans(1);
        GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
        GXSetCullMode(1);

        if (lbl_802F26EC == (-1))
        {
            d.x = 290.0f;
            d.y = 24.0f;
            d.sz = 72.0f;
            fn_8004A9E0(&d, "\x81\x87");
        }
        else
        {
            s32 t = (lbl_802F26EC + 0x1D) / 30;

            if ((t / 100) != 0)
            {
                fn_8004A9E0(&d, "%3d", t);
            }
            else if ((t / 10) != 0)
            {
                d.x += 14.0f;
                fn_8004A9E0(&d, "%2d", t);
            }
            else
            {
                fn_80052BA4_red(&d);

                d.x += 28.0f;
                fn_8004A9E0(&d, "%d", t);
            }
        }
    }

    fn_80014828(lbl_80211B80.unk7 + 1);
    cnt = lbl_80211B80.unk7 + 1;

    GXSetProjection(lbl_802F24C8 + 0x40, 1);
    GXSetBlendMode(1, 4, 5, 0);
    GXSetZMode(0, 7, 1);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
    fn_8009F1F8(5);
    fn_8009F110(1);

    for (i = 0; i < cnt; i++)
    {
        if (1.0f == lbl_802F2500->unk5A8[i])
        {
            fn_80052754(i);
        }

        if (lbl_80211B80.unk7 == 0)
        {
            fn_80051BA4(i);
        }
        else
        {
            fn_8005188C(i);
        }

        fn_800523E4(i);
        fn_80051EDC(i);
    }

    if (lbl_80211B80.unk7 == 0)
    {
        fn_80051060();
    }

    d2 = lbl_8015CE48;

    if (lbl_802F2798.unk0 != 0)
    {
        s32 t;

        if (lbl_8020CFF4.unk0 != 0)
        {
            d2.y += 50.0f;
        }

        t = (lbl_802F2798.unk4 + 0x1D) / 30;
        sprintf(buf, lbl_8015CEC0, t / 60, t % 60);
        fn_8004A9E0(&d2, buf);

        if (lbl_80211B80.unkA == 0)
        {
            switch (lbl_802F2798.unk1)
            {
                case 1:
                    if (lbl_802F2798.unk4 > 0)
                    {
                        lbl_802F2798.unk4--;
                    }
                    else
                    {
                        fn_800BE894(0, 0x57, 0, 0);
                        lbl_80211B80.unkA = 0x14;
                        lbl_80211B80.unkD = 1;
                    }
                    break;
            }
        }
    }

    if (lbl_80211B80.unk7 == 0)
    {
        fn_800514E8();
    }

    pp = &p;

    if (*((void **)(lbl_802F24C8 + 0x11C)) == 0)
    {
        lbl_802F2794 = 0.0f;
    }
    else
    {
        u8 *o;

        if (*((void **)(lbl_802F24C8 + 0x11C)) != lbl_802F2790)
        {
            lbl_802F2794 = 0.0f;
            lbl_802F2790 = *((void **)(lbl_802F24C8 + 0x11C));
        }

        if (lbl_802F2794 > 0.9f)
        {
            lbl_802F2794 = 1.0f;
        }
        else
        {
            lbl_802F2794 += 0.1f;
        }

        GXSetProjection(lbl_802F24C8, 0);
        GXSetBlendMode(1, 4, 5, 0);
        GXSetZMode(0, 7, 0);
        GXSetNumChans(1);
        fn_8009F1F8(5);
        fn_8009F110(1);
        GXSetCullMode(2);
        fn_8009F330(&p, 0x11EC);
        o = *((u8 **)(lbl_802F24C8 + 0x11C));

        fn_80052BA4_part(pp, o);

        fn_8009F2A8(pp->unk2, 0);
        fn_8009EDA0(5, pp);
    }

    fn_8004C354();
    fn_80044D48(lbl_802F24E0[0]);
    fn_800251C0(lbl_802F24E0[1]);
    fn_80050C88();

    switch (lbl_80211B80.unk0)
    {
        case 2:
            if (lbl_80211B80.unk7 != 0)
            {
                fn_800A973C();
            }
            break;

        case 5:
            if (lbl_80211B80.unk7 != 0)
            {
                fn_800A8AE4();
            }
            break;
    }
}




void fn_80052BA0(void) {
}

void fn_80052754(s32 n) {
    int new_var;
    Part p;
    int new_var2;
    CardObj *co;
    u8 a;
    s32 i;
    Part *pp = &p;
    TDesc4 d4 = {{
    {38.0f, 422.0f, 0.0f, 1.4f, 26.0f, {{0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}}, 0.0f, 0.0f, 0.0f},
    {55.0f, 233.0f, 0.0f, 1.4f, 22.0f, {{0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}}, 0.0f, 0.0f, 0.0f},
    {489.0f, 233.0f, 0.0f, 1.4f, 22.0f, {{0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}}, 0.0f, 0.0f, 0.0f},
    {0.0f, 0.0f, 0.0f, 1.4f, 26.0f, {{0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}}, 2.0f, 0.0f, 0.0f},
}};
    CardData *cd;
    Eff *ef;
    u8 cnt;

    GXSetCullMode(0);
    fn_8009F1F8(5);
    fn_8009F110(1);
    fn_80054B28(0xFF);

    for (i = 0; i < 4; i++) {
        co = lbl_8017C208[n].slots[i].obj;
        if (co == NULL || co->unk24 == 0) {
            continue;
        }

        ef = fn_80015C1C(n, co);
        cd = *co->unk58;

        fn_8009F1F8(5);
        fn_8009F110(1);

        if (ef != NULL && ef->fn == fn_800140C4) {
            if (ef->unk14 < 0x10) {
                a = (lbl_802F2500->unk5B2 * (0xFF - (ef->unk14 * 16))) / 0xFF;
            } else {
                a = 0;
            }
        } else {
            a = lbl_802F2500->unk5B2;
        }

        fn_80054B28(a);
        fn_80047A84(a, a, a, a);

        new_var = 3;
        fn_8009F464(0x19, &p);
        *(Vec3 *)&pp->x = co->pos;

        if (lbl_80211B80.unk7 == 0) {
            pp->x += lbl_8016CCA0[i];
            pp->y -= 53.0f;
        } else {
            pp->x -= 18.0f;
            pp->y -= 43.0f;
        }

        fn_8009F2A8(cd->unk111 + 0x2340, 0);
        fn_8009EDA0(6, pp);

        cnt = fn_80018568(n, i);
        if (cnt > lbl_80211C18[n + 0x190].unkA2) {
            Color c0 = {0xFF, 0x80, 0x80, 0x00};
            Color c1 = {0xFF, 0x40, 0x40, 0x00};
            Color c2 = {0xFF, 0x40, 0x40, 0x00};
            Color c3 = {0xFF, 0x40, 0x40, 0x00};
            c0.a = a;
            c1.a = a;
            c2.a = a;
            c3.a = a;
            d4.d[3].col[0] = c0;
            d4.d[3].col[1] = c1;
            d4.d[3].col[2] = c2;
            d4.d[3].col[3] = c3;
        } else if (fn_800184D8(n, i) == 0) {
            Color c0 = {0xFF, 0xFF, 0xFF, 0x00};
            Color c1 = {0xC8, 0xC8, 0xC8, 0x00};
            Color c2 = {0xC8, 0xC8, 0xC8, 0x00};
            Color c3 = {0xC8, 0xC8, 0xC8, 0x00};
            c0.a = a;
            c1.a = a;
            c2.a = a;
            c3.a = a;
            d4.d[3].col[0] = c0;
            d4.d[3].col[1] = c1;
            d4.d[new_var].col[2] = c2;
            d4.d[3].col[3] = c3;
        } else {
            Color c0 = {0x80, 0xFF, 0x80, 0x00};
            Color c1 = {0x40, 0xFF, 0x40, 0x00};
            Color c2 = {0x40, 0xFF, 0x40, 0x00};
            Color c3 = {0x40, 0xFF, 0x40, 0x00};
            c0.a = a;
            c1.a = a;
            c2.a = a;
            c3.a = a;
            d4.d[3].col[0] = c0;
            d4.d[3].col[1] = c1;
            d4.d[3].col[2] = c2;
            d4.d[3].col[3] = c3;
        }

        d4.d[3].x = 16.0f + pp->x;
        d4.d[3].y = pp->y - 0.5f * d4.d[3].sz;
        fn_8004A9E0(&d4.d[3], "%d", cnt);
    }

    new_var2 = lbl_80211B80.unk7;
    a = lbl_802F2500->unk5B2;
    d4.d[new_var2 + n].col[0] = (Color){0xFF, 0xFF, 0xFF, a};
    d4.d[new_var2 + n].col[1] = (Color){0xC8, 0xC8, 0xC8, a};
    d4.d[new_var2 + n].col[2] = (Color){0xC8, 0xC8, 0xC8, a};
    d4.d[new_var2 + n].col[3] = (Color){0xC8, 0xC8, 0xC8, a};
    fn_8004A9E0(&d4.d[lbl_80211B80.unk7 + n], fn_8004C248(0xF, 0x23), lbl_8017C208[n].unk12);
}

void fn_800523E4(s32 n) {
    Obj110 *o = &lbl_80211C18[n + 0x190];
    Part p;
    Part *pp = &p;
    TDesc2 d = {{{182.0f, 61.0f, 0.0f, 1.4f, 24.0f, {{0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}}, 0.0f, 0.0f, 0.0f},
                              {378.0f, 61.0f, 0.0f, 1.4f, 24.0f, {{0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}}, 0.0f, 0.0f, 0.0f}}};
    f32 t;

    GXSetZMode(0, 7, 0);
    GXSetCullMode(0);
    fn_8009F1F8(5);
    fn_8009F110(1);
    fn_80054B28(0xFF);
    lbl_802F2500->bars[n].cur = fn_8001606C(o);
    if (lbl_802F2500->bars[n].disp < lbl_802F2500->bars[n].cur - 0.005f) {
        lbl_802F2500->bars[n].disp += 0.005f;
    } else if (lbl_802F2500->bars[n].disp > 0.005f + lbl_802F2500->bars[n].cur) {
        lbl_802F2500->bars[n].disp -= 0.005f;
    } else {
        lbl_802F2500->bars[n].disp = lbl_802F2500->bars[n].cur;
    }
    if (lbl_802F2500->bars[n].cur < lbl_802F2500->bars[n].disp) {
        fn_8009F464(2, &p);
        t = lbl_802F2500->bars[n].disp;
        Bar(pp, n, t);
        fn_8009F2A8(0x2337, 0);
        fn_8009EDA0(6, pp);
    }
    fn_8009F464(2, &p);
    if (lbl_802F2500->bars[n].cur > lbl_802F2500->bars[n].disp) {
        t = lbl_802F2500->bars[n].disp;
    } else {
        t = lbl_802F2500->bars[n].cur;
    }
    Bar(pp, n, t);
    fn_8009F2A8(0x2335, 0);
    fn_8009EDA0(6, pp);
    if (lbl_802F2500->bars[n].cur > 0.2f) {
        d.d[n].col[0] = (Color){0xFF, 0xFF, 0xFF, 0xFF};
        d.d[n].col[1] = (Color){0xC8, 0xC8, 0xC8, 0xFF};
        d.d[n].col[2] = (Color){0xC8, 0xC8, 0xC8, 0xFF};
        d.d[n].col[3] = (Color){0xC8, 0xC8, 0xC8, 0xFF};
    } else {
        d.d[n].col[0] = (Color){0xFF, 0x80, 0x80, 0xFF};
        d.d[n].col[1] = (Color){0xFF, 0x40, 0x40, 0xFF};
        d.d[n].col[2] = (Color){0xFF, 0x40, 0x40, 0xFF};
        d.d[n].col[3] = (Color){0xFF, 0x40, 0x40, 0xFF};
    }
    fn_8004A9E0(&d.d[n], "%3d/%3d",
                 (s32)((0.001f + lbl_802F2500->bars[n].disp) * (f32)fn_80016240(o)),
                 fn_80016240(o));
}

void fn_80051EDC(s32 n) {
    Obj110 *o = &lbl_80211C18[n + 0x190];
    Part p;
    Part *pp = &p;
    TDesc2 d = {{{38.0f, 72.0f, 0.0f, 1.2f, 24.0f, {{0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}}, 0.0f, 0.0f, 0.0f},
                              {580.0f, 72.0f, 0.0f, 1.2f, 24.0f, {{0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}}, 0.0f, 0.0f, 0.0f}}};
    f32 t;
    f32 diff;

    GXSetZMode(0, 7, 0);
    GXSetCullMode(0);
    fn_8009F1F8(5);
    fn_8009F110(1);
    fn_80054B28(0xFF);
    if (fn_8001617C(o) != 0) {
        lbl_802F2500->unk360[n] = (f32)(s8)o->unkA2 / (f32)fn_8001617C(o);
    } else {
        lbl_802F2500->unk360[n] = lbl_802F2500->unk368[n] = 0.0f;
    }
    if (lbl_802F2500->unk360[n] > lbl_802F2500->unk368[n]) {
        diff = lbl_802F2500->unk360[n] - lbl_802F2500->unk368[n];
        if (diff > 0.005f) {
            lbl_802F2500->unk368[n] += 0.005f;
        } else {
            lbl_802F2500->unk368[n] += diff;
        }
    } else {
        diff = lbl_802F2500->unk368[n] - lbl_802F2500->unk360[n];
        if (diff > 0.005f) {
            lbl_802F2500->unk368[n] -= 0.005f;
        } else {
            lbl_802F2500->unk368[n] -= diff;
        }
    }
    if (lbl_802F2500->unk360[n] < lbl_802F2500->unk368[n]) {
        fn_8009F464(3, &p);
        t = lbl_802F2500->unk368[n];
        Bar(pp, n, t);
        fn_8009F2A8(0x233A, 0);
        fn_8009EDA0(6, pp);
    }
    fn_8009F464(3, &p);
    if (lbl_802F2500->unk360[n] > lbl_802F2500->unk368[n]) {
        t = lbl_802F2500->unk368[n];
    } else {
        t = lbl_802F2500->unk360[n];
    }
    Bar(pp, n, t);
    fn_8009F2A8(0x2339, 0);
    fn_8009EDA0(6, pp);
    fn_8009F464(0, &p);
    if (lbl_80211B80.unk7 != 0 && n == 1) {
        pp->x = 640.0f - pp->x;
        pp->scale.x = -1.0f;
    }
    fn_8009F2A8(pp->unk2, 0);
    fn_8009EDA0(6, pp);
    if (lbl_802F2500->unk360[n] > 0.2f) {
        d.d[lbl_80211B80.unk7 + n].col[0] = (Color){0xFF, 0xFF, 0xFF, 0xFF};
        d.d[lbl_80211B80.unk7 + n].col[1] = (Color){0xC8, 0xC8, 0xC8, 0xFF};
        d.d[lbl_80211B80.unk7 + n].col[2] = (Color){0xC8, 0xC8, 0xC8, 0xFF};
        d.d[lbl_80211B80.unk7 + n].col[3] = (Color){0xC8, 0xC8, 0xC8, 0xFF};
    } else {
        d.d[lbl_80211B80.unk7 + n].col[0] = (Color){0xFF, 0x80, 0x80, 0xFF};
        d.d[lbl_80211B80.unk7 + n].col[1] = (Color){0xFF, 0x40, 0x40, 0xFF};
        d.d[lbl_80211B80.unk7 + n].col[2] = (Color){0xFF, 0x40, 0x40, 0xFF};
        d.d[lbl_80211B80.unk7 + n].col[3] = (Color){0xFF, 0x40, 0x40, 0xFF};
    }
    if ((s32)(lbl_802F2500->unk368[n] * (f32)fn_8001617C(o)) >= 10) {
        fn_8004A9E0(&d.d[n], "%2d", (s32)((0.001f + lbl_802F2500->unk368[n]) * (f32)fn_8001617C(o)));
    } else {
        TDesc *dn = &d.d[n];
        dn->x += 5.0f;
        fn_8004A9E0(dn, "%d", (s32)((0.001f + lbl_802F2500->unk368[n]) * (f32)fn_8001617C(o)));
    }
}



void fn_80051BA4(s32 n)
{
  UnkStruct8020D00C *base;
  TDesc d = {0.0f, 0.0f, 0.0f, 1.0f, 20.0f, {{0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}}, 0.0f, 0.0f, 0.0f};
  Part p;
  Part *pp = &p;
  Pt pos[4];
  UnkStruct8020D00C *e;
  SprEnt *s;
  s32 i;
  f32 x;
  f32 y;
  f32 t;
  f32 k;
  GXSetCullMode(0);
  fn_8009F1F8(5);
  fn_8009F110(1);
  fn_80054B28(lbl_802F2500->unk5B2);
  GXSetBlendMode(1, 4, 5, 0);
  lbl_8016CCB0[0].a = (lbl_8016CCB0[1].a = (lbl_8016CCB0[2].a = (lbl_8016CCB0[3].a = lbl_802F2500->unk5B2)));
  fn_80047AA8(lbl_8016CCB0);
  base = lbl_8020D00C[n];
  for (i = 0, e = base; i < 4; i++, e++)
  {
    if (lbl_802F2500->unk5B0[n] == 0)
    {
      s = fn_8009F54C(i + 0xB);
      x = s->x;
      y = s->y;
    }
    else
      if (e->unk0 != 0)
    {
      s = fn_8009F54C(i + 0x13);
      x = s->x;
      y = s->y;
    }
    else
    {
      s = fn_8009F54C(i + 0xF);
      x = 700.0f;
      y = s->y;
    }
    s = fn_8009F54C(i + 0xF);
    t = lbl_802F2500->unk5A8[n];
    pos[i].x = (t * (s->x - x)) + x;
    pos[i].y = (t * (s->y - y)) + y;
    if ((e->unk0 != 0) && (t < 0.2f))
    {

      fn_8009F464(0x1E, &p);
      ;
      pp->x = (pos[i].x - 10.0f) + ((0.5f * pp->w) * ((lbl_802F2500->unk5A8[n] / 0.2f) - 1.0f));
      (*pp).scale.x = 1.0f - (lbl_802F2500->unk5A8[n] / 0.2f);
      pp->y = pos[i].y;
      fn_8009F2A8(pp->unk2, 0);
      fn_8009EDA0(6, pp);

    }
    fn_8009F464(i + 0xB, pp);
    pp->x = pos[i].x;
    pp->y = pos[i].y;
    fn_8009F2A8(pp->unk2, 0);
    fn_8009EDA0(6, pp);
  }

  d.col[0].a = (d.col[1].a = (d.col[2].a = (d.col[3].a = lbl_802F2500->unk5B2)));
  for (i = 0, e = base; i < 4; i++, e++)
  {
    if ((0.0f == lbl_802F2500->unk5A8[n]) && (e->unk0 != 0))
    {
      d.x = 13.0f + (pos[i].x - 210.0f);
      d.y = pos[i].y - (d.sz / 2);
      fn_8004A9E0(&d, (const char *) e->unk4);
    }
  }

}


void fn_8005188C(s32 n)
{
  Pt pos[4];
  TDesc5 d = {0.0f, 0.0f, 0.0f, 20.0f, 0.0f};
  Part p;
  Part *pp = &p;
  UnkStruct8020D00C *e;
  SprEnt *s;
  s32 i;
  f32 x;
  if (lbl_802F2500->unk5B0[n] != 0)
  {
    GXSetCullMode(0);
    fn_8009F1F8(5);
    fn_8009F110(1);
    fn_80054B28(0xFF);
    GXSetBlendMode(1, 4, 5, 0);
    fn_80047AA8(lbl_8016CCC0);
    for (i = 0, e = lbl_8020D00C[n]; i < 4; i++, e++)
    {
      if (e->unk0 == 0)
      {
        continue;
      }
      s = fn_8009F54C(i + 0x13);
      if (n == 0)
      {
        pos[i].x = ((-100.0f) * lbl_802F2500->unk5A8[n]) + 40.0f;
      }
      else
      {
        pos[i].x = (100.0f * lbl_802F2500->unk5A8[n]) + 600.0f;
      }
      pos[i].y = s->y;
      if (lbl_802F2500->unk5A8[n] < 0.2f)
      {
        fn_8009F464(0x1E, &p);
        if (n == 0)
        {
          pp->x = (10.0f + pos[i].x) - ((0.5f * pp->w) * ((lbl_802F2500->unk5A8[n] / 0.2f) - 1.0f));
          pp->scale.x = (lbl_802F2500->unk5A8[n] / 0.2f) - 1.0f;
          pp->y = pos[i].y;
        }
        else
        {
          pp->x = ((0.5f * pp->w) * ((lbl_802F2500->unk5A8[n] / 0.2f) - 1.0f)) + (pos[i].x - 10.0f);
          pp->scale.x = 1.0f - (lbl_802F2500->unk5A8[n] / 0.2f);
          pp->y = pos[i].y;
        }
        fn_8009F2A8(pp->unk2, 0);
        fn_8009EDA0(6, pp);
      }
      if ((0.0f == lbl_802F2500->unk5A8[n]) && (e->unk0 != 0))
      {
        if (n == 0)
        {
          x = (200.0f + pos[i].x) - ((d.sz * fn_8004A8B0((const char *) e->unk4)) / 26.0f);
        }
        else
        {
          x = 13.0f + (pos[i].x - 210.0f);
        }
        d.x = x;
        d.y = pos[i].y - (d.sz / 2);
        fn_8004AD0C(&d, (const char *) e->unk4);
      }
      fn_8009F464(i + 0xB, pp);
      pp->x = pos[i].x;
      pp->y = pos[i].y;
      fn_8009F2A8(pp->unk2, 0);
      fn_8009EDA0(6, pp);
    }

  }
}

void fn_80051848(s32 n) {
    s32 i;

    for (i = 0; i < 4; i++) {
        lbl_8020D00C[n][i].unk0 = 0;
    }
    lbl_802F2500->unk5B0[n] = 0;
}



void fn_80051820(s32 arg0, s32 arg1, s32 arg2) {
    UnkStruct8020D00C *temp;

    temp = &lbl_8020D00C[arg0][arg1];
    temp->unk0 = 1;
    temp->unk4 = arg2;
}


/* Unreferenced (dead-stripped at link): compiled right after fn_800514E8, creates these literals there. */
static void lit_800514E8(void) { lbl_802F2794 = 0.0f; lbl_802F2794 = 0.1f; lbl_802F2794 = 0.9f; lbl_802F2794 = 0.7f; }

void fn_800514E8(void)
{
  u8 a = 0xFF;
  f32 sz = 44.0f;
  TDesc d = {0.0f, 0.0f, 0.0f, 1.0f, 24.0f, {{0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}}, 0.0f, 0.0f, 0.0f};
  if (lbl_8020CFF4.unk0 == 0)
  {
    return;
  }
  GXSetProjection(lbl_802F24C8 + 0x40, 1);
  GXSetZMode(0, 7, 0);
  if (lbl_8020CFF4.unk0 == 1)
  {
    sz = (44.0f * ((f32) lbl_8020CFF4.unk4)) / 5.0f;
    a = (lbl_8020CFF4.unk4 * 0xFF) / 5;
  }
  if (lbl_8020CFF4.unk0 == 3)
  {
    s32 c = lbl_8020CFF4.unk4;
    s32 old = a;
    a = (u8) (old - ((old * c) / 5));
    sz -= (sz * ((f32) c)) / 5.0f;
  }

  {
    f32 h = sz / 2;
    Box14 b2;
    Box14 b = {356.0f, 0.0f, 600.0f, 0.0f, 0.0f};
    b.y0 = 62.0f - h;
    b.y1 = 62.0f + h;
    b2 = b;
    fn_80016D78(&b2, lbl_8020CFF4.unkC + 0x2350);
    {
      d.x = (b2.x0 + b2.x1) / 2 - ((d.sz * fn_8004A8B0((const char *) lbl_8020CFF4.unk8)) / 26.0f) * 0.5f;
      d.y = 50.0f;
      d.col[0].a = d.col[1].a = d.col[2].a = d.col[3].a = a;
    }
  }
  fn_8004A9E0(&d, (const char *) lbl_8020CFF4.unk8);

  switch (lbl_8020CFF4.unk0)
  {
    case 1:
      if ((++lbl_8020CFF4.unk4) >= 5)
    {
      lbl_8020CFF4.unk0 = 2;
    }
      break;

    case 3:
      if ((++lbl_8020CFF4.unk4) >= 5)
    {
      if (((u32) lbl_8020CFF4.unk10) == 0)
      {
        lbl_8020CFF4.unk0 = 0;
        lbl_8020CFF4.unk8 = 0;
      }
      else
      {
        lbl_8020CFF4.unk8 = lbl_8020CFF4.unk10;
        lbl_8020CFF4.unkC = lbl_8020CFF4.unk14;
        lbl_8020CFF4.unk10 = 0;
        lbl_8020CFF4.unk0 = 1;
        lbl_8020CFF4.unk4 = 0;
      }
    }
      break;

  }

}

s32 fn_8005146C(s32 arg0, u32 arg1) {
    if (arg1 == 0) {
        return 0;
    }
    if (arg1 == (u32)lbl_8020CFF4.unk8) {
        return 0;
    }
    if (lbl_8020CFF4.unk0 == 0) {
        lbl_8020CFF4.unk8 = arg1;
        lbl_8020CFF4.unkC = arg0;
        lbl_8020CFF4.unk0 = 1;
        lbl_8020CFF4.unk4 = 0;
    } else {
        lbl_8020CFF4.unk10 = arg1;
        lbl_8020CFF4.unk14 = arg0;
        if (lbl_8020CFF4.unk0 != 3) {
            lbl_8020CFF4.unk0 = 3;
            lbl_8020CFF4.unk4 = 0;
        }
    }
    return 1;
}

s32 fn_80051430(void) {
    if ((lbl_8020CFF4.unk0 != 0) && (lbl_8020CFF4.unk0 != 3)) {
        lbl_8020CFF4.unk0 = 3;
        lbl_8020CFF4.unk4 = 0;
        return 1;
    }
    return 0;
}


void fn_80051060(void) {
    Part p;
    TDesc d = {70.0f, 120.0f, 0.0f, 20.0f, 30.0f, {{0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}}, 0.0f, 0.0f, 0.0f};
    TDesc d2 = {30.0f, 120.0f, 0.0f, 20.0f, 30.0f, {{0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}}, 0.0f, 0.0f, 0.0f};
    char buf[32];
    s32 v;
    Queue *q;

    v = lbl_802F27A0.unk0;
    if (v != 0) {
        sprintf(buf, fn_8004C248(0xF, 0x4B), v);
        d.x -= 0.5f * (d.sz * fn_8004A8B0(buf) / 26.0f);
        if (lbl_802F27A0.unk4 <= 0x19) {
            d.col[0].a = d.col[1].a = d.col[2].a = d.col[3].a = lbl_802F27A0.unk4 * 10;
        }
        fn_8004A9E0(&d, buf);
        if (--lbl_802F27A0.unk4 <= 0) {
            lbl_802F27A0.unk0 = 0;
        }
    }
    q = &lbl_8020CF70;
    if (q->n != 0) {
        if (lbl_802F27A0.unk0 != 0) {
            d2.y += 30.0f;
        }
        if (lbl_8020CF70.t <= 0x19) {
            d2.col[0].a = d2.col[1].a = d2.col[2].a = d2.col[3].a = lbl_8020CF70.t * 10;
        }
        if (q->e[0].a == 0xA) {
            fn_8004A9E0(&d2, fn_8004C248(0xF, 0x4C));
        } else {
            GXSetProjection(lbl_802F24C8 + 0x40, 1);
            GXSetBlendMode(1, 4, 5, 0);
            GXSetZMode(0, 7, 1);
            GXSetNumChans(1);
            GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
            fn_8009F1F8(5);
            fn_8009F110(1);
            fn_80054B28(d2.col[0].a);
            fn_8009F330(&p, (u16)(q->e[0].a + 0x2345));
            p.x = 15.0f + d2.x;
            p.y = 15.0f + d2.y;
            p.scale.x = 1.0f;
            p.scale.y = 1.0f;
            fn_8009F2A8(p.unk2, 0);
            fn_8009EDA0(6, &p);
            d2.x += 40.0f;
            switch (q->e[0].b) {
            case 0:
                fn_8004A9E0(&d2, fn_8004C248(0xF, 0x4D));
                break;
            case 1:
                fn_8004A9E0(&d2, fn_8004C248(0xF, 0x4E));
                break;
            }
        }
        if (--lbl_8020CF70.t <= 0) {
            s8 i;
            lbl_8020CF70.t = 0x3C;
            lbl_8020CF70.n--;
            for (i = 0; i < lbl_8020CF70.n; i++) {
                lbl_8020CF70.e[i] = lbl_8020CF70.e[i + 1];
            }
        }
    } else {
        q->t = 0x3C;
    }
}

s32 fn_80051048(s32 arg0) {
    lbl_802F27A0.unk0 = arg0;
    lbl_802F27A0.unk4 = 0x3C;
    return 1;
}

s32 fn_80051008(u8 a, u8 b) {
    s8 n;
    QEnt *e;

    n = lbl_8020CF70.n;
    if (n >= 0x1F) {
        return 0;
    }
    lbl_8020CF70.n = n + 1;
    e = &lbl_8020CF70.e[n];
    e->a = a;
    e->b = b;
    return 1;
}

void fn_80050FE8(s32 arg0) {
    lbl_802F2798.unk0 = 1;
    lbl_802F2798.unk1 = 0;
    lbl_802F2798.unk4 = arg0 * 30;
}

void fn_80050FD8(void) {
    lbl_802F2798.unk1 = 1;
}






void fn_80050F8C(s32 arg0, s32 arg1, s32 arg2, f32 farg0) {
    lbl_8020CF60.unk0 = 1;
    lbl_8020CF60.unk2 = (s16)(arg2 * 30);
    lbl_8020CF60.unk4 = arg0;
    lbl_8020CF60.unk8 = arg1;
    lbl_8020CF60.unkC = farg0;
    lbl_8020CF60.unk1 = fn_8007E128();
}

static const TDesc lbl_8015CE48 = {500.0f, 50.0f, 0.0f, 2.0f, 40.0f, {{0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}}, 0.0f, 0.0f, 0.0f};

/* Unreferenced (dead-stripped at link): in this deferred unit it is compiled right after fn_80050C88,
 * so it creates 50.0f there, as the original's helper did. */
static void lit_80050C88(void) { lbl_802F2794 = 50.0f; }

void fn_80050C88(void)
{
  typedef struct
  {
    u8 pad0[0xC];
    f32 x;
    u8 pad1[0xC];
    f32 y;
    u8 pad2[0xC];
    f32 z;
  } OData;

  Part p;
  Part *pp = &p;
  OData *o;
  u32 k;
  UnkStruct8020CF60 *g;

  if (lbl_8020CF60.unk0 == 0)
  {
    return;
  }

  if (((Obj110 *) lbl_8020CF60.unk4)->unk90 == 0)
  {
    lbl_8020CF60.unk0 = 0;
    return;
  }

  GXSetProjection(lbl_802F24C8, 0);
  GXSetBlendMode(1, 4, 5, 0);
  GXSetZMode(1, 7, 0);
  GXSetNumChans(1);
  GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
  fn_8009F1F8(5);
  fn_8009F110(1);
  GXSetCullMode(0);

  if (lbl_8020CF60.unk2 >= 0x20)
  {
    fn_80054B28(0xFF);
  }
  else
  {
    fn_80054B28(lbl_8020CF60.unk2 * 8);
  }

  o = (OData *) (((Obj110 *) lbl_8020CF60.unk4)->unk44 +
                 (lbl_8020CF60.unk8 * 0x30));

  k = ((u32)((lbl_8020CF60.unk2 % 8) / 2)) & 0xFFFFu;
  if (k == 3)
  {
    k = 1;
  }

  fn_8009F330(&p, k + 0x1384);

  g = &lbl_8020CF60;

  {
    static const Vec3 k0 = {0.0f, 0.0f, 0.0f};
    Vec3 v = k0;

    v.x = o->x;
    v.y = 700.0f + (o->y + g->unkC);
    v.z = o->z;

    *((Vec3 *) (&pp->x)) = v;
    pp->rot = (Vec3) {0.0f, 0.0f, 0.0f};
    pp->scale = (Vec3) {16.0f, -16.0f, 16.0f};

    fn_8009F2A8(pp->unk2, 0);
    fn_8009EDA0(5, pp);

    {
      u16 t = (u16) (((s8) lbl_8020CF60.unk1) + 0x1056);

      fn_8009F330(&p, t);
    }

    *((Vec3 *) (&pp->x)) = (Vec3) {o->x, o->y + g->unkC, o->z};
    pp->rot = (Vec3) {0.0f, 0.0f, 0.0f};
    pp->scale = (Vec3) {16.0f, -16.0f, 16.0f};

    fn_8009F2A8(pp->unk2, 0);
    fn_8009EDA0(5, pp);
  }

  if ((--lbl_8020CF60.unk2) == 0)
  {
    lbl_8020CF60.unk0 = 0;
  }
}

static const char lbl_8015CEC0[16] = "%2d:%02d";

static inline void fn_80052BA4_part(Part *pp, u8 *o)
{
    pp->x = *((f32 *)(o + 0));
    pp->y = (0.7f * (*((f32 *)(o + 0x88)))) + (*((f32 *)(o + 4)));
    pp->z = *((f32 *)(o + 8));
    pp->scale.x = (pp->scale.y = 50.0f - (30.0f * lbl_802F2794));
    pp->col = (Color){0xFF, 0xFF, 0xFF, 0x80};
}
