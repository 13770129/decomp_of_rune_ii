#include "types.h"

typedef struct {
    f32 x, y, z;
    u8 padC[0x48 - 0xC];
    u16 unk48;
    u8 pad4A[0x84 - 0x4A];
    f32 unk84;
    f32 unk88;
    u8 pad8C[0x90 - 0x8C];
    u8 unk90;
    u8 pad91[0xA3 - 0x91];
    u8 unkA3;
    u8 padA4[0xA8 - 0xA4];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    s32 unkB0;
    u8 padB4[0xB6 - 0xB4];
    u8 unkB6;
    u8 padB7[0x110 - 0xB7];
} Obj_8003255C;

typedef struct {
    u8 pad0[0xDC];
    u8 unkDC;
    u8 padDD[0x110 - 0xDD];
    u8 unk110;
} Info_8003255C;

typedef struct Work_8003255C Work_8003255C;
typedef void (*Fn_8003255C)(Obj_8003255C *, Work_8003255C *);

struct Work_8003255C {
    u8 unk0;
    u8 pad1[0x8 - 0x1];
    Fn_8003255C unk8[32];
    Fn_8003255C unk88[32];
    s32 unk108;
    s32 unk10C;
    s32 unk110;
    s32 unk114;
    u16 unk118;
    u16 unk11A;
    u8 pad11C[0x278 - 0x11C];
    Info_8003255C *unk278;
    u8 pad27C[0x28A - 0x27C];
    u16 unk28A;
    u16 unk28C;
    u8 pad28E[0x293 - 0x28E];
    u8 unk293;
    u8 pad294[0x2F0 - 0x294];
    s32 unk2F0;
    s32 unk2F4;
    s32 unk2F8;
    s32 unk2FC;
    u32 unk300;
    s32 unk304;
    Obj_8003255C *unk308;
    u8 pad30C[0x328 - 0x30C];
    u8 unk328;
    u8 pad329[0x339 - 0x329];
    u8 unk339;
    u8 pad33A[0x35C - 0x33A];
    u16 unk35C;
};

typedef struct {
    u8 pad[0x360];
} Mdl_8003255C;

typedef struct {
    s32 unk0;
    u16 unk4;
} Rec_8003255C;

extern u8 lbl_80211C18[];
extern u8 lbl_80211B80[];
extern Mdl_8003255C lbl_801AABC0[];
extern Mdl_8003255C lbl_801A4680[];
extern Mdl_8003255C lbl_801A3FC0[];
extern Info_8003255C *fn_80016428(void *);
extern double __frsqrte(double);
extern u16 fn_8001AFE0(Obj_8003255C *, s32);
extern u32 fn_8007C910(Obj_8003255C *);
extern void fn_8009F640(Obj_8003255C *);
extern s32 fn_800740C8(Obj_8003255C *);
extern s32 fn_8004F3B8(Obj_8003255C *);
extern s32 fn_8004EFC0(Obj_8003255C *, f32);
extern s32 fn_80005FFC(u8);
extern s32 fn_80006014(u8);
extern s32 fn_8000602C(u8);
extern Rec_8003255C *fn_80005FE4(u8);
extern u16 *fn_8007E7A8(u8);
extern void fn_80074408(Obj_8003255C *, Work_8003255C *);

Work_8003255C *fn_80032C80(Obj_8003255C *o);

static inline BOOL Eq_8003255C(u8 a, u8 b) {
    return a == b;
}

static inline float SqrtF_8003255C(float x) {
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

s32 fn_8003255C(Obj_8003255C *o) {
    Info_8003255C *inf = fn_80016428(o);
    u32 nine = Eq_8003255C(9, inf->unkDC);
    Obj_8003255C *p;
    Work_8003255C *w;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 r;
    f32 d2;
    f32 d;

    if (o->unkB6 != 0) {
        return 0;
    }
    for (p = (Obj_8003255C *)(lbl_80211C18 + 0x1F580); p != (Obj_8003255C *)(lbl_80211C18 + 0x21560); p++) {
        if (p->unk90 == 0 || p->unkB6 != 0 || p == o) {
            continue;
        }
        if (nine != 0 && fn_80016428(p)->unkDC != 9) {
            continue;
        }
        w = fn_80032C80(p);
        switch (w->unk278->unkDC) {
        case 1:
            if (o == w->unk308) {
                continue;
            }
            break;
        case 2:
        case 3:
        case 4:
            continue;
        }
        if (w->unk28C != 0) {
            continue;
        }
        dz = p->z - o->z;
        dx = p->x - o->x;
        dy = p->y - o->y;
        r = p->unk84 + o->unk84;
        d2 = dx * dx + dz * dz;
        if (dy < -p->unk88 || dy > o->unk88 || d2 > r * r) {
            continue;
        }
        if (d2 > 0.1f) {
            d = SqrtF_8003255C(d2);
            if (r - d > 100.0f) {
                o->x = o->x - 100.0f * (dx / d);
                o->z = o->z - 100.0f * (dz / d);
            } else {
                o->x = p->x - r * (dx / d);
                o->z = p->z - r * (dz / d);
            }
        } else {
            o->x = 100.0f + p->x;
        }
        return 1;
    }
    return 0;
}

/* NONMATCHING: 98.1%, o/nine callee-saved registers swapped (r30/r31) vs fn_8003255C */
s32 fn_800327B0(Obj_8003255C *o)
{
  Info_8003255C *inf = fn_80016428(o);
  u32 nine = Eq_8003255C(9, inf->unkDC);
  Obj_8003255C *p;
  Work_8003255C *w;
  f32 dx;
  f32 dy;
  f32 dz;
  Work_8003255C *new_var;
  f32 r;
  f32 d2;
  f32 d;
  if (o->unkB6 != 0)
  {
    return 0;
  }
  for (p = (Obj_8003255C *) (lbl_80211C18 + 0x1AB20); p != ((Obj_8003255C *) (lbl_80211C18 + 0x1F580)); p++)
  {
    if (((p->unk90 == 0) || (p->unkB6 != 0)) || (p == o))
    {
      continue;
    }
    if ((nine != 0) && (fn_80016428(p)->unkDC != 9))
    {
      continue;
    }
    new_var = fn_80032C80(p);
    w = new_var;
    switch (w->unk278->unkDC)
    {
      case 1:
        if (o == w->unk308)
      {
        continue;
      }
        break;

      case 2:

      case 3:

      case 4:
        continue;

    }

    if ((w->unk28C != 0) && (w->unk0 != 0x18))
    {
      continue;
    }
    dz = p->z - o->z;
    dx = p->x - o->x;
    dy = p->y - o->y;
    r = p->unk84 + o->unk84;
    d2 = (dx * dx) + (dz * dz);
    if (((dy < (-p->unk88)) || (dy > o->unk88)) || (d2 > (r * r)))
    {
      continue;
    }
    if (d2 > 0.1f)
    {
      d = SqrtF_8003255C(d2);
      if ((r - d) > 100.0f)
      {
        o->x = o->x - (100.0f * (dx / d));
        o->z = o->z - (100.0f * (dz / d));
      }
      else
      {
        o->x = p->x - (r * (dx / d));
        o->z = p->z - (r * (dz / d));
      }
    }
    else
    {
      o->x = 100.0f + p->x;
    }
    return 1;
  }

  return 0;
}

void fn_80032A10(Obj_8003255C *o, Work_8003255C *w) {
    if (lbl_80211B80[0] == 3) {
        return;
    }
    if (o->unk48 != fn_8001AFE0(o, 6)) {
        if (w->unk278->unkDC == 0xA && fn_8007C910(o) == 1) {
            return;
        }
        if (w->unk278->unk110 == 0x19) {
            fn_8009F640(o);
        }
        if (w->unk278->unkDC != 5 && fn_80016428(o)->unkDC != 9) {
            w->unk2F0 = fn_800740C8(o);
        }
        w->unk2F4 = fn_800327B0(o);
        w->unk2F8 = fn_8003255C(o);
        if (w->unk293 == 0) {
            if (w->unk28A == 0) {
                o->y -= 100.0f;
            }
            if (w->unk35C != 0) {
                o->y -= 100.0f + w->unk35C;
            }
            o->unkB0 = w->unk2FC = fn_8004F3B8(o);
            if (w->unk35C != 0) {
                o->y += w->unk35C;
            }
        } else {
            o->unkB0 = w->unk2FC = fn_8004EFC0(o, o->unk88 / 2);
        }
        if (!(w->unk2FC & 0x01000000) && w->unk300 == 0) {
            w->unk304 = 0;
        } else {
            w->unk304++;
        }
        if (w->unk278->unkDC != 0xA && (o->unkB0 & 0x20000)) {
            w->unk339 = 1;
        }
    } else {
        switch (w->unk278->unkDC) {
        case 1:
            if (w->unk293 == 0) {
                o->unkB0 = w->unk2FC = fn_8004F3B8(o);
            } else {
                o->unkB0 = w->unk2FC = fn_8004EFC0(o, o->unk88 / 2);
            }
            break;
        case 2:
        case 3:
        case 4:
            o->unkB0 = w->unk2FC = fn_8004EFC0(o, o->unk88 / 2);
            break;
        }
    }
}

Work_8003255C *fn_80032C80(Obj_8003255C *o) {
    if (lbl_80211C18 + 0x1AB20 <= (u8 *)o && (u8 *)o < lbl_80211C18 + 0x1F580) {
        return (Work_8003255C *)&lbl_801AABC0[((u8 *)o - (lbl_80211C18 + 0x1AB20)) / 0x110];
    }
    if (lbl_80211C18 + 0x1F580 <= (u8 *)o && (u8 *)o < lbl_80211C18 + 0x21560) {
        return (Work_8003255C *)&lbl_801A4680[((u8 *)o - (lbl_80211C18 + 0x1F580)) / 0x110];
    }
    if (lbl_80211C18 + 0x22000 <= (u8 *)o && (u8 *)o < lbl_80211C18 + 0x22220) {
        return (Work_8003255C *)&lbl_801A3FC0[((u8 *)o - (lbl_80211C18 + 0x22000)) / 0x110];
    }
    return NULL;
}

void fn_80032D90(Obj_8003255C *o, Work_8003255C *w) {
    u32 a;
    u32 b;
    u32 c;
    Rec_8003255C *r;
    u16 *q;

    a = (u16)fn_80005FFC(o->unkA3);
    b = (u16)fn_80006014(o->unkA3);
    c = (u16)fn_8000602C(o->unkA3);
    r = fn_80005FE4(o->unkA3);
    q = fn_8007E7A8(o->unkA3);

    w->unk108 = a;
    w->unk10C = b;
    w->unk110 = c;
    w->unk114 = r->unk0;
    w->unk118 = r->unk4;
    w->unk11A = *q;
    if (w->unk278->unkDC == 0xA) {
        fn_80074408(o, w);
    }
    if (w->unk328 == 0) {
        if (o->unkA8 == 0) {
            goto do_calls;
        }
    }
    return;
do_calls:
    w->unk8[w->unk0](o, w);
    w->unk88[w->unk0](o, w);
}
