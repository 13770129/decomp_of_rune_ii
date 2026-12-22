#include "types.h"

typedef struct MenuItem {
    u8 pad0[0x4C];
    char *str;
    u8 pad50[0x58 - 0x50];
    u16 flags;
    u8 pad5A[2];
} MenuItem;

typedef struct MenuSub {
    u8 pad[0x2C];
} MenuSub;

typedef struct MenuNum {
    u16 v;
    u8 pad2[0xE];
} MenuNum;

typedef struct Menu {
    s32 unk0;
    u16 unk4;
    u8 pad6[0x18 - 6];
    s32 unk18;
    MenuItem items[105];
    MenuSub subs[0x69];
    MenuNum nums[109];
    u8 pad3EB4[8];
    u8 unk3EBC;
    s8 unk3EBD;
    s8 unk3EBE;
    u8 unk3EBF;
    u16 unk3EC0[(0x4118 - 0x3EC0) / 2];
    s16 unk4118;
    s16 sel;
    u8 unk411C[4];
    char str[0xD8];
} Menu;

extern Menu lbl_80290098;

const char lbl_802F4A50[] = "%03d";
const char lbl_802F4A58[] = "%s%s%s";
const char lbl_802F4A60[] = "%s%s";
const char lbl_802F4A68[] = "x%d";
const char lbl_802F4A6C[] = "%d";

extern int sprintf(char *, const char *, ...);
extern char *strcpy(char *, const char *);
extern char *fn_8004C248(s32, s32);
extern u8 fn_800D5C5C(u16);
extern u16 fn_800681EC(u16);
extern u16 fn_80068108(u16);
extern s32 fn_80068DBC(u16);
extern u16 fn_800D5CC4(u16);
extern char *fn_800D5AE8(u16);
extern char *fn_800D5D98(u16);
extern char *fn_800D5E34(u16);
extern s32 fn_80068A40(u16);
extern s32 fn_800D5C28(u16);
extern void fn_80068030(char *, u8);
extern u8 fn_800D5CF8(u16);
extern u16 fn_800D5D2C(u16);
extern s32 fn_800D5BF4(u16);
extern s32 fn_800D5B7C(u16);
extern char *fn_800D58B8(u16);
extern char *fn_800D5968(u16, s32);
extern s32 fn_800D59A8(u16, s32);
extern void fn_80067FA0(char *, s32);
extern u16 fn_800D54D4(s32);
extern char *fn_800D58E4(u16, s32);
extern s32 fn_800D5814(u16, s32);
extern u16 fn_800D548C(s32);
extern s32 fn_800D59F8(u16, s32);
extern char *fn_800D588C(u16);
extern u32 fn_80068EF4(u16);
extern s32 fn_800D57E0(u16);
extern s32 fn_800D57AC(u16);
extern char *fn_800D561C(u16);
extern char *fn_800D56CC(u16, s32);
extern s32 fn_800D570C(u16, s32);
extern char *fn_800D5648(u16, s32);
extern s32 fn_800D5578(u16, s32);
extern s32 fn_800D575C(u16, s32);
extern char *fn_800D55F0(u16);

static inline void Avail(u8 *p, u16 id) {
    Menu *h = (Menu *)p;

    if ((s8)h->unk3EBE == 0 && fn_80068DBC(id) == 0) {
        h->items[103].flags &= ~1;
    } else {
        h->items[103].flags |= 1;
    }
}

/* NONMATCHING: regalloc (97.0%): dest pointer s wants r25 (shared with the lhzu &unk3EC0[sel]
 * pointer), kind/p want r29 and sel*2 r28 (ours s=r29, kind/p=r28); prev/cur/next scratch regs
 * and the slot-0 "empty" temp order differ. Decl perms have no effect. */
static inline void StoreNavNums(Menu *h, int prev, u16 cur, u16 next)
{
  h->nums[0x60].v = prev + 5000;
  h->nums[0x61].v = cur + 5000;
  h->nums[0x62].v = next + 5000;
}

static inline void NavSlot(Menu *h, s16 sel)
{
  int prev;
  u16 *arr = h->unk3EC0;
  u16 cur = arr[sel];
  u16 next;

  if (sel <= 0)
  {
    prev = arr[h->unk4118 - 1];
  }
  else
  {

    prev = arr[sel - 1];
  }
  if (sel >= lbl_80290098.unk4118 - 1)
  {
    next = arr[0];
  }
  else
  {
    next = arr[sel + 1];
  }
  StoreNavNums(h, prev, cur, next);
}

void fn_800B4400(s16 sel)
{
  Menu *g = (Menu *)((u8 *)&lbl_80290098);
  u16 id;
  u8 kind;
  char *p;
  char *dash;
  u16 cur;
  Menu *h;

  id = g->unk3EC0[sel];
  kind = fn_800D5C5C(id);
  cur = fn_800681EC(id);
  g->nums[1].v = cur;
  g->nums[0x33].v = cur;
  g->nums[2].v = fn_80068108(id);
  Avail((u8 *)&lbl_80290098, g->unk3EC0[sel]);
  sprintf(lbl_80290098.str, lbl_802F4A50, fn_800D5CC4(id));
  g->items[89].str = fn_800D5AE8(id);

  h = (Menu *)((u8 *)&lbl_80290098);
  NavSlot(h, sel);

  sprintf(lbl_80290098.str + 0x10, lbl_802F4A58, fn_800D5E34(id), fn_800D5D98(id), fn_8004C248(0xF, 0x52));
  if (fn_80068A40(id) != 0)
  {
    sprintf(lbl_80290098.str + 0x10, lbl_802F4A60, fn_8004C248(0xF, 0x5E), fn_8004C248(0xF, 0x52));
  }
  fn_80068030(lbl_80290098.str + 0x30, fn_800D5C28(id));
  sprintf(lbl_80290098.str + 0x44, lbl_802F4A68, fn_800D5CF8(id));
  if (((kind == 2) || (kind == 3)) || (id == 0x12B))
  {
    dash = lbl_80290098.str + 0xC;
    strcpy(lbl_80290098.str + 0x4C, dash);
    strcpy(lbl_80290098.str + 0x54, dash);
    strcpy(lbl_80290098.str + 0x5C, dash);
  }
  else
  {
    sprintf(lbl_80290098.str + 0x4C, lbl_802F4A6C, fn_800D5D2C(id));
    sprintf(lbl_80290098.str + 0x54, lbl_802F4A6C, fn_800D5BF4(id));
    sprintf(lbl_80290098.str + 0x5C, lbl_802F4A6C, fn_800D5B7C(id));
  }
  if (kind == 3)
  {
    g->items[11].str = fn_8004C248(0xF, 0x5D);
    sprintf(lbl_80290098.str + 0x4C, lbl_802F4A6C, fn_800D5D2C(id));
  }
  else
  {
    g->items[11].str = fn_8004C248(0xF, 5);
  }
  if ((id == 0xB9) || (id == 0x4E))
  {
    strcpy(lbl_80290098.str + 0x4C, fn_8004C248(0xF, 0x5B));
  }
  p = fn_800D58B8(id);
  if (p == 0)
  {
    g->items[22].str = lbl_80290098.str + 0xC;
  }
  else
  {
    g->items[22].str = p;
  }
  if (id == 0xA5)
  {
    p = fn_800D5968(0x12C, 0);
  }
  else
  {
    p = fn_800D5968(id, 0);
  }
  if ((p == 0) || ((*p) == 0))
  {
    lbl_80290098.unk411C[0] = 0;
    g->items[25].flags |= 1;
    g->items[27].flags |= 1;
    g->items[26].flags |= 1;
    g->items[28].flags |= 1;
    g->items[28].flags |= 1;
    g->items[29].flags |= 1;
    g->items[25].str = 0;
    g->items[28].str = 0;
    lbl_80290098.str[0x6C] = 0;
  }
  else
  {
    lbl_80290098.unk411C[0] = 1;
    g->items[25].flags &= ~1;
    g->items[27].flags &= ~1;
    g->items[26].flags &= ~1;
    g->items[28].flags &= ~1;
    g->items[29].flags &= ~1;
    fn_80067FA0(lbl_80290098.str + 0x64, fn_800D59A8(id, 0));
    g->nums[0x1A].v = fn_800D54D4(fn_800D59A8(id, 0));
    if (lbl_80290098.str[0x64] == 0)
    {
      g->items[27].flags |= 1;
      g->items[26].flags |= 1;
    }
    g->items[25].str = p;
    g->items[28].str = fn_800D58E4(id, 0);
    g->nums[0x1C].v = fn_800D548C(fn_800D5814(id, 0));
    if (fn_800D5814(id, 0) == 0)
    {
      sprintf(lbl_80290098.str + 0x6C, lbl_802F4A6C, fn_800D59F8(id, 0));
    }
    else
    {
      lbl_80290098.str[0x6C] = 0;
      if ((fn_800D5814(id, 0) == 1) && (id != 0x22))
      {
        sprintf(lbl_80290098.str + 0x6C, lbl_802F4A6C, fn_800D59F8(id, 0));
      }
    }
  }
  if (id == 0xA5)
  {
    p = fn_800D5968(0x12C, 1);
  }
  else
  {
    p = fn_800D5968(id, 1);
  }
  if ((p == 0) || ((*p) == 0))
  {
    lbl_80290098.unk411C[1] = 0;
    g->items[30].flags |= 1;
    g->items[32].flags |= 1;
    g->items[31].flags |= 1;
    g->items[33].flags |= 1;
    g->items[34].flags |= 1;
    g->items[30].str = 0;
    g->items[33].str = 0;
    lbl_80290098.str[0x7C] = 0;
  }
  else
  {
    lbl_80290098.unk411C[1] = 1;
    g->items[30].flags &= ~1;
    if (0)
    {
    }
    g->items[32].flags &= ~1;
    g->items[31].flags &= ~1;
    g->items[33].flags &= ~1;
    g->items[34].flags &= ~1;
    fn_80067FA0(lbl_80290098.str + 0x74, fn_800D59A8(id, 1));

    g->nums[0x1F].v = fn_800D54D4(fn_800D59A8(id, 1));
    if (lbl_80290098.str[0x74] == 0)
    {
      g->items[32].flags |= 1;
      g->items[31].flags |= 1;
    }
    g->items[30].str = p;
    g->items[33].str = fn_800D58E4(id, 1);
    g->nums[0x21].v = fn_800D548C(fn_800D5814(id, 1));
    if (fn_800D5814(id, 1) == 0)
    {
      sprintf(lbl_80290098.str + 0x7C, lbl_802F4A6C, fn_800D59F8(id, 1));
    }
    else
    {
      lbl_80290098.str[0x7C] = 0;
      if (fn_800D5814(id, 1) == 1)
      {
        sprintf(lbl_80290098.str + 0x7C, lbl_802F4A6C, fn_800D59F8(id, 1));
      }
    }
  }
  g->items[35].str = fn_800D588C(id);
  sprintf(lbl_80290098.str + 0x84, lbl_802F4A60, fn_800D5E34(id), fn_8004C248(0xF, 0x53));
  if (fn_80068A40(id) != 0)
  {
    sprintf(lbl_80290098.str + 0x84, lbl_802F4A60, fn_8004C248(0xF, 0x5E), fn_8004C248(0xF, 0x52));
  }
  if (fn_80068EF4(id) == 0)
  {
    dash = lbl_80290098.str + 0xC;
    strcpy(lbl_80290098.str + 0xA4, dash);
    strcpy(lbl_80290098.str + 0xAC, dash);
  }
  else
  {
    sprintf(lbl_80290098.str + 0xA4, lbl_802F4A6C, fn_800D57E0(id));
    sprintf(lbl_80290098.str + 0xAC, lbl_802F4A6C, fn_800D57AC(id));
  }
  p = fn_800D561C(id);
  if (p == 0)
  {
    g->items[61].str = lbl_80290098.str + 0xC;
  }
  else
  {
    g->items[61].str = p;
  }
  p = fn_800D56CC(id, 0);
  if ((p == 0) || ((*p) == 0))
  {
    lbl_80290098.unk411C[2] = 0;
    g->items[64].flags |= 1;
    g->items[66].flags |= 1;
    g->items[65].flags |= 1;
    g->items[67].flags |= 1;
    g->items[68].flags |= 1;
    g->items[64].str = 0;
    g->items[67].str = 0;
    lbl_80290098.str[0xBC] = 0;
  }
  else
  {
    lbl_80290098.unk411C[2] = 1;
    g->items[64].flags &= ~1;
    g->items[66].flags &= ~1;
    g->items[65].flags &= ~1;
    g->items[67].flags &= ~1;
    g->items[68].flags &= ~1;
    fn_80067FA0(lbl_80290098.str + 0xB4, fn_800D570C(id, 0));
    g->nums[0x41].v = fn_800D54D4(fn_800D570C(id, 0));
    if (lbl_80290098.str[0xB4] == 0)
    {
      g->items[66].flags |= 1;
      g->items[65].flags |= 1;
    }
    g->items[64].str = p;
    g->items[67].str = fn_800D5648(id, 0);
    g->nums[0x43].v = fn_800D548C(fn_800D5578(id, 0));
    if (fn_800D5578(id, 0) == 0)
    {
      sprintf(lbl_80290098.str + 0xBC, lbl_802F4A6C, fn_800D575C(id, 0));
    }
    else
    {
      lbl_80290098.str[0xBC] = 0;
      if (fn_800D5578(id, 0) == 1)
      {
        sprintf(lbl_80290098.str + 0xBC, lbl_802F4A6C, fn_800D575C(id, 0));
      }
    }
  }
  p = fn_800D56CC(id, 1);
  if ((p == 0) || ((*p) == 0))
  {
    lbl_80290098.unk411C[3] = 0;
    g->items[69].flags |= 1;
    g->items[71].flags |= 1;
    g->items[70].flags |= 1;
    g->items[72].flags |= 1;
    g->items[73].flags |= 1;
    g->items[69].str = 0;
    g->items[72].str = 0;
    lbl_80290098.str[0xCC] = 0;
  }
  else
  {
    lbl_80290098.unk411C[3] = 1;
    g->items[69].flags &= ~1;
    g->items[71].flags &= ~1;
    g->items[70].flags &= ~1;
    g->items[72].flags &= ~1;
    g->items[73].flags &= ~1;
    fn_80067FA0(lbl_80290098.str + 0xC4, fn_800D570C(id, 1));
    g->nums[0x46].v = fn_800D54D4(fn_800D570C(id, 1));
    if (lbl_80290098.str[0xC4] == 0)
    {
      g->items[71].flags |= 1;
      g->items[70].flags |= 1;
    }
    g->items[69].str = p;
    g->items[72].str = fn_800D5648(id, 1);
    g->nums[0x48].v = fn_800D548C(fn_800D5578(id, 1));
    if (fn_800D5578(id, 1) == 0)
    {
      sprintf(lbl_80290098.str + 0xCC, lbl_802F4A6C, fn_800D575C(id, 1));
    }
    else
    {
      lbl_80290098.str[0xCC] = 0;
      if (fn_800D5578(id, 1) == 1)
      {
        sprintf(lbl_80290098.str + 0xCC, lbl_802F4A6C, fn_800D575C(id, 1));
      }
    }
  }
  g->items[74].str = fn_800D55F0(id);
}


