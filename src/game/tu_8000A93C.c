#include "types.h"

extern u8 *fn_800060A0(s32);
extern void fn_80006074(void *);
extern void *memset(void *, s32, u32);
extern s32 rand(void);
extern double sin(double);
extern double cos(double);

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    u8 padC[0x1C - 0xC];
    f32 ang;
    u8 pad20[0x30 - 0x20];
    f32 vx;
    f32 vy;
    f32 vz;
} Mover_8000A93C;

typedef struct {
    u32 v[3];
} V3_8000A93C;

typedef struct {
    u32 v[6];
} V6_8000A93C;

typedef struct {
    u8 pad0[2];
    s16 type;
    u8 pad4[4];
    V3_8000A93C pos;
    V3_8000A93C rot;
    V3_8000A93C scl;
    u8 pad2C[2];
    u16 cnt;
    u8 pad30[4];
    u32 off34;
    u32 off38;
    V6_8000A93C ext;
    u8 pad54[0xC];
} Ent1_8000A93C;

typedef struct {
    s16 type;
    u16 slot;
    V3_8000A93C pos;
    V3_8000A93C rot;
    f32 scl[3];
    u8 flags;
    u8 unk29;
    u8 unk2A;
    u8 anim;
    u8 pad2C[4];
    f32 unk30;
    f32 unk34;
    s16 unk38;
    u8 pad3A[2];
    V6_8000A93C ext;
    u8 pad54[0xC];
} Ent2_8000A93C;

typedef struct {
    u8 pad0[0xA];
    u16 n1;
    u16 n2;
    u8 padE[4];
    s8 unk12;
    s8 unk13;
    u8 pad14[4];
    u32 off1;
    u32 off2;
    u8 pad20[8];
    u16 ids[8];
} Hdr_8000A93C;

typedef struct {
    V3_8000A93C pos;
    u8 padC[0xC];
    V3_8000A93C rot;
    f32 scl[3];
    u8 pad30[0xC];
    u8 *model;
    u8 pad40[0x1C];
    f32 unk5C;
    V6_8000A93C ext;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    f32 unk84;
    f32 unk88;
    u8 pad8C[8];
    u8 unk94;
    u8 unk95;
    u8 unk96;
    u8 pad97[5];
    u8 unk9C;
    u8 pad9D[3];
    s16 unkA0;
    u8 padA2[0x13];
    u8 unkB5;
    u8 padB6[0x110 - 0xB6];
} Obj_8000A93C;

extern Obj_8000A93C lbl_80211C18[];
extern u8 lbl_8023EC78[];
extern u8 lbl_80211B80[];
extern u8 *lbl_802F2500;
extern void fn_80058C0C(Obj_8000A93C *, void *);
extern void fn_8000A744(Obj_8000A93C *, Ent1_8000A93C *, u8 *, u8 *);
extern void fn_80046660(void *, Obj_8000A93C *);
extern void fn_8000A6AC(Obj_8000A93C *);
extern void fn_80006174(void *, u16, u8, u8, u16);
extern void fn_800060C8(void *, f32);
extern void fn_8007E184(u8, s32, u8, void *, f32, f32);
extern u8 *fn_80067E80(u8, u16);

/* Second-loop model data needs its own local (md); the 0x1C20 table is indexed as u32[type * 9]. */
void fn_8000A93C(Hdr_8000A93C **arg0) {
    Hdr_8000A93C *h;
    u32 i;
    u32 j;
    Obj_8000A93C *o;
    u8 *e;
    u8 *m;
    u8 *sub;
    u8 *d;
    u8 *md;
    u8 a;
    f32 sc;

    h = *arg0;
    e = (u8 *)h + h->off1;
    for (i = 0; i < h->n1; i++, e += sizeof(Ent1_8000A93C)) {
        if (((Ent1_8000A93C *)e)->type != -1) {
            o = &lbl_80211C18[i];
            fn_80058C0C(o, lbl_8023EC78 + ((Ent1_8000A93C *)e)->type * 0x24);
            o->pos = ((Ent1_8000A93C *)e)->pos;
            o->rot = ((Ent1_8000A93C *)e)->rot;
            *(V3_8000A93C *)o->scl = ((Ent1_8000A93C *)e)->scl;
            o->unk95 = 1;
            o->ext = ((Ent1_8000A93C *)e)->ext;
            if (((Ent1_8000A93C *)e)->cnt != 0) {
                sub = (u8 *)*arg0 + ((Ent1_8000A93C *)e)->off34;
                d = (u8 *)*arg0 + ((Ent1_8000A93C *)e)->off38;
                fn_8000A744(o, (Ent1_8000A93C *)e, sub, d);
                for (j = 0; j < ((Ent1_8000A93C *)e)->cnt; j++, sub += 0x2C) {
                    if (sub[0x28] == 0) {
                        fn_80046660(sub + 4, o);
                    }
                }
            } else if (lbl_80211B80[7] != 0) {
                fn_8000A6AC(o);
            }
        }
    }
    e = (u8 *)*arg0 + h->off2;
    for (j = 0; j < h->n2; j++, e += sizeof(Ent2_8000A93C)) {
        if (((Ent2_8000A93C *)e)->type != -1) {
            o = &lbl_80211C18[((Ent2_8000A93C *)e)->slot + 0x64];
            fn_80058C0C(o, lbl_8023EC78 + (((Ent2_8000A93C *)e)->type + 0x64) * 0x24);
            o->pos = ((Ent2_8000A93C *)e)->pos;
            o->rot = ((Ent2_8000A93C *)e)->rot;
            o->unk94 = (((Ent2_8000A93C *)e)->flags >> 5) & 1;
            o->unk95 = (((Ent2_8000A93C *)e)->flags >> 4) & 1;
            o->unk96 = ((Ent2_8000A93C *)e)->flags & 7;
            o->unk9C = (((Ent2_8000A93C *)e)->flags >> 3) & 1;
            a = ((Ent2_8000A93C *)e)->anim;
            if (a != 0 && *(u16 *)(o->model + 0xA) != 0) {
                if (a < 0x64) {
                    fn_80006174(o, a, 1, 2, 0);
                } else {
                    fn_80006174(o, a - 0x64, 1, 2, 0);
                    fn_800060C8(o, o->unk5C * (s32)(u8)rand() / 128.0f);
                }
            }
            md = *(u8 **)(o->model + 0x20);
            if (md != NULL && ((u32 *)(lbl_8023EC78 + 0x1C20))[((Ent2_8000A93C *)e)->type * 9] != 0) {
                if (md[0xE9] == 0) {
                    sc = 1.0f;
                } else {
                    sc = 0.1f * md[0xE9];
                }
                o->scl[0] = sc * ((Ent2_8000A93C *)e)->scl[0];
                o->scl[1] = sc * ((Ent2_8000A93C *)e)->scl[1];
                o->scl[2] = sc * ((Ent2_8000A93C *)e)->scl[2];
                o->unkA0 = *(s32 *)(md + 0xC4);
                o->unk84 = *(u16 *)(md + 0xEC) * o->scl[0];
                o->unk88 = *(u16 *)(md + 0xEE) * o->scl[1];
                o->unkB5 = md[0x112];
                o->unk78 = *(u16 *)(md + 0x13C) * o->scl[0];
                o->unk80 = *(u16 *)(md + 0x13E) * o->scl[2];
                o->unk7C = *(u16 *)(md + 0xEE) * o->scl[1];
                o->unk7C = *(u16 *)(md + 0xEE) * o->scl[1];
            } else {
                o->unkA0 = 0;
                *(V3_8000A93C *)o->scl = *(V3_8000A93C *)((Ent2_8000A93C *)e)->scl;
                o->unk84 = 0.0f;
                o->unk88 = 0.0f;
            }
            if (((Ent2_8000A93C *)e)->unk2A != 0) {
                fn_8007E184(((Ent2_8000A93C *)e)->unk2A, ((Ent2_8000A93C *)e)->unk29, ((Ent2_8000A93C *)e)->unk38, o, ((Ent2_8000A93C *)e)->unk30, ((Ent2_8000A93C *)e)->unk34);
            }
            o->ext = ((Ent2_8000A93C *)e)->ext;
        }
    }
    m = lbl_8023EC78 + 0x2AC0;
    for (i = 0; i < 8; i++, m += 0x24) {
        *(u16 *)(m + 8) = h->ids[i];
        *(u32 *)(m + 0x20) = *(u32 *)(fn_80067E80(0, *(u16 *)(m + 8)) + 4);
    }
    *(f32 *)(lbl_802F2500 + 0x38C) = 20000.0f * h->unk12 - 210000.0f;
    *(f32 *)(lbl_802F2500 + 0x390) = 20000.0f * h->unk13 - 210000.0f;
    *(f32 *)(lbl_802F2500 + 0x394) = 0.002f;
}

void fn_8000AEBC(u8 *out, u8 n) {
    u8 *tmp;
    u8 *p;
    u8 r;
    u8 i;
    s32 sz;

    i = n;
    sz = n;
    tmp = fn_800060A0(sz);
    memset(tmp, 0xFF, sz);
    do {
        r = rand() % i;
        p = tmp;
        while (1) {
            if (*p == 0xFF) {
                if (r != 0) {
                    r--;
                } else {
                    *p = i - 1;
                    break;
                }
            }
            p++;
        }
        i--;
    } while (i != 0);
    for (i = 0; i < n; i++) {
        out[i] = tmp[i];
    }
    fn_80006074(tmp);
}

void fn_8000AFA8(Mover_8000A93C *m, f32 dx, f32 dy, f32 dz) {
    f32 d0 = dx;
    f32 a = m->ang;
    f32 d1 = dy;
    Mover_8000A93C *q = m;
    f32 d2 = dz;

    q->x = q->vx * (f32)sin(a) + q->x;
    q->z = q->vz * (f32)cos(q->ang) + q->z;
    q->y = q->y + q->vy;
    q->vx = q->vx - d0;
    q->vy = q->vy - d1;
    q->vz = q->vz - d2;
}
