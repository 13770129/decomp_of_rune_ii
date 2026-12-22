#include "types.h"

extern void fn_80006174(void *, s32, s32, s32, s32);

#define F(p, t, o) (*(t *)((u8 *)(p) + (o)))

extern s32 fn_80077378(void *);
extern s32 fn_80077354(void *);
extern u32 fn_8007DA20(void *);
extern void fn_80074AA8(void *, u8 *);
extern u32 fn_800A0F50(void *, s32);
extern f32 fn_8000BBF8(f32, f32);
extern double sin(double);
extern double cos(double);
extern u8 *lbl_802F24C8;
extern void fn_80074AA4();
extern s32 fn_80016304(void *, u16);

static inline s32 Pre_80074C94(u8 *o, u8 *w) {
    s32 r;

    switch (F(o, u16, 0x48)) {
    case 0x15:
    case 0x16:
    case 0x19:
    case 0x1B:
    case 0x36:
        w[0] = 6;
        r = 1;
        break;
    case 0x17:
    case 0x18:
    case 0x1A:
    case 0x1C:
    case 0x37:
        w[0] = 7;
        r = 1;
        break;
    default:
        r = 0;
        break;
    }
    if (r == 1) {
        return 1;
    }
    if (w[0] == 0xB) {
        return 1;
    }
    if (w[0] == 0xF) {
        return 1;
    }
    if (F(o, u16, 0x48) == 0x42) {
        w[0] = 0xE;
        return 1;
    }
    return 0;
}

#pragma push
#pragma optimization_level 4
void fn_80074C94(u8 *o, u8 *w)
{
  s32 new_var;
  s32 done;
  if (Pre_80074C94(o, w) == 1)
  {
    return;
  }
  done = 0;

  new_var = *((s16 *) (o + 0xB8));
  if (*((s16 *) (o + 0xB8)) != 0 && (s16) new_var % 90 == *((s16 *) (o + 0xD0)) && fn_80077378(o) == 0 && fn_80077354(o) == 0)
  {
    fn_80006174(o, 0x15, 1, 1, 10);
    done = 1;
    w[0] = 6;
  }
  if ((((*((u32 *) (((u8 *) o) + 0xB0))) & 4) && (fn_80077378(o) == 0)) && (fn_80077354(o) == 0))
  {
    fn_80006174(o, 0x14, 1, 1, 10);
    done = 1;
    w[0] = 0xD;
  }
  if ((((*((s16 *) (((u8 *) o) + 0xA0))) <= 0) && (w[0] != 7)) && (fn_80077354(o) == 0))
  {
    fn_80006174(o, 0x17, 1, 1, 10);
    done = 1;
    w[0] = 7;
  }
  if ((*((s16 *) (((u8 *) o) + 0xC4))) == 2)
  {
    *((f32 *) (((u8 *) w) + 0x27C)) = 0.0f;
    w[0x288] = (done = 1);
  }
  if (done == 1)
  {
    return;
  }
  if (w[0x288] != 0)
  {
    return;
  }
  if (w[0x2E6] == 2)
  {
    return;
  }
  if (fn_8007DA20(o) == 0)
  {
    fn_80074AA8(o, w);
  }
  if (w[0x288] != 0)
  {
    *((f32 *) (((u8 *) w) + 0x27C)) = 0.0f;
  }
  else
  {
    *((f32 *) (((u8 *) w) + 0x27C)) = ((s8 *) w)[0x11A] * ((s8 *) w)[0x11A] + ((s8 *) w)[0x11B] * ((s8 *) w)[0x11B];
  }

  if ((*((f32 *) (((u8 *) w) + 0x27C))) > 256.0f)
  {
    if (((*((s16 *) (((u8 *) o) + 0xBE))) == 0) && (fn_800A0F50(o, 0x27) == 0))
    {
      f32 c;
      f32 sn;
      f32 s2;
      f32 c2;
      c = cos(*((f32 *) (((u8 *) lbl_802F24C8) + 0x10C)));
      sn = sin(*((f32 *) (((u8 *) lbl_802F24C8) + 0x10C)));
      s2 = sin(*((f32 *) (((u8 *) lbl_802F24C8) + 0x10C)));
      c2 = cos(*((f32 *) (((u8 *) lbl_802F24C8) + 0x10C)));
      *((f32 *) (((u8 *) w) + 0x280)) = fn_8000BBF8((((s8) w[0x11A]) * c2) + (((s8) w[0x11B]) * s2), (((s8) w[0x11A]) * sn) - (((s8) w[0x11B]) * c));
    }
    else
    {
      f32 c;
      f32 sn;
      f32 s2;
      f32 c2;
      c = cos(*((f32 *) (((u8 *) lbl_802F24C8) + 0x10C)));
      sn = sin(*((f32 *) (((u8 *) lbl_802F24C8) + 0x10C)));
      s2 = sin(*((f32 *) (((u8 *) lbl_802F24C8) + 0x10C)));
      c2 = cos(*((f32 *) (((u8 *) lbl_802F24C8) + 0x10C)));
      *((f32 *) (((u8 *) w) + 0x280)) = fn_8000BBF8((((s32) (-((s8) w[0x11A]))) * c2) - (((s8) w[0x11B]) * s2), (((s32) (-((s8) w[0x11A]))) * sn) + (((s8) w[0x11B]) * c));
    }
  }
  switch (w[0])
  {
    case 0:
      if (((*((f32 *) (((u8 *) w) + 0x27C))) > 256.0f) && ((*((f32 *) (((u8 *) o) + 0x50))) >= 0.0f))
    {
      w[0] = 1;
    }
      break;

    case 1:
      if ((0.0f == (*((f32 *) (((u8 *) o) + 0x58)))) && ((*((f32 *) (((u8 *) w) + 0x27C))) < 256.0f))
    {
      w[0] = 0;
    }
      break;

  }

}


#pragma pop

typedef struct {
    u8 _pad[8];
    void (*unk8)(void *, u8 *, void *);
} UnkStruct800751C0;

void fn_800751C0(void *arg0, u8 *arg1) {
    UnkStruct800751C0 *p;

    p = (UnkStruct800751C0 *)(arg1 + (*arg1 << 2));
    p->unk8(arg0, arg1, p);
}

void fn_800751F4(void *arg0, u8 *arg1) {
    u32 i;

    for (i = 0; i < 0x20; i++) {
        ((void **)(arg1 + 0x8))[i] = fn_80074AA4;
    }
    for (i = 0; i < 0x20; i++) {
        ((void **)(arg1 + 0x8))[i] = fn_80074C94;
    }
}

void fn_80075248(void *arg0, u8 *arg1, s32 anim) {
    if (fn_80016304(arg0, anim) != 0) {
        switch ((u16)anim) {
        case 0x1F:
        case 0x20:
        case 0x21:
            ((u8 *)arg0)[0xA4] = 0;
            break;
        case 0x22:
        case 0x23:
        case 0x24:
            ((u8 *)arg0)[0xA4] = 1;
            break;
        }
        fn_80006174(arg0, anim, 1, 1, 5);
        arg1[0] = 4;
        arg1[0x2EC] = 0;
    }
}

void fn_800752F8(void *arg0, u8 *arg1, s32 arg2) {
    fn_80006174(arg0, arg2, 1, 2, 5);
    *arg1 = 1;
}

void fn_8007533C(void *arg0, u8 *arg1, s32 arg2) {
    fn_80006174(arg0, arg2, 1, 2, 10);
    *arg1 = 0;
}
