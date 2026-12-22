#include "types.h"

extern s32 printf(const char *, ...);
extern void *memset(void *, s32, u32);

typedef struct {
    u8 pad0[0xC];
    u32 unkC;
    u8 pad10[0x94];
} Sub_8008E6D0; /* 0xA4 */

typedef struct {
    u16 id;
    u16 pad2;
    u32 *ptr;
    u8 pad8[4];
    Sub_8008E6D0 sub[16];
    u8 padA4C[0x200];
} Slot_8008E6D0; /* 0xC4C */

extern Slot_8008E6D0 lbl_80268278[];
extern u32 *lbl_802F2880;
extern u32 *lbl_802F2884;
extern s32 lbl_802F2888;
extern u8 lbl_8027DAC8[];

static inline s32 Find_8008E6D0(s32 id) {
    s32 i;

    for (i = 0; i < 0x1C; i++) {
        if (id == lbl_80268278[i].id) {
            return 1;
        }
    }
    return 0;
}

/* NONMATCHING: 96.0%, regalloc: second slot loop (orig s r5 / i r4) and orig rereads *p after the 0x190 check into a fresh q (r8); jump table/printf path identical */
static inline u32 *SkipCmd_8008E6D0(u32 *p, u32 w) {
    u32 hi = w >> 16;
    u32 lo = w & 0xFFFF;

    switch (hi) {
    case 0x192:
        p += ((s32)lo >> 8) * 5 + 1;
        break;
    case 0x196:
        p += lo;
        break;
    case 0x19D:
        p += lo + 1;
        break;
    case 0x190:
    case 0x191:
    case 0x194:
    case 0x195:
    case 0x197:
        break;
    default:
        p += lo * 2;
        break;
    }
    return p;
}

const char lbl_8015D470[0x38] = "\x83G\x83\x89\x81[\x81I\x81I \x83X\x83N\x83\x8A\x83v\x83g\x8A\xD6\x90\x94 ID:%d \x82\xCD\x91\xB6\x8D\xDD\x82\xB5\x82\xDC\x82\xB9\x82\xF1\x81I\x81I\n";

s32 fn_8008E6D0(s32 id)
{
  u32 *new_var2;
  u32 i;
  unsigned int new_var3;
  Slot_8008E6D0 *s;
  u32 *p;
  int new_var;
  u32 w;
  u32 lo;
  u32 hi;
  u32 k;
  new_var3 = 0xFFFFFFFFFFFFFFFFu;
  if (Find_8008E6D0(id))
  {
    return 0;
  }
  s = 0;
  if (!s->ptr)
  {
  }
  i = 0;
  while (i < 0x1C)
  {
    if (lbl_80268278[i].id == 0)
    {
      s = &lbl_80268278[i];
      break;
    }
    i++;
  }

  s->id = id;
  s->ptr = lbl_802F2884;
  for (;;)
  {

    {
      u32 cmd;
      new_var2 = s->ptr;
      p = new_var2;
      w = *p;
      lo = 0xFFFF;
      lo = w & lo;
      hi = (w & new_var3) >> 16;
      if (hi == 0x190)
      {
        if (lo == id)
        {
          break;
        }
        if (lo == 0x7FFE)
        {
          printf(lbl_8015D470, id);
          return 0;
        }
      }
      cmd = *(p++);
      p = SkipCmd_8008E6D0(p, cmd);
      s->ptr = p;
    }
  }

  for (k = 0; k < 0x10; k++)
  {
    u8 *q = ((u8 *) s) + (k * 0xA4);
    *((u32 *) (q + 0xC)) = (new_var = 0);
  }


  return i;
}



static inline void Zero_8008E860(Sub_8008E6D0 *d)
{
  u32 *q = (u32 *) d;
  s32 n = 0x29;

  while ((n--) != 0)
  {
    *(q++) = 0;
  }
}

void fn_8008E860(void)
{
  s32 i;
  u32 *p;
  Slot_8008E6D0 *s;

  p = lbl_802F2880;
  lbl_802F2888 = 0;
  lbl_802F2884 = p;
  memset(lbl_8027DAC8, 0, 0x400);
  for (i = 0; i < 0x1C; i++)
  {
    lbl_80268278[i].ptr = lbl_802F2884;
    s = &lbl_80268278[i];
    Zero_8008E860(s->sub);
    s->id = 0;
  }

}
