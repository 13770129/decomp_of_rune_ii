#include "types.h"

extern u8 lbl_8017C208[];
extern f32 *lbl_802F2500;
extern u8 lbl_80211B80[];
extern void fn_8009AB70(s32, s32, s32, s32);
extern void *fn_80010004(s32, s32);

typedef struct {
    f32 x, y, z;
} Vec_80012BA4;

typedef struct {
    Vec_80012BA4 pos;
    u8 padC[0x14 - 0xC];
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x24 - 0x20];
    u8 unk24;
    u8 pad25[3];
    u16 unk28;
    s16 unk2A;
    s16 unk2C;
    s16 unk2E;
    s32 unk30;
    u8 pad34[0x38 - 0x34];
    s32 unk38[6];
    s8 unk50;
    s8 unk51;
    u8 pad52;
    s8 unk53;
    u8 *unk54;
    u8 pad58[4];
    s16 *unk5C;
} Mdl_80012BA4;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 pad7[0xC - 7];
    u8 *unkC;
    Mdl_80012BA4 *unk10;
    u32 unk14;
    u8 pad18[0x20 - 0x18];
} Slot_80012BA4;

typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x1C - 0x14];
    Slot_80012BA4 slots[4];
} Team_80012BA4;

typedef struct {
    Vec_80012BA4 v[13];
} VecTbl_80012BA4;

typedef struct { u8 pad[0x18]; Vec_80012BA4 s; } MdlS_80012BA4;

static inline void SetScale1_80015C64(MdlS_80012BA4 *m)
{
  m->s = (Vec_80012BA4){1.0f, 1.0f, 1.0f};
}
static inline void SetScale08_80015C64(MdlS_80012BA4 *m)
{
  m->s = (Vec_80012BA4){0.8f, 0.8f, 0.8f};
}
static inline void SetScale_80015C64(MdlS_80012BA4 *m)
{
  if (lbl_80211B80[7] == 0)
  {
    SetScale1_80015C64(m);
  }
  else
  {
    SetScale08_80015C64(m);
  }
}
extern VecTbl_80012BA4 lbl_80162C38[];
extern void fn_80051848(s32);

void fn_80012BA4(s32 arg0) {
    Team_80012BA4 *t = &((Team_80012BA4 *)lbl_8017C208)[arg0];
    Slot_80012BA4 *sl = t->slots;
    f32 sc;
    u8 i;

    if (lbl_80211B80[7] == 0) {
        sc = 1.0f;
    } else {
        sc = 0.8f;
    }
    for (i = 5; i <= 8; i++, sl++) {
        if (sl->unk10 != NULL) {
            sl->unk10->pos = *(lbl_80211B80[7] != 0 ? &lbl_80162C38[arg0 + 1].v[i] : &lbl_80162C38[0].v[i]);
            sl->unk10->unk18 = sc;
            sl->unk10->unk1C = sc;
        }
    }
    fn_80051848(arg0);
    lbl_802F2500[arg0 + 0x16A] = 1.0f;
    lbl_80211B80[arg0 + 0x10] = 1;
    if (t->unk4 & 0x40) {
        t->unk4 &= ~0x40;
        t->unk4 |= 0x80;
    }
}

s32 fn_80012CEC(s32 arg0, s16 *arg1) {
    Slot_80012BA4 *sl = ((Team_80012BA4 *)lbl_8017C208)[arg0].slots;
    f32 sc;
    f32 k;
    f32 n;
    Vec_80012BA4 *a;
    Vec_80012BA4 *b;
    u8 i;

    n = (arg1[1] - arg1[0]) + 1;
    if (lbl_80211B80[7] == 0) {
        sc = 0.5f;
    } else {
        sc = 0.4f;
    }
    for (i = 5; i <= 8; i++, sl++) {
        if (sl->unk10 != NULL) {
            a = lbl_80211B80[7] != 0 ? &lbl_80162C38[arg0 + 1].v[i + 4] : &lbl_80162C38[0].v[i + 4];
            b = lbl_80211B80[7] != 0 ? &lbl_80162C38[arg0 + 1].v[i] : &lbl_80162C38[0].v[i];
            k = sc / n;
            sl->unk10->pos.x += (b->x - a->x) / n;
            sl->unk10->pos.y += (b->y - a->y) / n;
            sl->unk10->unk18 += k;
            sl->unk10->unk1C += k;
        }
    }
    lbl_802F2500[arg0 + 0x16A] += 1.0f / ((arg1[1] - arg1[0]) + 1);
    if (lbl_802F2500[arg0 + 0x16A] > 1.0f) {
        lbl_802F2500[arg0 + 0x16A] = 1.0f;
    }
    return 1;
}

s32 fn_80012ED4(s32 arg0) {
    Slot_80012BA4 *sl = ((Team_80012BA4 *)lbl_8017C208)[arg0].slots;
    f32 sc;
    u8 i;

    if (lbl_80211B80[7] == 0) {
        sc = 0.5f;
    } else {
        sc = 0.4f;
    }
    for (i = 5; i <= 8; i++, sl++) {
        if (sl->unk10 != NULL) {
            sl->unk10->pos = *(lbl_80211B80[7] != 0 ? &lbl_80162C38[arg0 + 1].v[i + 4] : &lbl_80162C38[0].v[i + 4]);
            sl->unk10->unk18 = sc;
            sl->unk10->unk1C = sc;
        }
    }
    return 1;
}

void fn_80012FAC(s32 arg0) {
    Slot_80012BA4 *sl = ((Team_80012BA4 *)lbl_8017C208)[arg0].slots;
    f32 sc;
    u8 i;

    if (lbl_80211B80[7] == 0) {
        sc = 0.5f;
    } else {
        sc = 0.4f;
    }
    for (i = 5; i <= 8; i++, sl++) {
        if (sl->unk10 != NULL) {
            sl->unk10->pos = *(lbl_80211B80[7] != 0 ? &lbl_80162C38[arg0 + 1].v[i + 4] : &lbl_80162C38[0].v[i + 4]);
            sl->unk10->unk18 = sc;
            sl->unk10->unk1C = sc;
        }
    }
    lbl_802F2500[arg0 + 0x16A] = 0.0f;
}

s32 fn_80013094(s32 arg0, s16 *arg1) {
    Slot_80012BA4 *sl = ((Team_80012BA4 *)lbl_8017C208)[arg0].slots;
    f32 sc;
    f32 k;
    f32 n;
    Vec_80012BA4 *a;
    Vec_80012BA4 *b;
    u8 i;

    n = (arg1[1] - arg1[0]) + 1;
    if (lbl_80211B80[7] == 0) {
        sc = 0.5f;
    } else {
        sc = 0.4f;
    }
    for (i = 5; i <= 8; i++, sl++) {
        if (sl->unk10 != NULL) {
            a = lbl_80211B80[7] != 0 ? &lbl_80162C38[arg0 + 1].v[i] : &lbl_80162C38[0].v[i];
            b = lbl_80211B80[7] != 0 ? &lbl_80162C38[arg0 + 1].v[i + 4] : &lbl_80162C38[0].v[i + 4];
            k = sc / n;
            sl->unk10->pos.x += (b->x - a->x) / n;
            sl->unk10->pos.y += (b->y - a->y) / n;
            sl->unk10->unk18 -= k;
            sl->unk10->unk1C -= k;
        }
    }
    lbl_802F2500[arg0 + 0x16A] -= 1.0f / n;
    if (lbl_802F2500[arg0 + 0x16A] < 0.0f) {
        lbl_802F2500[arg0 + 0x16A] = 0.0f;
    }
    return 1;
}

s32 fn_80013254(s32 arg0) {
    Slot_80012BA4 *sl = ((Team_80012BA4 *)lbl_8017C208)[arg0].slots;
    f32 sc;
    u8 i;

    if (lbl_80211B80[7] == 0) {
        sc = 1.0f;
    } else {
        sc = 0.8f;
    }
    for (i = 5; i <= 8; i++, sl++) {
        if (sl->unk10 != NULL) {
            sl->unk10->pos = *(lbl_80211B80[7] != 0 ? &lbl_80162C38[arg0 + 1].v[i] : &lbl_80162C38[0].v[i]);
            sl->unk10->unk18 = sc;
            sl->unk10->unk1C = sc;
        }
    }
    return 1;
}

void fn_80013324(s32 arg0, void *arg1) {
    u8 *p;

    p = *(u8 **)((u8 *)arg1 + 0x10);
    if (p == NULL) {
        return;
    }
    *(u16 *)(p + 0x2E) = *(u8 *)((u8 *)arg1 + 0x17);
    lbl_802F2500[arg0 + 0x16A] = 1.0f;
}

typedef struct Arg_80012BA4 {
    s16 unk0;
    s16 unk2;
    u8 pad4[0xC - 4];
    void (*unkC)(s32, struct Arg_80012BA4 *);
    Mdl_80012BA4 *unk10;
    s16 unk14;
    u8 unk16;
    u8 unk17;
} Arg_80012BA4;

s32 fn_80013350(s32 arg0, Arg_80012BA4 *arg1) {
    Mdl_80012BA4 *p = arg1->unk10;

    if (p == NULL) {
        return 0;
    }
    p->pos.y -= 300.0f / (1.0f + (arg1->unk2 - arg1->unk0));
    return 1;
}

s32 fn_800133B8(void) {
    return 1;
}

void fn_800133C0(void) {

}

typedef struct {
    Vec_80012BA4 v;
    f32 pad;
} Vec4_80012BA4;

extern Mdl_80012BA4 *fn_80010514(s32, u8);
extern void PSVECAdd(Vec_80012BA4 *, Vec_80012BA4 *, Vec_80012BA4 *);

/* NONMATCHING: 98.1%, lbl_80158B78 addi scheduled before the int->float stw */
s32 fn_800133C4(s32 arg0, Arg_80012BA4 *arg1)
{
  Vec_80012BA4 d;
  Vec_80012BA4 z;
  f32 n;
  s32 i;
  Mdl_80012BA4 *o;
  int new_var;
  Vec_80012BA4 *a;
  Vec_80012BA4 *b;
  u8 j;
  n = 1.0f + (arg1->unk2 - arg1->unk0);
  {

    extern const Vec4_80012BA4 lbl_80158B78;
 new_var = 0; do { d = (z = lbl_80158B78.v); } while (new_var);

  }
  for (i = 5; i <= 8; i++)
  {
    o = fn_80010514(arg0, i);
    if (o != 0)
    {
      j = i + 1;
      if (j > 8)
      {
        j = 5;
      }
      a = (lbl_80211B80[7] != 0) ? (&lbl_80162C38[arg0 + 1].v[i]) : (&lbl_80162C38[0].v[i]);
      b = (lbl_80211B80[7] != 0) ? (&lbl_80162C38[arg0 + 1].v[j]) : (&lbl_80162C38[0].v[j]);
      d.x = (b->x - a->x) / n;
      d.y = (b->y - a->y) / n;
      d.z = (b->z - a->z) / n;
      PSVECAdd(&o->pos, &d, &o->pos);
    }
  }

  return 1;
}

s32 fn_8001356C(void) {
    return 1;
}

typedef struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91[0xEC - 0x91];
    u32 unkEC;
    u8 padF0[0x110 - 0xF0];
} Obj_80012BA4;
extern u8 lbl_80211C18[];
extern void fn_80058B7C(Obj_80012BA4 *);
extern void fn_80056C5C(u16);
extern void fn_8002BE30(void);
extern void fn_80056B4C(void);
extern void fn_8001023C(s32);

/* NONMATCHING: 99.9%, team mulli lands in r6 (orig r5) */
void fn_80013574(s32 arg0)
{
  Team_80012BA4 *t = &((Team_80012BA4 *) lbl_8017C208)[arg0];
  Obj_80012BA4 *start;
  Mdl_80012BA4 *m;
  s32 i;
  int pad;
  Obj_80012BA4 *o;

  Obj_80012BA4 *q = (Obj_80012BA4 *) (lbl_80211C18 + 0x2C6D0);
  pad = arg0;
  start = (pad == 0) ? ((Obj_80012BA4 *) (lbl_80211C18 + 0x1F580)) : ((Obj_80012BA4 *) (lbl_80211C18 + 0x1AB20));

  o = start;
  for (i = 0; i < 30; i++, o++)
  {
    if (o->unk90 != 0)
    {
      fn_80058B7C(o);
    }
  }

  m = fn_80010514(pad, 4);
  if ((m != 0) && (m->unk24 != 0))
  {
    fn_80056C5C(m->unk28 - 5000);
  }
  for (i = 0; i < 8; i++, q++)
  {
    if ((q->unk90 != 0) && (q->unkEC == ((u32) o)))
    {
      fn_80058B7C(q);
    }
  }

  fn_8002BE30();
  fn_80056B4C();
  fn_8001023C(arg0);
  t->unk0 = 0xFFFF;
  t->unk4 |= 2;
  t->unk4 &= ~4;
  lbl_802F2500[pad + 0x16A] = 0.0f;
}

typedef struct {
    Mdl_80012BA4 e[9];
} Tbl_8017BB48;
extern Tbl_8017BB48 lbl_8017BB48[];

s32 fn_800136B0(s32 arg0, Arg_80012BA4 *arg1) {
    Team_80012BA4 *t;
    f32 k;
    s16 c;
    Mdl_80012BA4 *e;
    s32 i;

    t = &((Team_80012BA4 *)lbl_8017C208)[arg0];
    e = lbl_8017BB48[arg0].e;
    k = 300.0f / ((arg1->unk2 - arg1->unk0) + 1);
    i = 0;
    for (; i < 9; i++, e++) {
        if (e->unk24 != 0) {
            c = e->unk2E;
            if (c >= 0 && c <= 8) {
                e->pos.y += k;
            }
        }
    }
    lbl_802F2500[arg0 + 0x16A] -= 1.0f / ((arg1->unk2 - arg1->unk0) + 1);
    if (lbl_802F2500[arg0 + 0x16A] < 0.0f) {
        lbl_802F2500[arg0 + 0x16A] = 0.0f;
    }
    return 1;
}

s32 fn_800137B4(s32 arg0) {
    ((Team_80012BA4 *)lbl_8017C208)[arg0].unk4 |= 1;
    return 1;
}

void fn_800137D8(s32 arg0) {
    u16 *flags;

    flags = (u16 *)(lbl_8017C208 + arg0 * 0x9C);
    flags[0] = 0;
    if (flags[2] & 2) {
        flags[2] &= ~2;
    }
    if (!(flags[2] & 0x20)) {
        flags[2] |= 0x20;
    }
    lbl_802F2500[arg0 + 0x16A] = 1.0f;
}

s32 fn_80013830(s32 arg0, Arg_80012BA4 *arg1) {
    Team_80012BA4 *t;
    Mdl_80012BA4 *e;
    f32 k;
    s32 i;

    t = &((Team_80012BA4 *)lbl_8017C208)[arg0];
    e = lbl_8017BB48[arg0].e;
    k = 300.0f / ((arg1->unk2 - arg1->unk0) + 1);
    i = 0;
    for (; i < 9; i++, e++) {
        if (e->unk24 != 0) {
            e->pos.y -= k;
        }
    }
    if (t->unk4 & 2) {
        lbl_802F2500[arg0 + 0x16A] += 1.0f / ((arg1->unk2 - arg1->unk0) + 1);
        if (lbl_802F2500[arg0 + 0x16A] > 1.0f) {
            lbl_802F2500[arg0 + 0x16A] = 1.0f;
        }
    }
    return 1;
}

s32 fn_80013934(void) {
    return 1;
}

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    Mdl_80012BA4 *unk10;
    s16 unk14;
    u8 unk16;
    u8 unk17;
    u8 unk18;
    u8 pad19[0x20 - 0x19];
} Fx_80012BA4;
typedef struct {
    Fx_80012BA4 e[24];
} FxTbl_80012BA4;
extern FxTbl_80012BA4 lbl_8017AF48[];
extern Fx_80012BA4 lbl_80162E0C[];

void fn_8001393C(s32 arg0, Arg_80012BA4 *arg1) {
    Fx_80012BA4 *fx;
    Mdl_80012BA4 *m = arg1->unk10;
    Team_80012BA4 *t = &((Team_80012BA4 *)lbl_8017C208)[arg0];
    s32 i;
    u8 slot;

    if (m == NULL) {
        return;
    }
    m->unk2A = 0x100;
    if (m->unk5C != NULL) {
        m->unk5C[2] = 0;
        t->unk12--;
    }
    t->unk0 |= 1 << (m->unk2E - 5);
    t->unk0 |= 1 << (m->unk2E - 1);
    fx = lbl_8017AF48[arg0].e;
    slot = m->unk2E;
    if (t->unk4 & 4) {
        return;
    }
    for (i = 0; i < 24; i++, fx++) {
        if (fx->unk18 == 0) {
            break;
        }
    }
    if (i == 24) {
        return;
    }
    *fx = lbl_80162E0C[3];
    fx->unk18 = 1;
    fx->unk16 = slot;
    fx->unk17 = 0xFF;
    fx->unk14 = 0;
    fx->unk10 = fn_80010514(arg0, slot);
    if (fx->unk10 != NULL) {
        t->unk8++;
    }
}

extern void *memset(void *, s32, u32);
extern void fn_8000EE88(s32, u16);

s32 fn_80013AB4(s32 arg0, Arg_80012BA4 *arg1) {
    Team_80012BA4 *t = &((Team_80012BA4 *)lbl_8017C208)[arg0];
    Mdl_80012BA4 *m = arg1->unk10;
    s32 tgt;
    s32 cur;

    if (m == NULL) {
        return 0;
    }
    arg1->unk14 = 10;
    if (lbl_80211B80[0] != 3) {
        cur = m->unk2A;
        tgt = m->unk2C;
        if (tgt - cur >= 2) {
            m->unk2A = cur + 2;
        } else if (tgt - cur == 1) {
            m->unk2A = cur + 1;
        } else if (cur - tgt >= 2) {
            m->unk2A = cur - 2;
        } else if (cur - tgt == 1) {
            m->unk2A = cur - 1;
        }
    }
    if (m->unk50 != 0) {
        if (m->unk50 < 20) {
            m->unk50++;
        } else if ((m->unk54 == NULL || m->unk54[0x90] == 0) && m->unk2C == m->unk2A) {
            m->unk50 = -20;
        }
    } else if ((m->unk54 != NULL && m->unk54[0x90] != 0) || m->unk2C > m->unk2A) {
        m->unk50 = 1;
    }
    if (m->unk2A >= 0x100 && m->unk54 == NULL) {
        arg1->unkC(arg0, arg1);
        memset(arg1, 0, 0x20);
        if (!(t->unk4 & 1)) {
            t->unk8--;
        } else {
            t->unk4 &= ~1;
        }
        m->unk50 = -20;
        return 0;
    }
    return 1;
}

s32 fn_80013C7C(s32 arg0, void *arg1) {
    u8 *p;

    p = *(u8 **)((u8 *)arg1 + 0x10);
    if (p == NULL) {
        return 0;
    }
    if ((s8)p[0x50] == 0) {
        p[0x50] = 1;
        fn_8009AB70(6, 0x5A, 0x3F, 0);
    }
    return 1;
}

void fn_80013CD8(s32 arg0, Arg_80012BA4 *arg1) {
    Team_80012BA4 *t = &((Team_80012BA4 *)lbl_8017C208)[arg0];
    Mdl_80012BA4 *m = arg1->unk10;
    Slot_80012BA4 *sl = &t->slots[m->unk2E - 5];

    if (m == NULL) {
        return;
    }
    if (lbl_80211B80[0] != 7) {
        fn_8009AB70(7, 100, 0x3F, 0);
    }
    m->unk50 = -20;
    if (m->unk2E >= 5) {
        if (sl->unk0 & 1) {
            sl->unk0 &= ~1;
        }
        fn_8000EE88(arg0, m->unk2E - 5);
        sl->unk10 = NULL;
    }
    memset(m, 0, 0x60);
    if (t->unkA > 0) {
        t->unkA--;
    }
    if (t->unkA == 0) {
        t->unk4 |= 1;
    }
}

s32 fn_80013DEC(s32 arg0, Arg_80012BA4 *arg1) {
    f32 k = 300.0f / ((arg1->unk2 - arg1->unk0) + 1);
    Mdl_80012BA4 *m = arg1->unk10;

    if (m == NULL) {
        return 0;
    }
    m->pos.y += k;
    m->unk14 += 0.005f;
    return 1;
}

s32 fn_80013E60(s32 arg0, Arg_80012BA4 *arg1) {
    Mdl_80012BA4 *m = arg1->unk10;
    s16 c = m->unk2E;
    Slot_80012BA4 *sl = &((Team_80012BA4 *)lbl_8017C208)[arg0].slots[c - 5];

    if (m == NULL) {
        return 0;
    }
    if (c >= 5) {
        u8 *p = sl->unkC;
        if (p != NULL) {
            p[0xAA] = 1;
        }
        sl->unk3 = 0;
    }
    return 1;
}

extern u16 fn_8006DF3C(u8, u16);
extern u16 fn_8006DFF8(u8, u16, s32);
extern void fn_8006CA6C(u8, u16, s32, s32);
extern void fn_80010440(s32);

void fn_80013EC8(s32 arg0, Arg_80012BA4 *arg1) {
    Team_80012BA4 *t = &((Team_80012BA4 *)lbl_8017C208)[arg0];
    Mdl_80012BA4 *m = arg1->unk10;
    Slot_80012BA4 *sl = &t->slots[m->unk2E - 5];
    u16 id;

    if (m == NULL) {
        return;
    }
    if (((u16 *)m->unk5C)[1] != 0xFFFF) {
        id = fn_8006DF3C(arg0, ((u16 *)m->unk5C)[0]);
        if (id == 0xFFFF) {
            id = fn_8006DFF8(arg0, ((u16 *)m->unk5C)[0], 1);
        }
        if (((u16 *)m->unk5C)[2] != 0) {
            fn_8006CA6C(arg0, id, 0, 2);
        } else {
            fn_8006CA6C(arg0, id, 0, 3);
        }
    }
    if (lbl_80211B80[0] != 7) {
        fn_8009AB70(7, 100, 0x3F, 0);
    }
    m->unk50 = -20;
    if (sl->unk0 & 1) {
        sl->unk0 &= ~1;
    }
    fn_8000EE88(arg0, m->unk2E - 5);
    sl->unk10 = NULL;
    memset(m, 0, 0x60);
    if (t->unkA > 0) {
        t->unkA--;
    }
    if (t->unkA == 0) {
        t->unk4 |= 1;
    }
    fn_80010440(arg0);
}

s32 fn_80014050(s32 arg0, void *arg1) {
    s32 diff;
    void *inner;
    f32 step;

    diff = ((s16 *)arg1)[1] - ((s16 *)arg1)[0];
    inner = *(void **)((u8 *)arg1 + 0x10);
    step = 300.0f / (f32)(diff + 1);
    if (inner == NULL) {
        return 0;
    }
    ((f32 *)inner)[1] += step;
    ((f32 *)inner)[5] += 0.005f;
    return 1;
}

s32 fn_800140C4(s32 arg0, void *arg1) {
    u8 *p;
    u8 *e;
    u8 *q;

    p = *(u8 **)((u8 *)arg1 + 0x10);
    e = (u8 *)lbl_8017C208 + arg0 * 0x9C + ((*(s16 *)(p + 0x2E) - 5) << 5) + 0x1C;
    if (p == NULL) {
        return 0;
    }
    q = *(u8 **)(e + 0xC);
    if (q != NULL) {
        q[0xAA] = 1;
    }
    e[0x3] = 0;
    return 1;
}

extern void fn_80056D5C(u16);

void fn_80014120(s32 arg0, Arg_80012BA4 *arg1) {
    Mdl_80012BA4 *m = arg1->unk10;
    s32 i;

    m->unk2E = arg1->unk17;
    i = m->unk2E;
    m->pos = *(lbl_80211B80[7] != 0 ? &lbl_80162C38[arg0 + 1].v[i] : &lbl_80162C38[0].v[i]);
    if (m->unk2E == 4) {
        fn_80056D5C(m->unk28 - 5000);
    }
}

s32 fn_800141C4(void) {
    return 1;
}

s32 fn_800141CC(void) {
    return 1;
}

void fn_800141D4(s32 arg0, Arg_80012BA4 *arg1) {
    Mdl_80012BA4 *m = arg1->unk10;
    Team_80012BA4 *t = &((Team_80012BA4 *)lbl_8017C208)[arg0];
    u8 k = arg1->unk17;
    Slot_80012BA4 *sl;
    f32 sc;
    u8 f;

    if (m == NULL) {
        return;
    }
    m->unk2E = k;
    if (lbl_80211B80[arg0 + 0x10] < 2) {
        m->pos = *(lbl_80211B80[7] != 0 ? &lbl_80162C38[arg0 + 1].v[k] : &lbl_80162C38[0].v[k]);
    } else {
        f = lbl_80211B80[7];
        if (f == 0) {
            sc = 0.5f;
        } else {
            sc = 0.4f;
        }
        m->pos = *(f != 0 ? &lbl_80162C38[arg0 + 1].v[k + 4] : &lbl_80162C38[0].v[k + 4]);
        m->unk18 = sc;
        m->unk1C = sc;
    }
    sl = &t->slots[m->unk2E - 5];
    sl->unk10 = m;
    sl->unk3 = 1;
    sl->unk4 = 0;
    sl->unk1 = 0;
    sl->unk2 = 0;
    sl->unk5 = 0;
    sl->unk6 = 0;
    sl->unk14 = 0;
    t->unk0 &= ~(1 << (m->unk2E - 5));
    t->unk0 &= ~(1 << (m->unk2E - 1));
    if (t->unk4 & 8) {
        if (t->unkE > 0) {
            t->unkE--;
        }
        if (t->unkE == 0) {
            t->unk4 &= ~8;
        }
    }
}

s32 fn_80014394(s32 arg0, Arg_80012BA4 *arg1) {
    Mdl_80012BA4 *m = arg1->unk10;
    u8 k = arg1->unk17;
    Vec_80012BA4 *a;
    Vec_80012BA4 *b;
    f32 sc;
    f32 d;
    f32 n = 1.0f + (arg1->unk2 - arg1->unk0);
    u8 f;

    if (m == NULL) {
        return 0;
    }
    if (lbl_80211B80[arg0 + 0x10] < 2) {
        f = lbl_80211B80[7];
        a = f != 0 ? &lbl_80162C38[arg0 + 1].v[4] : &lbl_80162C38[0].v[4];
        b = f != 0 ? &lbl_80162C38[arg0 + 1].v[k] : &lbl_80162C38[0].v[k];
        m->pos.x += (b->x - a->x) / n;
        m->pos.y += (b->y - a->y) / n;
    } else {
        f = lbl_80211B80[7];
        if (f == 0) {
            sc = 0.5f;
        } else {
            sc = 0.4f;
        }
        a = f != 0 ? &lbl_80162C38[arg0 + 1].v[4] : &lbl_80162C38[0].v[4];
        b = f != 0 ? &lbl_80162C38[arg0 + 1].v[k + 4] : &lbl_80162C38[0].v[k + 4];
        d = sc / n;
        m->pos.x += (b->x - a->x) / n;
        m->pos.y += (b->y - a->y) / n;
        m->unk18 -= d;
        m->unk1C -= d;
    }
    return 1;
}

s32 fn_80014598(void) {
    if (lbl_80211B80[0] != 7) {
        fn_8009AB70(5, 0x64, 0x3F, 0);
    }
    return 1;
}

void fn_800145DC(s32 arg0) {
    fn_80010004(arg0, 0);
}

s32 fn_80014600(void) {
    return 1;
}

s32 fn_80014608(void) {
    return 1;
}

void fn_80014610(s32 arg0, s32 arg1, u8 arg2, u8 arg3) {
    Team_80012BA4 *t = &((Team_80012BA4 *)lbl_8017C208)[arg0];
    Fx_80012BA4 *fx = lbl_8017AF48[arg0].e;
    s32 i;

    if (t->unk4 & 4) {
        return;
    }
    for (i = 0; i < 24; i++, fx++) {
        if (fx->unk18 == 0) {
            break;
        }
    }
    if (i == 24) {
        return;
    }
    *fx = lbl_80162E0C[arg1];
    fx->unk18 = 1;
    fx->unk16 = arg2;
    fx->unk17 = arg3;
    fx->unk14 = 0;
    fx->unk10 = fn_80010514(arg0, arg2);
    if (fx->unk10 != NULL) {
        t->unk8++;
    }
}

extern FxTbl_80012BA4 lbl_8017B548[];

void fn_80014720(s32 arg0, s32 arg1, u8 arg2, u8 arg3) {
    Team_80012BA4 *t = &((Team_80012BA4 *)lbl_8017C208)[arg0];
    Fx_80012BA4 *fx = &lbl_8017B548[arg0].e[t->unk6];

    if (t->unk4 & 4) {
        return;
    }
    if (arg1 == 6) {
        t->unk4 |= 4;
    }
    *fx = lbl_80162E0C[arg1];
    fx->unk16 = arg2;
    fx->unk17 = arg3;
    if (t->unk6 == 0 && arg2 != 0xFF) {
        fx->unk10 = fn_80010514(arg0, arg2);
        if (fx->unk10 == NULL) {
            return;
        }
    }
    t->unk6++;
}

typedef struct {
    f32 x, y, w, h;
} Rect_80012BA4;

typedef struct {
    u8 pad0[2];
    u16 id;
    Vec_80012BA4 pos;
    Vec_80012BA4 rot;
    Vec_80012BA4 scl;
    u8 pad28[0x34 - 0x28];
    u8 r, g, b, a;
    Rect_80012BA4 uv;
    u8 pad48[0x4C - 0x48];
    f32 unk4C;
    u8 pad50[0x54 - 0x50];
    f32 unk54;
    u8 pad58[0x70 - 0x58];
} Spr_80012BA4;

typedef struct {
    u8 pad0[0xBC];
    s16 unkBC;
    u8 padBE[0x110 - 0xBE];
} Obj3_80012BA4;

typedef struct {
    u8 r, g, b, a;
} Color_80012BA4;

typedef struct {
    u8 pad0[0xB8];
    s16 unkB8[12];
} Obj4_80012BA4;

typedef struct {
    u8 pad0[0x38];
    s32 v;
} MdlK_80012BA4;

inline static Obj3_80012BA4 *GetObj3_80012BA4(s32 n)
{
  return &((Obj3_80012BA4 *) lbl_80211C18)[n];
}

extern u8 *lbl_802F24C8;
extern void fn_8004D390(void);
extern void GXSetProjection(void *, s32);
extern void GXSetZMode(s32, s32, s32);
extern void fn_8009F110(s32);
extern void GXSetCullMode(s32);
extern void GXSetFog(s32, f32, f32, f32, f32, Color_80012BA4);
extern void GXSetBlendMode(s32, s32, s32, s32);
extern void GXSetNumChans(s32);
extern void GXSetChanCtrl(s32, s32, s32, s32, s32, s32, s32);
extern void fn_8009F1F8(s32);
extern void fn_8009F464(s32, Spr_80012BA4 *);
extern void fn_8009F2A8(u16, s32);
extern void fn_8009EDA0(s32, Spr_80012BA4 *);
extern void GXSetTevSwapMode(s32, s32, s32);
extern void fn_8009F330(Spr_80012BA4 *, u16);
extern s32 fn_8001C598(u8 *);

#define ABS(x) ((x) < 0 ? -(x) : (x))
#define BYTE5B2 (((u8 *)lbl_802F2500)[0x5B2])

inline static void FogOff_80014828(void)
{
  Color_80012BA4 c[1] = {{0, 0, 0, 0}};
  GXSetFog(0, 0.0f, 0.0f, 0.0f, 0.0f, c[0]);
}

inline static Fx_80012BA4 *FindFx_80012BA4(s32 arg0, Mdl_80012BA4 *m)
{
  Fx_80012BA4 *fx = lbl_8017AF48[arg0].e;
  s32 i;
  for (i = 0; i < 24; i++, fx++)
  {
    if ((fx->unk18 != 0) && (m == fx->unk10))
    {
      return fx;
    }
  }

  return 0;
}

/* NONMATCHING: 96.9%, m/k/rodata-base callee-saved registers rotated (m r30 vs r31) and FPR scheduling in the two fade blocks */
inline static void FadeHi_80014828(Spr_80012BA4 *s, Mdl_80012BA4 *m, f32 a)
{
  f32 h = 100.0f * a;
  s->uv.y = h;
  s->unk4C = a;
  s->pos.y += (h * m->unk1C) * 0.5f;
  s->uv.h = 100.0f - s->uv.y;
  s->unk54 = 1.0f - a;
  fn_8009EDA0(6, s);
}

inline static void FadeLo_80014828(Spr_80012BA4 *s, Mdl_80012BA4 *m, f32 a)
{
  s->pos.y = m->pos.y - ((100.0f * (1.0f - a)) * m->unk1C) / 2;
  s->uv.y = 0.0f;
  s->uv.h = 100.0f * a;
  s->unk4C = 0.0f;
  s->unk54 = a;
  GXSetTevSwapMode(0, 1, 1);
  fn_8009EDA0(6, s);
  GXSetTevSwapMode(0, 0, 0);
}

inline static void FadeHi_v2_80014828(Spr_80012BA4 *s, Mdl_80012BA4 *m, f32 a)
{
  f32 h = 100.0f * a;
  f32 c = m->unk1C;
  s->uv.y = h;
  s->unk4C = a;
  s->pos.y += (h * c) / 2;
  s->uv.h = 100.0f - s->uv.y;
  s->unk54 = 1.0f - a;
  fn_8009EDA0(6, s);
}

inline static void FadeLo_v2_80014828(Spr_80012BA4 *s, Mdl_80012BA4 *m, f32 a)
{
  f32 h = 1.0f - a;
  f32 c = m->unk1C;
  f32 o = m->pos.y;
  s->uv.y = 0.0f;
  s->uv.h = 100.0f * a;
  s->unk4C = 0.0f;
  s->unk54 = a;
  s->pos.y = o - (((100.0f * h) * c) * 0.5f);
  GXSetTevSwapMode(0, 1, 1);
  fn_8009EDA0(6, s);
  GXSetTevSwapMode(0, 0, 0);
}

inline static void StoreUnk38_80014828(Mdl_80012BA4 *m, s16 v)
{
  if (v <= 16)
  {
    m->unk38[2] = v;
  }
  else
  {
    s32 k = 0x259 - v;
    m->unk38[2] = k;
    if (k > 16)
    {
      m->unk38[2] = 16;
    }
  }
}

void fn_80014828(s32 arg0)
{
  s32 k;
  float new_var2;
  MdlK_80012BA4 *pv;
  Obj4_80012BA4 *o4;
  s32 i;
  u8 j;
  Mdl_80012BA4 *m;
  Spr_80012BA4 *s;
  Team_80012BA4 *t;
  Slot_80012BA4 *sl;
  int new_var4;
  float new_var3;
  Spr_80012BA4 spr;
  f32 a;
  s16 v;
  float new_var;
  s = &spr;
  if (lbl_80211B80[0] != 3)
  {
    fn_8004D390();
  }
  GXSetProjection(lbl_802F24C8 + 0x40, 1);
  GXSetZMode(0, 3, 1);
  fn_8009F110(1);
  GXSetCullMode(1);
  FogOff_80014828();
  GXSetBlendMode(1, 4, 5, 0);
  GXSetNumChans(1);
  GXSetChanCtrl(4, 0, 1, 1, 0, 0, 2);
  fn_8009F1F8(4);
  for (i = 0; i < arg0; i++)
  {
    t = &((Team_80012BA4 *) lbl_8017C208)[i];
    for (j = 0; j < 9; j++)
    {
      m = fn_80010514(i, j);
      if ((m == 0) || (m->unk24 == 0))
      {
        continue;
      }
      a = m->unk2A / 255.0f;
      fn_8009F464(0x17, s);
      s->pos = m->pos;
      s->rot = *((Vec_80012BA4 *) m->padC);
      s->scl = *((Vec_80012BA4 *) (&m->unk18));
      s->scl.x = (s->scl.x * ((m->unk53 < 0) ? (-m->unk53) : (m->unk53))) / 10.0f;
      s->a = ((u8 *) lbl_802F2500)[0x5B2];
      if (m->unk53 < 0)
      {
        fn_8009F2A8(5000, 0);
      }
      else
      {
        fn_8009F2A8(m->unk28, 0);
      }
      if (m->unk2A != 0xFF)
      {

        FadeHi_v2_80014828(s, m, a);
      }
      if (m->unk2A != 0)
      {
        FadeLo_80014828(s, m, a);
      }
      if (m->unk2A > 10)
      {
        fn_8009F330(s, 0x2338);
        {
          static const Rect_80012BA4 rect_damage = {0.0f, 0.0f, 75.0f, 17.0f};
          Rect_80012BA4 c;
          s->uv = (c = rect_damage);
        }
        s->pos = m->pos;
        s->rot = *((Vec_80012BA4 *) m->padC);
        s->scl = *((Vec_80012BA4 *) (&m->unk18));
        new_var2 = 100.0f * m->unk2A;
        s->pos.y += (((new_var2 / 256.0f) - 13.5f) - 40.0f) * m->unk1C;
        s->scl.x = (s->scl.x * ((m->unk53 < 0) ? (-m->unk53) : (m->unk53))) / 10.0f;
        if (m->unk2A > 20)
        {
          s->a = ((u8 *) lbl_802F2500)[0x5B2];
        }
        else
        {
          s->a = (((u8 *) lbl_802F2500)[0x5B2] * m->unk2A) / 20;
        }
        fn_8009F2A8(s->id, 0);
        fn_8009EDA0(6, s);
      }
      if ((m->unk2E >= 5) && (m->unk2E <= 8))
      {
        sl = &t->slots[m->unk2E - 5];
        fn_8009F464(0x17, s);
        s->pos = m->pos;
        s->rot = *((Vec_80012BA4 *) m->padC);
        s->scl = *((Vec_80012BA4 *) (&m->unk18));
        s->scl.x = (s->scl.x * ((m->unk53 < 0) ? (-m->unk53) : (m->unk53))) / 10.0f;
        if (m->unk54 == 0)
        {
          k = -1;
        }
        else
        {
          if (m && m)
          {
          }
          k = fn_8001C598(m->unk54);
        }
        if ((k >= 0) && (k <= 5))
        {
          v = (o4 = (Obj4_80012BA4 *) (m->unk54 + (k * 2)))->unkB8[0];
          if (v <= 16)
          {
            m->unk38[k] = v;
          }
          else
          {
            m->unk38[k] = 16;
          }
          pv = (MdlK_80012BA4 *) (((u8 *) m) + (k * 4));
          new_var4 = k + 0x236E;
          s->id = new_var4;
          {
            static const Rect_80012BA4 rect_slot = {0.0f, 0.0f, 75.0f, 100.0f};
            Rect_80012BA4 c;
            s->uv = (c = rect_slot);
          }
          s->a = (((u8 *) lbl_802F2500)[0x5B2] * (((100.0f * (m->unk30 / 30.0f)) + 16.0f) * (pv->v / 16.0f))) / 255.0f;
          fn_8009F2A8(s->id, 0);
          fn_8009EDA0(6, s);
          s->id = k + 0x2364;
          s->a = (((u8 *) lbl_802F2500)[0x5B2] * (pv->v * 15)) / 255;
          fn_8009F2A8(s->id, 0);
          fn_8009EDA0(6, s);
        }

        if (sl->unk5 != 0)
        {
          s->id = 0x237A;
          {
            static const Rect_80012BA4 rect_slot5 = {0.0f, 0.0f, 96.0f, 125.0f};
            Rect_80012BA4 c;
            s->uv = (c = rect_slot5);
          }
          s->a = ((u8 *) lbl_802F2500)[0x5B2];
          fn_8009F2A8(s->id, 0);
          fn_8009EDA0(6, s);
        }
        else
          if (sl->unk1 != 0)
        {
          if ((sl->unk1 == 1) || (sl->unk1 == 3))
          {
            s->id = 0x2378;
            {
              static const Rect_80012BA4 rect_unk1_first = {0.0f, 0.0f, 75.0f, 100.0f};
              Rect_80012BA4 c;
              s->uv = (c = rect_unk1_first);
            }
            s->a = ((u8 *) lbl_802F2500)[0x5B2];
            fn_8009F2A8(s->id, 0);
            fn_8009EDA0(6, s);
            s->id = 0x2379;
            {
              static const Rect_80012BA4 rect_unk1_second = {0.0f, 0.0f, 96.0f, 125.0f};
              Rect_80012BA4 c;
              s->uv = (c = rect_unk1_second);
            }
          }
          else
          {
            s->id = 0x237A;
            {
              static const Rect_80012BA4 rect_unk1_else = {0.0f, 0.0f, 96.0f, 125.0f};
              Rect_80012BA4 c;
              s->uv = (c = rect_unk1_else);
            }
          }
          s->a = ((u8 *) lbl_802F2500)[0x5B2];
          fn_8009F2A8(s->id, 0);
          fn_8009EDA0(6, s);
        }
        if (sl->unk2 != 0)
        {
          if (sl->unk2 == 1)
          {
            s->id = 0x2378;
            {
              static const Rect_80012BA4 rect_unk2_one = {0.0f, 0.0f, 75.0f, 100.0f};
              Rect_80012BA4 c;
              s->uv = (c = rect_unk2_one);
            }
          }
          else
          {
            s->id = 0x2379;
            {
              static const Rect_80012BA4 rect_unk2_else = {0.0f, 0.0f, 96.0f, 125.0f};
              Rect_80012BA4 c;
              s->uv = (c = rect_unk2_else);
            }
          }
          s->a = ((u8 *) lbl_802F2500)[0x5B2];
          fn_8009F2A8(s->id, 0);
          fn_8009EDA0(6, s);
        }
        if (sl->unk0 & 2)
        {
          v = GetObj3_80012BA4(i + 0x190)->unkBC;
          StoreUnk38_80014828(m, v);
          s->id = 0x2366;
          {
            static const Rect_80012BA4 rect_bit1 = {0.0f, 0.0f, 96.0f, 125.0f};
            Rect_80012BA4 c;
            s->uv = (c = rect_bit1);
          }
          s->a = (((u8 *) lbl_802F2500)[0x5B2] * (m->unk38[2] * 15)) / 255;
          fn_8009F2A8(s->id, 0);
          fn_8009EDA0(6, s);
        }
        if (sl->unk0 & 4)
        {
          s->id = 0x2368;
          {
            static const Rect_80012BA4 rect_bit2 = {0.0f, 0.0f, 75.0f, 100.0f};
            Rect_80012BA4 c;
            s->uv = (c = rect_bit2);
          }
          s->a = (((u8 *) lbl_802F2500)[0x5B2] * 150) / 255;
          fn_8009F2A8(s->id, 0);
          fn_8009EDA0(6, s);
        }
        if (m->unk50 != 0)
        {
          a = ((m->unk50 < 0) ? (-m->unk50) : (m->unk50)) / 20.0f;
          GXSetBlendMode(1, 1, 1, 0);
          fn_8009F330(s, m->unk51 + 0x1004);
          {
            static const Rect_80012BA4 rect_fx = {0.0f, 0.0f, 85.0f, 80.0f};
            Rect_80012BA4 c;
            s->uv = (c = rect_fx);
            if (1)
            {
            }
          }
          s->pos = m->pos;
          s->rot = *((Vec_80012BA4 *) m->padC);
          s->scl = *((Vec_80012BA4 *) (&m->unk18));
          s->pos.y += m->unk1C * ((((100.0f * m->unk2A) / 256.0f) - (40.0f * a)) - 46.0f);
          s->scl.x = (s->scl.x * ((m->unk53 < 0) ? (-m->unk53) : (m->unk53))) / 10.0f;
          s->scl.y = a * m->unk1C;
          s->b = (s->g = (s->r = ((u8 *) lbl_802F2500)[0x5B2]));
          fn_8009F2A8(s->id, 0);
          fn_8009EDA0(6, s);
          GXSetBlendMode(1, 4, 5, 0);
          if ((lbl_80211B80[0xA] != 2) && (lbl_80211B80[0xA] != 7))
          {
            if ((++m->unk51) > 0x20)
            {
              m->unk51 = 0;
            }
          }
        }
      }
      if ((lbl_80211B80[0] != 3) && (FindFx_80012BA4(i, m) == 0))
      {
        if ((m->unk2C - m->unk2A) >= 2)
        {
          m->unk2A += 2;
        }
        else
          if ((m->unk2C - m->unk2A) == 1)
        {
          m->unk2A += 1;
        }
        else
          if ((m->unk2A - m->unk2C) >= 2)
        {
          m->unk2A -= 2;
        }
        else
          if ((m->unk2A - m->unk2C) == 1)
        {
          m->unk2A -= 1;
        }
      }
    }

  }

}







const Vec4_80012BA4 lbl_80158B78 = {{0.0f, 0.0f, 0.0f}, 0.0f};

typedef struct Q_80012BA4 {
    s16 unk0;
    s16 unk2;
    u8 (*unk4)(s32, struct Q_80012BA4 *);
    u8 (*unk8)(s32, struct Q_80012BA4 *);
    void (*unkC)(s32, struct Q_80012BA4 *);
    Mdl_80012BA4 *unk10;
    s16 unk14;
    u8 unk16;
    u8 unk17;
    u8 unk18;
    u8 pad19[0x20 - 0x19];
} Q_80012BA4;
typedef struct {
    Q_80012BA4 e[24];
} QTbl_80012BA4;
typedef struct {
    u8 pad0[0x24];
    u8 unk24;
    u8 unk25;
    u8 pad26[0x2E - 0x26];
    s16 unk2E;
    s32 unk30;
    u8 pad34[0x52 - 0x34];
    s8 unk52;
    s8 unk53;
    u8 pad54[0x60 - 0x54];
} Mdl2_80012BA4;
typedef struct {
    Mdl2_80012BA4 e[9];
} Mdl2Tbl_80012BA4;
extern u8 lbl_802659F4[];
extern void fn_8000FBB4(s32);

inline static Fx_80012BA4 *FindFx2_80012BA4(s32 arg0, Mdl_80012BA4 *m)
{
  s32 i;
  Fx_80012BA4 *fx = lbl_8017AF48[arg0].e;
  for (i = 0; i < 24; i++, fx++)
  {
    if ((fx->unk18 != 0) && (m == fx->unk10))
    {
      return fx;
    }
  }

  return 0;
}

/* NONMATCHING: 99.6%, team pointer in r30 (orig r31) swapped with the hoisted i*0x300 / s+1 temp */
void fn_80015550(s32 arg0) {
    s32 off;
    Team_80012BA4 *t;
    s32 i;
    s32 k;
    Q_80012BA4 *q;
    Q_80012BA4 *r;
    s32 j;
    u8 s;
    Mdl2_80012BA4 *m;
    Fx_80012BA4 *fx;

    for (i = 0; i < arg0; i++) {
        t = &((Team_80012BA4 *)lbl_8017C208)[i];
        if (t->unk6 != 0) {
            q = ((QTbl_80012BA4 *)lbl_8017B548)[i].e;
            if (q->unk0 == q->unk14) {
                q->unk4(i, q);
            }
            if (q->unk0 <= q->unk14) {
                q->unk8(i, q);
            }
            if (q->unk2 == q->unk14) {
                q->unkC(i, q);
                q->unk14 = j = 0;
                t->unk6--;
                for (; j < t->unk6; j++) {
                    q[j] = q[j + 1];
                }
                memset(&q[j], 0, 0x20);
                if (t->unk6 != 0 && q->unk16 != 0xFF) {
                    q->unk10 = fn_80010514(i, q->unk16);
                }
            } else {
                q->unk14++;
            }
        }
        if (t->unk8 != 0) {
            off = i * 0x300;
            r = (Q_80012BA4 *)((u8 *)lbl_8017AF48 + off);
            for (k = 0; k < 24; k++, r++) {
                if (r->unk18 == 0) {
                    continue;
                }
                if (r->unk0 == r->unk14 && !r->unk4(i, r)) {
                    continue;
                }
                if (r->unk0 <= r->unk14 && !r->unk8(i, r)) {
                    continue;
                }
                if (lbl_802659F4[i * 0x80 + 0x23] == 2 &&
                    *(Q_80012BA4 **)((u8 *)lbl_8017B548 + off + 4) == (void *)fn_8001356C) {
                    continue;
                }
                if (r->unk2 == r->unk14) {
                    r->unkC(i, r);
                    memset(r, 0, 0x20);
                    if (!(t->unk4 & 1)) {
                        t->unk8--;
                    } else {
                        t->unk4 &= ~1;
                    }
                } else {
                    r->unk14++;
                }
            }
        }
        if (lbl_80211B80[i + 0x10] != 0 && t->unk6 == 0) {
            if (fn_80010514(i, 0) == NULL && t->unkC > 0) {
                fn_80014720(i, 0, 0xFF, 0xFF);
            }
            for (s = 0; s < 4; s++) {
                if (fn_80010514(i, s) != NULL && fn_80010514(i, s + 1) == NULL) {
                    fx = FindFx2_80012BA4(i, fn_80010514(i, s));
                    if (fx == NULL || fx->unk4 != (u32)fn_80013E60) {
                        fn_80014720(i, 2, s, s + 1);
                    }
                }
            }
            if (fn_80010514(i, 4) != NULL) {
                for (s = 8; s >= 5; s--) {
                    if (fn_80010514(i, s) == NULL) {
                        fn_80014720(i, 1, 4, s);
                        break;
                    }
                }
            }
        }
        m = ((Mdl2Tbl_80012BA4 *)lbl_8017BB48)[i].e;
        for (k = 0; k < 9; k++, m++) {
            if (m->unk24 != 0 && m->unk2E >= 5 && m->unk2E <= 8) {
                if (m->unk25 != 0) {
                    if (++m->unk30 >= 30) {
                        m->unk25 = 0;
                    }
                } else if (--m->unk30 <= 0) {
                    m->unk25 = 1;
                }
            }
            if (m->unk52 == 0) {
                if (m->unk53 < 10) {
                    m->unk53++;
                }
            } else if (m->unk53 > -10) {
                m->unk53--;
            }
        }
        if (t->unk4 & 0x80) {
            t->unk4 &= ~0x80;
            fn_8000FBB4(i);
        }
    }
}


Fx_80012BA4 *fn_80015C1C(s32 arg0, Mdl_80012BA4 *m) {
    Fx_80012BA4 *fx = lbl_8017AF48[arg0].e;
    s32 i;

    for (i = 0; i < 24; i++, fx++) {
        if (fx->unk18 != 0 && m == fx->unk10) {
            return fx;
        }
    }
    return NULL;
}


/* One inline per compound literal fixes the stack-temp order.
   SetScale_80015C64 is defined at the top so its literals land first in .rodata (lbl_80158AB0/ABC). */
void fn_80015C64(s32 arg0, u8 k, Mdl_80012BA4 *m)
{
  m->pos = *((lbl_80211B80[7] != 0) ? (&lbl_80162C38[arg0 + 1].v[k]) : (&lbl_80162C38[0].v[k]));
  m->pos.y += 300.0f;
  SetScale_80015C64((MdlS_80012BA4 *) m);
}

typedef struct {
    u8 pad0[0x4A];
    u8 unk4A;
    u8 pad4B[0x9B - 0x4B];
    u8 unk9B;
    u8 pad9C[0xB8 - 0x9C];
    s16 unkB8[12];
} Obj2_80012BA4;
extern void fn_8001C4C4(Obj2_80012BA4 *);

void fn_80015D4C(Obj2_80012BA4 *o) {
    u32 i;

    for (i = 0; i < 12; i++) {
        o->unkB8[i] = 0;
    }
    o->unk4A = 1;
    fn_8001C4C4(o);
    o->unk9B = 0;
}
