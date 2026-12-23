#include "types.h"

extern void *memset(void *dst, int val, unsigned long n);
extern void *memcpy(void *dst, const void *src, unsigned long n);

typedef struct {
    f32 x, y, z;
} Vec;

typedef struct {
    u32 d[16];
} GXLightObj;

typedef struct {
    u8 r, g, b, a;
} GXColor;

typedef struct Light {
    s32 on;
    GXLightObj obj;
    u32 mask;
    Vec pos;
    Vec dir;
    GXColor color;
    f32 cutoff;
    s32 spotFn;
    f32 refDist;
    f32 refBright;
    s32 distFn;
} Light;

typedef struct Proj {
    Vec pos;
    Vec rot;
    u32 unk18;
} Proj;

typedef struct Cam {
    u8 pad0[0xB0];
    f32 view[3][4];
    u8 padE0[0x148 - 0xE0];
    u32 unk148;
    u32 unk14C;
} Cam;

typedef struct Chan {
    s32 unk0;
    u8 unk4;
    u8 pad5[3];
    s32 unk8;
    s32 unkC;
    u32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 unk20;
    u8 pad21[3];
    s32 unk24;
    s32 unk28;
    u32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    GXColor unk3C;
    GXColor unk40;
} Chan;

typedef struct LightSys {
    Chan *chan;
    Light *lights;
    Chan *chan2;
    Light *light2;
} LightSys;

typedef struct Key {
    u16 time;
    u16 len;
    Vec p;
    Vec ta;
    Vec tb;
    u8 pad28[0x28 - 0x28];
} Key;

typedef struct Track {
    u8 pad0[6];
    u16 unk6;
    u8 pad8[0x14 - 0x8];
    Key *unk14;
    Key *unk18;
} Track;

typedef struct Follow {
    Vec pos;
    u8 padC[0x1C - 0xC];
    f32 rot;
} Follow;

typedef struct Flare {
    u16 active;
    u16 idx;
    Light *light;
    Vec unk8;
    Vec unk14;
    f32 t;
    f32 tmax;
    Follow *obj;
} Flare;

typedef struct Pal {
    u8 pad0[8];
    GXColor c[4];
} Pal;

typedef struct Mdl {
    u8 pad0[4];
    u8 *base;
} Mdl;

typedef struct MdlHdr {
    u8 pad0[4];
    u32 n;
    u32 offs[1];
} MdlHdr;

typedef struct IdTbl {
    u16 ids[0x3E];
    u16 count;
} IdTbl;

void *lbl_802F27B4[2];
u8 lbl_802F27B0;
extern Light lbl_8020DF2C[8];
extern Chan lbl_8020E2EC[2];
extern Proj lbl_8020D6C0[0x20];
extern Track *lbl_8020DA40[];
extern IdTbl lbl_8020E378;
extern LightSys lbl_8020DF1C;
extern Flare lbl_8020DEF0;
LightSys *lbl_802F2508 = &lbl_8020DF1C;
Flare *lbl_802F250C = &lbl_8020DEF0;
extern Cam *lbl_802F24C8;
extern Pal *lbl_802F2750;
extern u8 lbl_80211B80[];
extern f32 lbl_8016CCD0[3][4];

extern void GXSetChanAmbColor(s32 channel, s32 *color);
extern void GXSetChanMatColor(s32 channel, s32 *color);
extern void GXSetChanCtrl(s32 channel, u8 enable, s32 amb_src, s32 mat_src,
                          s32 light_mask, s32 diff_fn, s32 attn_fn);
extern void GXLoadTexMtxImm(f32 (*m)[4], u32 id, s32 type);
extern void GXInitLightPos(GXLightObj *, f32, f32, f32);
extern void GXInitLightDir(GXLightObj *, f32, f32, f32);
extern void GXInitLightSpot(GXLightObj *, f32, s32);
extern void GXInitLightDistAttn(GXLightObj *, f32, f32, s32);
extern void GXInitLightColor(GXLightObj *, GXColor);
extern void GXLoadLightObjImm(GXLightObj *, u32);
extern void GXInitSpecularDir(GXLightObj *, f32, f32, f32);
extern void PSMTXConcat(f32 (*a)[4], f32 (*b)[4], f32 (*ab)[4]);
extern void PSMTXMultVec(f32 (*m)[4], Vec *src, Vec *dst);
extern void PSMTXMultVecSR(f32 (*m)[4], Vec *src, Vec *dst);
extern void fn_800A1818(void);
extern void fn_800A1694(s32, u8);
extern void fn_800587E8(f32 (*a)[4], f32 (*b)[4], f32);
extern void fn_80058568(f32 (*a)[4], f32 (*b)[4], f32);
extern void fn_800586A8(f32 (*a)[4], f32 (*b)[4], f32);
extern void fn_80058928(f32 (*a)[4], f32 (*b)[4], f32, f32, f32);
extern void fn_8004B2F0(Track *);
extern void fn_80008450(Vec *, Vec *, Vec *, Vec *, Vec *, f32);
extern s32 CheckDiscError(void);
extern double sin(double);
extern double cos(double);

static inline f32 SinF(f32 a) { return sin(a); }
static inline f32 CosF(f32 a) { return cos(a); }

struct TuUnk80054CF8 {
    s32 unk0;
    u8 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
};

struct TuUnk800540F0 {
    u8 unk0[0x18];
    u32 unk18;
};

extern double __frsqrte(double);

static inline float SqrtF(float x) {
    static const double _half = .5;
    static const double _three = 3.0;
    volatile float y;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        y = (float)(x * guess);
        return y;
    }
    return x;
}
void fn_80053FE0(u32 id, f32 (*m)[4]);

u8 fn_800540F0(u32 arg0);

u8 fn_80054140(Vec *pos, Vec *rot, u32 id);

void fn_800541B4(void);


static inline void LightOff(Light *l) {
    Chan *c;
    u32 m;
    u32 a;
    u32 b;

    m = l->mask;
    c = lbl_802F2508->chan;
    a = c->unk10 & m;
    b = c->unk2C & m;
    c->unk10 ^= a;
    lbl_802F2508->chan->unk2C ^= b;
    lbl_802F24C8->unk148 = lbl_802F2508->chan->unk10;
    lbl_802F24C8->unk14C = lbl_802F2508->chan->unk2C;
    memset(l, 0, sizeof(Light));
}

static inline void KeyEval(Vec *dst, Key *k, f32 t) {
    if (k->len != 0xFFFF) {
        while ((f32)(k->time + k->len) < t)
            k++;
        fn_80008450(dst, &k->p, &k[1].p, &k->tb, &k[1].ta, (t - k->time) / k->len);
    } else {
        memcpy(dst, &k->p, sizeof(Vec));
    }
}

static inline Track *GetTrack(u16 i) { return lbl_8020DA40[i]; }
void fn_800541C0(void);



static inline s32 FreeBit(void) {
    s32 b = 1;
    u32 i;

    for (i = 0; i < 8; i++) {
        if (!(lbl_802F24C8->unk148 & b))
            return b;
        b <<= 1;
    }
    return 0;
}

static inline Light *FreeLight(void) {
    u32 i;

    for (i = 0; i < 8; i++) {
        Light *l = &lbl_8020DF2C[i];
        if (l->on == 0)
            return l;
    }
    return NULL;
}

/* NONMATCHING: regswap: LightOff block as fn_800541C0, plus free-bit loop keeps bit in r5/index r4 (ours r0/r3) and light index r6 (ours r5); tried AllocLight inline, goto form */
static inline s32 FreeBit2(void) {
    u32 i;
    s32 b = 1;

    for (i = 0; i < 8; i++) {
        if (!(lbl_802F24C8->unk148 & b))
            return b;
        b <<= 1;
    }
    return 0;
}

static inline Light *AllocLight(s32 bit) {
    Light *l;

    if (bit == 0)
        return NULL;

    lbl_802F2508->chan->unk10 |= bit;
    lbl_802F2508->chan->unk2C |= bit;
    lbl_802F24C8->unk148 = lbl_802F2508->chan->unk10;
    lbl_802F24C8->unk14C = lbl_802F2508->chan->unk2C;

    l = FreeLight();
    if (l != NULL) {
        l->on = 1;
        l->mask = bit;
    }
    return l;
}
void fn_800545D4(Follow *obj, u16 idx);

void fn_800548EC(Mdl *mdl);

void fn_80054974(void);

void fn_800549A4(void);

void fn_80054A70(Vec *dst, Vec *src);

void fn_80054B28(u8 a);

void fn_80054BB8(u8 arg0, u8 arg1, u8 arg2);

void fn_80054C58(u8 arg0, u8 arg1, u8 arg2);

void fn_80054CF8(struct TuUnk80054CF8 *arg0);

void fn_80054D88(s32 type, Light *l);



void fn_80054F48(void);

s32 fn_8005520C(u16 id);



s32 fn_8005520C(u16 id) {
    u32 i;

    for (i = 0; i < lbl_8020E378.count; i++) {
        if (id == lbl_8020E378.ids[i])
            return 1;
    }
    return 0;
}


/* Straight-line code is cut into basic blocks: codegen starts a new block at the first statement after 100
   pcodes, and the blocks are only merged back while the sum stays <= 100 after optimisation. Each block is
   scheduled on its own, so the pcode count per statement must be the original's: the explicit casts keep
   c and l as register variables (2 pcodes per store instead of 4), the table addresses are spelled out
   again for the lbl_802F2508 stores, and lights 1 and 2 go through their own pointers. */
void fn_80054F48(void) {
    Chan *c;
    Chan *c2;
    Light *l;
    Light *l1;
    Light *l2;
    Light *l7;

    c = (Chan *)lbl_8020E2EC;
    lbl_802F2508->chan = (Chan *)lbl_8020E2EC;
    c->unk38 = 4;
    c->unk3C = (GXColor){0x5A, 0x5A, 0x82, 0xFF};
    c->unk40 = (GXColor){0xFF, 0xFF, 0xFF, 0x40};
    c->unk0 = 0;
    c->unk4 = 1;
    c->unk8 = 0;
    c->unkC = 1;
    c->unk10 = 7;
    c->unk14 = 2;
    c->unk18 = 1;
    lbl_802F24C8->unk148 = 7;
    c->unk1C = 2;
    c->unk20 = 0;
    c->unk24 = 0;
    c->unk28 = 1;
    c->unk2C = 7;
    c->unk30 = 0;
    c->unk34 = 2;
    lbl_802F24C8->unk14C = 7;
    c2 = &c[1];
    lbl_802F2508->chan2 = (Chan *)lbl_8020E2EC + 1;
    c2->unk38 = 5;
    c2->unk3C = (GXColor){0, 0, 0, 0xFF};
    c2->unk40 = (GXColor){0xFF, 0xFF, 0xFF, 0xFF};
    c2->unk0 = 1;
    c2->unk4 = 1;
    c2->unk8 = 0;
    c2->unkC = 0;
    c2->unk10 = 0x80;
    c2->unk14 = 2;
    c2->unk18 = 0;
    c2->unk1C = 3;
    c2->unk20 = 0;
    c2->unk24 = 0;
    c2->unk28 = 1;
    c2->unk2C = 0x80;
    c2->unk30 = 0;
    c2->unk34 = 1;
    l = (Light *)lbl_8020DF2C;
    lbl_802F2508->lights = lbl_8020DF2C;
    l[0].on = 1;
    l[0].mask = 1;
    l[0].pos = (Vec){10000000.0f, 10000000.0f, 10000000.0f};
    l[0].dir = (Vec){0.0f, -0.7f, -0.7f};
    l[0].color = (GXColor){0x96, 0x96, 0xA0, 0xFF};
    l[0].cutoff = 90.0f;
    l[0].spotFn = 0;
    l[0].refDist = 100000000.0f;
    l[0].refBright = 1.0f;
    l[0].distFn = 1;
    l1 = &l[1];
    l1->on = 1;
    l1->mask = 2;
    l1->pos = (Vec){10000000.0f, 10000000.0f, 10000000.0f};
    l1->dir = (Vec){0.0f, -0.7f, -0.7f};
    l1->color = (GXColor){0x96, 0x96, 0xA0, 0xFF};
    l1->cutoff = 90.0f;
    l1->spotFn = 0;
    l1->refDist = 100000000.0f;
    l1->refBright = 1.0f;
    l1->distFn = 1;
    l2 = &l[2];
    l2->on = 1;
    l2->mask = 4;
    l2->pos = (Vec){10000000.0f, 10000000.0f, 10000000.0f};
    l2->dir = (Vec){0.0f, -0.7f, -0.7f};
    l2->color = (GXColor){0x96, 0x96, 0xA0, 0xFF};
    l2->cutoff = 90.0f;
    l2->spotFn = 0;
    l2->refDist = 100000000.0f;
    l2->refBright = 1.0f;
    l2->distFn = 1;
    l7 = &l[7];
    lbl_802F2508->light2 = l7;
    l7->on = 1;
    l7->mask = 0x80;
    l7->dir = (Vec){0.0f, -1.0f, 0.0f};
    l7->color = (GXColor){0xFF, 0xFF, 0xFF, 0xFF};
    lbl_802F27B0 = 0;
}
void fn_80054D88(s32 type, Light *l) {
    Vec pos;
    Vec dir;

    switch (type) {
    case 3:
        PSMTXMultVec(lbl_802F24C8->view, &l->pos, &pos);
        GXInitLightPos(&l->obj, pos.x, pos.y, pos.z);
        PSMTXMultVecSR(lbl_802F24C8->view, &l->dir, &dir);
        GXInitLightDir(&l->obj, dir.x, dir.y, dir.z);
        GXInitLightSpot(&l->obj, l->cutoff, l->spotFn);
        GXInitLightDistAttn(&l->obj, l->refDist, l->refBright, l->distFn);
        break;
    case 0:
        PSMTXMultVec(lbl_802F24C8->view, &l->pos, &pos);
        GXInitLightPos(&l->obj, pos.x, pos.y, pos.z);
        PSMTXMultVecSR(lbl_802F24C8->view, &l->dir, &dir);
        GXInitLightDir(&l->obj, dir.x, dir.y, dir.z);
        GXInitLightSpot(&l->obj, l->cutoff, l->spotFn);
        GXInitLightDistAttn(&l->obj, l->refDist, l->refBright, l->distFn);
        break;
    case 1:
        PSMTXMultVec(lbl_802F24C8->view, &l->pos, &pos);
        GXInitLightPos(&l->obj, pos.x, pos.y, pos.z);
        GXInitLightSpot(&l->obj, l->cutoff, l->spotFn);
        GXInitLightDistAttn(&l->obj, l->refDist, l->refBright, l->distFn);
        break;
    case 2:
        GXInitSpecularDir(&l->obj, l->dir.x, l->dir.y, l->dir.z);
        break;
    }
    GXInitLightColor(&l->obj, l->color);
    GXLoadLightObjImm(&l->obj, l->mask);
}

void fn_80054CF8(struct TuUnk80054CF8 *arg0)

{
    s32 spC;
    s32 sp8;

    spC = arg0->unk3C;
    GXSetChanAmbColor(arg0->unk38, &spC);
    sp8 = arg0->unk40;
    GXSetChanMatColor(arg0->unk38, &sp8);
    GXSetChanCtrl(arg0->unk0, arg0->unk4, arg0->unk8, arg0->unkC, arg0->unk10,
                  arg0->unk14, arg0->unk18);
    GXSetChanCtrl(arg0->unk1C, arg0->unk20, arg0->unk24, arg0->unk28, arg0->unk2C,
                  arg0->unk30, arg0->unk34);
}

void fn_80054C58(u8 arg0, u8 arg1, u8 arg2)
{
    Chan *sp;

    sp = lbl_802F2508->chan;
    GXSetChanCtrl(sp->unk0, sp->unk4, 0, sp->unkC, sp->unk10,
                  sp->unk14, sp->unk18);
    {
        GXColor spC;
        GXColor sp8 = {0, 0, 0, 0};
        sp8.r = arg0;
        sp8.g = arg1;
        sp8.b = arg2;
        sp8.a = ((u8 *)sp)[0x3F];
        spC = sp8;
        GXSetChanAmbColor(sp->unk38, (s32 *)&spC);
    }
}

void fn_80054BB8(u8 arg0, u8 arg1, u8 arg2)
{
    Chan *sp;

    sp = lbl_802F2508->chan;
    GXSetChanCtrl(sp->unk0, sp->unk4, sp->unk8, 0, sp->unk10,
                  sp->unk14, sp->unk18);
    {
        GXColor spC;
        GXColor sp8 = {0, 0, 0, 0};
        sp8.r = arg0;
        sp8.g = arg1;
        sp8.b = arg2;
        sp8.a = ((u8 *)sp)[0x43];
        spC = sp8;
        GXSetChanMatColor(sp->unk38, (s32 *)&spC);
    }
}

void fn_80054B28(u8 a) {
    Chan *sp;

    sp = lbl_802F2508->chan;
    GXSetChanCtrl(sp->unk1C, sp->unk20, sp->unk24, 0, sp->unk2C, sp->unk30, sp->unk34);
    {
        GXColor spC;
        GXColor sp8 = {0, 0, 0, 0};
        sp8.r = ((u8 *)sp)[0x40];
        sp8.g = ((u8 *)sp)[0x41];
        sp8.b = ((u8 *)sp)[0x42];
        sp8.a = a;
        spC = sp8;
        GXSetChanMatColor(sp->unk38, (s32 *)&spC);
    }
}


void fn_80054A70(Vec *dst, Vec *src) {
    f32 len = src->x * src->x + src->y * src->y + src->z * src->z;

    if (0.0f != len) {
        len = SqrtF(len);
        dst->x = src->x / len;
        dst->y = src->y / len;
        dst->z = src->z / len;
    }
}

/* NONMATCHING: regswap: LightOff block, orig mask r8 / chan r9 / and-temp r7, ours r7 / r8 / r9 */
void fn_800549A4(void) {
    u32 i;
    Light *l;

    l = lbl_8020DF2C;
    for (i = 0; i < 8; i++, l++) {
        if (l->on != 0) {
            u32 a;
            u32 m;
            Chan *c;
            u32 b;

            m = l->mask;
            c = lbl_802F2508->chan;
            a = c->unk10 & m;
            b = c->unk2C & m;
            c->unk10 ^= a;
            lbl_802F2508->chan->unk2C ^= b;
            lbl_802F24C8->unk148 = lbl_802F2508->chan->unk10;
            lbl_802F24C8->unk14C = lbl_802F2508->chan->unk2C;
            memset(l, 0, sizeof(Light));
        }
    }
}

void fn_80054974(void)
{
    memset(&lbl_8020DF2C, 0, 0x3C0);
}


void fn_800548EC(Mdl *mdl) {
    u32 i;
    MdlHdr *h = (MdlHdr *)mdl->base;

    for (i = 0; i < h->n; i++) {
        lbl_8020DA40[i] = (Track *)(mdl->base + h->offs[i]);
        fn_8004B2F0(lbl_8020DA40[i]);
    }
    lbl_802F250C->active = 0;
}

void fn_800545D4(Follow *obj, u16 idx) {
    Light *l;
    s32 i;

    if (lbl_802F250C->active != 0) {
        Light *lit = lbl_802F250C->light;
        u32 m;
        Chan *c;
        u32 a;
        u32 b;

        m = lit->mask;
        c = lbl_802F2508->chan;
        a = c->unk10 & m;
        b = c->unk2C & m;
        c->unk10 ^= a;
        lbl_802F2508->chan->unk2C ^= b;
        lbl_802F24C8->unk148 = lbl_802F2508->chan->unk10;
        lbl_802F24C8->unk14C = lbl_802F2508->chan->unk2C;
        memset(lit, 0, sizeof(Light));

        lbl_802F2508->chan->unk3C = lbl_802F2750->c[0];
        for (i = 0; i < 3; i++)
            lbl_802F2508->lights[i].color = lbl_802F2750->c[i + 1];
    }

    l = AllocLight(FreeBit2());

    lbl_802F250C->light = l;
    if (lbl_802F250C->light != NULL) {
        lbl_802F250C->active = 1;
        lbl_802F250C->idx = idx;
        lbl_802F250C->t = 0.0f;
        lbl_802F250C->tmax = lbl_8020DA40[idx]->unk6;
        lbl_802F250C->obj = obj;
        lbl_802F250C->light->pos = (Vec){0.0f, -10000.0f, 0.0f};
        lbl_802F250C->light->dir = (Vec){0.0f, 1.0f, 0.0f};
        lbl_802F250C->light->color = (GXColor){0xBE, 0xF0, 0xFF, 0xFF};
        lbl_802F250C->light->cutoff = 360.0f;
        lbl_802F250C->light->spotFn = 3;
        lbl_802F250C->light->refDist = 2500.0f;
        lbl_802F250C->light->refBright = 0.5f;
        lbl_802F250C->light->distFn = 1;
    }
}

void fn_800541C0(void) {
    Key *k2;
    Follow *o;
    Light *l;
    Track *tr;
    Key *k;
    f32 t;
    s32 i;
    Vec v;

    if (lbl_802F250C->active == 0)
        return;
    if (lbl_80211B80[0xA] != 0)
        return;
    {
        GXColor c[1] = {{0x40, 0x40, 0x40, 0xFF}};
        l = lbl_802F250C->light;
        lbl_802F2508->chan->unk3C = c[0];
    }
    for (i = 0; i < 3; i++) {
        GXColor c[1] = {{0, 0, 0, 0xFF}};
        lbl_802F2508->lights[i].color = c[0];
    }
    tr = GetTrack(lbl_802F250C->idx);
    t = lbl_802F250C->t;
    o = lbl_802F250C->obj;
    k = tr->unk18;
    k2 = tr->unk14;
    if (k->len != 0xFFFF) {
        while ((f32)(k->time + k->len) < t)
            k++;
        fn_80008450(&lbl_802F250C->unk14, &k->p, &k[1].p, &k->tb, &k[1].ta, (t - k->time) / k->len);
    } else {
        memcpy(&lbl_802F250C->unk14, &k->p, sizeof(Vec));
    }
    if (k2->len != 0xFFFF) {
        while ((f32)(k2->time + k2->len) < t)
            k2++;
        fn_80008450(&lbl_802F250C->unk8, &k2->p, &k2[1].p, &k2->tb, &k2[1].ta, (t - k2->time) / k2->len);
    } else {
        memcpy(&lbl_802F250C->unk8, &k2->p, sizeof(Vec));
    }
    {
        f32 sn = SinF(o->rot);
        f32 cs = CosF(o->rot);
        lbl_802F250C->light->pos.x = lbl_802F250C->unk8.x * cs + o->pos.x + lbl_802F250C->unk8.z * sn;
    }
    {
        f32 cs = CosF(o->rot);
        f32 sn = SinF(o->rot);
        lbl_802F250C->light->pos.z = o->pos.z - lbl_802F250C->unk8.x * sn + lbl_802F250C->unk8.z * cs;
    }
    lbl_802F250C->light->pos.y = o->pos.y;
    PSMTXMultVec(lbl_802F24C8->view, &l->pos, &v);
    GXInitLightPos(&l->obj, v.x, v.y, v.z);
    GXInitLightSpot(&l->obj, l->cutoff, l->spotFn);
    GXInitLightDistAttn(&l->obj, l->refDist, l->refBright, l->distFn);
    GXInitLightColor(&l->obj, l->color);
    GXLoadLightObjImm(&l->obj, l->mask);
    if (CheckDiscError() == 0)
        lbl_802F250C->t += *(f32 *)(lbl_80211B80 + 0x38);
    if (lbl_802F250C->t >= lbl_802F250C->tmax) {
        u32 a;
        u32 m;
        Chan *c;
        u32 b;

        m = l->mask;
        c = lbl_802F2508->chan;
        a = c->unk10 & m;
        b = c->unk2C & m;
        c->unk10 ^= a;
        lbl_802F2508->chan->unk2C ^= b;
        lbl_802F24C8->unk148 = lbl_802F2508->chan->unk10;
        lbl_802F24C8->unk14C = lbl_802F2508->chan->unk2C;
        memset(l, 0, sizeof(Light));

        lbl_802F250C->active = 0;
        lbl_802F2508->chan->unk3C = lbl_802F2750->c[0];
        for (i = 0; i < 3; i++)
            lbl_802F2508->lights[i].color = lbl_802F2750->c[i + 1];
    }
}

void fn_800541B4(void)
{
    lbl_802F27B0 = 0;
}

u8 fn_80054140(Vec *pos, Vec *rot, u32 id) {
    Proj *e;
    u8 n;

    if (lbl_802F27B0 >= 0x20)
        return 0xFF;
    n = lbl_802F27B0++;
    e = &lbl_8020D6C0[n];
    e->pos = *pos;
    e->rot = *rot;
    e->unk18 = id;
    return (u8)(n + 1) - 1;
}

u8 fn_800540F0(u32 arg0)
{
    struct TuUnk800540F0 *p;
    u8 i;
    u8 count;

    count = 0;
    i = 0;
    p = (struct TuUnk800540F0 *)lbl_8020D6C0;
    while (i < (u8)lbl_802F27B0) {
        if (p->unk18 == arg0) {
            count = (count & 0xFF) + 1;
        }
        i += 1;
        p += 1;
    }
    return count;
}

void fn_80053FE0(u32 id, f32 (*m)[4]) {
    f32 b[3][4];
    f32 a[3][4];
    u32 k;
    Proj *p;
    u8 i;
    s32 n;

    p = lbl_8020D6C0;
    n = 0;
    for (i = 0; i < (u8)lbl_802F27B0; i++, p++) {
        if (p->unk18 == id) {
            fn_800A1818();
            k = (u8)n;
            fn_800A1694(0x41F, k);
            fn_800587E8(lbl_8016CCD0, a, -p->rot.x - 1.570796f);
            fn_80058568(a, b, -p->rot.z);
            fn_800586A8(b, a, -p->rot.y);
            fn_80058928(a, b, -p->pos.x, -p->pos.y, -p->pos.z);
            PSMTXConcat(b, m, a);
            GXLoadTexMtxImm(a, k * 3 + 0x1E, 0);
            n++;
        }
    }
}
