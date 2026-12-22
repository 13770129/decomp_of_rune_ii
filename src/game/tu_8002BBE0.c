#include "types.h"

extern u32 fn_80016388(void);
extern void fn_80026E5C(void *);
extern void fn_80058B7C(void *);
extern void fn_8003E274(void *, void *, s32);
extern void fn_80006174(void *, s32, s32, s32, s32);

typedef struct {
    u16 *p;
    u8 *q;
} Pair_8002BBE0;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 pad3;
    void *unk4;
    Pair_8002BBE0 *unk8;
} TEnt_8002BBE0;

typedef struct {
    TEnt_8002BBE0 ent[4];
    u8 unk30;
    u8 unk31;
    u8 unk32;
    u8 unk33;
    u8 unk34;
} T_8002BBE0;

typedef struct {
    u32 cnt;
    u8 *data;
    u8 **tbl;
} List_8002BBE0;

extern T_8002BBE0 lbl_801A3F78;
extern List_8002BBE0 lbl_801A3FB0;
extern u8 *fn_80032C80(void *);
extern void *memset(void *, s32, u32);
extern u32 fn_80092440(void *, s16 *);
extern void *fn_800060A0(s32);
extern u8 *fn_800163DC(void *);

void fn_8002BBE0(void *arg0) {
    u8 *w = fn_80032C80(arg0);
    s16 v[16];

    if (*(u32 *)(w + 0x2A8) != 0) {
        return;
    }
    memset(v, 0, 0x20);
    switch (*(u16 *)(*(u8 **)(w + 0x278) + 0xC0)) {
    case 0xFD:
        v[0] = 0x18;
        v[7] = 0x88;
        v[2] = -0x50;
        v[3] = 0x32;
        v[13] = 0xFF;
        v[14] = 0xFF;
        v[15] = 1;
        break;
    case 0x100:
        v[0] = 0x19;
        v[7] = 0x88;
        v[13] = 0xC8;
        v[14] = 1;
        v[15] = 1;
        break;
    case 0x101:
        v[0] = 0xB;
        v[7] = 0x88;
        v[2] = 0x14;
        v[13] = 0xC8;
        v[14] = 1;
        v[15] = 0xC8;
        break;
    case 0x102:
        v[0] = 0x20;
        v[7] = 0x88;
        v[2] = 0x14;
        v[13] = 0xFF;
        v[14] = 0xFF;
        v[15] = 1;
        break;
    case 0x10D:
    case 0x10E:
    case 0x10F:
    case 0x110:
    case 0x111:
    case 0x112:
    case 0x113:
        v[0] = 0x10;
        v[7] = 0x88;
        v[1] = 0x50;
        v[13] = 0xFF;
        v[14] = 0xC8;
        v[15] = 0;
        break;
    case 0x11E:
        v[0] = 0x11;
        v[7] = 0x88;
        v[1] = 0xB2;
        v[13] = 0xFF;
        v[14] = 0xFF;
        v[15] = 1;
        break;
    default:
        return;
    }
    *(u32 *)(w + 0x2A8) = fn_80092440(arg0, v);
}

void fn_8002BD98(void) {
    List_8002BBE0 *l = &lbl_801A3FB0;
    u32 *p;
    u32 i;

    if (l->data != NULL) {
        p = (u32 *)(l->data + 8);
        l->cnt = ((u32 *)l->data)[1];
        lbl_801A3FB0.tbl = fn_800060A0(l->cnt * 4);
        for (i = 0; i < lbl_801A3FB0.cnt; i++, p++) {
            lbl_801A3FB0.tbl[i] = l->data + *p;
        }
    }
}

inline static void Reset_8002BBE0(void)
{
  u32 j;
  for (j = 0; j < 4; j++)
  {
    lbl_801A3F78.ent[j].unk0 = 0;
    lbl_801A3F78.ent[j].unk1 = 0;
    lbl_801A3F78.ent[j].unk2 = 0xFF;
    lbl_801A3F78.ent[j].unk4 = 0;
    lbl_801A3F78.ent[j].unk8 = 0;
  }

  lbl_801A3F78.unk31 = 0xFF;
  lbl_801A3F78.unk32 = 0;
  lbl_801A3F78.unk33 = 0;
  lbl_801A3F78.unk34 = 0;
}

void fn_8002BE30(void) {
    void **pp;
    u32 i;
    TEnt_8002BBE0 *e;
    u8 *w;
    void *o;

    for (i = 0; i < 4; i++) {
        e = &lbl_801A3F78.ent[i];
        switch (e->unk0) {
        case 2:
            if (e->unk1 == 1 && *(pp = &e->unk4) != NULL) {
                w = fn_800163DC(*pp);
                o = *pp;
                if ((*(u8 **)(w + 0x278))[0xDC] == 1) {
                    fn_80006174(*(void **)(w + 0x308), 0x1F, 1, 1, 0);
                }
                fn_80026E5C(o);
                fn_80058B7C(o);
            }
            break;
        case 1:
            break;
        }
    }
    Reset_8002BBE0();
}

s32 fn_8002BF50(void *arg0, void *arg1)
{
    void *ent;

    if (*(u8 *)((u8 *)arg0 + 0x90) == 0) {
        return 0;
    }
    if (*(u8 *)((u8 *)arg1 + 0x339) != 0) {
        return 0;
    }
    if (*(s16 *)((u8 *)arg0 + 0xA0) <= 0) {
        return 0;
    }
    if (*(u8 *)((u8 *)arg0 + 0xA3) != 2) {
        return 0;
    }
    ent = *(void **)((u8 *)arg1 + 0x308);
    if (ent == NULL) {
        return 0;
    }
    if (*(u8 *)((u8 *)ent + 0x90) == 0 || *(s16 *)((u8 *)ent + 0xA0) <= 0) {
        *(u8 *)((u8 *)arg1 + 0x339) = 1;
        return 1;
    }
    return 0;
}


extern void fn_80056C5C(u16);

/* NONMATCHING: 96.5%, original tests unk1 == 1 as bne call / b next (ours beq next) */
void fn_8002BFE4(void)
{
  u32 i;
  u16 *new_var;
  TEnt_8002BBE0 *new_var2;
  TEnt_8002BBE0 *e;
  for (i = 0; i < 4; i++)
  {
    e = &lbl_801A3F78.ent[i];
    switch (e->unk0)
    {
      case 2:
      {

        new_var2 = e;
        if (1 == new_var2->unk1)
        {
          new_var2 = e;
          break;
        }
      }
        fn_80056C5C(*(new_var = new_var2->unk8->p));

        break;

      case 1:
        break;

    }

  }

}

void fn_8002C060(u16 idx) {
    u32 i;

retry:
    for (i = 0; i < 4; i++) {
        if (lbl_801A3F78.unk34 == lbl_801A3F78.ent[i].unk2) {
            if (++lbl_801A3F78.unk34 >= 30) {
                lbl_801A3F78.unk34 = 0;
            }
            break;
        }
    }
    if (i != 4) {
        goto retry;
    }
    lbl_801A3F78.ent[idx].unk2 = lbl_801A3F78.unk34++;
    if (lbl_801A3F78.unk34 >= 30) {
        lbl_801A3F78.unk34 = 0;
    }
}

typedef struct {
    f32 x, y, z;
} Vec_8002BBE0;

extern Pair_8002BBE0 lbl_801A3EF8[16];
extern u8 lbl_80211C18[];
extern s32 rand(void);
extern u8 *fn_80074518(void *);
extern void fn_80056D5C(u16);
extern u8 fn_80056E50(u16);
extern void *fn_80027624(s32, u16, Vec_8002BBE0, u32, s32, u16, f32, f32);

inline static BOOL Eq_8002BBE0(u16 a, u16 b)
{
  return a == b;
}

/* NONMATCHING: 98.0%, loop counter/offset registers swapped (i r28 vs r31, i*0xc kept in r31 vs r28) and one store scheduled early */
void fn_8002C0FC(u8 *arg0)
{
  u32 new_var[2];
  u8 *w1;
  u16 new_var2[2];
  u8 *w2;
  TEnt_8002BBE0 *e;
  for (new_var[0] = 0; new_var[0] < 4; new_var[0]++)
  {
    e = &lbl_801A3F78.ent[new_var[0]];
    switch ((&lbl_801A3F78.ent[new_var[0]])->unk0)
    {
      case 0:
      {
        u16 v;
        if ((*((s16 *) (arg0 + 0xA0))) <= 0)
        {
          break;
        }
        new_var2[0] = rand() % lbl_801A3F78.unk30;

        v = new_var2[0];
        w1 = fn_80074518(lbl_80211C18 + 0x1A900);
        w2 = fn_80074518(lbl_80211C18 + 0x1AA10);
        if ((w1[0x2EE] != 0) || (w2[0x2EE] != 0))
        {
          break;
        }
        for (new_var[1] = 0; new_var[1] < 4; new_var[1]++)
        {
          if ((lbl_801A3F78.ent[new_var[1]].unk0 != 0) && (((u16) (*lbl_801A3F78.ent[new_var[1]].unk8->p)) == (*lbl_801A3EF8[v].p)))
          {
            goto next;
          }
        }

        new_var2[1] = lbl_801A3EF8[v].q[0x111];

        if (((u8)new_var2[1] == 0) || ((u8)new_var2[1] == 1))
        {
          if (lbl_801A3F78.unk33 > 2)
          {
            break;
          }
        }
        e->unk0 = 1;
        lbl_801A3F78.ent[new_var[0]].unk1 = 0;
        lbl_801A3F78.ent[new_var[0]].unk8 = &lbl_801A3EF8[v];
        lbl_801A3F78.ent[new_var[0]].unk4 = 0;
        v = *lbl_801A3F78.ent[new_var[0]].unk8->p;
        fn_80056D5C(v);
        break;
      }

      case 1:
        if (fn_80056E50(*e->unk8->p) == 1)
      {
        (&lbl_801A3F78.ent[new_var[0]])->unk0 = 2;
      }
        break;

      case 2:
        break;

    }

    next:
    ;

    ;
    ;
    ;
  }

}


void *fn_8002C2DC(s32 a, u16 b, Vec_8002BBE0 pos, u32 c, u16 idx, f32 rot, f32 scale)
{
  u8 st;
  fn_8002C060(idx);

  lbl_801A3F78.ent[idx].unk4 = fn_80027624(a, b, pos, c, 0, lbl_801A3F78.unk34, rot, scale);

  lbl_801A3F78.unk31 = 0xFF;
  if (lbl_801A3F78.ent[idx].unk4 != 0)
  {
    st = lbl_801A3F78.ent[idx].unk8->q[0x111];
    if ((st == 0) || (st == 1))
    {
      lbl_801A3F78.unk33++;
    }
    if (lbl_801A3F78.ent[idx].unk8->q[0x32] != 0)
    {
      lbl_801A3F78.unk32++;
    }
  }
  return lbl_801A3F78.ent[idx].unk4;
}




void fn_8002C444(void *arg0, void *arg1)
{
    struct Copy3 {
        s32 x;
        s32 y;
        s32 z;
    };

    *(struct Copy3 *)arg0 = *(struct Copy3 *)((u8 *)arg1 + 0x2CC);
}

void fn_8002C460(void *arg0, void *arg1)
{
    u16 state;

    state = *(u16 *)((u8 *)arg0 + 0x48);
    switch (state) {
    case 25:
        if (fn_80016388() != 0) {
            fn_80006174(arg0, 0x1A, 1, 2, 0);
        }
        break;
    case 26:
        if (*(s16 *)((u8 *)arg0 + 0xC2) == 0) {
            fn_80006174(arg0, 0x1B, 1, 1, 0);
        }
        break;
    case 27:
        if (fn_80016388() != 0) {
            fn_8003E274(arg0, arg1, 1);
        }
        break;
    }
}

void fn_8002C524(void *arg0)
{
    u8 count;

    if (fn_80016388() == 1) {
        count = *(u8 *)((u8 *)arg0 + 0x91);
        if (count >= 8U) {
            *(u8 *)((u8 *)arg0 + 0x91) = count - 8U;
        } else {
            fn_80026E5C(arg0);
            fn_80058B7C(arg0);
        }
    }
}

void fn_8002C580(void *arg0, void *arg1)
{
    if (fn_80016388() == 1) {
        fn_8003E274(arg0, arg1, 1);
        *(u32 *)((s32)arg1 + 0x30c) = 0;
    }
}
