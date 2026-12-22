#include "types.h"

extern u8 lbl_80211B80[];
#define F(p, t, o) (*(t *)((u8 *)(p) + (o)))

typedef struct {
    u32 unk0;
    s32 unk4;
    u32 unk8;
    s32 unkC;
} Slot_80024364;

typedef struct {
    u8 pad0[0xA];
    u16 unkA;
    u8 padC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
    u8 pad10[2];
    u16 unk12;
    s8 unk14;
    u8 pad15[0x440 - 0x15];
} Stage_80024364;

Slot_80024364 lbl_80180E18[200];
s8 lbl_80181A98[0x398];
extern Stage_80024364 *lbl_802F24D0;
extern s32 fn_80016304(void *, u16);
extern void fn_8009BBE4(u8, u32);
extern void fn_8009F2A8(u16, s32);
extern void fn_80054B28(u8);
extern void fn_8009EDA0(s32, void *);

typedef struct {
    u16 id;
    u16 n;
    u16 off;
    u16 pad6;
} AnmEnt_80024364;

typedef struct {
    f32 x, y, z;
} Vec_80024364;

extern void *fn_80019300(void *, u8, Vec_80024364 *, s32, f32);
extern void *fn_80092440(void *, void *);
extern u32 fn_80098438(void *, u32, u16 *);
extern f32 fn_800988D8(void *);
extern void fn_80099504(void *, s32, u16, u8, u8, s16, f32);
extern u8 *fn_800163DC(void *);
extern void fn_8007E6A4(s32, u8, u16);
extern void fn_80081418(s32);

static inline u8 Vol_80024364(s16 v) {
    u8 r = 100;

    if (v != 0) {
        r = v;
    }
    return r;
}

/* NONMATCHING (fn_80024364 99.6%): regalloc: case 2 keeps ev+8 in a copy (r27) instead of bumping ev (r29) in place (plain ev += 8 gets folded into displacements, 99.3%); case 3 vol lands in r27 directly, original goes through r3 then mr r27 */
static inline s32 Dur_80024364(u16 d) {
    return d + (d == 0);
}

static inline u8 *Skip_80024364(u8 *ev) {
    return ev + 8;
}

static inline void Case2_80024364(u8 *o, u8 **pev, s32 *skip) {
    u8 *ev = *pev + 8;
    s16 k = F(ev, s16, 0xE);

    if (k == 0xC0 && o[0xA3] == 0) {
        *skip = 1;
    }
    if (k >= 0 && k <= 2) {
        if (lbl_80211B80[2] == 7) {
            F(ev, s16, 0xE) += 3;
        }
        if (F(o, u32, 0xB0) & 0x400) {
            *skip = 1;
        }
    }
    if (*skip == 0) {
        fn_80092440(o, ev);
    }
    *pev = ev + 0x20;
}

void fn_80024364(u8 *o)
{
  s32 i;
  AnmEnt_80024364 *e;
  u8 *ev;
  Slot_80024364 *p;
  u8 *anm;
  s32 skip;
  u32 cur;
  u32 id;
  for (p = lbl_80180E18; p != (lbl_80180E18 + 200); p++)
  {
    if (p->unk0 == ((u32) o))
    {
      break;
    }
  }

  if (p == (lbl_80180E18 + 200))
  {
    return;
  }
  cur = (*((u16 *) (((u8 *) o) + 0x48))) - 1;
  if (cur == p->unkC)
  {
    if ((*((f32 *) (((u8 *) o) + 0x50))) == (*((f32 *) (((u8 *) o) + 0x54))))
    {
      return;
    }
  }
  else
  {
    p->unkC = cur;
  }
  p->unk4 = *((f32 *) (((u8 *) o) + 0x50));
  anm = *((u8 **) (((u8 *) (*((u8 **) (((u8 *) o) + 0x3C)))) + 0x1C));
  e = (AnmEnt_80024364 *) (anm + 0x10);
  for (i = 0; ((u32) i) < (*((u32 *) (((u8 *) anm) + 0x4))); i++)
  {
    if (((u32) p->unkC) == e[i].id)
    {
      e = &e[i];
      break;
    }
  }

  if (((u32) i) == (*((u32 *) (((u8 *) anm) + 0x4))))
  {
    return;
  }
  ev = anm + e->off;
  for (i = 0; i < e->n; i++)
  {
    u16 t = *((u16 *) (((u8 *) ev) + 0x4));
    skip = 1;
    if (((*((f32 *) (((u8 *) o) + 0x54))) < t) && ((*((f32 *) (((u8 *) o) + 0x50))) >= t))
    {
      skip = 0;
    }
    else
      if ((*((f32 *) (((u8 *) o) + 0x50))) >= t)
    {
      u16 d = *((u16 *) (((u8 *) ev) + 0x6));
      if ((*((f32 *) (((u8 *) o) + 0x50))) < ((s32) (t + Dur_80024364(d))))
      {
        skip = 0;
      }
    }
    switch (ev[0])
    {
      case 1:
        if (((*((u8 **) (((u8 *) o) + 0x3C)))[4] == 7) && ((*((f32 *) (((u8 *) o) + 0x50))) <= 0.0f))
      {
        skip = 1;
      }
        if (skip == 0)
      {
        Vec_80024364 v;
        v.x = *((s16 *) (((u8 *) ev) + 0xA));
        v.y = *((s16 *) (((u8 *) ev) + 0xC));
        v.z = *((s16 *) (((u8 *) ev) + 0xE));
        fn_80019300(o, *((u16 *) (((u8 *) ev) + 0x8)), &v, 0, (*((u16 *) (((u8 *) ev) + 0x16))) * (*((f32 *) (((u8 *) o) + 0x24))));
      }
        ev += 0x28;
        break;

      case 2:
        Case2_80024364(o, &ev, &skip);
        break;

      case 3:
        id = *((u16 *) (((u8 *) ev) + 0x14));
        if (((u16) id) == 0)
      {
        skip = 1;
      }
        if (o[0x4A] == 2)
      {
        skip = 1;
      }
        if (((o != 0) && ((*((u8 **) (((u8 *) o) + 0x3C)))[4] != 7)) && (o[0x92] != 0))
      {
        skip = 1;
      }
        if (skip == 0)
      {

        long long vol;
        u16 snd;
        f32 r;
        f32 dist;
        s16 v;
        v = *((s16 *) (((u8 *) ev) + 0x12));
        vol = ((v != 0) ? ((u8) v) : (100)) & 0xFFFFFFFFu;
        if (fn_80098438(o, id, &snd) == 0)
        {
          snd = *((u16 *) (((u8 *) ev) + 0x14));
        }
        r = 40000.0f;
        if (lbl_80211B80[7] != 0)
        {
          r *= 5.0f;
        }
        if ((snd >= 0x5DC0) && (snd < 0x5E24))
        {
          r *= 5.0f;
        }
        if ((snd >= 0x785F) && (snd <= 0x7863))
        {
          r *= 2.0f;
        }
        if (snd == 0x78BE)
        {
          r *= 3.0f;
        }
        dist = fn_800988D8(o);
        if (dist < (0x14 * 0.0f))
        {
          dist = r;
        }
        if (dist < r)
        {
          fn_80099504(o, 5, snd, *((s16 *) (((u8 *) ev) + 0x10)), vol, *((s16 *) (((u8 *) ev) + 0x16)), r);
        }

      }
        ev += 0x28;
        break;

      case 4:
        if (skip == 0)
      {
        u32 flag = 0;
        u8 *w = fn_800163DC(o);
        if (((*((u8 **) (((u8 *) o) + 0x3C)))[4] == 2) || ((*((u8 **) (((u8 *) o) + 0x3C)))[4] == 7))
        {
          flag = 1;
        }
        if (1)
        {
          switch (*((u16 *) (((u8 *) ev) + 0x16)))
          {
            case 0:
              if (flag == 0)
            {
              *((u16 *) (((u8 *) w) + 0x28A)) = *((u16 *) (((u8 *) ev) + 0x18));
            }
              break;

            case 1:
              if (flag == 0)
            {
              *((u16 *) (((u8 *) w) + 0x28C)) = *((u16 *) (((u8 *) ev) + 0x18));
            }
              break;

            case 2:
              if (flag == 0)
            {
              *((u16 *) (((u8 *) w) + 0x28E)) = *((u16 *) (((u8 *) ev) + 0x18));
            }
              break;

            case 3:
              if (flag == 0)
            {
              *((u16 *) (((u8 *) w) + 0x290)) = *((u16 *) (((u8 *) ev) + 0x18));
              w[0x292] = *((u16 *) (((u8 *) ev) + 0x1A));
            }
              break;

            case 4:
              if (flag == 0)
            {
              *((u16 *) (((u8 *) w) + 0x294)) = *((u16 *) (((u8 *) ev) + 0x18));
              w[0x296] = *((u16 *) (((u8 *) ev) + 0x1A));
            }
              break;

            case 5:
              if (flag == 0)
            {
              *((u16 *) (((u8 *) w) + 0x28A)) = 0;
            }
              break;

            case 6:
              if (flag == 0)
            {
              *((u16 *) (((u8 *) w) + 0x28C)) = 0;
            }
              break;

            case 7:
              if (flag == 0)
            {
              *((u16 *) (((u8 *) w) + 0x28E)) = 0;
            }
              break;

            case 8:
              if (o[0x91] != 0xFF)
            {
              s16 v = o[0x91] + (*((u16 *) (((u8 *) ev) + 0x1A)));
              if (v > 0xFF)
              {
                v = 0xFF;
              }
              o[0x91] = v;
            }
              break;

            case 9:
              if (o[0x91] != 0)
            {
              s16 v = o[0x91] - (*((u16 *) (((u8 *) ev) + 0x1A)));
              if (v < 0)
              {
                v = 0;
              }
              o[0x91] = v;
            }
              break;

            case 10:
              switch (*((u16 *) (((u8 *) ev) + 0x1C)))
            {
              case 0:
                fn_8007E6A4(0, *((u16 *) (((u8 *) ev) + 0x1A)), *((u16 *) (((u8 *) ev) + 0x18)));
                break;

              case 1:
                if (lbl_80211B80[7] != 0)
              {
                fn_8007E6A4(1, *((u16 *) (((u8 *) ev) + 0x1A)), *((u16 *) (((u8 *) ev) + 0x18)));
              }
                break;

              case 2:
                fn_8007E6A4(0, *((u16 *) (((u8 *) ev) + 0x1A)), *((u16 *) (((u8 *) ev) + 0x18)));
                if (lbl_80211B80[7] != 0)
              {
                fn_8007E6A4(1, *((u16 *) (((u8 *) ev) + 0x1A)), *((u16 *) (((u8 *) ev) + 0x18)));
              }
                break;

            }

              break;

            case 11:
              fn_80081418(1);
              break;

            case 12:
              fn_80081418(0);
              break;

          }

        }
      }
        ev += 0x28;
        break;

    }

  }

}


static inline Slot_80024364 *Find_80024364(void) {
    Slot_80024364 *p;

    for (p = lbl_80180E18; p != lbl_80180E18 + 200; p++) {
        if (p->unk0 == 0) {
            return p;
        }
    }
    return NULL;
}

static inline void Free_80024364(Slot_80024364 *p) {
    if (p != NULL) {
        p->unk0 = 0;
        p->unk4 = 0;
        p->unkC = -1;
    }
}

Slot_80024364 *fn_80024A14(u32 id) {
    Slot_80024364 *p = Find_80024364();

    if (p == NULL) {
        return NULL;
    }
    p->unk0 = id;
    return p;
}

void fn_80024A68(u32 id) {
    Slot_80024364 *p;

    for (p = lbl_80180E18; p != lbl_80180E18 + 200; p++) {
        if (p->unk0 == id) {
            Free_80024364(p);
            return;
        }
    }
}

void fn_80024AC0(void) {
    Slot_80024364 *p;

    for (p = lbl_80180E18; p != lbl_80180E18 + 200; p++) {
        Free_80024364(p);
    }
}

static inline Stage_80024364 *Cur_80024364(void) {
    return &lbl_802F24D0[F(lbl_80181A98, u32, 0xF4)];
}

BOOL fn_80024B08(void) {
    Stage_80024364 *st = Cur_80024364();
    s8 *g = lbl_80181A98;
    u8 n;

    if (st->unkD == 0) {
        return 0;
    }
    if (F(g, u8, 0xF0) == 1) {
        return 0;
    }
    n = F(g, u8, 0xEF);
    if (st->unkE >= (n - 1) * 4 && st->unkF < n * 4) {
        return 1;
    }
    return 0;
}
extern void fn_80006174(void *, s32, s32, s32, s32);
extern void fn_80063054(void *, s32, s32);
extern void fn_8009AB70(s32, s32, s32, s32);

void fn_80024B80(u32 arg0) {
    u32 unkFC;
    u16 unkFA;

    unkFC = *(u32 *)&lbl_80181A98[0xFC];
    if (unkFC != 0U && unkFC == arg0) {
        unkFA = *(u16 *)&lbl_80181A98[0xFA];
        fn_80006174((void *)arg0, unkFA, 1, 2, 0xA);
        *(u16 *)&lbl_80181A98[0xFA] = 0U;
        *(u32 *)&lbl_80181A98[0xFC] = 0U;
    }
}

void fn_80024BE0(u8 *o) {
    s8 *g = lbl_80181A98;
    u32 anim = lbl_802F24D0[F(g, u32, 0xF4)].unk12;

    F(g, u32, 0xFC) = 0;
    if ((u16)anim != 0 && fn_80016304(o, anim) != 0) {
        F(lbl_80181A98, u16, 0xFA) = F(o, u16, 0x48);
        if (F(o, u16, 0x48) == 0xD || F(o, u16, 0x48) == 0xE) {
            F(lbl_80181A98, u16, 0xFA) = F(o, s16, 0xC2);
        }
        F(g, u8 *, 0xFC) = o;
        fn_80006174(o, anim, 1, 2, 0xA);
    }
}

void fn_80024C98(s32 arg0) {
    s8 *g;
    Stage_80024364 *t;
    u8 st;

    switch (arg0) {
    case 0:
        g = lbl_80181A98;
        st = F(g, u8, 0xEC);
        if (st == 1) {
            F(g, u8, 0xEC) = 2;
        } else if (st == 3) {
            F(g, u8, 0xEC) = 0;
        } else if (st == 4) {
            t = lbl_802F24D0;
            F(g, u8, 0xEC) = 1;
            if (t[F(g, u32, 0xF4)].unk14 == 0) {
                F(g, u16, 0x31A) |= 1;
            } else {
                F(g, u16, 0x31A) = 0;
            }
            {
                u32 bgm = t[F(g, u32, 0xF4)].unkA;
                if ((u16)bgm != 0) {
                    fn_8009BBE4(lbl_80211B80[2], bgm);
                }
            }
            fn_80063054(&lbl_80181A98[0x260], 0, 0);
        }
        break;
    }
}

void fn_80024D78(void) {
    if (*(u8 *)&lbl_80181A98[0xEC] != 0) {
        lbl_80181A98[0xEC] = 3;
        lbl_80181A98[0xF0] = 0;
        fn_80063054(&lbl_80181A98[0x260], 1, *(u32 *)&lbl_80181A98[0x2C0]);
        if (lbl_80211B80[0] != 7 || lbl_80211B80[2] == 0x28) {
            fn_8009AB70(0x2A, 0x5A, 0x3F, 0);
        }
    }
}

s32 fn_80024DF8(void) {
    return lbl_80181A98[0xF1];
}

void fn_80024E0C(void) {
    s8 *g = lbl_80181A98;
    u32 n = ++F(g, u16, 0xF8);

    if (n == 5) {
        F(g, u16, 0x2) = 0x2B72;
    } else if (n == 10) {
        F(g, u16, 0x2) = 0x2B73;
    } else if (n == 15) {
        F(g, u16, 0x2) = 0x2B74;
    } else if (n == 20) {
        F(g, u16, 0x2) = 0x2B75;
    } else if (n == 25) {
        F(g, u16, 0x2) = 0x2B74;
    } else if (n == 30) {
        F(g, u16, 0x2) = 0x2B73;
    } else if (n == 35) {
        F(g, u16, 0x2) = 0x2B72;
    } else if (n == 40) {
        F(g, u16, 0xF8) = 0;
        F(g, u16, 0x2) = 0x2B71;
    }
    if (lbl_80211B80[0] != 7 || lbl_80211B80[2] == 0x28) {
        fn_8009F2A8(F(lbl_80181A98, u16, 0x2), 0);
        fn_80054B28(lbl_80181A98[0x37]);
        fn_8009EDA0(6, lbl_80181A98);
        fn_80054B28(0xFF);
    }
}
