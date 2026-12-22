#include "types.h"

typedef struct {
    u8 pad0[0x2C];
    s16 unk2C;
    u8 pad2E[0x5C - 0x2E];
    s16 *unk5C;
} Mdl_8000E0C8;

typedef struct {
    u8 unk0;
    u8 pad1[3];
    u8 unk4;
    u8 pad5[0xC - 5];
    void *unkC;
    Mdl_8000E0C8 *unk10;
    u8 pad14[0x20 - 0x14];
} Slot_8000E0C8;

typedef struct {
    u8 pad0[0x1C];
    Slot_8000E0C8 slots[4];
} Team_8000E0C8;

typedef struct {
    u8 pad[0x360];
} MdlTbl_8000E0C8;

extern Team_8000E0C8 lbl_8017C208[];
extern MdlTbl_8000E0C8 lbl_8017BB48[];
extern u16 lbl_802665D0[];
extern u32 fn_800262D4(void *);

typedef struct {
    f32 x, y, z;
} Vec_8000E0C8;

typedef struct {
    u8 pad0[0x8];
    u16 unk8;
    u8 padA[0x20 - 0xA];
    u8 *unk20;
    u8 pad24[0x24 - 0x24];
} Sub_8000E0C8;

typedef struct {
    u8 pad0[0x3C];
    Sub_8000E0C8 *unk3C;
    u8 pad40[0x4A - 0x40];
    u8 unk4A;
    u8 pad4B[0x84 - 0x4B];
    f32 unk84;
    u8 pad88[0xA0 - 0x88];
    s16 unkA0;
    u8 padA2;
    u8 unkA3;
    u8 unkA4;
    u8 padA5[0xB6 - 0xA5];
    u8 unkB6;
    u8 padB7[0xC2 - 0xB7];
    s16 unkC2;
    u8 padC4[0x110 - 0xC4];
} Obj_8000E0C8;

typedef struct {
    u8 pad0[0xC0];
    u16 unkC0;
    u8 padC2[0xCC - 0xC2];
    u32 unkCC;
    u8 padD0[0xDC - 0xD0];
    u8 unkDC;
} Info_8000E0C8;

typedef struct {
    u8 pad0[0x5C];
    u8 *unk5C;
} Hand_8000E0C8;

typedef struct {
    u8 unk0;
    u8 pad1[0x278 - 0x1];
    Info_8000E0C8 *unk278;
    u8 pad27C[0x328 - 0x27C];
    u8 unk328;
    u8 pad329[0x330 - 0x329];
    Hand_8000E0C8 *unk330;
} Work_8000E0C8;

typedef struct {
    s16 unk0;
    u8 pad2[0xE - 0x2];
    s16 unkE;
    u8 pad10[0x20 - 0x10];
} Ev_8000E0C8;

typedef struct {
    Vec_8000E0C8 v;
    f32 pad;
} Vec4_8000E0C8;

const Vec4_8000E0C8 lbl_80158A90 = {{0.0f, 0.0f, 0.0f}, 0.0f};

extern Work_8000E0C8 *fn_800163DC(void *);
extern u32 fn_800197C4(void *, void *);
extern u8 *fn_80026650(u8, s32, s32);
extern void *fn_80016428(void *);
extern void fn_8000E744(void *);
extern void fn_8004D330(s32, s32, void *);
extern void fn_8001C4C4(void *);
extern void fn_8001B7E0(void *, void *);
extern void fn_8001B474(void *, void *);
extern s32 fn_80042818(void *, void *);
extern void fn_80006174(void *, s32, s32, s32, s32);
extern u32 fn_800A0F50(void *, s32);
extern u8 fn_800EFC28(void);
extern void *memset(void *, s32, u32);
extern s32 fn_80092440(void *, Ev_8000E0C8 *);
extern void fn_8008F408(Vec_8000E0C8, s32);
extern void fn_8009AB70(s32, s32, s32, s32, s32);
extern void fn_8006AE04(u8, u16, s32);
extern void fn_8006AB34(u8, u16, s32);
extern void fn_80080084(u16);
extern s32 fn_8001AFE0(void *, s32);
extern void fn_800800E8(u16, u16);
extern void fn_8001839C(void *, void *);
extern void fn_80043960(void *, void *);
extern u8 lbl_80211B80[];
extern u8 lbl_802608B8[];

inline static s16 Min_8000E0C8(s16 a, s16 b)
{
  return (a < b) ? (a) : (b);
}

inline static u32 CanDie_8000E0C8(Obj_8000E0C8 *o)
{
  Work_8000E0C8 *w = fn_800163DC(o);
  if (w->unk278->unkDC == 8)
  {
    return 0;
  }
  if (fn_800262D4(o) != 0)
  {
    return 0;
  }
  if (w->unk278->unkC0 >= 0xF0)
  {
    return 0;
  }
  if ((lbl_80211B80[7] != 0) && (fn_800EFC28() == 0))
  {
    return 0;
  }
  return 1;
}

inline static void Fx2_8000E0C8(Obj_8000E0C8 *o, Vec_8000E0C8 c)
{
  Ev_8000E0C8 ev;
  memset(&ev, 0, 0x20);
  ev.unk0 = 0;
  ev.unkE = 0xE4;
  fn_8008F408(c, fn_80092440(o, &ev));
}

inline static void DeathFx_8000E0C8(Obj_8000E0C8 *o, f32 sc)
{
  Vec_8000E0C8 v;
  v = lbl_80158A90.v;
  v.x = sc;
  v.y = sc / 2;
  v.z = sc;
  Fx2_8000E0C8(o, v);
}

/* NONMATCHING: 95.4%, Vec copy for fn_8008F408 is propagated (orig keeps an extra stack copy at 0x8) and constant 1 not shared with the call arg */
inline static void Fx2_Split_8000E0C8(Obj_8000E0C8 *o, Vec_8000E0C8 c)
{
  Ev_8000E0C8 ev;
  s32 idx;
  memset(&ev, 0, 0x20);
  ev.unk0 = 0;
  ev.unkE = 0xE4;
  idx = fn_80092440(o, &ev);
  fn_8008F408(c, idx);
}

inline static void DeathFx_Split_8000E0C8(Obj_8000E0C8 *o, f32 sc)
{
  Vec_8000E0C8 v;
  v = lbl_80158A90.v;
  v.x = sc;
  v.y = sc / 2;
  v.z = sc;
  Fx2_Split_8000E0C8(o, v);
}

inline static void Fx2_Direct_8000E0C8(Obj_8000E0C8 *o, f32 sc)
{
  Vec_8000E0C8 c;
  Vec_8000E0C8 v;
  Ev_8000E0C8 ev;
  s32 idx;
  v = lbl_80158A90.v;
  v.x = sc;
  v.y = sc / 2;
  v.z = sc;
  c = v;
  memset(&ev, 0, 0x20);
  ev.unk0 = 0;
  ev.unkE = 0xE4;
  idx = fn_80092440(o, &ev);
  fn_8008F408(c, idx);
}

inline static void Fx2_PtrSrc_8000E0C8(Obj_8000E0C8 *o, f32 sc)
{
  Vec_8000E0C8 c;
  Vec_8000E0C8 v;
  Vec_8000E0C8 *vp = &v;
  Ev_8000E0C8 ev;
  s32 idx;
  v = lbl_80158A90.v;
  v.x = sc;
  v.y = sc / 2;
  v.z = sc;
  c = *vp;
  memset(&ev, 0, 0x20);
  ev.unk0 = 0;
  ev.unkE = 0xE4;
  idx = fn_80092440(o, &ev);
  fn_8008F408(c, idx);
}

inline static void StoreDeathFlags_8000E0C8(Obj_8000E0C8 *o, Work_8000E0C8 *wk, s32 one, s32 four)
{
  o->unkB6 = one;
  o->unk4A = four;
  wk->unk328 = one;
}

s32 fn_8000E0C8(Obj_8000E0C8 *arg0, Obj_8000E0C8 *arg1, u16 arg2)
{
  int new_var5[2];
  Obj_8000E0C8 tmp;
  Sub_8000E0C8 sub;
  Work_8000E0C8 *w;
  int new_var3;
  Work_8000E0C8 *w2;
  s16 dmg;
  u16 pts;
  s32 new_var4;
  unsigned long long new_var;
  int new_var2;
  w = fn_800163DC(arg0);
  new_var5[0] = 0;
  if (w->unk328 == 1)
  {
    return 0;
  }
  if (fn_800197C4(arg0, arg1) != 0)
  {
    return 0;
  }
  if (arg2 == 0xFFFF)
  {
    tmp.unkA4 = 0;
    tmp.unk3C = &sub;
    tmp.unk3C->unk20 = fn_80026650(arg1->unkA3, 0x12B, 1);
    fn_80016428(arg0);
    fn_80016428(&tmp);
    dmg = Min_8000E0C8(arg0->unkA0, 10);
  }
  else
  {
    fn_80016428(arg1);
    tmp = *arg1;
    dmg = arg2;
    if (dmg > arg0->unkA0)
    {
      dmg = arg0->unkA0;
    }
  }
  arg0->unkA0 -= dmg;
  new_var = 4;
  if (arg0->unkA3 != 2)
  {
    fn_8000E744(arg0);
  }
  fn_8004D330(0, dmg, arg0);
  if (w->unk0 == 0x16)
  {
    arg0->unkC2 = 0;
    fn_8001C4C4(arg0);
  }
  fn_8001B7E0(arg0, &tmp);
  if (arg0->unkA0 > 0)
  {
    fn_8001B474(arg0, &tmp);
    fn_80006174(arg0, fn_80042818(arg0, arg1), 1, 1, 0);
  }
  else
  {
    new_var2 = 1;
    pts = w->unk278->unkCC;
    if (fn_800A0F50(arg1, 0x17) != 0)
    {
      pts *= 2;
    }
    if (CanDie_8000E0C8(arg0) == new_var2)
    {

      w2 = fn_800163DC(arg0);
      Fx2_PtrSrc_8000E0C8(arg0, 0.8f * (arg0->unk84 / 500.0f));
      new_var3 = new_var2;
      StoreDeathFlags_8000E0C8(arg0, w2, new_var2, new_var4 = (s32) new_var);
      fn_8009AB70(new_var, 0x64, 0x3F, 0, new_var5[1] = new_var3);
      fn_8006AE04(arg1->unkA3, w2->unk278->unkC0, new_var3);
      if (lbl_80211B80[7] != 0)
      {
        u32 a3 = arg0->unkA3;
        if (a3 != 2)
        {
          u8 *e = w2->unk330->unk5C;
          fn_8006AB34(a3, (u16) ((((u32) e) - ((u32) (lbl_802608B8 + (a3 * 0x1E0)))) >> new_var), 0);
        }
      }
      fn_80080084(pts);
      new_var5[0] = new_var3;

    }
    else
    {
      fn_8001B474(arg0, &tmp);
      fn_80006174(arg0, fn_8001AFE0(arg0, 6), new_var2, new_var2, 0);
      arg0->unkB6 = new_var2;
      if (arg0->unkA3 == 2)
      {
        fn_800800E8(arg0->unk3C->unk8, pts);
      }
    }
    fn_8001839C(arg0, w);
  }
  fn_80043960(arg0, arg1);
  return new_var5[0];
}




void fn_8000E4E0(u16 team, u8 mask) {
    Slot_8000E0C8 *s = lbl_8017C208[team].slots;
    s32 i;

    for (i = 0; i < 4; i++, s++) {
        s->unk0 &= ~mask;
    }
}

void fn_8000E520(u16 team, u16 slot, u8 mask) {
    Slot_8000E0C8 *s = &lbl_8017C208[team].slots[slot];
    s->unk0 |= mask;
}

inline static Slot_8000E0C8 *FindSlot_8000E0C8(void *o)
{
  Team_8000E0C8 *t = lbl_8017C208;
  Slot_8000E0C8 *s;
  s32 i;
  s32 k;
  for (i = 0; i < 2; i++, t++)
  {
    s = t->slots;
    for (k = 0; k < 4; k++, s++)
    {
      if (o == s->unkC)
      {
        return s;
      }
    }

  }

  return 0;
}

void fn_8000E54C(void *o, u8 mask) {
    FindSlot_8000E0C8(o)->unk0 &= ~mask;
}

void fn_8000E5AC(void *o, u8 mask) {
    FindSlot_8000E0C8(o)->unk0 |= mask;
}

inline static void Bump_8000E0C8(Slot_8000E0C8 *s)
{
  s32 n = 4;
  while ((n--) != 0)
  {
    if (s->unk4 < 0xFF)
    {
      s->unk4++;
    }
    s++;
  }

}

void fn_8000E60C(void *o) {
    Slot_8000E0C8 *s = FindSlot_8000E0C8(o);
    Mdl_8000E0C8 *m;

    if (fn_800262D4(o) == 0 && (m = s->unk10) != NULL) {
        m->unk2C = 0x100;
        m->unk5C[2] = 0;
        lbl_802665D0[0]++;
        if ((u8 *)m < (u8 *)&lbl_8017BB48[1]) {
            Bump_8000E0C8(lbl_8017C208[0].slots);
        } else {
            Bump_8000E0C8(lbl_8017C208[1].slots);
        }
    }
}
