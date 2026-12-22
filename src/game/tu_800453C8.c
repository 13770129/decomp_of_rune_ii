#include "types.h"

extern s32 lbl_802F2780;

typedef struct {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 z;
} UnkVec;

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 count;
    /* 0x08 */ UnkVec entries[64];
} UnkList;

extern UnkList lbl_801B9800;

typedef struct {
    f32 x, y, z;
    u8 padC[0x1C - 0xC];
    f32 rot;
    u8 pad20[0x30 - 0x20];
    f32 unk30;
    f32 unk34;
    u8 pad38[0x48 - 0x38];
    u16 unk48;
    u8 pad4A[0x50 - 0x4A];
    f32 unk50;
    u8 pad54[0x5C - 0x54];
    f32 unk5C;
    u8 pad60[0x68 - 0x60];
    f32 unk68;
    f32 unk6C;
    u8 pad70[0x84 - 0x70];
    f32 unk84;
    f32 unk88;
    u8 pad8C[0x90 - 0x8C];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[0xA0 - 0x93];
    s16 unkA0;
    s8 unkA2;
    u8 unkA3;
    u8 padA4[2];
    u8 unkA6;
    u8 padA7[0xB4 - 0xA7];
    u8 unkB4;
    u8 padB5[3];
    s16 unkB8;
    s16 unkBA;
    s16 unkBC;
    u8 padBE[0xE8 - 0xBE];
    void *unkE8;
    u8 padEC[0x110 - 0xEC];
} Obj_800453C8;

typedef struct {
    s16 unk0;
    u8 pad2[0xC];
    s16 unkE;
    u8 pad10[0xA];
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
} Buf_800453C8;

typedef struct {
    u8 pad0[0x11C];
    Obj_800453C8 *unk11C;
} Ctx_800453C8;

extern u8 lbl_80211B80[];
extern u8 lbl_80211C18[];
extern u8 lbl_8023EC78[];
extern Ctx_800453C8 *lbl_802F24C8;
extern Obj_800453C8 *fn_8000D238(s32);
extern void fn_80006174(void *, s32, s32, s32, s32);
extern void fn_8000853C(void *);
extern f32 fn_8000BB78(f32, f32, f32);
extern f32 fn_8000BBF8(f32, f32);
extern void fn_80058B7C(void *);
extern void fn_80058C0C(void *, void *);

typedef struct {
    u8 pad0[0x304];
    s8 unk304;
    s8 unk305;
    s8 unk306;
    u8 pad307;
    s16 unk308;
    s16 unk30A;
    s16 unk30C;
    s16 unk30E;
} Cfg_800453C8;

typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    u8 padE[4];
    s16 unk12;
} Itm_800453C8;

extern Cfg_800453C8 *lbl_802F2750;
extern u8 lbl_802F2840;
extern Itm_800453C8 lbl_8017C208;
extern u8 lbl_802659F4[];
extern s32 rand(void);
extern double __frsqrte(double);
extern s32 fn_8006AA90(u8, s32);
extern s32 fn_8006F914(u8);
extern f32 fn_8001606C(void *);
extern f32 fn_80015F58(void *);
extern s8 fn_8001617C(void *);
extern s16 fn_80016240(void *);
extern void fn_8004D330(u8, s32, void *);
extern void fn_8007ED04(void *);
extern void fn_8009AB70(s32, s32, s32, s32);
extern s32 fn_8006F5E4(u8, s32);
extern void fn_80051048(u32);
extern s32 fn_80070198(u8);
extern void fn_8007EBDC(void *, s32, s32);
extern void *fn_800163DC(void *);
extern s32 fn_800773D8(void *, void *);
extern void fn_8004F3B8(void *);
extern f32 fn_8004EAE8(UnkVec *, UnkVec *, s32);
extern void *fn_80092440(void *, Buf_800453C8 *);
extern void *memset(void *, int, u32);
extern double sin(double);
extern double cos(double);

static inline void Aura_800453C8(Obj_800453C8 *arg0, s32 arg1) {
    Buf_800453C8 buf;

    if (arg0->unk90 != 0) {
        memset(&buf, 0, sizeof(buf));
        switch (arg1) {
        case 0:
            buf.unk0 = 1;
            buf.unkE = 0x68;
            break;
        case 1:
            buf.unk0 = 1;
            buf.unkE = 0x70;
            break;
        case 2:
            buf.unk0 = 1;
            buf.unkE = 0x8B;
            buf.unk1A = 0xC8;
            buf.unk1C = 0xC8;
            buf.unk1E = 0x14;
            break;
        }
        arg0->unkE8 = fn_80092440(arg0, &buf);
    }
}

static inline void AuraUpd_800453C8(Obj_800453C8 *arg0, s32 arg1) {
    if (arg0->unk90 != 0) {
        if (lbl_80211B80[0] == 0) {
            if (arg0->unk92 != 0) {
                arg0->unk92 = 0;
            }
            if (arg0->unkE8 == 0) {
                Aura_800453C8(arg0, arg1);
            }
        } else {
            if (arg0->unk92 == 0) {
                arg0->unk92 = 1;
            }
        }
    }
}

static inline f32 SinF(f32 x)
{
    return (f32) sin(x);
}

static inline f32 CosF(f32 x)
{
    return (f32) cos(x);
}

void fn_800453C8(void)
{
  Obj_800453C8 *o = (Obj_800453C8 *)(lbl_80211C18 + 0x25B80);
  Obj_800453C8 *p;
  Obj_800453C8 *pl;
  f32 dx;
  f32 dy;
  f32 dz;
  f32 d2;

  if (o->unk90 != 0)
  {
    if (lbl_802F24C8->unk11C != 0)
    {
      p = lbl_802F24C8->unk11C;
    }
    else
    {
      p = fn_8000D238(3);
      if (p == 0)
      {
        p = (Obj_800453C8 *)(lbl_80211C18 + 0x1A900);
      }
    }

    dz = p->z - o->z;
    dx = p->x - o->x;
    dy = (500.0f + p->y) - o->y;
    d2 = (dx * dx) + (dz * dz);

    if (p->unk88 == 0.0f)
    {
      dy += p->unk6C - p->unk68;
    }
    else if (p != (Obj_800453C8 *)(lbl_80211C18 + 0x1A900))
    {
      dy += p->unk88;
    }
    else
    {
      dy += 0.5f * p->unk88;
    }

    if (d2 > 250000.0f)
    {
      o->x = 300.0f * SinF(o->rot) + o->x;
      o->y += 0.05f * dy;
      o->z = 300.0f * CosF(o->rot) + o->z;
      o->rot = fn_8000BB78(o->rot, fn_8000BBF8(dx, dz), 0.34906587f);
      fn_80006174(o, 4, 1, 2, 3);
    }
    else if (p == (Obj_800453C8 *)(lbl_80211C18 + 0x1A900))
    {
      fn_80058B7C(o);
      return;
    }
    else
    {
      o->x = p->x;
      o->y += 0.05f * dy;
      o->z = p->z;
      o->rot = fn_8000BB78(o->rot, p->rot, 0.34906587f);
      if (lbl_802F24C8->unk11C != 0)
      {
        fn_80006174(o, 1, 1, 2, 3);
      }
      else
      {
        fn_80006174(o, 2, 1, 2, 3);
      }
    }

    fn_8000853C(o);
    AuraUpd_800453C8(o, 2);
  }
  else if (fn_8000D238(3) != (3 * 0))
  {
    pl = (Obj_800453C8 *)(lbl_80211C18 + 0x1A900);
    fn_80058C0C(o, lbl_8023EC78 + 0x6348);

    o->x = pl->x;
    o->y = 2000.0f + pl->y;
    o->z = pl->z;
    o->rot = pl->rot;
    fn_80006174(o, 4, 1, 2, 0);
    fn_8000853C(o);
    Aura_800453C8(o, 2);
  }
}


static inline f32 Sqrt_80045798(f32 x) {
    static const double _half = 0.5;
    static const double _three = 3.0;
    volatile f32 y;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        y = (f32)(x * guess);
        return y;
    }
    return x;
}

static inline void Fx_80045798(Obj_800453C8 *o, s16 k0, s16 kE) {
    Buf_800453C8 buf;

    memset(&buf, 0, sizeof(buf));
    buf.unk0 = k0;
    buf.unkE = kE;
    fn_80092440(o, &buf);
}

static inline void Fx69_80045798(Obj_800453C8 *o) {
    Buf_800453C8 buf;

    if (o->unk90 != 0) {
        memset(&buf, 0, sizeof(buf));
        buf.unk0 = 1;
        buf.unkE = 0x69;
        buf.unk1A = 1;
        buf.unk1C = 1;
        buf.unk1E = 0xFF;
        fn_80092440(o, &buf);
    }
}

static inline s32 Pick2_80045798(s32 *w, s32 mask, s32 *r) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if ((mask & (1 << i)) && w[i] != 0) {
            *r -= w[i];
            if (*r < 0) {
                return i;
            }
        }
    }
    return 0;
}

static inline s32 Use_80045798(Obj_800453C8 *o, Obj_800453C8 *pl) {
    Itm_800453C8 *it = &lbl_8017C208;
    s32 idx = fn_80070198(pl->unkA3);

    if ((u16)idx == 0xFFFF) {
        return 0;
    }
    fn_8007EBDC(pl, idx, 0);
    it->unkC++;
    it->unk12++;
    fn_8009AB70(0x10, 0x5A, 0x3F, 0);
    o->unk48 = 1;
    fn_80006174(o, 2, 1, 2, 0);
    o->unkB8 = 2;
    return 1;
}

#define Rnd_80045798() ((f32)(rand() % 100) / 100.0f)

static inline f32 Dist2_80045798(UnkVec *v, Obj_800453C8 *pl) {
    f32 dz = v->z - pl->z;
    f32 dx = v->x - pl->x;
    return dx * dx + dz * dz;
}

static inline void Init_80045798(Obj_800453C8 *e, UnkVec *best, Obj_800453C8 *pl) {
    fn_80058C0C(e, lbl_8023EC78 + 0x5A48);
    *(UnkVec *)e = *best;
    e->rot = fn_8000BBF8(pl->x - e->x, pl->z - e->z);
    e->unk30 = 0.0f;
    e->unk34 = 3.141592f + (e->rot + 2.0943952f * (Rnd_80045798() - 0.5f));
    e->unk84 = 500.0f;
    e->unk88 = 1000.0f;
    e->unkB4 = 3;
    e->unkA6 = 1;
    fn_80006174(e, 1, 1, 1, 0);
    fn_8000853C(e);
    e->unkB8 = 0;
    Aura_800453C8(e, 1);
}

static inline UnkVec *FindBest_80045798(Obj_800453C8 *pl) {
    UnkVec *best = NULL;
    f32 bd = 4e8f;
    s32 j;

    j = (s32)(best = NULL);
    for (; j < lbl_801B9800.count; j++) {
        f32 dx = lbl_801B9800.entries[j].x - pl->x;
        f32 dz = lbl_801B9800.entries[j].z - pl->z;
        f32 d = dx * dx + dz * dz;

        if (!(d < 2.5e7f) && !(d > 4e8f) && !(d > bd)) {
            bd = d;
            best = &lbl_801B9800.entries[j];
        }
    }
    return best;
}

void fn_80045798(void) {
    s32 sum;
    Obj_800453C8 *e = (Obj_800453C8 *)(lbl_80211C18 + 0x25740);
    f32 new_var;
    Obj_800453C8 *pl = (Obj_800453C8 *)(lbl_80211C18 + 0x1A900);
    Obj_800453C8 *o = e;
    u32 i;

    if (lbl_80211B80[0] != 0) {
        for (i = 0; i < 4; i++, o++) {
            if (o->unk90 != 0) {
                AuraUpd_800453C8(o, 1);
            }
        }
        return;
    }
    if (--lbl_801B9800.unk0 <= 0) {
        if (lbl_801B9800.unk0 == 0) {
            u32 n;

            for (n = 0; n < 4; n++, e++) {
                if (e->unk90 == 0) {
                    break;
                }
            }
            if (n != 4) {
                UnkVec *best = FindBest_80045798(pl);

                if (best != NULL) {
                    Init_80045798(e, best, pl);
                }
            }
        }
        {
            Cfg_800453C8 *g = lbl_802F2750;
            lbl_801B9800.unk0 = g->unk308 + rand() % g->unk30A;
        }
    }
    for (i = 0; i < 4; i++, o++) {
        if (o->unk90 != 0) {
            switch (o->unkB8) {
            case 0:
                if (o->unk50 >= o->unk5C) {
                    Cfg_800453C8 *g;

                    fn_80006174(o, 3, 1, 2, 5);
                    g = lbl_802F2750;
                    o->unkB8 = 1;
                    o->unkBA = g->unk30C + rand() % g->unk30E;
                    o->unkBC = 0;
                }
                break;
            case 1: {
                f32 q;
                f32 dz = pl->z - o->z;
                f32 dx = pl->x - o->x;
                f32 dy = pl->y - o->y;
                f32 d = dx * dx + dz * dz;
                f32 mx;
                f32 acc;
                UnkVec a;
                UnkVec b;

                if (lbl_802F2840 == 0 && d < 250000.0f && dy < o->unk88 && dy > -pl->unk88) {
                    s32 mask = 7;
                    s32 w[3];
                    s32 k;
                    s8 a;

                    Fx_80045798(o, 1, 0xC4);
                retry:
                    sum = 0;
                    q = fn_8006AA90(pl->unkA3, 0);
                    a = lbl_802F2750->unk304;
                    {
                        s32 wi = (s32)(2.0f * (f32)a * (1.0f - fn_8001606C(pl)));

                        w[0] = a + wi;
                    }
                    a = lbl_802F2750->unk305;
                    {
                        f32 r1 = 1.0f - fn_80015F58(pl);
                        s32 wi = (s32)(2.0f * (f32)a * r1);

                        w[1] = a + wi;
                    }
                    if (q) {
                        q = fn_8006F914(pl->unkA3) / q;
                    }
                    {
                        s8 c = lbl_802F2750->unk306;
                        w[2] = c + (s32)(2.0f * (f32)c * q);
                    }
                    for (k = 0; k < 3; k++) {
                        if (mask & (1 << k)) {
                            sum += w[k];
                        }
                    }
                    sum = rand() % sum;
                    switch (Pick2_80045798(w, mask, &sum)) {
                    case 0: {
                        s16 m = fn_80016240(pl);
                        s16 old = pl->unkA0;

                        pl->unkA0 = old + m / 10;
                        if (pl->unkA0 > m) {
                            pl->unkA0 = m;
                        }
                        old -= pl->unkA0;
                        fn_8004D330(1, -old, pl);
                        fn_8007ED04(pl);
                        fn_8009AB70(0x24, 0x5A, 0x3F, 0);
                        o->unk48 = 1;
                        fn_80006174(o, 2, 1, 2, 0);
                        o->unkB8 = 2;
                        break;
                    }
                    case 1: {
                        s8 t = fn_8001617C(pl);

                        if (pl->unkA2 == t) {
                            u32 *base = (u32 *)lbl_802659F4;

                            fn_8006F5E4(pl->unkA3, 10);
                            fn_80051048(base[(pl->unkA3 << 5) + 5]);
                        }
                        pl->unkA2 = t;
                        fn_8009AB70(0xC, 0x5A, 0x3F, 0);
                        Fx_80045798(pl, 0, 0xE1);
                        o->unk48 = 1;
                        fn_80006174(o, 2, 1, 2, 0);
                        o->unkB8 = 2;
                        break;
                    }
                    case 2:
                        if (Use_80045798(o, pl) == 0) {
                            mask &= ~4;
                            goto retry;
                        }
                        break;
                    }
                } else if (--o->unkBA == 0) {
                    fn_80006174(o, 2, 1, 2, 5);
                    o->unkB8 = 3;
                } else if (o->unkBA % 15 == 0) {
                    f32 c;
                    f32 l;
                    f32 rr;

                    a.x = o->x;
                    a.y = 1400.0f + o->y;
                    a.z = o->z;
                    {
                        f32 rot = o->rot;

                        b.x = 5000.0f * (f32)sin(rot) + a.x;
                        b.y = a.y;
                        new_var = o->rot;
                        b.z = 5000.0f * (f32)cos(new_var) + a.z;
                    }
                    c = fn_8004EAE8(&a, &b, 0);
                    if (Rnd_80045798() > c) {
                        b.x = 5000.0f * (f32)sin(1.0471976f + o->rot) + a.x;
                        new_var = 1.0471976f + o->rot;
                        b.y = a.y;
                        b.z = 5000.0f * (f32)cos(new_var) + a.z;
                        l = fn_8004EAE8(&a, &b, 0);
                        b.x = 5000.0f * (f32)sin(o->rot - 1.0471976f) + a.x;
                        new_var = o->rot - 1.0471976f;
                        b.y = a.y;
                        b.z = 5000.0f * (f32)cos(new_var) + a.z;
                        rr = fn_8004EAE8(&a, &b, 0);
                        if (c > l && c > rr) {
                            o->unk34 = 2.0943952f * (Rnd_80045798() - 0.5f) + o->rot;
                        } else if (l > rr) {
                            o->unk34 = 1.0471976f + o->rot;
                        } else {
                            o->unk34 = o->rot - 1.0471976f;
                        }
                        fn_80006174(o, 2, 1, 2, 5);
                    } else {
                        d = Sqrt_80045798(d);
                        if (Rnd_80045798() > d / 20000.0f) {
                            fn_80006174(o, 3, 1, 2, 5);
                        } else {
                            fn_80006174(o, 2, 1, 2, 5);
                            o->unk34 = 2.0943952f * (Rnd_80045798() - 0.5f) + o->rot;
                        }
                    }
                }
                if (fn_800773D8(pl, fn_800163DC(pl)) == 0) {
                    mx = 100.0f;
                    acc = 5.0f;
                } else {
                    mx = 50.0f;
                    acc = 2.5f;
                }
                switch (o->unk48) {
                case 2:
                    if (o->unk30 > acc) {
                        o->unk30 -= acc;
                    } else {
                        o->unk30 = 0.0f;
                    }
                    break;
                case 3:
                    if (o->unk30 < mx - acc) {
                        o->unk30 += acc;
                    } else {
                        o->unk30 = mx;
                    }
                    break;
                }
                o->x += o->unk30 * (f32)sin(o->rot);
                o->z += o->unk30 * (f32)cos(o->rot);
                o->y -= 100.0f;
                o->rot = fn_8000BB78(o->rot, o->unk34, 0.08726647f);
                fn_8004F3B8(o);
                if (++o->unkBC >= 30) {
                    Fx69_80045798(o);
                    o->unkBC = 0;
                }
                break;
            }
            case 2:
                if (o->unk91 > 20) {
                    o->unk91 -= 20;
                } else {
                    fn_80058B7C(o);
                }
                break;
            case 3:
                if (o->unk91 > 20) {
                    o->unk91 -= 20;
                } else {
                    fn_80058B7C(o);
                }
                break;
            }
            fn_8000853C(o);
            AuraUpd_800453C8(o, 1);
        }
    }
}




void fn_80046660(UnkVec *v) {
    if (lbl_801B9800.count < 63) {
        lbl_801B9800.entries[lbl_801B9800.count].x = v->x;
        lbl_801B9800.entries[lbl_801B9800.count].y = v->y;
        lbl_801B9800.entries[lbl_801B9800.count].z = v->z;
        lbl_801B9800.count++;
    }
}

void fn_800466BC(void) {
    lbl_801B9800.unk0 = 0;
    lbl_801B9800.count = 0;
}

s32 fn_800466D0(void) {
    return lbl_802F2780;
}