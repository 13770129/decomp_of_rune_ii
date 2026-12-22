
#include "types.h"

extern f32 fn_8000BB78(f32, f32, f32);
extern u32 fn_80016388(void *);
extern void fn_8003E274(void *, s32, s32);
extern void fn_8003FC04(void *, s32);
extern s32 fn_80042D0C(void *, void *);

#define F(p, t, o) (*(t *)((u8 *)(p) + (o)))

typedef struct {
    u16 *p;
    u8 *q;
} Pair_8002CB40;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 pad3;
    s32 unk4;
    Pair_8002CB40 *unk8;
} TEnt_8002CB40;

typedef struct {
    TEnt_8002CB40 ent[4];
    u8 unk30;
    u8 unk31;
    u8 unk32;
    u8 unk33;
    u8 unk34;
    u8 pad35[3];
} T_8002CB40;


typedef struct {
    u8 pad0[8];
    u16 unk8;
    u8 unkA;
} Set_8002CB40;

typedef struct {
    u32 cnt;
    u32 pad4;
    Set_8002CB40 **list;
    u32 padC;
} List_8002CB40;

extern Pair_8002CB40 lbl_801A3EF8[16];
extern T_8002CB40 lbl_801A3F78;
extern List_8002CB40 lbl_801A3FB0;
extern u32 fn_8001635C(void *, f32);
extern u8 *fn_80032C80(void *);
extern void fn_800926B8(u32);
extern void fn_8002BBE0(void *);
extern void fn_80012530(void *, u16, s32);
extern s32 rand(void);

static inline void Wait_8002C5D8(u8 *arg0, u8 *arg1) {
    u32 n;

    if (fn_80016388(arg0) == 1) {
        fn_8003E274(arg0, (s32)arg1, 1);
        n = F(arg1, u8 *, 0x278)[0x104];
        if (n != 0) {
            F(arg1, u16, 0x314) = n + (u8)(rand() % (s32)n);
        }
    }
}

static inline void Wait2_8002C5D8(u8 *arg0, u8 *arg1) {
    u32 n;

    fn_8003E274(arg0, (s32)arg1, 1);
    n = F(arg1, u8 *, 0x278)[0x104];
    if (n != 0) {
        F(arg1, u16, 0x314) = n + (u8)(rand() % (s32)n);
    }
}

static inline void Kill_8002C5D8(u8 *arg0, f32 t) {
    u8 *p;

    if (fn_8001635C(arg0, t) != 0) {
        p = fn_80032C80(arg0);
        fn_800926B8(F(p, u32, 0x2A8));
        F(p, u32, 0x2A8) = 0;
    }
}

static inline void Fx_8002C5D8(u8 *arg0, f32 t) {
    if (fn_8001635C(arg0, t) != 0) {
        fn_8002BBE0(arg0);
    }
}

void fn_8002C5D8(u8 *arg0, u8 *arg1) {
    T_8002CB40 *t;
    u32 i;

    F(arg0, f32, 0x1C) = fn_8000BB78(F(arg0, f32, 0x1C), F(arg1, f32, 0x2DC),
                                     3.1415927f * ((f32 *)(arg1 + 0x318))[arg0[0xA4]] / 180.0f);
    switch (F(arg0, u16, 0x48)) {
    case 0x1E:
        switch (F(F(arg1, u8 *, 0x278), u16, 0xC0)) {
        case 0xFD:
            Kill_8002C5D8(arg0, 30.0f);
            break;
        case 0x100:
            Kill_8002C5D8(arg0, 30.0f);
            break;
        case 0x101:
            Kill_8002C5D8(arg0, 35.0f);
            break;
        case 0x102:
            Kill_8002C5D8(arg0, 45.0f);
            break;
        case 0x10D:
        case 0x10E:
        case 0x10F:
        case 0x110:
        case 0x111:
        case 0x112:
        case 0x113:
            Kill_8002C5D8(arg0, 25.0f);
            break;
        case 0x11E:
            Kill_8002C5D8(arg0, 35.0f);
            break;
        }
        if (fn_80016388(arg0) == 1) {
            arg0[0x91] = 0;
            arg0[0x4A] = 4;
        }
        break;
    case 0x1F:
        switch (F(F(arg1, u8 *, 0x278), u16, 0xC0)) {
        case 0xFD:
            Fx_8002C5D8(arg0, 10.0f);
            break;
        case 0x100:
            Fx_8002C5D8(arg0, 5.0f);
            break;
        case 0x101:
            Fx_8002C5D8(arg0, 10.0f);
            break;
        case 0x102:
            Fx_8002C5D8(arg0, 10.0f);
            break;
        case 0x10D:
        case 0x10E:
        case 0x10F:
        case 0x110:
        case 0x111:
        case 0x112:
        case 0x113:
            Fx_8002C5D8(arg0, 40.0f);
            break;
        case 0x11E:
            Fx_8002C5D8(arg0, 8.0f);
            break;
        }
        if (arg0[0x91] <= 0xFB) {
            arg0[0x91] += 4;
        }
        if (fn_80016388(arg0) == 1) {
            arg0[0x91] = 0xFF;
            Wait2_8002C5D8(arg0, arg1);
        }
        break;
    case 0x23:
        if (fn_8001635C(arg0, 15.0f) == 1) {
            t = &lbl_801A3F78;
            i = t->unk31;
            if (i != 0xFF) {
                fn_80012530(arg0, *t->ent[i].unk8->p, i);
            }
        }
        Wait_8002C5D8(arg0, arg1);
        break;
    default:
        Wait_8002C5D8(arg0, arg1);
        break;
    }
}

typedef struct {
    u8 pad0[0x1C];
    f32 unk1C;
} Struct_8002CA1C_0;

typedef struct {
    u8 pad0[0x2E8];
    f32 unk2E8;
    u8 pad1[0x38];
    f32 unk324;
} Struct_8002CA1C_1;

void fn_8002CA1C(Struct_8002CA1C_0 *arg0, Struct_8002CA1C_1 *arg1) {
    arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2E8,
                              (3.1415927f * arg1->unk324) / 180.0f);
}

typedef struct {
    u8 pad0[0x2E8];
    f32 unk2E8;
    u8 pad1[0x34];
    f32 unk320;
} Struct_8002CA68_1;

void fn_8002CA68(Struct_8002CA1C_0 *arg0, Struct_8002CA68_1 *arg1) {
    arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk2E8,
                              (3.1415927f * arg1->unk320) / 180.0f);
}

void fn_8002CAB4(u8 *arg0, s32 arg1) {
    if (arg0[0x91] < 0xf8U) {
        arg0[0x91] += 7;
        if (arg0[0x91] >= 0xf8U) {
            arg0[0x91] = 0xff;
        }
    }
    if (fn_80016388(arg0) == 1) {
        fn_8003E274(arg0, arg1, 1);
        fn_8003FC04(arg0, arg1);
    }
}

void fn_8002CB3C(void) {
}


Pair_8002CB40 lbl_801A3EF8[16];
T_8002CB40 lbl_801A3F78;
List_8002CB40 lbl_801A3FB0;
extern u8 lbl_80211B80[];
extern u8 lbl_80211C18[];
extern void fn_80006174(void *, s32, s32, s32, s32);
extern void fn_8000853C(void *);
extern u8 *fn_80026650(s32, u16, s32);
extern u8 *fn_80074518(void *);
extern void fn_80056D5C(u16);
extern void fn_8002C580();
extern void fn_8002C524();
extern void fn_8002C460();
extern void fn_8002C444();

static inline BOOL Eq_8002CB40(u16 a, u16 b) {
    return a == b;
}

/* NONMATCHING: 97.6%, pool base r31 vs r30 (p/t vs base swapped). lbl_801A3EF8/F78/FB0 are pooled TU .bss (needs a .bss split 0x801A3EF8-0x801A3FC0 for this unit); dead pa/t stores at the top give the original pool order */
void fn_8002CB40(u8 *arg0, u8 *arg1)
{
  Pair_8002CB40 *pa;
  T_8002CB40 *t;
  Set_8002CB40 *e;
  u16 *p;
  u32 i;
  u32 new_var[2];
  u16 k;
  u8 *w1;
  u8 *w2;
  u8 st;
  int new_var2;

  pa = lbl_801A3EF8;
  t = &lbl_801A3F78;

  fn_80006174(arg0, 0x24, 1, 1, 0);
  fn_8000853C(arg0);

  for (i = 0; i < 0x20; i++)
  {
    ((void **) (arg1 + 0x88))[i] = fn_8002CB3C;
  }

  *((void **) (arg1 + 0x88)) = fn_8002CAB4;
  *((void **) (arg1 + 0x8c)) = fn_8002CA68;
  *((void **) (arg1 + 0x90)) = fn_8002CA1C;
  *((void **) (arg1 + 0x94)) = fn_8002C5D8;
  *((void **) (arg1 + 0xa8)) = fn_8002C580;
  *((void **) (arg1 + 0xac)) = fn_8002C524;
  *((void **) (arg1 + 0xe0)) = fn_8002C460;
  *((void **) (arg1 + 0xe8)) = fn_8002C444;

  for (i = 0; i < lbl_801A3FB0.cnt; i++)
  {
    e = lbl_801A3FB0.list[i];
    if (e->unk8 == (*((u16 *) (((u8 *) (*((u8 **) (((u8 *) arg1) + 0x278)))) + 0xC0))))
    {
      break;
    }
  }

  if ((lbl_80211B80[2] == 4) && ((*((u16 *) (((u8 *) (*((u8 **) (((u8 *) arg1) + 0x278)))) + 0xC0))) == 0x11E))
  {
    new_var2 = i + ((((u32) arg0) - ((u32) (lbl_80211C18 + 0x1AB20))) / 0x110);
    e = lbl_801A3FB0.list[new_var2];
  }

  p = (u16 *) (((u8 *) e) + 0x2C);
  for (i = 0; i < e->unkA; i++, p += 0x18)
  {
    lbl_801A3EF8[i].p = p;
    lbl_801A3EF8[i].q = fn_80026650(0, *p, 1);
  }

  for (new_var[0] = 0; new_var[0] < 4; new_var[0]++)
  {
    lbl_801A3F78.ent[new_var[0]].unk0 = 0;
    lbl_801A3F78.ent[new_var[0]].unk1 = 0;
    lbl_801A3F78.ent[new_var[0]].unk2 = 0xFF;
    lbl_801A3F78.ent[new_var[0]].unk4 = 0;
    lbl_801A3F78.ent[new_var[0]].unk8 = 0;
  }

  lbl_801A3F78.unk31 = 0xFF;
  lbl_801A3F78.unk32 = 0;
  lbl_801A3F78.unk33 = 0;
  lbl_801A3F78.unk34 = 0;
  lbl_801A3F78.unk30 = e->unkA;

  for (i = 0; i < 4; i++)
  {
    k = rand() % lbl_801A3F78.unk30;
    w1 = fn_80074518(lbl_80211C18 + 0x1A900);
    w2 = fn_80074518(lbl_80211C18 + 0x1AA10);
    if ((w1[0x2EE] != 0) || (w2[0x2EE] != 0))
    {
      continue;
    }
    for (new_var[1] = 0; new_var[1] < 4; new_var[1]++)
    {
      if ((lbl_801A3F78.ent[new_var[1]].unk0 != 0) && ((*lbl_801A3F78.ent[new_var[1]].unk8->p) == (*lbl_801A3EF8[k].p)))
      {
        goto next;
      }
    }

    st = lbl_801A3EF8[k].q[0x111];
    if ((st == 0) || (st == 1))
    {
      if (lbl_801A3F78.unk33 > 2)
      {
        continue;
      }
    }
    lbl_801A3F78.ent[i].unk0 = 1;
    lbl_801A3F78.ent[i].unk1 = 0;
    lbl_801A3F78.ent[i].unk8 = &lbl_801A3EF8[k];
    lbl_801A3F78.ent[i].unk4 = 0;
    fn_80056D5C(*lbl_801A3F78.ent[i].unk8->p);
    next:
    ;

    ;
    ;
    ;
  }

  fn_8002BBE0(arg0);
  if ((*((u16 *) (((u8 *) (*((u8 **) (((u8 *) arg1) + 0x278)))) + 0xC0))) == 0xFD)
  {
    arg1[0x34F] = 1;
  }
}




s32 fn_8002CEA8(u8 *arg0, u8 *arg1) {
    u16 t;

    if (arg0[0x90] == 0) {
        return 0;
    }
    if (F(arg0, s16, 0xa0) <= 0) {
        return 0;
    }
    if (F(arg1, u8 *, 0x278)[0xdc] == 0xb) {
        t = F(arg0, u16, 0x48);
        if (!((t < 0x29 || t > 0x30) && t != 0x17 && t != 0x18 && t != 0x37 && t != 0x20)) {
            return 0;
        }
        return 1;
    }
    return fn_80042D0C(arg0, arg1) != 0;
}

