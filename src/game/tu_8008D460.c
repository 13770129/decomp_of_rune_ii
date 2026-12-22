#include "types.h"

typedef struct Cmd {
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
} Cmd; /* size 0x08 */

extern void* lbl_802F288C;
extern u8 lbl_8027DAC8[];

void fn_8008D460(Cmd *arg0, s32 arg1)
{
  s32 temp;
  s32 idx;
  u8 *p;
  u8 *q;
  temp = arg0->unk0;
  q = (u8 *) arg0->unk4;
  idx = (unsigned long long) (temp >> 8);
  switch ((u8) temp)
  {
    case 0x11:
      break;

    case 0x12:
      idx = (idx >> 8) & 0xFFFF;
      p = ((u8 *) lbl_802F288C) + ((u32) q);
      switch (idx)
    {
      case 0:
        *((u8 *) (p + 0xA4C)) = arg1;
        break;

      case 1:
        *((u8 *) (p + 0xA4C)) = arg1;
        break;

      case 2:
        *((u16 *) (p + 0xA4C)) = arg1;
        break;

      case 3:
        *((u16 *) (p + 0xA4C)) = arg1;
        break;

      case 4:
        *((u32 *) (p + 0xA4C)) = arg1;
        break;

      case 5:
        *((u32 *) (p + 0xA4C)) = arg1;
        break;

      case 6:
        *((u32 *) (p + 0xA4C)) = arg1;
        break;

    }

      break;

    case 0x13:
      p = lbl_8027DAC8;
      switch ((idx >> 8) & 0xFFFF)
    {
      case 0:
        p[(u32) q] = arg1;
        break;

      case 1:
        p[(u32) q] = arg1;
        break;

      case 2:
        *((u16 *) (&p[(u32) q])) = arg1;
        break;

      case 3:
        *((u16 *) (&p[(u32) q])) = arg1;
        break;

      case 4:
        *((u32 *) (&p[(u32) q])) = arg1;
        break;

      case 5:
        *((u32 *) (&p[(u32) q])) = arg1;
        break;

      case 6:
        *((u32 *) (&p[(u32) q])) = arg1;
        break;

    }

      break;
  }

}

