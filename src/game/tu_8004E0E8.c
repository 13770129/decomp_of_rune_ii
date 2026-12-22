#include "types.h"

typedef struct Vec_8004E0E8 {
    f32 x, y, z;
} Vec_8004E0E8;

typedef struct Mdl_8004E0E8 {
    u8 pad0[0x10];
    u32 unk10;
    u32 unk14;
} Mdl_8004E0E8;

typedef struct Obj_8004E0E8 {
    /* 0x00 */ f32 x, y, z;
    /* 0x0C */ u8 padC[0x1C - 0xC];
    /* 0x1C */ f32 rot;
    /* 0x20 */ u8 pad20[4];
    /* 0x24 */ f32 sx, sy, sz;
    /* 0x30 */ u8 pad30[0x3C - 0x30];
    /* 0x3C */ Mdl_8004E0E8 *mdl;
    /* 0x40 */ u8 pad40[0x48 - 0x40];
    /* 0x48 */ u16 unk48;
    /* 0x4A */ u8 pad4A[0x60 - 0x4A];
    /* 0x60 */ f32 minx, maxx, miny, maxy, minz, maxz;
    /* 0x78 */ u8 pad78[0x84 - 0x78];
    /* 0x84 */ f32 rad;
    /* 0x88 */ f32 hgt;
    /* 0x8C */ u8 pad8C[0x90 - 0x8C];
    /* 0x90 */ u8 active;
    /* 0x91 */ u8 pad91[0xB4 - 0x91];
    /* 0xB4 */ u8 unkB4;
    /* 0xB5 */ u8 padB5;
    /* 0xB6 */ u8 unkB6;
    /* 0xB7 */ u8 padB7[0x110 - 0xB7];
} Obj_8004E0E8;

typedef struct Hdr_8004E0E8 {
    u8 pad0[0xA];
    u16 nA;
    u16 nC;
} Hdr_8004E0E8;

typedef struct Ray_8004E0E8 {
    f32 x, y, z;
    f32 dx, dy, dz;
    f32 s, c;
    f32 r;
    f32 h;
    u8 flags;
    u8 pad29[7];
} Ray_8004E0E8;

typedef struct MEnt_8004E0E8 {
    u8 pad0[4];
    s32 ptr;
    u8 pad8[8];
} MEnt_8004E0E8;

typedef struct MGrp_8004E0E8 {
    u16 n;
    u8 pad2[2];
    MEnt_8004E0E8 *ents;
    u8 pad8[8];
} MGrp_8004E0E8;

typedef struct MHdr_8004E0E8 {
    u8 pad0[0x10];
    MGrp_8004E0E8 grp[2];
} MHdr_8004E0E8;

typedef struct Tri_8004E0E8 {
    f32 x, y, z;
} Tri_8004E0E8;

typedef struct Strip_8004E0E8 {
    u32 n;
    Tri_8004E0E8 *v;
    u8 type;
    u8 mat;
    u8 attr;
    u8 padB[5];
} Strip_8004E0E8;

extern Hdr_8004E0E8 *lbl_802F2700;
extern u8 lbl_80211C18[];
extern Ray_8004E0E8 lbl_8020CF30;
extern double sin(double);
extern double cos(double);
f32 fn_8004F870(u32 mdl, s32 mode);

inline static f32 Hit_8004E0E8(Vec_8004E0E8 *a, Vec_8004E0E8 *b, Obj_8004E0E8 *p)
{
  f32 dx = a->x - p->x;
  f32 dz = a->z - p->z;
  f32 rot = p->rot;
  lbl_8020CF30.s = sin(rot);
  lbl_8020CF30.c = cos(p->rot);
  lbl_8020CF30.x = ((dx * lbl_8020CF30.c) - (dz * lbl_8020CF30.s)) / p->sx;
  lbl_8020CF30.z = ((dx * lbl_8020CF30.s) + (dz * lbl_8020CF30.c)) / p->sz;
  lbl_8020CF30.y = (a->y - p->y) / p->sy;
  dx = b->x - p->x;
  dz = b->z - p->z;
  lbl_8020CF30.dx = (((dx * lbl_8020CF30.c) - (dz * lbl_8020CF30.s)) / p->sx) - lbl_8020CF30.x;
  lbl_8020CF30.dz = (((dx * lbl_8020CF30.s) + (dz * lbl_8020CF30.c)) / p->sz) - lbl_8020CF30.z;
  lbl_8020CF30.dy = ((b->y - p->y) / p->sy) - lbl_8020CF30.y;
  return fn_8004F870(p->mdl->unk14, 1);
}

inline static void Prep_8004E0E8(Vec_8004E0E8 *a, Vec_8004E0E8 *b, Obj_8004E0E8 *p)
{
  f32 dx = a->x - p->x;
  f32 dz = a->z - p->z;
  f32 rot = p->rot;
  lbl_8020CF30.s = sin(rot);
  lbl_8020CF30.c = cos(p->rot);
  lbl_8020CF30.x = ((dx * lbl_8020CF30.c) - (dz * lbl_8020CF30.s)) / p->sx;
  lbl_8020CF30.z = ((dx * lbl_8020CF30.s) + (dz * lbl_8020CF30.c)) / p->sz;
  lbl_8020CF30.y = (a->y - p->y) / p->sy;
  dx = b->x - p->x;
  dz = b->z - p->z;
  lbl_8020CF30.dx = (((dx * lbl_8020CF30.c) - (dz * lbl_8020CF30.s)) / p->sx) - lbl_8020CF30.x;
  lbl_8020CF30.dz = (((dx * lbl_8020CF30.s) + (dz * lbl_8020CF30.c)) / p->sz) - lbl_8020CF30.z;
  lbl_8020CF30.dy = ((b->y - p->y) / p->sy) - lbl_8020CF30.y;
}

inline static f32 Hit10_8004E0E8(Vec_8004E0E8 *a, Vec_8004E0E8 *b, Obj_8004E0E8 *p)
{
  f32 dx = a->x - p->x;
  f32 dz = a->z - p->z;
  f32 rot = p->rot;
  lbl_8020CF30.s = sin(rot);
  lbl_8020CF30.c = cos(p->rot);
  lbl_8020CF30.x = ((dx * lbl_8020CF30.c) - (dz * lbl_8020CF30.s)) / p->sx;
  lbl_8020CF30.z = ((dx * lbl_8020CF30.s) + (dz * lbl_8020CF30.c)) / p->sz;
  lbl_8020CF30.y = (a->y - p->y) / p->sy;
  dx = b->x - p->x;
  dz = b->z - p->z;
  lbl_8020CF30.dx = (((dx * lbl_8020CF30.c) - (dz * lbl_8020CF30.s)) / p->sx) - lbl_8020CF30.x;
  lbl_8020CF30.dz = (((dx * lbl_8020CF30.s) + (dz * lbl_8020CF30.c)) / p->sz) - lbl_8020CF30.z;
  lbl_8020CF30.dy = ((b->y - p->y) / p->sy) - lbl_8020CF30.y;
  return fn_8004F870(p->mdl->unk10, 1);
}

f32 fn_8004E0E8(Vec_8004E0E8 *a, Vec_8004E0E8 *b, Obj_8004E0E8 **out) {
    Hdr_8004E0E8 *h = lbl_802F2700;
    f32 best = 1.0f;
    Obj_8004E0E8 *p = (Obj_8004E0E8 *)lbl_80211C18;
    f32 x0, y0, z0;
    f32 x1, y1, z1;
    f32 r;
    u32 i;

    x1 = a->x < b->x ? a->x : b->x;
    x0 = a->x > b->x ? a->x : b->x;
    y1 = a->y < b->y ? a->y : b->y;
    y0 = a->y > b->y ? a->y : b->y;
    z1 = a->z < b->z ? a->z : b->z;
    z0 = a->z > b->z ? a->z : b->z;
    if (out != NULL) {
        *out = NULL;
    }
    for (i = 0; i < h->nA; i++, p++) {
        if (p->active != 0 && p->mdl->unk14 != 0 && p->unkB6 == 0 && !(x0 < p->minx) && !(x1 > p->maxx) &&
            !(y0 < p->miny) && !(y1 > p->maxy) && !(z0 < p->minz) && !(z1 > p->maxz)) {
            r = Hit_8004E0E8(a, b, p);
            if (r < best) {
                best = r;
                if (out != NULL) {
                    *out = p;
                }
            }
        }
    }
    p = (Obj_8004E0E8 *)(lbl_80211C18 + 0x6A40);
    for (i = 0; i < h->nC; i++, p++) {
        if (p->active != 0 && p->mdl->unk14 != 0 && p->unkB6 == 0 && !(x0 < p->minx) && !(x1 > p->maxx) &&
            !(y0 < p->miny) && !(y1 > p->maxy) && !(z0 < p->minz) && !(z1 > p->maxz)) {
            r = Hit_8004E0E8(a, b, p);
            if (r < best) {
                best = r;
                if (out != NULL) {
                    *out = p;
                }
            }
        }
    }
    return best;
}

inline static void Min2_8004E0E8(f32 r, f32 *best, Obj_8004E0E8 **out, Obj_8004E0E8 *p)
{
  if (r < (*best))
  {
    *best = r;
    if (out != 0)
    {
      *out = p;
    }
  }
}

f32 fn_8004E5C0(Vec_8004E0E8 *a, Vec_8004E0E8 *b, Obj_8004E0E8 **out) {
    Hdr_8004E0E8 *h = lbl_802F2700;
    f32 best = 1.0f;
    Obj_8004E0E8 *p = (Obj_8004E0E8 *)lbl_80211C18;
    f32 x0, y0, z0;
    f32 x1, y1, z1;
    f32 r;
    u32 i;

    x1 = a->x < b->x ? a->x : b->x;
    x0 = a->x > b->x ? a->x : b->x;
    y1 = a->y < b->y ? a->y : b->y;
    y0 = a->y > b->y ? a->y : b->y;
    z1 = a->z < b->z ? a->z : b->z;
    z0 = a->z > b->z ? a->z : b->z;
    if (out != NULL) {
        *out = NULL;
    }
    for (i = 0; i < h->nA; i++, p++) {
        if (p->active != 0 && p->mdl->unk10 != 0 && p->unkB6 == 0 && !(x0 < p->minx) && !(x1 > p->maxx) &&
            !(y0 < p->miny) && !(y1 > p->maxy) && !(z0 < p->minz) && !(z1 > p->maxz)) {
            Prep_8004E0E8(a, b, p);
            r = fn_8004F870(p->mdl->unk10, 0);
            Min2_8004E0E8(r, &best, out, p);
            Min2_8004E0E8(fn_8004F870(p->mdl->unk10, 1), &best, out, p);
        }
    }
    p = (Obj_8004E0E8 *)(lbl_80211C18 + 0x6A40);
    for (i = 0; i < h->nC; i++, p++) {
        if (p->active != 0 && p->mdl->unk10 != 0 && p->unkB6 == 0 && !(x0 < p->minx) && !(x1 > p->maxx) &&
            !(y0 < p->miny) && !(y1 > p->maxy) && !(z0 < p->minz) && !(z1 > p->maxz)) {
            Prep_8004E0E8(a, b, p);
            r = fn_8004F870(p->mdl->unk10, 0);
            Min2_8004E0E8(r, &best, out, p);
            Min2_8004E0E8(fn_8004F870(p->mdl->unk10, 1), &best, out, p);
        }
    }
    return best;
}

f32 fn_8004EAE8(Vec_8004E0E8 *a, Vec_8004E0E8 *b, Obj_8004E0E8 **out) {
    Hdr_8004E0E8 *h = lbl_802F2700;
    f32 best = 1.0f;
    Obj_8004E0E8 *p = (Obj_8004E0E8 *)lbl_80211C18;
    f32 x0, y0, z0;
    f32 x1, y1, z1;
    f32 r;
    u32 i;

    x1 = a->x < b->x ? a->x : b->x;
    x0 = a->x > b->x ? a->x : b->x;
    y1 = a->y < b->y ? a->y : b->y;
    y0 = a->y > b->y ? a->y : b->y;
    z1 = a->z < b->z ? a->z : b->z;
    z0 = a->z > b->z ? a->z : b->z;
    if (out != NULL) {
        *out = NULL;
    }
    for (i = 0; i < h->nA; i++, p++) {
        if (p->active != 0 && p->mdl->unk10 != 0 && p->unkB6 == 0 && !(x0 < p->minx) && !(x1 > p->maxx) &&
            !(y0 < p->miny) && !(y1 > p->maxy) && !(z0 < p->minz) && !(z1 > p->maxz)) {
            r = Hit10_8004E0E8(a, b, p);
            if (r < best) {
                best = r;
                if (out != NULL) {
                    *out = p;
                }
            }
        }
    }
    p = (Obj_8004E0E8 *)(lbl_80211C18 + 0x6A40);
    for (i = 0; i < h->nC; i++, p++) {
        if (p->active != 0 && p->mdl->unk10 != 0 && p->unkB6 == 0 && !(x0 < p->minx) && !(x1 > p->maxx) &&
            !(y0 < p->miny) && !(y1 > p->maxy) && !(z0 < p->minz) && !(z1 > p->maxz)) {
            r = Hit10_8004E0E8(a, b, p);
            if (r < best) {
                best = r;
                if (out != NULL) {
                    *out = p;
                }
            }
        }
    }
    return best;
}

u32 fn_8004FBC8(Obj_8004E0E8 *p);

inline static void Prep2_8004E0E8(Obj_8004E0E8 *o, Obj_8004E0E8 *p)
{
  f32 dx = o->x - p->x;
  f32 dz = o->z - p->z;
  f32 rot = p->rot;
  lbl_8020CF30.s = sin(rot);
  lbl_8020CF30.c = cos(p->rot);
  lbl_8020CF30.x = ((dx * lbl_8020CF30.c) - (dz * lbl_8020CF30.s)) / p->sx;
  lbl_8020CF30.z = ((dx * lbl_8020CF30.s) + (dz * lbl_8020CF30.c)) / p->sz;
  lbl_8020CF30.y = (o->y - p->y) / p->sy;
  lbl_8020CF30.dy = ((o->y + o->hgt) - p->y) / p->sy;
  lbl_8020CF30.r = o->rad;
  lbl_8020CF30.h = o->rot;
  lbl_8020CF30.flags = o->unkB4;
  if ((o == ((Obj_8004E0E8 *) (lbl_80211C18 + 0x1A900))) && (o->unk48 != 0x1F))
  {
    lbl_8020CF30.flags |= 0x80;
  }
}

inline static u32 Push_8004E0E8(Obj_8004E0E8 *o, Obj_8004E0E8 *p)
{
  f32 dx = o->x - p->x;
  f32 dz = o->z - p->z;
  f32 rot = p->rot;
  lbl_8020CF30.s = sin(rot);
  lbl_8020CF30.c = cos(p->rot);
  lbl_8020CF30.x = ((dx * lbl_8020CF30.c) - (dz * lbl_8020CF30.s)) / p->sx;
  lbl_8020CF30.z = ((dx * lbl_8020CF30.s) + (dz * lbl_8020CF30.c)) / p->sz;
  lbl_8020CF30.y = (o->y - p->y) / p->sy;
  lbl_8020CF30.dy = ((o->y + o->hgt) - p->y) / p->sy;
  lbl_8020CF30.r = o->rad;
  lbl_8020CF30.h = o->rot;
  lbl_8020CF30.flags = o->unkB4;
  if ((o == ((Obj_8004E0E8 *) (lbl_80211C18 + 0x1A900))) && (o->unk48 != 0x1F))
  {
    lbl_8020CF30.flags |= 0x80;
  }
  return fn_8004FBC8(p);
}

u32 fn_8004EFC0(Obj_8004E0E8 *o, f32 dy) {
    Hdr_8004E0E8 *h = lbl_802F2700;
    Obj_8004E0E8 *p = (Obj_8004E0E8 *)lbl_80211C18;
    u32 i;
    u32 hit;
    Vec_8004E0E8 save = *(Vec_8004E0E8 *)&o->x;
    o->y -= dy;
    hit = 0;
    for (i = 0; i < h->nA; i++, p++) {
        if (p->active != 0 && p->mdl->unk10 != 0 && p->unkB6 == 0 && p != o &&
            !(o->x + o->rad < p->minx - 1000.0f) && !(o->x - o->rad >= 1000.0f + p->maxx) &&
            !(o->z + o->rad < p->minz - 1000.0f) && !(o->z - o->rad >= 1000.0f + p->maxz)) {
            hit |= Push_8004E0E8(o, p);
        }
    }
    p = (Obj_8004E0E8 *)(lbl_80211C18 + 0x6A40);
    for (i = 0; i < h->nC; i++, p++) {
        if (p->active != 0 && p->mdl->unk10 != 0 && p->unkB6 == 0 && p != o &&
            !(o->x + o->rad < p->minx - 1000.0f) && !(o->x - o->rad >= 1000.0f + p->maxx) &&
            !(o->z + o->rad < p->minz - 1000.0f) && !(o->z - o->rad >= 1000.0f + p->maxz)) {
            hit |= Push_8004E0E8(o, p);
        }
    }
    *(Vec_8004E0E8 *)&o->x = save;
    return hit;
}

extern u32 fn_8004FEEC(Obj_8004E0E8 *p);

u32 fn_8004F3B8(Obj_8004E0E8 *o) {
    Hdr_8004E0E8 *h = lbl_802F2700;
    Obj_8004E0E8 *p = (Obj_8004E0E8 *)lbl_80211C18;
    u32 i;
    u32 hit = 0;
    u32 n = 0;
    Obj_8004E0E8 *list[32];
    for (i = 0; i < h->nA; i++, p++) {
        if (p->active != 0 && p->mdl->unk10 != 0 && p->unkB6 == 0 && p != o &&
            !(o->x + o->rad < p->minx - 1000.0f) && !(o->x - o->rad >= 1000.0f + p->maxx) &&
            !(o->z + o->rad < p->minz - 1000.0f) && !(o->z - o->rad >= 1000.0f + p->maxz)) {
            if (n >= 32) {
                break;
            }
            list[n++] = p;
        }
    }
    p = (Obj_8004E0E8 *)(lbl_80211C18 + 0x6A40);
    for (i = 0; i < h->nC; i++, p++) {
        if (p->active != 0 && p->mdl->unk10 != 0 && p->unkB6 == 0 && p != o &&
            !(o->x + o->rad < p->minx - 1000.0f) && !(o->x - o->rad >= 1000.0f + p->maxx) &&
            !(o->z + o->rad < p->minz - 1000.0f) && !(o->z - o->rad >= 1000.0f + p->maxz)) {
            if (n >= 32) {
                break;
            }
            list[n++] = p;
        }
    }
    for (i = 0; i < n; i++) {
        p = list[i];
        Prep2_8004E0E8(o, p);
        hit |= fn_8004FEEC(p);
        if (hit & 0x01000000) {
            f32 lx = lbl_8020CF30.x * p->sx;
            f32 lz = lbl_8020CF30.z * p->sz;
            o->x = p->x + (lx * lbl_8020CF30.c + lz * lbl_8020CF30.s);
            o->z = p->z + (lz * lbl_8020CF30.c - lx * lbl_8020CF30.s);
        }
    }
    for (i = 0; i < n; i++) {
        p = list[i];
        Prep2_8004E0E8(o, p);
        hit |= fn_8004FBC8(p);
        if (hit & 1) {
            o->y = lbl_8020CF30.y * p->sy + p->y;
        }
    }
    return hit;
}

#define ABS_8004E0E8(x) ((x) < 0.0f ? -(x) : (x))

f32 fn_8004F870(u32 mdl, s32 mode) {
    f32 best = 1.0f;
    MGrp_8004E0E8 *g = ((MHdr_8004E0E8 *)mdl)->grp;
    Strip_8004E0E8 *st;
    Tri_8004E0E8 *v;
    u16 n;
    u32 cnt;
    if (mode == 1) {
        g++;
    }
    st = (Strip_8004E0E8 *)g->ents;
    n = g->n;
    while (n-- != 0) {
        cnt = st->n - 2;
        v = st->v;
        while (cnt-- != 0) {
            f32 x0, y0, z0, e1x, e1y, e1z, e2x, e2y, e2z, nx, ny, nz;
            f32 d;
            f32 den;
            x0 = v[0].x;
            y0 = v[0].y;
            z0 = v[0].z;
            e1x = v[1].x - x0;
            e2x = v[2].x - x0;
            e1y = v[1].y - y0;
            e2y = v[2].y - y0;
            e1z = v[1].z - z0;
            e2z = v[2].z - z0;
            nx = e1y * e2z - e2y * e1z;
            ny = e1z * e2x - e2z * e1x;
            nz = e1x * e2y - e2x * e1y;
            d = -(nx * x0 + ny * y0 + nz * z0);
            den = nx * lbl_8020CF30.dx + ny * lbl_8020CF30.dy + nz * lbl_8020CF30.dz;
            if (0.0f != den) {
                f32 t = -(d + (nx * lbl_8020CF30.x + ny * lbl_8020CF30.y + nz * lbl_8020CF30.z)) / den;
                if (!(t < 0.0f) && !(t > best)) {
                    f32 hx = lbl_8020CF30.dx * t + lbl_8020CF30.x;
                    f32 hy = lbl_8020CF30.dy * t + lbl_8020CF30.y;
                    f32 hz = lbl_8020CF30.dz * t + lbl_8020CF30.z;
                    s32 axis;
                    f32 b;
                    f32 a;
                    if (ABS_8004E0E8(nx) > ABS_8004E0E8(ny)) {
                        if (ABS_8004E0E8(nx) > ABS_8004E0E8(nz)) {
                            axis = 1;
                        } else {
                            axis = 3;
                        }
                    } else {
                        if (ABS_8004E0E8(ny) > ABS_8004E0E8(nz)) {
                            axis = 2;
                        } else {
                            axis = 3;
                        }
                    }
                    switch (axis) {
                    case 1:
                        b = (e2z * (hy - y0) - e2y * (hz - z0)) / nx;
                        a = (e1y * (hz - z0) - e1z * (hy - y0)) / nx;
                        break;
                    case 2:
                        b = (e2x * (hz - z0) - e2z * (hx - x0)) / ny;
                        a = (e1z * (hx - x0) - e1x * (hz - z0)) / ny;
                        break;
                    case 3:
                        b = (e2y * (hx - x0) - e2x * (hy - y0)) / nz;
                        a = (e1x * (hy - y0) - e1y * (hx - x0)) / nz;
                        break;
                    }
                    if (b >= 0.0f && a >= 0.0f && b + a <= 1.0f) {
                        best = t;
                    }
                }
            }
            v++;
        }
        st++;
    }
    return best;
}

u32 lbl_8016CC78[10] = { 0x10, 0x20, 0x40, 0x80, 0x100, 0x200, 0x400, 0x800, 0x1000, 0 };

/* NONMATCHING: 98.0%, regalloc: same instructions; FPR assignment of the 12 edge/point differences differs
   (orig px f31, pz f30, z1 f29, z2 f28, dpx1 f27, dpz1 f26, d10z f25, product d10z*dpx0 in f11; v0.x f5, ours f2).
   The block-local z0 gives the original v0.z-before-v1.z load order. Tried locals vs direct loads, decl orders,
   a Side() inline (worse), function-scope decls, z0/z1/z2/px/pz locals (worse), den * cross operand order. */
static inline f32 fm(f32 a, f32 b) { return a * b; }
static inline f32 fa(f32 a, f32 b) { return a + b; }
u32 fn_8004FBC8(Obj_8004E0E8 *p)
{
  MGrp_8004E0E8 *g = ((MHdr_8004E0E8 *) p->mdl->unk10)->grp;
  Strip_8004E0E8 *new_var;
  f32 dpz2;
  f32 dpx2;
  u8 m;
  f32 d21x;
  f32 y0;
  f32 den;
  f32 dpx1;
  f32 dpx0;
  f32 dpz0;
  f32 h;
  f32 new_var2;
  f32 dpz1;
  Strip_8004E0E8 *st;
  f32 d10x;
  f32 d21z;
  Tri_8004E0E8 *v;
  u16 n;
  f32 dy2;
  f32 d02x;
  f32 d02z;
  f32 d10z;
  u32 cnt;
  f32 pr;
  f32 dy1;
  u32 r = 0;
  st = (Strip_8004E0E8 *) g->ents;
  n = g->n;
  while ((n--) != 0)
  {
    m = st->mat;
    if ((m == 0xFE) && (!(lbl_8020CF30.flags & 6)))
    {
      st++;
      continue;
    }
    if ((m == 0xFB) && (!(lbl_8020CF30.flags & 2)))
    {
      st++;
      continue;
    }
    cnt = st->n - 2;
    v = st->v;
    while ((cnt--) != 0)
    {
      if ((((v[0].x == v[1].x) && (v[0].z == v[1].z)) || ((v[0].x == v[2].x) && (v[0].z == v[2].z))) || ((v[1].x == v[2].x) && (v[1].z == v[2].z)))
      {
        v++;
        continue;
      }
      d10x = v[1].x - v[0].x;
      y0 = v[0].z;
      d10z = v[1].z - y0;
      dpx0 = lbl_8020CF30.x - v[0].x;
      d02z = y0 - v[2].z;
      dpz0 = lbl_8020CF30.z - y0;
      d02x = v[0].x - v[2].x;
      dpx1 = lbl_8020CF30.x - v[1].x;
      dpx2 = lbl_8020CF30.x - v[2].x;
      new_var2 = lbl_8020CF30.z;
      dpz1 = new_var2 - v[1].z;
      dpz2 = lbl_8020CF30.z - v[2].z;
      d21x = v[2].x - v[1].x;
      d21z = v[2].z - v[1].z;
      y0 = v[0].y;
      dy1 = v[1].y - y0;
      dy2 = v[2].y - y0;
      den = (d10z * d02x) - (d10x * d02z);
      pr = fm(d10z, dpx0);
      if ((((fm((d10x * dpz0) - pr, den) >= 0.0f) && ((((d21x * dpz1) - (d21z * dpx1)) * ((d21z * d10x) - (d21x * d10z))) >= 0.0f)) && ((((d02x * dpz2) - (d02z * dpx2)) * ((d02z * d21x) - (d02x * d21z))) >= 0.0f)) && (0.0f != den))
      {
        h = fa(dy1 * ((dpz0 * d02x) - (dpx0 * d02z)), dy2 * ((dpz0 * d10x) - pr)) / den;
        h = y0 + h;
        if ((h >= lbl_8020CF30.y) && (h <= lbl_8020CF30.dy))
        {
          new_var = st;
          if (new_var->attr == 0x32)
          {
            r |= 0x80000;
          }
          if ((m <= 0xC8) && (m > 0xBF))
          {
            r |= lbl_8016CC78[0xC8 - m];
          }
          else
            if (m == 0xFE)
          {
            r |= 0x10000;
          }
          else
            if (m == 0xFD)
          {
            r |= 0x20000;
          }
          else
            if (m == 0xFC)
          {
            r |= 0x40000;
          }
          else
            if (m == 0x80)
          {
            r |= 0x100000;
            v++;
            continue;
          }
          else
            if (m == 0x7F)
          {
            r |= 0x200000;
            v++;
            continue;
          }
          lbl_8020CF30.y = h;
          return r | 1;
        }
      }
      v++;
    }

    st++;
  }

  return r;
}

typedef struct P2_8004E0E8 {
    f32 x, z;
} P2_8004E0E8;

extern f32 fn_8000BBF8(f32, f32);

#define SQRTF_8004E0E8(x)                                                                                       \
    if ((x) > 0.0f) {                                                                                           \
        static const double _half = .5;                                                                         \
        static const double _three = 3.0;                                                                       \
        volatile f32 y;                                                                                         \
        double guess = __frsqrte((double)(x));                                                                  \
        guess = _half * guess * (_three - guess * guess * (x));                                                 \
        guess = _half * guess * (_three - guess * guess * (x));                                                 \
        guess = _half * guess * (_three - guess * guess * (x));                                                 \
        y = (f32)((x) * guess);                                                                                 \
        (x) = y;                                                                                                \
    }

#define WRAP_8004E0E8(d, e)                                                                                     \
    ((e) >= 0.0f ? (d) - 6.283184f * (s32)((e) / 6.283184f)                                                    \
                 : 6.283184f + ((d) - 6.283184f * (s32)((e) / 6.283184f)))

inline static f32 AngDiff_8004E0E8(f32 a, f32 b)
{
  f32 ang = 6.283184f;
  f32 e;
  ang = a - b;
  e = 3.141592f + ang;
  return (((e >= 0.0f) ? (ang - (6.283184f * ((s32) (e / 6.283184f)))) : (6.283184f + (ang - (6.283184f * ((s32) (e / 6.283184f)))))) < 0.0f) ? (-((e >= 0.0f) ? (ang - (6.283184f * ((s32) (e / 6.283184f)))) : (6.283184f + (ang - (6.283184f * ((s32) (e / 6.283184f))))))) : ((e >= 0.0f) ? (ang - (6.283184f * ((s32) (e / 6.283184f)))) : (6.283184f + (ang - (6.283184f * ((s32) (e / 6.283184f))))));
}

#define PUSH_8004E0E8(px, pz, L)                                                                                \
    if (d2 < r2) {                                                                                              \
        f32 ang, e, rel;                                                                                        \
        if (st->type == 0xFA && (lbl_8020CF30.flags & 0x80)) {                                                  \
            rel = lbl_8020CF30.h - p->rot;                                                                      \
            if (AngDiff_8004E0E8(fn_8000BBF8(-fx, -fz), rel) < 0.5235988f) {                                   \
                goto L;                                                                                         \
            }                                                                                                   \
        }                                                                                                       \
        SQRTF_8004E0E8(d2)                                                                                      \
        r |= 0x1000000;                                                                                         \
        s = lbl_8020CF30.r / d2;                                                                                \
        lbl_8020CF30.x = s * fx + (px);                                                                         \
        lbl_8020CF30.z = s * fz + (pz);                                                                         \
        if (st->type == 0xFD) {                                                                                 \
            r |= 0x4000000;                                                                                     \
        }                                                                                                       \
        goto next;                                                                                              \
    L:                                                                                                          \
        r |= 0x2000000;                                                                                         \
    }

#define SLICE_8004E0E8(d0, d1, d2)                                                                              \
    {                                                                                                           \
        k = 0;                                                                                              \
        if (0.0f == d0) {                                                                                       \
            pts[k].x = v[0].x;                                                                                  \
            pts[k].z = v[0].z;                                                                                  \
            k++;                                                                                                \
        }                                                                                                       \
        if (0.0f == d1) {                                                                                       \
            pts[k].x = v[1].x;                                                                                  \
            pts[k].z = v[1].z;                                                                                  \
            k++;                                                                                                \
        }                                                                                                       \
        if (0.0f == d2) {                                                                                       \
            pts[k].x = v[2].x;                                                                                  \
            pts[k].z = v[2].z;                                                                                  \
            k++;                                                                                                \
        }                                                                                                       \
        if (d0 * d1 < 0.0f) {                                                                                   \
            t = d0 / (v[0].y - v[1].y);                                                                     \
            pts[k].x = t * (v[1].x - v[0].x) + v[0].x;                                                          \
            pts[k].z = t * (v[1].z - v[0].z) + v[0].z;                                                          \
            k++;                                                                                                \
        }                                                                                                       \
        if (d1 * d2 < 0.0f) {                                                                                   \
            t = d1 / (v[1].y - v[2].y);                                                                     \
            pts[k].x = t * (v[2].x - v[1].x) + v[1].x;                                                          \
            pts[k].z = t * (v[2].z - v[1].z) + v[1].z;                                                          \
            k++;                                                                                                \
        }                                                                                                       \
        if (d2 * d0 < 0.0f) {                                                                                   \
            t = d2 / (v[2].y - v[0].y);                                                                     \
            pts[k].x = t * (v[0].x - v[2].x) + v[2].x;                                                          \
            pts[k].z = t * (v[0].z - v[2].z) + v[2].z;                                                          \
        }                                                                                                       \
    }

u32 fn_8004FEEC(Obj_8004E0E8 *p) {
    MGrp_8004E0E8 *g = &((MHdr_8004E0E8 *)p->mdl->unk10)->grp[1];
    Strip_8004E0E8 *st;
    Tri_8004E0E8 *v;
    u16 n;
    u32 cnt;
    u32 r = 0;
    f32 r2 = lbl_8020CF30.r * lbl_8020CF30.r;
    st = (Strip_8004E0E8 *)g->ents;
    n = g->n;
    while (n-- != 0) {
        if (st->type == 0xFE && (lbl_8020CF30.flags & 1)) {
            st++;
            continue;
        }
        cnt = st->n - 2;
        v = st->v;
        while (cnt-- != 0) {
            P2_8004E0E8 pts[2];
            f32 a0, a1, a2, b0, b1, b2;
            s32 k;
            f32 t;
            f32 d2, ex, ez, fx, fz, dot, len2, s;
            a0 = v[0].y - lbl_8020CF30.dy;
            a1 = v[1].y - lbl_8020CF30.dy;
            b0 = v[0].y - lbl_8020CF30.y;
            a2 = v[2].y - lbl_8020CF30.dy;
            b1 = v[1].y - lbl_8020CF30.y;
            b2 = v[2].y - lbl_8020CF30.y;
            if (a0 >= 0.0f && a1 >= 0.0f && a2 >= 0.0f) {
                goto next;
            }
            if (b0 <= 0.0f && b1 <= 0.0f && b2 <= 0.0f) {
                goto next;
            }
            if (b0 < 0.0f || b1 < 0.0f || b2 < 0.0f) {
                SLICE_8004E0E8(b0, b1, b2)
            } else if (a0 > 0.0f || a1 > 0.0f || a2 > 0.0f) {
                SLICE_8004E0E8(a0, a1, a2)
            } else {
                pts[0].x = v[0].x;
                pts[0].z = v[0].z;
                pts[1].x = v[1].x;
                pts[1].z = v[1].z;
            }
            ex = pts[1].x - pts[0].x;
            fx = lbl_8020CF30.x - pts[0].x;
            ez = pts[1].z - pts[0].z;
            fz = lbl_8020CF30.z - pts[0].z;
            dot = ex * fx + ez * fz;
            if (dot >= 0.0f) {
                len2 = ex * ex + ez * ez;
                if (len2 >= dot) {
                    ex = pts[0].x + ex * dot / len2;
                    ez = pts[0].z + ez * dot / len2;
                    fx = lbl_8020CF30.x - ex;
                    fz = lbl_8020CF30.z - ez;
                    d2 = fx * fx + fz * fz;
                    PUSH_8004E0E8(ex, ez, hit0)
                } else {
                    fx = lbl_8020CF30.x - pts[1].x;
                    fz = lbl_8020CF30.z - pts[1].z;
                    d2 = fx * fx + fz * fz;
                    PUSH_8004E0E8(pts[1].x, pts[1].z, hit1)
                }
            } else {
                d2 = fx * fx + fz * fz;
                PUSH_8004E0E8(pts[0].x, pts[0].z, hit2)
            }
        next:
            v++;
        }
        st++;
    }
    return r;
}

void fn_80050BE0(MHdr_8004E0E8 *h, s32 d) {
    MGrp_8004E0E8 *g = (MGrp_8004E0E8 *)h;
    s32 i = 2;
    g++;
    while (i-- != 0) {
        MEnt_8004E0E8 *e;
        u16 n;
        g->ents = (MEnt_8004E0E8 *)((s32)g->ents + d);
        e = g->ents;
        n = g->n;
        while (n-- != 0) {
            e->ptr += d;
            e++;
        }
        g++;
    }
}

void fn_80050C34(MHdr_8004E0E8 *h) {
    MGrp_8004E0E8 *g = h->grp;
    s32 i = 2;
    while (i-- != 0) {
        MEnt_8004E0E8 *e;
        u16 n;
        g->ents = (MEnt_8004E0E8 *)((s32)h + (s32)g->ents);
        e = g->ents;
        n = g->n;
        while (n-- != 0) {
            e->ptr = (s32)h + e->ptr;
            e++;
        }
        g++;
    }
}
