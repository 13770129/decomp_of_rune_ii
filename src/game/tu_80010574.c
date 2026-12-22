#include "types.h"

typedef struct {
    u8 pad0[0x28];
    u16 u28;
} Mdl_80010574;

typedef struct {
    u8 u0;
    u8 state;
    u8 pad2[3];
    u8 u5;
    u8 pad6[2];
    u32 u8;
    void *obj;
    Mdl_80010574 *mdl;
    u8 *u14;
    u8 pad18[8];
} Slot_80010574;

typedef struct {
    u16 flags;
    u8 pad2[2];
    u16 u4;
    u8 pad6[0x14 - 6];
    u16 u14;
    u16 u16;
    u8 pad18[0x1C - 0x18];
    Slot_80010574 slots[4];
} Team_80010574;

extern Team_80010574 lbl_8017C208[];
extern u8 lbl_802659F4[];
extern u8 lbl_80211C18[0x2C6D0];
typedef struct {
    u8 *p;
    u8 pad[0x20];
} E24_80010574;
typedef struct {
    u8 pad[0x2C48];
    E24_80010574 arr[1];
} BigEC78_80010574;
extern BigEC78_80010574 lbl_8023EC78;
extern u8 *lbl_802F24C8;
extern void *fn_80010514(s32, u8);
extern void fn_80058C0C(void *, void *);
extern void fn_80006174(void *, u16, s32, s32, s32);
extern void fn_8000853C(void *);
extern void fn_800A17C4(void *, u16);
extern void *fn_800104B8(void *);
extern void fn_80018840(s32);
extern void *fn_80032C80(void *);
extern void fn_80056C5C(u16);
extern double sin(double);
extern double cos(double);

static f32 _sdata2_anchor_80010574(u32 u) {
    return (f32)u;
}
extern void fn_80008B00(void *);

typedef struct {
    f32 x, y, z;
} Vec_80010574;

typedef struct {
    u8 u0;
    u8 state;
    u8 pad2[6];
    u16 *u8;
    void *obj;
    u8 *mdl;
    u8 pad14[4];
    void *u18;
} DSlot_80010574;

typedef struct {
    u16 id;
    u16 u2;
    u8 pad4[4];
    Vec_80010574 pos;
    s16 ang;
    u16 u16;
    u8 u18;
    u8 u19;
    u8 u1A;
    u8 u1B;
    u8 u1C[0x48];
    u8 pad64[0x8A - 0x64];
    u16 u8A;
    u8 u8C;
    u8 pad8D[0x94 - 0x8D];
} DEnt_80010574;

typedef struct {
    u8 *hdr;
    DSlot_80010574 *slots[8];
    u32 u24;
    DEnt_80010574 ent;
    u8 *tgt;
} Deck_80010574;

typedef struct {
    u8 b[0x48];
} Blk48_80010574;

extern void fn_8000F790(s32, u16);
extern f32 fn_8000B924(f32);
extern void PSMTXMultVec(void *, Vec_80010574 *, Vec_80010574 *);
extern void *fn_80027624(s32, s32, Vec_80010574, s32, s32, f32, f32, u16);
extern u8 *fn_800163DC(void *);
extern u32 fn_800A0F50(void *, s32);
extern void fn_8000ED38(void *, s16, s32);
extern int rand(void);
extern void *memset(void *, int, u32);
extern void fn_800404C4(void *, u8 *);
extern void fn_8000DDE0(void *, u16);
extern void fn_800545D4(void *, u16);
extern void *fn_800180C8(void *);
extern void fn_80041D1C(void);
extern void fn_8000FA48(u8, void *);

static inline BOOL Eq_80010574(u8 a, u8 b) {
    return a == b;
}

void fn_80010574(Deck_80010574 *d, s32 idx, u8 *src) {
    f32 rot;
    u8 *obj;
    u8 *def;
    DSlot_80010574 *s;
    DEnt_80010574 *e;
    u8 *w;
    Vec_80010574 v;
    u8 team;
    u16 n;
    Slot_80010574 *base;

    team = src[0xA3];
    base = lbl_8017C208[team].slots;
    s = d->slots[idx];
    n = (Slot_80010574 *)s - base;
    if (d->hdr[0x251] == 0) {
        e = &d->ent;
    } else {
        e = (DEnt_80010574 *)(d->hdr + idx * 0x94);
    }
    fn_8000F790(team, n);
    rot = fn_8000B924(*(f32 *)(src + 0x1C) + 3.1415927f * e->ang / 180.0f);
    PSMTXMultVec(*(void **)(src + 0x44), &e->pos, &v);
    obj = fn_80027624((s16)e->id, src[0xA3], v, 0, Eq_80010574(3, s->state), rot, 1.0f, **(u16 **)(s->mdl + 0x5C));
    w = fn_800163DC(obj);
    def = *(u8 **)(w + 0x278);
    w[0x33B] = d->hdr[0x251];
    *(u32 *)(w + 0x33C) = d->u24;
    w[0x33A] = d->hdr[0x253];
    if (e->u2 != 0) {
        fn_80006174(obj, e->u2, 1, 1, 0);
    }
    s->obj = obj;
    if (d->hdr[0x251] == 0) {
        s->u18 = NULL;
    } else {
        s->u18 = e;
    }
    if (s->mdl != NULL) {
        *(void **)(s->mdl + 0x54) = obj;
        s->u8 = *(u16 **)(s->mdl + 0x5C);
    } else {
        s->u8 = NULL;
    }
    switch (d->hdr[0x253]) {
    case 0x19:
    case 0x20:
    case 0x27:
        break;
    default:
        if (d->hdr[0x251] == 0) {
            if (fn_800A0F50(obj, 0x22)) {
                fn_8000ED38(s->mdl, (s16)s->u8[2], def[0xE1]);
            } else if (def[0x110] == 0x37) {
                u32 n = 1;

                if (*(u32 *)(def + 0x10C) == 10) {
                    s32 t[4] = {1, 3, 5, 10};
                    n = t[rand() % 4];
                } else if (*(u32 *)(def + 0x10C) == 5) {
                    n = rand() % 3 + 1;
                }
                if (s->u8[2] > n) {
                    s->u8[2] -= n;
                } else {
                    s->u8[2] = 0;
                }
                fn_8000ED38(s->mdl, (s16)s->u8[2], def[0xE1]);
            } else {
                s->u8[2]--;
                fn_8000ED38(s->mdl, (s16)s->u8[2], def[0xE1]);
            }
        } else {
            s->u8[2] = 0;
            fn_8000ED38(s->mdl, (s16)s->u8[2], def[0xE1]);
        }
        break;
    }
    if (e->u19 != 0) {
        *(Blk48_80010574 *)(def - 4 + 4) = *(Blk48_80010574 *)e->u1C;
    }
    w[0x32D] = e->u18;
    *(u8 **)(w + 0x330) = s->mdl;
    if (d->hdr[0x251] != 0) {
        memset(*(u8 **)(w + 0x278) + 0x114, 0, 0x20);
        (*(u8 **)(w + 0x278))[0x110] = 0;
        *(u16 *)(def + 0xDE) = e->u8A;
        if (d->hdr[0x253] != 0x3A) {
            if (*(u16 *)(d->hdr + 0x278) != 0) {
                *(f32 *)(obj + 0x84) = *(u16 *)(d->hdr + 0x278);
                *(u16 *)(def + 0xEC) = *(u16 *)(d->hdr + 0x278);
            }
            if (*(u16 *)(d->hdr + 0x27A) != 0) {
                *(f32 *)(obj + 0x88) = *(u16 *)(d->hdr + 0x27A);
                *(u16 *)(def + 0xEE) = *(u16 *)(d->hdr + 0x27A);
            }
        }
        if (e->u1A != 0) {
            obj[0xB6] = 1;
        }
        if (e->u8C != 0) {
            w[0x293] = 1;
        }
        if (e->u1B != 0) {
            *(u16 *)(w + 0x28E) = 0xFFFF;
        }
    }
    fn_800404C4(obj, w);
}


static inline void Mark_80010574(f32 *pos, u16 x, s32 c, s32 slot) {
    u8 *o = lbl_80211C18 + 0x2C6D0;
    s32 i;

    for (i = 0; i < 8; i++, o += 0x110) {
        if (o[0x90] == 0) {
            fn_80058C0C(o, (u8 *)&lbl_8023EC78 + 0x7548);
            goto found;
        }
    }
    o = NULL;
found:
    *(f32 **)(o + 0xEC) = pos;
    o[0xA4] = 3;
    *(f32 *)(o + 0) = pos[0];
    *(f32 *)(o + 4) = pos[1];
    *(f32 *)(o + 8) = pos[2];
    *(f32 *)(o + 0x18) = 0.0f;
    *(f32 *)(o + 0x1C) = pos[7];
    o[0x91] = 0xFF;
    *(u16 *)(o + 0x48) = 0;
    fn_80006174(o, x + 1, 1, 1, 0);
    fn_8000853C(o);
    fn_800A17C4(o, c);
    ((u8 **)(lbl_802F24C8 + 0x138))[slot] = o;
}

static inline u8 *Find_80010574(void) {
    u8 *o = lbl_80211C18 + 0x2C6D0;
    s32 i;

    for (i = 0; i < 8; i++, o += 0x110) {
        if (o[0x90] == 0) {
            fn_80058C0C(o, (u8 *)&lbl_8023EC78 + 0x7548);
            return o;
        }
    }
    return NULL;
}

static inline void MarkF_80010574(f32 *pos, u16 x, u16 c, s32 slot) {
    u8 *o = Find_80010574();
    *(f32 **)(o + 0xEC) = pos;
    o[0xA4] = 3;
    *(f32 *)(o + 0) = pos[0];
    *(f32 *)(o + 4) = pos[1];
    *(f32 *)(o + 8) = pos[2];
    *(f32 *)(o + 0x18) = 0.0f;
    *(f32 *)(o + 0x1C) = pos[7];
    o[0x91] = 0xFF;
    *(u16 *)(o + 0x48) = 0;
    fn_80006174(o, x + 1, 1, 1, 0);
    fn_8000853C(o);
    fn_800A17C4(o, c);
    ((u8 **)(lbl_802F24C8 + 0x138))[slot] = o;
}

static inline DEnt_80010574 *GetEnt(Deck_80010574 *d, s32 idx) {
    if (d->hdr[0x251] == 0) {
        return &d->ent;
    }
    return (DEnt_80010574 *)(d->hdr + idx * 0x94);
}

static inline u8 *GetDef(u8 *w)
{
  return *((u8 **)(w + 0x278));
}

static inline void CopyBlock48(u8 *def, DEnt_80010574 *e)
{
  if (e->u19 != 0)
  {
    *(Blk48_80010574 *)((def - 4) + 4) = *(Blk48_80010574 *)e->u1C;
  }
}

void fn_80010A28(Deck_80010574 *d, s32 idx, u8 *src)
{
  u8 *obj;
  u8 *def;
  u16 bt;
  DSlot_80010574 *s;
  u16 a;
  Slot_80010574 *base;
  DEnt_80010574 *e;
  u16 n;
  u16 b;
  u16 at;
  Vec_80010574 v;
  u8 team;
  u8 *w;
  f32 rot;
  team = src[0xA3];
  base = lbl_8017C208[team].slots;
  s = d->slots[idx];
  n = ((Slot_80010574 *) s) - base;
  if (d->hdr[0x251] == 0) {
    e = &d->ent;
  } else {
    e = (DEnt_80010574 *)(d->hdr + idx * 0x94);
  }
  fn_8000F790(team, n);
  rot = fn_8000B924((*((f32 *) (src + 0x1C))) + ((3.1415927f * e->ang) / 180.0f));
  PSMTXMultVec(*((void **) (src + 0x44)), &e->pos, &v);
  obj = fn_80027624((s16) e->id, src[0xA3], v, 0, Eq_80010574(3, s->state), rot, 1.0f, *(*((u16 **) (s->mdl + 0x5C))));
  w = fn_800163DC(obj);
  def = *(u8 **)(w + 0x278);
  w[0x33B] = d->hdr[0x251];
  *((u32 *) (w + 0x33C)) = d->u24;
  w[0x33A] = d->hdr[0x253];
  if (e->u2 != 0)
  {
    fn_80006174(obj, e->u2, 1, 1, 0);
    w[0] = 0xD;
  }
  if (d->hdr[0x251] == 5)
  {
    w[0] = 0;
  }
  s->obj = obj;
  if (d->hdr[0x251] == 0)
  {
    s->u18 = 0;
  }
  else
  {
    s->u18 = e;
  }
  if (s->mdl != 0)
  {
    *((void **) (s->mdl + 0x54)) = obj;
    s->u8 = *((u16 **) (s->mdl + 0x5C));
  }
  else
  {
    s->u8 = 0;
  }
  {
    u8 st = d->hdr[0x251];
    if (st == 0)
    {
      s->u8[2]--;
      fn_8000ED38(s->mdl, (s16) s->u8[2], def[0xE1]);
    }
    else
      if (st == 5)
    {
      *((u16 *) (obj + 0xA0)) = s->u8[2];
    }
    else
    {
      s->u8[2] = 0;
      fn_8000ED38(s->mdl, (s16) s->u8[2], 1);
    }
  }
  CopyBlock48(def, e);
  at = *((u16 *) (d->hdr + 0x254));
  if (at == 0xFFFF)
  {
    a = *((u16 *) (def + 0x140));
  }
  else
  {
    a = at;
  }
  bt = e->u16;
  if (bt == 0xFFFF)
  {
    b = *((u16 *) (def + 0x142));
  }
  else
  {
    b = bt;
  }
  fn_8000DDE0(obj, a);
  fn_800545D4(obj, a);
  MarkF_80010574((f32 *) obj, b, (u16) (((s16) e->id) + 5000), idx);
  w[0x32D] = e->u18;
  if ((d->hdr[0x251] == 5) && (w[0x32D] == 0))
  {
    *((void **) (w + 0x340)) = fn_800180C8(obj);
  }
  *((u8 **) (lbl_802F24C8 + 0x124)) = src;
  ((u8 **) (lbl_802F24C8 + 0x128))[idx] = obj;
  fn_80041D1C();
  if (d->hdr[0x251] == 0)
  {
    fn_8000FA48(src[0xA3], obj);
  }
  fn_800163DC(src)[0x288] = 1;
  *((u8 **) (w + 0x330)) = s->mdl;
  if (d->hdr[0x251] != 0)
  {
    memset((*((u8 **) (w + 0x278))) + 0x114, 0, 0x20);
    (*((u8 **) (w + 0x278)))[0x110] = 0;
    *((u16 *) (def + 0xDE)) = e->u8A;
    if (d->hdr[0x253] != 0x3A)
    {
      if ((*((u16 *) (d->hdr + 0x278))) != 0)
      {
        *((f32 *) (obj + 0x84)) = *((u16 *) (d->hdr + 0x278));
        *((u16 *) (def + 0xEC)) = *((u16 *) (d->hdr + 0x278));
      }
      if ((*((u16 *) (d->hdr + 0x27A))) != 0)
      {
        *((f32 *) (obj + 0x88)) = *((u16 *) (d->hdr + 0x27A));
        *((u16 *) (def + 0xEE)) = *((u16 *) (d->hdr + 0x27A));
      }
    }
    if (e->u1A != 0)
    {
      obj[0xB6] = 1;
    }
    if (e->u8C != 0)
    {
      w[0x293] = 1;
    }
    if (e->u1B != 0)
    {
      *((u16 *) (w + 0x28E)) = 0xFFFF;
    }
  }
  fn_800404C4(obj, w);
  if ((d->hdr[0x253] == 0xE) && (e->u18 != 0))
  {
    u8 *w2;
    *((void **) (w + 0x340)) = fn_80027624((s16) e->id, src[0xA3], v, 0, 0, rot, 1.0f, 0x200);
    w2 = fn_800163DC(*((void **) (w + 0x340)));
    (*((u8 **) (w + 0x340)))[0xB6] = 1;
    fn_80006174(*((void **) (w + 0x340)), 0x2B, 1, 1, 0);
    w2[0] = 0xD;
  }
}




void fn_80011020(Deck_80010574 *d, s32 idx, u8 *src)
{
  f32 rot;
  u8 *obj;
  u8 *def;
  DSlot_80010574 *s;
  DEnt_80010574 *e;
  Slot_80010574 *new_var;
  u16 b;
  u8 *w;
  Vec_80010574 v;
  u8 team;
  u16 n;
  team = src[0xA3];
  new_var = lbl_8017C208[team].slots;
  s = d->slots[idx];
  n = ((Slot_80010574 *) s) - new_var;
  if (d->hdr[0x251] == 0)
  {
    e = &d->ent;
  }
  else
  {
    e = (DEnt_80010574 *) (d->hdr + (idx * 0x94));
  }
  fn_8000F790(team, n);
  rot = fn_8000B924((*((f32 *) (src + 0x1C))) + ((3.1415927f * e->ang) / 180.0f));
  PSMTXMultVec(*((void **) (src + 0x44)), &e->pos, &v);
  obj = fn_80027624((s16) e->id, src[0xA3], v, 0, Eq_80010574(3, s->state), rot, 1.0f, *(*((u16 **) (s->mdl + 0x5C))));
  w = fn_800163DC(obj);
  def = *((u8 **) (w + 0x278));
  w[0x33B] = d->hdr[0x251];
  *((u32 *) (w + 0x33C)) = d->u24;
  w[0x33A] = d->hdr[0x253];
  if (e->u2 != 0)
  {
    fn_80006174(obj, e->u2, 1, 1, 0);
  }
  s->obj = obj;
  if (d->hdr[0x251] == 0)
  {
    s->u18 = 0;
  }
  else
  {
    s->u18 = e;
  }
  if (s->mdl != 0)
  {
    *((void **) (s->mdl + 0x54)) = obj;
    s->u8 = *((u16 **) (s->mdl + 0x5C));
  }
  else
  {
    s->u8 = 0;
  }
  *((u16 *) (obj + 0xA0)) = s->u8[2];
  if (e->u16 == 0xFFFF)
  {
    b = *((u16 *) (def + 0x142));
  }
  else
  {
    b = e->u16;
  }
  MarkF_80010574((f32 *) obj, b, (u16) (((s16) e->id) + 5000), idx);
  w[0x32D] = e->u18;
  if (e->u19 != 0)
  {
    *((Blk48_80010574 *) ((def - 4) + 4)) = *((Blk48_80010574 *) e->u1C);
  }
  if (d->hdr[0x251] == 0)
  {
    fn_8000FA48(src[0xA3], obj);
  }
  else
    if (d->hdr[0x253] == 0x19)
  {
    fn_8000FA48(src[0xA3], obj);
  }
  *((u8 **) (w + 0x330)) = s->mdl;
  *((u8 **) (fn_800163DC(src) + 0x2E8)) = obj;
  if (d->hdr[0x251] != 0)
  {
    memset((*((u8 **) (w + 0x278))) + 0x114, 0, 0x20);
    (*((u8 **) (w + 0x278)))[0x110] = 0;
    *((u16 *) (def + 0xDE)) = e->u8A;
    if (d->hdr[0x253] != 0x3A)
    {
      if ((*((u16 *) (d->hdr + 0x278))) != 0)
      {
        *((f32 *) (obj + 0x84)) = *((u16 *) (d->hdr + 0x278));
        *((u16 *) (def + 0xEC)) = *((u16 *) (d->hdr + 0x278));
      }
      if ((*((u16 *) (d->hdr + 0x27A))) != 0)
      {
        *((f32 *) (obj + 0x88)) = *((u16 *) (d->hdr + 0x27A));
        *((u16 *) (def + 0xEE)) = *((u16 *) (d->hdr + 0x27A));
      }
    }
    if (e->u1A != 0)
    {
      obj[0xB6] = 1;
    }
    if (e->u8C != 0)
    {
      w[0x293] = 1;
    }
    if (e->u1B != 0)
    {
      *((u16 *) (w + 0x28E)) = 0xFFFF;
    }
  }
  fn_800404C4(obj, w);
}

extern f32 fn_8000BBF8(f32, f32);

void fn_80011494(Deck_80010574 *d, u32 idx, u8 *src) {
    f32 rot;
    void *o0;
    u8 *obj;
    u16 n;
    u8 *def;
    Team_80010574 *tm;
    DSlot_80010574 *s;
    DEnt_80010574 *e;
    u8 *w;
    u8 *t;
    Vec_80010574 v;
    u16 b;

    tm = &lbl_8017C208[src[0xA3]];
    s = d->slots[idx];
    n = (Slot_80010574 *)s - tm->slots;
    if (d->hdr[0x251] == 0) {
        e = &d->ent;
    } else {
        e = (DEnt_80010574 *)(d->hdr + idx * 0x94);
    }
    rot = fn_8000BBF8(*(f32 *)(d->tgt + 0) - *(f32 *)(src + 0), *(f32 *)(d->tgt + 8) - *(f32 *)(src + 8));
    rot = fn_8000B924(rot + 3.1415927f * e->ang / 180.0f);
    PSMTXMultVec(*(void **)(d->tgt + 0x44), &e->pos, &v);
    o0 = NULL;
    if (d->hdr[0x251] == 2 && idx != 0) {
        o0 = d->slots[0]->obj;
    }
    fn_8000F790(src[0xA3], n);
    obj = fn_80027624((s16)e->id, src[0xA3], v, (s32)o0, Eq_80010574(3, s->state), rot, 1.0f, **(u16 **)(s->mdl + 0x5C));
    w = fn_800163DC(obj);
    def = *(u8 **)(w + 0x278);
    w[0x33B] = d->hdr[0x251];
    *(u32 *)(w + 0x33C) = d->u24;
    w[0x33A] = d->hdr[0x253];
    if (e->u2 != 0) {
        fn_80006174(obj, e->u2, 1, 1, 0);
    }
    s->obj = obj;
    if (d->hdr[0x251] == 0) {
        s->u18 = NULL;
    } else {
        s->u18 = e;
    }
    if (s->mdl != NULL) {
        *(void **)(s->mdl + 0x54) = obj;
        s->u8 = *(u16 **)(s->mdl + 0x5C);
    } else {
        s->u8 = NULL;
    }
    *(u16 *)(obj + 0xA0) = s->u8[2];
    if (e->u16 == 0xFFFF) {
        b = *(u16 *)(def + 0x142);
    } else {
        b = e->u16;
    }
    t = d->tgt;
    t[0xA4] = 4;
    *(f32 *)(t + 0) = *(f32 *)(obj + 0);
    *(f32 *)(t + 4) = *(f32 *)(obj + 4);
    *(f32 *)(t + 8) = *(f32 *)(obj + 8);
    *(f32 *)(t + 0x18) = 0.0f;
    *(f32 *)(t + 0x1C) = *(f32 *)(obj + 0x1C);
    t[0x91] = 0xFF;
    *(u16 *)(t + 0x48) = 0;
    *(u8 **)(t + 0xEC) = obj;
    fn_80006174(t, b + 1, 1, 1, 0);
    fn_8000853C(t);
    w[0x32D] = e->u18;
    if (e->u19 != 0) {
        *(Blk48_80010574 *)(def - 4 + 4) = *(Blk48_80010574 *)e->u1C;
    }
    tm->u14 = 0xFFFF;
    *(u8 **)(w + 0x330) = s->mdl;
    if (d->hdr[0x251] != 0) {
        memset(*(u8 **)(w + 0x278) + 0x114, 0, 0x20);
        (*(u8 **)(w + 0x278))[0x110] = 0;
        *(u16 *)(def + 0xDE) = e->u8A;
        if (d->hdr[0x253] != 0x3A) {
            if (*(u16 *)(d->hdr + 0x278) != 0) {
                *(f32 *)(obj + 0x84) = *(u16 *)(d->hdr + 0x278);
                *(u16 *)(def + 0xEC) = *(u16 *)(d->hdr + 0x278);
            }
            if (*(u16 *)(d->hdr + 0x27A) != 0) {
                *(f32 *)(obj + 0x88) = *(u16 *)(d->hdr + 0x27A);
                *(u16 *)(def + 0xEE) = *(u16 *)(d->hdr + 0x27A);
            }
        }
        if (e->u1A != 0) {
            obj[0xB6] = 1;
        }
        if (e->u8C != 0) {
            w[0x293] = 1;
        }
        if (e->u1B != 0) {
            *(u16 *)(w + 0x28E) = 0xFFFF;
        }
    }
    fn_800404C4(obj, w);
}

typedef struct {
    u8 pad0[0x20];
    u8 u20;
    u8 pad21[0xBC - 0x21];
    u8 *uBC;
} Snd_80010574;

extern u8 lbl_80211B80[];
extern Snd_80010574 *lbl_802F273C[2];
extern u16 fn_80006014(s32);
extern u16 fn_80005FFC(s32);
extern s8 *fn_8007E7A8(s32);
extern void fn_8000A020(void *);
extern u32 fn_8000DF50(void *, void *);
extern void fn_8000DF10(s32, u32);
extern void fn_8007495C(void *, void *);
extern u32 fn_8004F3B8(void *);
extern void fn_800182BC(Slot_80010574 *, u8);
extern void fn_8000F5FC(s32, u16);
extern void fn_80058B7C(void *);
extern void fn_80018BB0(Snd_80010574 *);
extern u8 *fn_8002C2DC(s32, u16, Vec_80010574, u8 *, u16, f32, f32);

#define DROP_80010574()                                                                                         \
    sl = &tm->slots[tm->u14];                                                                                   \
    fn_800182BC(sl, team);                                                                                      \
    fn_8000F790((u8)team, tm->u14);                                                                                              \
    fn_8000ED38(sl->mdl, 0, 1);                                                                                 \
    fn_80056C5C(sl->mdl->u28 - 5000);                                                                           \
    if (sl->u14 != 0) {                                                                                         \
        sl->u5 = 1;                                                                                             \
    }                                                                                                           \
    tm->flags |= 1 << (tm->u14 + 4);                                                                            \
    sl = &tm->slots[tm->u14];                                                                                   \
    fn_80058B7C(o);                                                                                             \
    sl->u8 = 0;                                                                                                 \
    tm->u14 = 0xFFFF;                                                                                           \
    tm->u16 = 0;                                                                                                \
    fn_80018BB0(lbl_802F273C[team]);

#define LAND_80010574()                                                                                         \
    r = fn_8004F3B8(o);                                                                                         \
    if (!(r & 1)) {                                                                                             \
        if (*(f32 *)(o + 4) > *(f32 *)(own + 4) - 10000.0f) {                                                   \
            fn_80008B00(o);                                                                                     \
        } else {                                                                                                \
            DROP_80010574()                                                                                     \
            if (*(u16 *)(own + 0x48) == 0x2E) {                                                                 \
                fn_8007495C(own, w);                                                                            \
            }                                                                                                   \
        }                                                                                                       \
    } else {                                                                                                    \
        if (tm->u16 != 0 || (r & 0x20000)) {                                                                    \
            DROP_80010574()                                                                                     \
        } else {                                                                                                \
            lbl_802F273C[team]->u20 = 1;                                                                        \
            lbl_802F273C[team]->uBC = o;                                                                        \
        }                                                                                                       \
        if (*(u16 *)(own + 0x48) == 0x2E) {                                                                     \
            fn_8007495C(own, w);                                                                                \
        }                                                                                                       \
    }

#define MOVE_80010574()                                                                                         \
    *(f32 *)(o + 0) += *(f32 *)(o + 0x30);                                                                      \
    *(f32 *)(o + 4) += *(f32 *)(o + 0x34);                                                                      \
    *(f32 *)(o + 8) += *(f32 *)(o + 0x38);                                                                      \
    *(f32 *)(o + 0x1C) += 0.5235988f;                                                                           \
    a = *(f32 *)(o + 0x1C);                                                                                     \
    e = 6.283184f;                                                                                              \
    e = 3.141592f + a;                                                                                          \
    if (e >= 0.0f) {                                                                                            \
        rr = a - 6.283184f * (s32)(e / 6.283184f);                                                              \
    } else {                                                                                                    \
        rr = 6.283184f + (a - 6.283184f * (s32)(e / 6.283184f));                                                \
    }                                                                                                           \
    *(f32 *)(o + 0x1C) = rr;

/* NONMATCHING: 99.1%, regalloc only: o and team callee-saved registers swapped (orig o r30, team r27).
   Fixed: fn_80018BB0 takes one argument, fn_8002C2DC takes the Vec by value (idx read as s16), and
   lbl_80211C18 is declared with bound 0x2C6D0 so stores through o block the lbl_802F24C8 reload.
   Declaration order found by decl_perm --climb. */
void fn_800118A0(void) {
    u8 *o;
    u8 *own;
    s32 i;
    s32 team;
    Team_80010574 *tm;
    Slot_80010574 *sl;
    u8 *w;
    u32 r;
    f32 a, e, rr;

    for (i = 0, o = lbl_80211C18 + 0x2C6D0; i < 8; i++, o += 0x110) {
        if (o[0x90] == 0) {
            continue;
        }
        if (lbl_80211B80[0] == 3 && o[0xA4] != 3) {
            continue;
        }
        own = *(u8 **)(o + 0xEC);
        team = own[0xA3] != 0;
        tm = &lbl_8017C208[team];
        sl = &tm->slots[tm->u14];
        w = fn_800163DC(own);
        switch (o[0xA4]) {
        case 0: {
            u32 pad = fn_80006014(team);
            u32 pad2 = fn_80005FFC(team);

            if (pad & 0xF00) {
                o[0xA4] = 2;
            }
            if (pad2 & 0xF00) {
                s8 *st = fn_8007E7A8(team);
                f32 d2;
                f32 a1, a2;

                a1 = sin(*(f32 *)(lbl_802F24C8 + 0x10C));
                a2 = cos(*(f32 *)(lbl_802F24C8 + 0x10C));
                *(f32 *)(o + 0x30) += 0.4f * ((f32)st[0] * a2 + (f32)st[1] * a1);
                *(f32 *)(o + 0x34) += 1.9f;
                a1 = cos(*(f32 *)(lbl_802F24C8 + 0x10C));
                a2 = sin(*(f32 *)(lbl_802F24C8 + 0x10C));
                *(f32 *)(o + 0x38) += 0.4f * ((f32)st[0] * a2 - (f32)st[1] * a1);
                d2 = (f32)(*(f32 *)(o + 0x30) * *(f32 *)(o + 0x30)) + (f32)(*(f32 *)(o + 0x38) * *(f32 *)(o + 0x38));
                if (d2 * d2 > 2500.0f) {
                    f32 d;
                    if (d2 > 0.0f) {
                        static const double _half = .5;
                        static const double _three = 3.0;
                        volatile f32 y;
                        double guess = __frsqrte((double)d2);
                        guess = _half * guess * (_three - guess * guess * d2);
                        guess = _half * guess * (_three - guess * guess * d2);
                        guess = _half * guess * (_three - guess * guess * d2);
                        y = (f32)(d2 * guess);
                        d = y;
                    } else {
                        d = d2;
                    }
                    d2 = 50.0f / d;
                    *(f32 *)(o + 0x30) *= d2;
                    *(f32 *)(o + 0x38) *= d2;
                }
            }
            MOVE_80010574()
            *(f32 *)(o + 0x34) -= 2.0f;
            fn_8000A020(o);
            if (tm->u16 != 0 && fn_8000DF50(own, o) == 1) {
                Slot_80010574 *s2;
                fn_8000F790(own[0xA3], tm->u14);
                fn_8000ED38(sl->mdl, 0, 1);
                fn_80056C5C(sl->mdl->u28 - 5000);
                s2 = &tm->slots[tm->u14];
                fn_80058B7C(o);
                s2->u8 = 0;
                tm->u14 = 0xFFFF;
                tm->u16 = 0;
                fn_80018BB0(lbl_802F273C[team]);
                if (*(s16 *)(o + 0xB8) == 1) {
                    fn_8000DF10(team, *(u32 *)((u8 *)sl->mdl + 0x5C));
                }
                if (*(u16 *)(own + 0x48) == 0x2E) {
                    fn_8007495C(own, w);
                }
                return;
            }
            LAND_80010574()
            break;
        }
        case 2:
            *(f32 *)(o + 4) -= 200.0f;
            LAND_80010574()
            break;
        case 1:
            MOVE_80010574()
            *(f32 *)(o + 0x34) -= 1.0f;
            fn_8000A020(o);
            if (!(fn_8004F3B8(o) & 1)) {
                if (*(f32 *)(o + 4) > *(f32 *)(own + 4) - 10000.0f) {
                    fn_80008B00(o);
                } else {
                    Slot_80010574 *s3;
                    fn_80056C5C(sl->mdl->u28 - 5000);
                    fn_8000F5FC(team, tm->u14);
                    s3 = &tm->slots[tm->u14];
                    fn_80058B7C(o);
                    s3->u8 = 0;
                    tm->u14 = 0xFFFF;
                    tm->u16 = 0;
                }
            } else {
                f32 ang = fn_8000BBF8(*(f32 *)(o + 0) - *(f32 *)(own + 0), *(f32 *)(o + 8) - *(f32 *)(own + 8));
                u8 *n = fn_8002C2DC(*(s16 *)(o + 0xB8), 2, *(Vec_80010574 *)o, own, *(s16 *)(o + 0xBA), ang, 1.0f);
                u16 m = *(u16 *)(*(u8 **)(*(u8 **)(n + 0x3C) + 0x20) + 0x140);
                o[0xA4] = 4;
                *(f32 *)(o + 0) = *(f32 *)(n + 0);
                *(f32 *)(o + 4) = *(f32 *)(n + 4);
                *(f32 *)(o + 8) = *(f32 *)(n + 8);
                *(f32 *)(o + 0x18) = 0.0f;
                *(f32 *)(o + 0x1C) = *(f32 *)(n + 0x1C);
                o[0x91] = 0xFF;
                *(u16 *)(o + 0x48) = 0;
                *(u8 **)(o + 0xEC) = n;
                fn_80006174(o, m + 1, 1, 1, 0);
                fn_8000853C(o);
            }
            break;
        case 3:
        case 4: {
            u8 *p = *(u8 **)(o + 0xEC);
            if (p != NULL && p[0x90] != 0) {
                *(Vec_80010574 *)o = *(Vec_80010574 *)p;
            }
            fn_8000853C(o);
            if (*(f32 *)(o + 0x50) > *(f32 *)(o + 0x5C) - 8.0f) {
                o[0x91] = 32.0f * (*(f32 *)(o + 0x5C) - *(f32 *)(o + 0x50));
            }
            if (*(f32 *)(o + 0x50) >= *(f32 *)(o + 0x5C)) {
                fn_80058B7C(o);
            }
            break;
        }
        }
    }
}


void fn_80012428(f32 *pos, u16 x, u16 c, s32 slot) {
    u8 *o = lbl_80211C18 + 0x2C6D0;
    s32 i;

    for (i = 0; i < 8; i++, o += 0x110) {
        if (o[0x90] == 0) {
            fn_80058C0C(o, (u8 *)&lbl_8023EC78 + 0x7548);
            goto found;
        }
    }
    o = NULL;
found:
    *(f32 **)(o + 0xEC) = pos;
    o[0xA4] = 3;
    *(f32 *)(o + 0) = pos[0];
    *(f32 *)(o + 4) = pos[1];
    *(f32 *)(o + 8) = pos[2];
    *(f32 *)(o + 0x18) = 0.0f;
    *(f32 *)(o + 0x1C) = pos[7];
    o[0x91] = 0xFF;
    *(u16 *)(o + 0x48) = 0;
    fn_80006174(o, x + 1, 1, 1, 0);
    fn_8000853C(o);
    fn_800A17C4(o, c);
    ((u8 **)(lbl_802F24C8 + 0x138))[slot] = o;
}


void fn_80012530(f32 *pos, u16 id, s16 c) {
    u8 *o = Find_80010574();
    u32 k;
    u8 *cd;

    k = id;
    cd = lbl_8023EC78.arr[k].p;
    *(f32 **)(o + 0xEC) = pos;
    o[0xA4] = 1;
    o[0xB4] = 1;
    *(f32 *)(o + 0) = 400.0f * (f32)sin(pos[7]) + pos[0];
    *(f32 *)(o + 4) = 1000.0f + pos[1];
    *(f32 *)(o + 8) = 400.0f * (f32)cos(pos[7]) + pos[2];
    *(f32 *)(o + 0x18) = 3.141592f;
    *(f32 *)(o + 0x1C) = 0.0f;
    *(f32 *)(o + 0x30) = 50.0f * (f32)sin(pos[7]);
    *(f32 *)(o + 0x34) = 0.0f;
    *(f32 *)(o + 0x38) = 50.0f * (f32)cos(pos[7]);
    o[0x91] = 0xFF;
    *(f32 *)(o + 0x84) = *(u16 *)(cd + 0xEC);
    *(f32 *)(o + 0x88) = *(u16 *)(cd + 0xEE);
    *(u16 *)(o + 0x48) = 1;
    fn_80006174(o, 0, 1, 2, 0);
    fn_80008B00(o);
    fn_800A17C4(o, (u16)(k + 5000));
    *(s16 *)(o + 0xB8) = id;
    *(s16 *)(o + 0xBA) = c;
}

void fn_800126E8(s32 team, f32 *pos) {
    u8 *o;
    Team_80010574 *t;
    Slot_80010574 *s;
    Mdl_80010574 *m;
    u8 *cd;
    u8 *x;
    u16 v;

    o = Find_80010574();
    t = &lbl_8017C208[team];
    s = &t->slots[t->u14];
    m = s->mdl;
    x = s->u14;
    cd = lbl_8023EC78.arr[m->u28 - 5000].p;

    *(f32 **)(o + 0xEC) = pos;
    o[0xA4] = 0;
    o[0xB4] = 1;
    *(f32 *)(o + 0) = 10.0f * (f32)sin(pos[7]) + pos[0];
    *(f32 *)(o + 4) = 1000.0f + pos[1];
    *(f32 *)(o + 8) = 10.0f * (f32)cos(pos[7]) + pos[2];
    *(f32 *)(o + 0x18) = 3.141592f;
    *(f32 *)(o + 0x1C) = 0.0f;
    *(f32 *)(o + 0x30) = 50.0f * (f32)sin(pos[7]);
    *(f32 *)(o + 0x34) = 0.0f;
    *(f32 *)(o + 0x38) = 50.0f * (f32)cos(pos[7]);
    o[0x91] = 0xFF;
    if (x != NULL && (v = *(u16 *)(x + 0x278)) != 0) {
        *(f32 *)(o + 0x84) = v;
    } else {
        *(f32 *)(o + 0x84) = *(u16 *)(cd + 0xEC);
    }
    if (x != NULL && (v = *(u16 *)(x + 0x27A)) != 0) {
        *(f32 *)(o + 0x88) = v;
    } else {
        *(f32 *)(o + 0x88) = *(u16 *)(cd + 0xEE);
    }
    *(u16 *)(o + 0x48) = 1;
    fn_80006174(o, 0, 1, 2, 0);
    fn_80008B00(o);
    fn_800A17C4(o, m->u28);
    *(s16 *)(o + 0xB8) = 0;
    if (m->u28 == 5299) {
        t->u16 = 1;
    }
}

typedef struct {
    u8 u0;
    u8 state;
    u8 pad2[6];
    u16 *u8;
    u32 uC;
    u8 *mdl;
} Slot2_80010574;

void fn_8001294C(u8 *o, s32 flag) {
    Slot2_80010574 *s = fn_800104B8(o);

    if (s->u8 != NULL) {
        u8 st = s->state;

        if (st == 3) {
            s->state = st - 2;
            fn_80018840(o[0xA3]);
        } else if (st == 4) {
            fn_80032C80(o);
            s->state -= 2;
        }
        if (s->u8[2] == 0 && s->mdl != NULL) {
            s->mdl[0x26] = 1;
        }
        if (s->u8[2] == 0 || o[0xAA] != 0) {
            fn_80056C5C(*(u16 *)(*(u8 **)(o + 0x3C) + 8));
            s->u8 = NULL;
        } else if (flag != 0) {
            fn_80056C5C(*(u16 *)(*(u8 **)(o + 0x3C) + 8));
        }
    } else {
        fn_80056C5C(*(u16 *)(*(u8 **)(o + 0x3C) + 8));
    }
    s->uC = 0;
    if (s->mdl != NULL) {
        *(u32 *)(s->mdl + 0x54) = 0;
    }
}

s16 fn_80012A70(s32 team, u16 idx, u32 kind) {
    Team_80010574 *t = &lbl_8017C208[team];
    Slot_80010574 *s = &t->slots[idx];
    Mdl_80010574 *m = s->mdl;

    if (kind != 0) {
        switch ((s32)kind) {
        case 1:
            if (s->u8 == 0 && (t->flags & (1 << idx))) {
                return -2;
            }
            break;
        case 2:
            if (t->flags & (1 << (idx + 4))) {
                return -2;
            }
            break;
        }
    }
    if (m != NULL && m->u28 < 7000) {
        return m->u28 - 5000;
    }
    return -1;
}

BOOL fn_80012B28(s32 team, s32 idx) {
    Team_80010574 *t = &lbl_8017C208[team];

    if (lbl_802659F4[(team << 7) + 0x23] == 2 && (t->u4 & 0x10)) {
        return 0;
    }
    if (fn_80010514(team, idx + 5) == NULL) {
        return 0;
    }
    return 1;
}
