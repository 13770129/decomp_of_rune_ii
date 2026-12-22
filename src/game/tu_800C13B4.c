#include "types.h"

typedef struct {
    f32 x;
    f32 y;
    u8 pad8[0x14 - 8];
    f32 rot;
    f32 sx;
    f32 sy;
    u8 pad20[0x58 - 0x20];
    u16 flags;
    u8 pad5A[2];
} Item13;

typedef struct {
    s32 unk0;
    u16 unk4;
    u8 pad6[0x18 - 0x6];
    u32 unk18;
    Item13 items[407];
    u8 pad9260[0x17D4C - 0x9260];
    u16 unk17D4C;
    u16 unk17D4E;
    u16 unk17D50;
    u16 unk17D52;
} Glob13;

extern Glob13 lbl_802A1778;

static u16 lbl_80170338[100][2] = {
        { 0x0, 0x0 }, { 0x8, 0x9 }, { 0x6, 0x9 }, { 0x4, 0x4 }, { 0x6, 0x7 },
        { 0x5, 0x7 }, { 0x4, 0x4 }, { 0x6, 0x6 }, { 0x2, 0x4 }, { 0x7, 0x7 },
        { 0x5, 0x6 }, { 0x5, 0x5 }, { 0x6, 0x8 }, { 0x4, 0x3 }, { 0x6, 0x7 },
        { 0x5, 0x5 }, { 0x7, 0x8 }, { 0x7, 0x9 }, { 0x7, 0x8 }, { 0x0, 0x0 },
        { 0x5, 0x5 }, { 0x7, 0x8 }, { 0x8, 0x5 }, { 0x6, 0x6 }, { 0x4, 0x5 },
        { 0x6, 0x6 }, { 0x4, 0x4 }, { 0x6, 0x5 }, { 0x0, 0x0 }, { 0x0, 0x0 },
        { 0x0, 0x0 }, { 0x0, 0x0 }, { 0x0, 0x0 }, { 0x0, 0x0 }, { 0x0, 0x0 },
        { 0x0, 0x0 }, { 0x0, 0x0 }, { 0x0, 0x0 }, { 0x0, 0x0 }, { 0x0, 0x0 },
        { 0x0, 0x0 }, { 0x0, 0x0 }, { 0x0, 0x0 }, { 0x0, 0x0 }, { 0x0, 0x0 },
        { 0x0, 0x0 }, { 0x0, 0x0 }, { 0x0, 0x0 }, { 0x0, 0x0 }, { 0x0, 0x0 },
        { 0x4, 0x4 }, { 0x4, 0x4 }, { 0x4, 0x4 }, { 0x4, 0x4 }, { 0x4, 0x4 },
        { 0x4, 0x4 }, { 0x4, 0x4 }, { 0x4, 0x4 }, { 0x4, 0x4 }, { 0x4, 0x4 },
        { 0x4, 0x4 }, { 0x4, 0x4 }, { 0x4, 0x4 }, { 0x4, 0x4 }, { 0x4, 0x4 },
        { 0x4, 0x4 }, { 0x4, 0x4 }, { 0x4, 0x4 }, { 0x4, 0x4 }, { 0x4, 0x4 },
        { 0x7, 0x8 }, { 0x7, 0x8 }, { 0x7, 0x8 }, { 0x7, 0x8 }, { 0x6, 0x8 },
        { 0x6, 0x8 }, { 0x5, 0x7 }, { 0x7, 0x8 }, { 0x0, 0x0 }, { 0x0, 0x0 },
        { 0x0, 0x0 }, { 0x0, 0x0 }, { 0x0, 0x0 }, { 0x0, 0x0 }, { 0x0, 0x0 },
        { 0x0, 0x0 }, { 0x0, 0x0 }, { 0x0, 0x0 }, { 0x0, 0x0 }, { 0x0, 0x0 },
        { 0x0, 0x0 }, { 0x0, 0x0 }, { 0x0, 0x0 }, { 0x0, 0x0 }, { 0x0, 0x0 },
        { 0x0, 0x0 }, { 0x0, 0x0 }, { 0x0, 0x0 }, { 0x0, 0x0 }, { 0x0, 0x0 },
    };
static u16 lbl_801704C8[100] = {
        0x14, 0x7, 0xA, 0xA, 0x8, 0xA, 0xC, 0x9, 0xE, 0x7,
        0x9, 0xA, 0x5, 0xD, 0x8, 0x9, 0x6, 0xA, 0x6, 0x14,
        0xB, 0x8, 0x9, 0x8, 0xC, 0xB, 0x8, 0x9, 0x14, 0x14,
        0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14,
        0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14,
        0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8,
        0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8, 0x8,
        0x6, 0x6, 0x6, 0x8, 0x5, 0x5, 0xA, 0x6, 0x14, 0x14,
        0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14,
        0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14, 0x14,
    };
static u16 lbl_80170590[100] = {
        0x0, 0x30D5, 0x30D6, 0x30D7, 0x30D8, 0x30D9, 0x30DA, 0x30DB, 0x30DC, 0x30DD,
        0x30DE, 0x30DF, 0x30E0, 0x30E1, 0x30E2, 0x30E3, 0x30E4, 0x30E7, 0x30E8, 0x0,
        0x30EA, 0x30EB, 0x30ED, 0x30EE, 0x30EF, 0x30F0, 0x30F1, 0x30F2, 0x0, 0x0,
        0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
        0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
        0x30F7, 0x30F1, 0x30F1, 0x30F1, 0x30F1, 0x30F1, 0x30F1, 0x30F1, 0x30F1, 0x30F1,
        0x30F1, 0x30F1, 0x30F1, 0x30F1, 0x30F1, 0x30F1, 0x30F1, 0x30F1, 0x30F1, 0x30F6,
        0x30E5, 0x30E6, 0x30E9, 0x30EC, 0x30F3, 0x30F4, 0x30F5, 0x30F8, 0x0, 0x0,
        0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
        0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
    };


u16 fn_800C13B4(s32 arg0) {
    u16 sel = *(u16 *)((u8 *)&lbl_802A1778 + 0x17D50);

    switch (*(u16 *)((u8 *)&lbl_802A1778 + 0x17D4C)) {
    case 5:
        if (arg0 == 1 && sel < 1) {
            return sel + 1;
        }
        if (arg0 == -1 && sel != 0) {
            return sel - 1;
        }
        break;
    case 12:
        if (arg0 == 1 && sel < 2) {
            return sel + 1;
        }
        if (arg0 == -1 && sel != 0) {
            return sel - 1;
        }
        break;
    case 16:
        if (arg0 == 1 && sel < 3) {
            return sel + 1;
        }
        if (arg0 == -1 && sel != 0) {
            return sel - 1;
        }
        break;
    case 18:
        if (arg0 == 1 && sel < 1) {
            return sel + 1;
        }
        if (arg0 == -1 && sel != 0) {
            return sel - 1;
        }
        break;
    case 21:
        if (arg0 == 1 && sel < 1) {
            return sel + 1;
        }
        if (arg0 == -1 && sel != 0) {
            return sel - 1;
        }
        break;
    }
    return sel;
}


typedef struct {
    f32 v[8];
    u8 pad20[0x4C - 0x20];
} Quad13;

typedef struct {
    u16 id;
    u8 pad2[0xE];
} Tex13;

typedef struct {
    u8 pad0[0x1C];
    Item13 items[407];
} Menu13;

typedef struct {
    u16 xy[100][2];
    u16 w[100];
    u16 tex[100];
} Tbl13;

extern u8 lbl_80211C18[];
extern s32 fn_80061E8C(void);
extern s32 fn_80080010(s32, s32);
extern void fn_8009AB70(s32, s32, s32, s32);

#pragma push
#pragma inline_max_size(10000)
static inline void Body13(
    Menu13 *g,
    u16 *parg1,
    u16 *pmode,
    u8 **phi,
    Item13 **pit,
    Tex13 **ptx,
    Quad13 **pqd,
    s32 *pi,
    u32 *poff2,
    s32 *pcx,
    s32 *pcy,
    u16 *_pw_unused,
    f32 *pdy,
    f32 *pk
) {
    f32 inv;
    u32 wr;
    u32 y0;
    u32 x0;
    u32 off4;
    u16 y1;
    u16 x1;

    *poff2 = (u32)*pmode * 2;
    wr = *(u16 *)((u8 *)lbl_801704C8 + *poff2);
    off4 = ((u32)*pmode) << 2;
    x0 = *(u16 *)((u8 *)lbl_80170338 + off4);
    x1 = x0 + ((u16)wr);
    y0 = lbl_80170338[*pmode][1];
    inv = 1.0f / ((u16)wr);
    y1 = y0 + ((u16)wr);
    if (*parg1 != 0) {
        f32 dx;
        f32 dy;

        g->items[5].sx = g->items[5].sy = 20.0f / ((u16)wr);
        dx = (x0 + wr / 2.0f) - 10.0f;
        dy = (y0 + wr / 2.0f) - 10.0f;
        dx = 10.8f * dx * g->items[5].sx;
        dy = 10.8f * dy * g->items[5].sy;
        g->items[5].x -= dx;
        g->items[5].y -= dy;
    }
    if (((Item13 *)(*phi - 0x6DFC))->flags == 0) {
        Item13 *c = (Item13 *)(*phi - 0x6DFC);
        f32 dx;
        f32 s;

        *pk = 10.8f;
        dx = (200000.0f + *(f32 *)(lbl_80211C18 + 0x1A900)) / 20000.0f;
        *pdy = (200000.0f + *(f32 *)(lbl_80211C18 + 0x1A908)) / 20000.0f;
        s = *(u16 *)((u8 *)lbl_801704C8 + *poff2) / 20.0f;
        c->x = *pk * dx + (*pit)->x;
        c->y = *pk * *pdy + (*pit)->y;
        c->sy = s;
        c->sx = s;
        c->rot = 3.1415927f - *(f32 *)(lbl_80211C18 + 0x1A91C);
    }
    for (*pi = 0; *pi < 400; (*pi)++, (*pit)++, (*ptx)++, (*pqd)++) {
        (*pit)->flags = 0;
        if (fn_80080010(*pmode, *pi) == 0) {
            (*pit)->flags |= 1;
        }
        *pcx = *pi % 20;
        *pcy = *pi / 20;
        if (*pcx < (u16)x0 || *pcx > (u16)x1 || *pcy < (u16)y0 || *pcy > (u16)y1) {
            (*pit)->flags |= 1;
        } else {
            u16 tid = *(u16 *)((u8 *)lbl_80170590 + *poff2);
            f32 u = inv * (*pcx - *(u16 *)((u8 *)lbl_80170338 + off4));
            f32 v = inv * (*pcy - lbl_80170338[*pmode][1]);

            (*ptx)->id = tid;
            (*pqd)->v[0] = u;
            (*pqd)->v[1] = v;
            (*pqd)->v[2] = (*pqd)->v[0] + inv;
            (*pqd)->v[3] = (*pqd)->v[1];
            (*pqd)->v[4] = (*pqd)->v[0] + inv;
            (*pqd)->v[5] = (*pqd)->v[1] + inv;
            (*pqd)->v[6] = (*pqd)->v[0];
            (*pqd)->v[7] = (*pqd)->v[1] + inv;
        }
    }
}

void fn_800C1520(u16 arg0, u16 arg1) {
    u32 off2;
    Item13 *it;
    u8 *hi;
    Tex13 *tx;
    Quad13 *qd;
    Menu13 *g = (Menu13 *)&lbl_802A1778;
    u16 mode;
    s32 i;
    u32 t;
    s32 cy;
    s32 cx;
    u16 w;
    f32 dy;
    f32 k;

    lbl_802A1778.items[2].flags = 0;
    t = (u32)g + 0x10000;
    mode = lbl_802A1778.unk17D4C;
    tx = (Tex13 *)t;
    qd = (Quad13 *)t;
    lbl_802A1778.items[3].flags = 0;
    t = 0;
    hi = (u8 *)g + 0x10000;
    it = &g->items[6];
    tx = (Tex13 *)((u8 *)tx - 0x1C24);
    qd = (Quad13 *)((u8 *)qd + 4);
    switch (mode) {
    case 5:
        if (arg0 == 0) {
            lbl_802A1778.items[2].flags |= 1;
        } else if (arg0 == 1) {
            mode = 0x4C;
            lbl_802A1778.items[3].flags |= 1;
        }
        break;
    case 12:
        if (arg0 == 0) {
            lbl_802A1778.items[2].flags |= 1;
        } else if (arg0 == 1) {
            mode = 0x4A;
        } else if (arg0 == 2) {
            mode = 0x4B;
            lbl_802A1778.items[3].flags |= 1;
        }
        break;
    case 16:
        if (arg0 == 0) {
            lbl_802A1778.items[2].flags |= 1;
        } else if (arg0 == 1) {
            mode = 0x46;
        } else if (arg0 == 2) {
            mode = 0x47;
        } else if (arg0 == 3) {
            mode = 0x4D;
            lbl_802A1778.items[3].flags |= 1;
        }
        break;
    case 18:
        if (arg0 == 0) {
            lbl_802A1778.items[2].flags |= 1;
        } else if (arg0 == 1) {
            mode = 0x48;
            lbl_802A1778.items[3].flags |= 1;
        }
        break;
    case 21:
        if (arg0 == 0) {
            lbl_802A1778.items[2].flags |= 1;
        } else if (arg0 == 1) {
            mode = 0x49;
            lbl_802A1778.items[3].flags |= 1;
        }
        break;
    default:
        lbl_802A1778.items[2].flags |= 1;
        lbl_802A1778.items[3].flags |= 1;
        break;
    }
    if (fn_80061E8C() != 0) {
        if (arg0 == *(u16 *)((u8 *)&lbl_802A1778 + 0x17D52)) {
            ((Item13 *)(hi - 0x6DFC))->flags = 0;
        } else {
            ((Item13 *)(hi - 0x6DFC))->flags |= 1;
        }
    } else {
        ((Item13 *)(hi - 0x6DFC))->flags |= 1;
    }
    Body13(g, &arg1, &mode, &hi, &it, &tx, &qd, &i, &off2, &cx, &cy, &w, &dy, &k);
    if (arg1 == 0 && *(u16 *)((u8 *)&lbl_802A1778 + 0x17D50) != arg0) {
        fn_8009AB70(0x27, 0x5A, 0x3F, 0);
    }
    *(u16 *)((u8 *)&lbl_802A1778 + 0x17D50) = arg0;
}
#pragma pop

void fn_800C1A84(u16 arg0, u16 arg1, s32 arg2) {
    if (arg0 == 0 && arg2 == 0 && arg1 == 2) {
        *(u16 *)((u8 *)&lbl_802A1778 + 0x4) = 0xFFFF;
        *(u32 *)((u8 *)&lbl_802A1778 + 0x18) = 0;
    }
}

void fn_800C1AC0(u16 arg0, u16 arg1, s32 arg2) {
    if (arg0 == 0 && arg2 == 0 && arg1 == 1) {
        *(u16 *)((u8 *)&lbl_802A1778 + 0x4) = 0;
        *(u32 *)((u8 *)&lbl_802A1778 + 0x18) = 0;
    }
}

typedef struct {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s32 unk4;
} Struct80060FB4; /* size 0x8 */

extern s32 lbl_802F2A18;
extern Struct80060FB4 lbl_802A1738[];

void fn_800C1AF4(s16 arg0, s16 arg1, s32 arg2) {
    s32 index;
    Struct80060FB4 *entry;

    index = lbl_802F2A18;
    if (index < 8) {
        lbl_802F2A18 = index + 1;
        entry = &lbl_802A1738[index];
        entry->unk0 = arg0;
        entry->unk2 = arg1;
        entry->unk4 = arg2;
    }
}

typedef struct {
    s32 a, b, c;
} Buf3;

typedef struct {
    Buf3 v;
    f32 f0;
    f32 f1;
    s16 id;
    u8 pad16[0x18 - 0x16];
} OutEnt;

typedef struct {
    f32 f0;
    f32 f1;
    u8 pad8[0x98 - 8];
} Src98;

typedef struct {
    u8 pad[0x2C];
} Elem2C;

extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);

/* NONMATCHING: regalloc only (99.4%): in the 6-entry loop the buf words want r5/r4, mulli r6 and
 * the addis base r3 (ours r6/r5, r3, r4). Tried src index forms, src temp pointer. */
s32 fn_800C1B28(OutEnt *out, s32 max)
{
  Glob13 *g = &lbl_802A1778;
  s32 a;
  Src98 *new_var;
  u8 *base;
  u8 *it;
  s32 n;
  s32 k;
  Buf3 buf;
  n = 0;
  it = ((u8 *) g) + 0x1C;
  a = g->unk0;
  base = ((u8 *) a) + (*((s32 *) (((u8 *) a) + 0x14)));
  if (g->unk4 != 0)
  {
    return 0;
  }
  if (max <= 0)
  {
    return 0;
  }
  fn_800CCF10(a, it, 0x1A4, &buf);
  out[0].v = buf;
  out[0].f0 = ((Src98 *) (base + 0xF96C))[0].f0;
  out[0].f1 = ((Src98 *) (base + 0xF96C))[0].f1;
  out[0].id = 0x52;
  if (max <= 1)
  {
    return 1;
  }
  fn_800CCF10(a, it, 0x1A5, &buf);
  out[1].v = buf;
  out[1].f0 = ((Src98 *) (base + 0xF96C))[1].f0;
  out[1].f1 = ((Src98 *) (base + 0xF96C))[1].f1;
  out[1].id = 0x6C;
  n += 2;
  out += 2;
  for (k = 0; k < 6; k++)
  {

    if (n >= max)
    {
      return n;
    }
    fn_800CCF10(a, it, k + 0x1A6, &buf);
    new_var = (Src98 *) (base + 0xF96C);
    out->v = buf;
    out->f0 = ((Src98 *) (base + 0xF96C))[k + 2].f0;
    out->f1 = new_var[k + 2].f1;
    out->id = k + 0x53;
    n++;
    out++;

  }

  return n;
}

void fn_800C1CBC(void) {
    *(u16 *)((u8 *)&lbl_802A1778 + 0x4) = 0xFFFF;
}

void fn_800C1CD4(void) {
    Glob13 *g = &lbl_802A1778;

    if (g->unk4 != 0xFFFF) {
        u8 *it;
        s32 i;
        Elem2C *q;
        s32 a;

        a = g->unk0;
        it = (u8 *)g + 0x1C;
        g->unk4 = 2;
        q = (Elem2C *)((u8 *)g + 0x99EC);
        g->unk18 = 0;
        fn_800AFA54(a, it, 2, 1);
        for (i = 0; i < 0x1AC; i++, q++) {
            fn_800AF9F4(a, q, 2, 0);
        }
    }
}
