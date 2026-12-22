#include "types.h"

extern u8 lbl_8016F440[];

typedef struct {
    f32 x, y, z;
} Vec_8009F464;

typedef struct {
    f32 v[4];
} Quad_8009F464;

typedef struct {
    u8 r, g, b, a;
} GXColor_8009F464;

typedef struct {
    u16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
} Ent14_8009F464;

typedef struct {
    u8 pad0[2];
    u16 unk2;
    f32 unk4;
    f32 unk8;
    u8 padC[0x1C - 0xC];
    Vec_8009F464 unk1C;
    u8 pad28[0x34 - 0x28];
    GXColor_8009F464 unk34;
    u8 pad38[0x40 - 0x38];
    f32 unk40;
    f32 unk44;
    Quad_8009F464 unk48;
} Part_8009F464;

extern void *memset(void *, int, unsigned long);

void fn_8009F464(s32 i, Part_8009F464 *p) {
    memset(p, 0, 0x6C);
    {
        Ent14_8009F464 *e = &((Ent14_8009F464 *)lbl_8016F440)[i];

        p->unk2 = e->unk0;
        p->unk4 = e->unk4;
        p->unk8 = e->unk8;
        p->unk40 = e->unkC;
        p->unk44 = e->unk10;
    }
    p->unk1C = (Vec_8009F464){ 1.0f, 1.0f, 1.0f };
    p->unk48 = (Quad_8009F464){ { 0.0f, 0.0f, 1.0f, 1.0f } };
    p->unk34 = (GXColor_8009F464){ 0xFF, 0xFF, 0xFF, 0xFF };
}

void *fn_8009F54C(s32 arg0)
{
    return lbl_8016F440 + arg0 * 0x14;
}

typedef struct {
    u8 pad0[0xA2];
    s8 unkA2;
    u8 unkA3;
} Obj_8009F560;

typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0x80 - 0x18];
} Ent80_8009F560;

extern u16 lbl_802F2558[4];
extern Ent80_8009F560 lbl_802659F4[];
extern u8 fn_8001617C(Obj_8009F560 *);
extern void fn_8009AB70(s32, s32, s32, s32);
extern s32 fn_8006F5E4(u8, s32);
extern s32 fn_80051048(s32);

void fn_8009F560(Obj_8009F560 *o, s8 d, s8 k) {
    s32 max = fn_8001617C(o);

    if (o->unkA2 == max) {
        fn_8009AB70(9, 0x5A, 0x3F, 0);
    } else {
        fn_8009AB70(lbl_802F2558[k], 0x5A, 0x3F, 0);
    }
    o->unkA2 += d;
    if (o->unkA2 > max) {
        fn_8006F5E4(o->unkA3, o->unkA2 - max);
        fn_80051048(lbl_802659F4[o->unkA3].unk14);
        o->unkA2 = max;
    }
}
