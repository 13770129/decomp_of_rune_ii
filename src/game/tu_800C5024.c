#include "types.h"

typedef struct {
    /* 0x00 */ u32 unk00;
    /* 0x04 */ u16 *unk04;
    /* 0x08 */ s16 unk08;
    /* 0x0A */ s16 unk0A;
    /* 0x0C */ u16 unk0C;
    /* 0x0E */ u16 unk0E;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ u8 unk14;
    /* 0x15 */ u8 unk15;
    /* 0x16 */ u8 pad16[0x18 - 0x16];
    /* 0x18 */ u32 unk18;
    /* 0x1C */ u32 unk1C;
    /* 0x20 */ u32 unk20;
    /* 0x24 */ u8 pad24[0x1E3C - 0x24];
    /* 0x1E3C */ u16 unk1E3C;
} Work_800C5024;

typedef struct {
    /* 0x00 */ u32 unk00;
    /* 0x04 */ u16 *unk04;
    /* 0x08 */ u16 unk08;
    /* 0x0A */ u16 unk0A;
    /* 0x0C */ u8 unk0C;
    /* 0x0D */ u8 unk0D;
    /* 0x0E */ u8 pad0E[0x10 - 0x0E];
    /* 0x10 */ u32 unk10;
} InitArg_800C5024;

typedef struct {
    u32 d0;
    u32 d1;
    u32 d2;
    u32 d3;
} RoData_800C5024;

extern Work_800C5024 *lbl_802F2A28;

const RoData_800C5024 lbl_8015DEA8 = { 1, 0x00020002, 0x00030003, 0x00070004 };

extern void fn_80062A78(void *, s32, s32);
extern u16 fn_8006F584(u8);
extern void fn_800AFA54();
extern void fn_800AF9F4();
extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void fn_800B3FDC(void);
extern s32 fn_800B40BC(void);
extern void fn_800BB4AC(void *);
extern void fn_800BCD50(u8, void *, u16);
extern void fn_800BD724(u8, void *, u16);
extern void fn_800BC910(u8, u16);
extern void fn_800BD4A4(u8, u16);
extern void fn_800BF204(void *, s32);
extern void fn_800BF72C(s32, s32);
extern void fn_800CCF10(s32, void *, u16, void *);
extern s32 fn_800690D0(u8, u16);
extern void fn_800C4374(void);

/* NONMATCHING (98.4%): regalloc, same as twin fn_800DD8CC: entry constants (orig li r6,1; lis r5,1; subi r0,r5,1 / ours lis r6; li r7) cascade into copy temps, last work ptr r29 vs r31 */
void fn_800C5024(Work_800C5024 *arg0, InitArg_800C5024 *arg1)
{
  u8 sp18[0x10];
  RoData_800C5024 sp8;
  InitArg_800C5024 *new_var;
  u8 *new_var3;
  u8 *q;
  u8 *p;
  s32 w0;
  u16 k;
  Work_800C5024 *new_var2;
  lbl_802F2A28 = arg0;
  lbl_802F2A28->unk00 = arg1->unk00;
  lbl_802F2A28->unk04 = arg1->unk04;
  lbl_802F2A28->unk08 = 1;
  lbl_802F2A28->unk0E = arg1->unk08;
  lbl_802F2A28->unk10 = arg1->unk0A;
  lbl_802F2A28->unk12 = 0xFFFF;
  lbl_802F2A28->unk14 = arg1->unk0C;
  lbl_802F2A28->unk15 = 0;
  lbl_802F2A28->unk18 = arg1->unk10;
  lbl_802F2A28->unk1C = 0;
  new_var = arg1;
  lbl_802F2A28->unk20 = 0;
  if (arg1->unk0D != 0)
  {
    lbl_802F2A28->unk1E3C = *new_var->unk04;
  }
  else
  {
    lbl_802F2A28->unk1E3C = fn_8006F584(lbl_802F2A28->unk14);
  }
  fn_80062A78(((u8 *) lbl_802F2A28) + 0x24, 0xA, 4);
  fn_800B3B90(lbl_802F2A28->unk00, ((u8 *) lbl_802F2A28) + 0x6C, ((u8 *) lbl_802F2A28) + 0x1264, ((u8 *) lbl_802F2A28) + 0x1AFC, 0);
  arg0 = lbl_802F2A28;
  w0 = arg0->unk00;
  p = ((u8 *) arg0) + 0x6C;
  q = ((u8 *) arg0) + 0x1264;
  arg0->unk08 = 1;
  lbl_802F2A28->unk20 = 0;
  fn_800AFA54(w0, p, 0, 1);
  if (lbl_802F2A28->unk10 != 3)
  {
    fn_800AFA54(w0, p + 0x61C, 0, 0);
  }
  fn_800AF9F4(w0, q, 0, 0);
  fn_800AF9F4(w0, q + 0x2EC, 0, 0);
  arg0 = lbl_802F2A28;
  arg0->unk0A = arg0->unk1E3C;
  switch (arg0->unk0A)
  {
    case 0:
      k = 1;
      break;
      sp8 = lbl_8015DEA8;

    case 1:
      k = 3;
      break;

    case 2:
      k = 5;
      break;

    case 3:
      k = 7;
      break;

    case 4:
      k = 9;
      break;

    case 5:
      k = 0xB;
      break;

    case 6:
      k = 0xD;
      break;

    case 7:
      k = 0xF;
      break;

    default:
      k = 1;
      break;

  }

  arg0->unk0C = k;
  fn_800CCF10(arg0->unk00, ((u8 *) lbl_802F2A28) + 0x6C, arg0->unk0C, sp18);
  fn_800BB4AC(sp18);
  fn_800C4374();
  arg0 = lbl_802F2A28;

  sp8 = lbl_8015DEA8;
  new_var2 = arg0;
  if (fn_800B40BC())
  {
    if (((!new_var2) && (!arg0)) && (!new_var2))
    {
    }
    fn_800B3FDC();
  }
  new_var3 = (u8 *) arg0;
  fn_800BF72C(2, (fn_800690D0(lbl_802F2A28->unk14, arg0->unk0A)) ? (8) : (9));
  fn_800BF204(&sp8, 4);
  if (arg0->unk10 == 3)
  {
    fn_800BC910(arg0->unk14, arg0->unk0A);
    fn_800BD4A4(arg0->unk14, arg0->unk0A);
  }
  else
  {
    fn_800BCD50(new_var2->unk14, new_var3 + 0x11AC, (u16) new_var2->unk0A);
    fn_800BD724(new_var2->unk14, ((u8 *) new_var2) - -0x1208, (u16) arg0->unk0A);
  }

}

extern void fn_800AF5A0(s32, void *, void *, s32, s32, s32);
extern void fn_800B39A0(s32, void *, void *, s32, s32);
extern void fn_800B3A08(void);
extern void fn_800B40CC(void);
extern void fn_800BB978(void);
extern void fn_800BF358(void);
extern void fn_800BF830(void);
extern u8 *lbl_802F2A30;
extern void fn_80061EE0(void *, s32);

typedef struct {
    u8 pad0[0x4C];
    char *unk4C;
    u8 pad50[0x5C - 0x50];
} Item_800C532C;

typedef struct {
    u8 pad[0x2C];
} Obj_800C532C;

typedef struct {
    u8 pad[0xB0];
} Slot_800C532C;

typedef struct {
    s32 unk0;
    s16 *unk4;
    u16 unk8;
    s16 unkA;
    u16 unkC;
    u8 padE[0x12 - 0xE];
    s16 unk12;
    u8 unk14;
    u8 unk15;
    u8 pad16[0x20 - 0x16];
    s32 unk20;
} Head_800C532C;

typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
} Pad_800C532C;

typedef struct {
    u8 pad0[0x44];
    Pad_800C532C unk44;
} Input_800C532C;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800C532C;

#define H_800C532C ((Head_800C532C *)lbl_802F2A30)
#define IT_800C532C(g) ((Item_800C532C *)((u8 *)(g) + 0x6C))

extern s32 fn_800BB678(void);
extern void fn_800BB2D8(void *);
extern void fn_800BF63C(s32);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800BB410(void);
extern void fn_8009AB70(s32, s32, s32, s32);
extern char *fn_8004C248(s32, s32);
extern void fn_80061DAC(void *);
extern void fn_80061D40(void *);

inline static void Move_800C532C(s16 d)
{
  Head_800C532C *w;
  s16 sel;
  u8 sp[0xC];
  w = (Head_800C532C *) lbl_802F2A30;
  sel = w->unkA;
  if (fn_800BB678() != 0)
  {
    return;
  }
  sel += d;
  if (sel < 0)
  {
    sel = 1;
  }
  else
    if (sel >= 2)
  {
    sel = 0;
  }
  if (w->unkA == sel)
  {
    return;
  }
  w->unkA = sel;
  {
    u16 k;
    switch (sel)
    {
      case 0:
        k = 0;
        break;

      case 1:
        k = 4;
        break;

      default:
        k = 0;
        break;

    }

    w->unkC = k;
  }
  fn_800CCF10(w->unk0, lbl_802F2A30 + 0x6C, w->unkC, sp);
  fn_800BB2D8(sp);
  fn_800BF63C(0x28);
  {
    u8 *g = lbl_802F2A30;
    s32 a = ((Head_800C532C *) g)->unk0;
    if (sel == 0)
    {
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[11].unk4C = fn_8004C248(0xF, 0x6B);
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[14].unk4C = fn_8004C248(0xF, 0x6C);
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[17].unk4C = fn_8004C248(0xF, 0x6A);
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[20].unk4C = fn_8004C248(0xF, 0x69);
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[23].unk4C = fn_8004C248(0xF, 0x67);
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[26].unk4C = fn_8004C248(0xF, 0x66);
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[27].unk4C = fn_8004C248(0xF, 0x65);
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[30].unk4C = fn_8004C248(0xF, 0x64);
      fn_800AFA54(a, &((Item_800C532C *) (((u8 *) g) + 0x6C))[24], 0, 0);
    }
    else
    {
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[11].unk4C = fn_8004C248(0xF, 0x66);
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[14].unk4C = fn_8004C248(0xF, 0x6C);
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[17].unk4C = fn_8004C248(0xF, 0x6A);
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[20].unk4C = fn_8004C248(0xF, 0x69);
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[23].unk4C = fn_8004C248(0xF, 0x67);
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[26].unk4C = 0;
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[27].unk4C = 0;
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[30].unk4C = fn_8004C248(0xF, 0x64);
      fn_800AFA54(a, &((Item_800C532C *) (((u8 *) g) + 0x6C))[24], 2, 0);
    }
  }
  {
    s32 i;
    Slot_800C532C *sl = (Slot_800C532C *) (lbl_802F2A30 + 0xB90);
    for (i = 0; i < 2; i++)
    {
      if (i == sel)
      {
        fn_80061DAC(&sl[i]);
      }
      else
      {
        fn_80061D40(&sl[i]);
      }
    }

  }
}

inline static void MoveB_800C532C(s16 d)
{
  Head_800C532C *w;
  s16 sel;
  u8 sp[0xC];
  w = (Head_800C532C *) lbl_802F2A30;
  sel = w->unkA;
  if (fn_800BB678() != 0)
  {
    return;
  }
  sel += d;
  if (sel < 0)
  {
    sel = 1;
  }
  else
    if (sel >= 2)
  {
    sel = 0;
  }
  if (w->unkA == sel)
  {
    return;
  }
  w->unkA = sel;
  {
    u16 k;
    switch (sel)
    {
      case 0:
        k = 0;
        break;

      case 1:
        k = 4;
        break;

      default:
        k = 0;
        break;

    }

    w->unkC = k;
  }
  fn_800CCF10(w->unk0, lbl_802F2A30 + 0x6C, w->unkC, sp);
  fn_800BB2D8(sp);
  fn_800BF63C(0x28);
  {
    u8 *g = lbl_802F2A30;
    s32 a = ((Head_800C532C *) g)->unk0;
    if (sel == 0)
    {
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[11].unk4C = fn_8004C248(0xF, 0x6B);
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[14].unk4C = fn_8004C248(0xF, 0x6C);
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[17].unk4C = fn_8004C248(0xF, 0x6A);
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[20].unk4C = fn_8004C248(0xF, 0x69);
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[23].unk4C = fn_8004C248(0xF, 0x67);
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[26].unk4C = fn_8004C248(0xF, 0x66);
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[27].unk4C = fn_8004C248(0xF, 0x65);
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[30].unk4C = fn_8004C248(0xF, 0x64);
      fn_800AFA54(a, &((Item_800C532C *) (((u8 *) g) + 0x6C))[24], 0, 0);
    }
    else
    {
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[11].unk4C = fn_8004C248(0xF, 0x66);
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[14].unk4C = fn_8004C248(0xF, 0x6C);
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[17].unk4C = fn_8004C248(0xF, 0x6A);
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[20].unk4C = fn_8004C248(0xF, 0x69);
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[23].unk4C = fn_8004C248(0xF, 0x67);
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[26].unk4C = 0;
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[27].unk4C = 0;
      ((Item_800C532C *) (((u8 *) g) + 0x6C))[30].unk4C = fn_8004C248(0xF, 0x64);
      fn_800AFA54(a, &((Item_800C532C *) (((u8 *) g) + 0x6C))[24], 2, 0);
    }
  }
  {
    Slot_800C532C *sl = (Slot_800C532C *) (lbl_802F2A30 + 0xB90);
    s32 i;
    for (i = 0; i < 2; i++)
    {
      if (i == sel)
      {
        fn_80061DAC(&sl[i]);
      }
      else
      {
        fn_80061D40(&sl[i]);
      }
    }

  }
}

void fn_800C532C(Event_800C532C *ev, Input_800C532C *in) {
    if (fn_800BB678() != 0) {
        return;
    }
    if (ev->unkC & 0x200) {
        Head_800C532C *h;
        s32 a;
        Obj_800C532C *q;
        Item_800C532C *it;
        s32 i;

        h = H_800C532C;
        a = h->unk0;
        it = IT_800C532C(h);
        q = (Obj_800C532C *)((u8 *)h + 0xB90);
        h->unk8 = 2;
        H_800C532C->unk20 = 0;
        fn_800AFA54(a, &it[8], 2, 1);
        fn_800AFA54(a, it, 2, 0);
        fn_800AFA54(a, &it[4], 2, 0);
        fn_800AFA54(a, &it[9], 2, 0);
        fn_800AFA54(a, &it[12], 2, 0);
        fn_800AFA54(a, &it[15], 2, 0);
        fn_800AFA54(a, &it[18], 2, 0);
        fn_800AFA54(a, &it[21], 2, 0);
        fn_800AFA54(a, &it[24], 2, 0);
        fn_800AFA54(a, &it[28], 2, 0);
        for (i = 0; i < 0x1F; i++, q++) {
            fn_800AF9F4(a, q, 2, 0);
        }
        fn_800BF68C();
        fn_800BF164();
        fn_800BB410();
        fn_8009AB70(0x26, 0x5A, 0x3F, 0);
    } else if (in->unk44.b5) {
        Move_800C532C(-1);
    } else if (in->unk44.b4) {
        MoveB_800C532C(1);
    }
}

s32 fn_800C58EC(void) {
    return 0x10E4;
}

void fn_800C58F4(s32 arg0) {
    if (*(u16 *)(lbl_802F2A30 + 8) != 0xFFFF) {
        fn_80061EE0(&lbl_802F2A30[0x24], arg0);
        switch ((s32)*(u16 *)(lbl_802F2A30 + 8)) {
        case 0:
            fn_800C532C((Event_800C532C *)arg0, (Input_800C532C *)&lbl_802F2A30[0x24]);
            break;
        }
    }
}

extern void fn_8006E2D4(u8, u8);

s32 fn_800C5958(u16 arg0, u16 arg1, s32 arg2) {
    Head_800C532C *w = H_800C532C;

    if (w->unk8 == 0xFFFF) {
        return 0;
    }
    switch (w->unk8) {
    case 1:
        switch (arg0) {
        case 8:
            if (arg2 == 0 && arg1 == 1) {
                w->unk8 = 0;
                H_800C532C->unk20 = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 8:
            if (arg2 == 0 && arg1 == 2) {
                w->unk8 = 0xFFFF;
                H_800C532C->unk20 = 0;
                H_800C532C->unk12 = 0x2A;
            }
            break;
        }
        break;
    }
    if (H_800C532C->unk8 == 0xFFFF) {
        fn_8006E2D4(H_800C532C->unk14, H_800C532C->unkA);
        return 1;
    }
    return 0;
}

void fn_800C5A50(void) {
    if (*(u16 *)(lbl_802F2A30 + 8) != 0xFFFF) {
        fn_800AF5A0(*(s32 *)lbl_802F2A30,
                    &lbl_802F2A30[0x6C],
                    &lbl_802F2A30[0xB90],
                    0, 0,
                    *(s32 *)&lbl_802F2A30[0x18]);
        fn_800B40CC();
        fn_800B3A08();
        fn_800B39A0(*(s32 *)lbl_802F2A30,
                    &lbl_802F2A30[0x6C],
                    &lbl_802F2A30[0xB90],
                    0, 0);
        fn_800BF830();
        fn_800BF358();
        fn_800BB978();
        *(s32 *)&lbl_802F2A30[0x1C] += 1;
        *(s32 *)&lbl_802F2A30[0x20] += 1;
    }
}
