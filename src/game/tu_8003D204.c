#include "types.h"

extern void fn_80006174(void *, s32, s32, s32, s32);
extern f32 fn_8000BB78(f32, f32, f32);
extern f32 fn_8000B924(f32);

extern s32 fn_8003E300(void *, s8 *);
extern void fn_80043498(void *, s8 *);
extern void fn_800443DC(void *, void *, void *);
extern u32 fn_800444C4(void *, void *);
extern u8 lbl_80211C18[];

extern s32 fn_80016304(void *, u16);
extern u32 fn_80016388(void *);
extern s32 rand(void);


typedef struct {
    f32 x, y, z;
} Vec;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 pad3;
    void *unk4;
    struct {
        u16 *unk0;
        u8 *unk4;
    } *unk8;
} Ent3F78;

typedef struct {
    Ent3F78 ent[4];
    u8 pad30;
    u8 unk31;
    u8 unk32;
    u8 unk33;
    u8 unk34;
} Tbl3F78;

typedef struct {
    u8 pad0[0x124];
    void *unk124;
    void *unk128;
    s32 unk12C;
    s32 unk130;
    s32 unk134;
} Glob24C8;

extern Tbl3F78 lbl_801A3F78;
extern Glob24C8 *lbl_802F24C8;
extern void fn_8002C060(u16);
extern void *fn_80027624(u16, s32, Vec, void *, s32, u8, f32, f32);
extern void fn_8000DDE0(void *, u16);
extern void fn_800545D4(void *, u16);
extern void fn_80012428(void *, u16, u16, s32);
extern void fn_80041D1C(void);

void fn_8003DF08(u8 *o, u8 *w, u16 idx);
extern f32 fn_8000B760(f32, f32);
extern void fn_80056C5C(u16);
extern s32 fn_80044A50(void *, void *, u32);

static inline s32 SumOK(u8 *o, u8 *w, u32 i) {
    f32 ang = fn_8000B760(*(f32 *)(o + 0x1C), *(f32 *)(w + 0x2DC));
    u8 *d;
    s32 r = rand() % 100;
    u8 *card;

    if (*(u32 *)(w + 0x284) % 10 != 0) {
        return 0;
    }
    d = (u8 *)lbl_801A3F78.ent[i].unk8->unk0;
    if (r > d[0xC]) {
        return 0;
    }
    card = lbl_801A3F78.ent[i].unk8->unk4;
    if (card[0x32] != 0) {
        if (lbl_801A3F78.unk32 > 1) {
            return 0;
        }
        if (*(s16 *)(o + 0xA0) < (s16)(0.3f * *(u32 *)(*(u8 **)(w + 0x278) + 0xC4))) {
            return 1;
        }
        return 0;
    }
    if (card[0x111] == 0 || card[0x111] == 1) {
        if (lbl_801A3F78.unk33 > 1) {
            return 0;
        }
        if (lbl_801A3F78.unk31 != 0xFF) {
            return 0;
        }
    }
    {
    u32 lo = *(u32 *)(d + 4);
    u32 hi = *(u32 *)(d + 8);
    if ((f32)lo < *(f32 *)(w + 0x2E0) && *(f32 *)(w + 0x2E0) < (f32)hi) {
        if (ang < 0.0f) {
            ang = -ang;
        }
        if (ang < (3.1415927f * *(u16 *)(d + 2)) / 180.0f) {
            return 1;
        }
    }
    }
    return 0;
}

/* uses the caller's i (an inline helper with its own counter swaps the i*12 / &e->unk1 registers) */
#define ReleaseAll()                                           \
    for (i = 0; i < 4; i++) {                                  \
        Ent3F78 *e = &lbl_801A3F78.ent[i];                     \
        u8 *f;                                                 \
        if (e->unk0 == 2 && *(f = &e->unk1) != 1) {            \
            fn_80056C5C(*e->unk8->unk0);                       \
            e->unk0 = 0;                                       \
            *f = 0;                                            \
            lbl_801A3F78.ent[i].unk4 = 0;                      \
        }                                                      \
    }

#define ATK_D204(anim)                                                                      \
    fn_80006174(arg0, anim, 1, 2, 5);                                                      \
    *arg1 = 2;                                                                             \
    if (*(u32 *)((s32)arg0 + 0xEC) != 0U && *(u8 *)((s32)arg1 + 0x2EC) != 1) {             \
        *(f32 *)((s32)arg1 + 0x2E8) = *(f32 *)((s32)arg1 + 0x2DC);                         \
    }                                                                                      \
    fn_80043498(arg0, arg1);                                                               \
    *(f32 *)((s32)arg0 + 0x1C) = fn_8000BB78(                                              \
        *(f32 *)((s32)arg0 + 0x1C),                                                        \
        *(f32 *)((s32)arg1 + 0x2E8),                                                       \
        (3.1415927f * *(f32 *)((s32)arg1 + 0x324)) / 180.0f)

#define ATKA_D204()                                                                         \
    fn_80006174(arg0, 0xA, 1, 2, 5);                                                       \
    *arg1 = 2;                                                                             \
    if (*(u32 *)((s32)arg0 + 0xEC) != 0U) {                                                \
        if (*(u8 *)((s32)arg1 + 0x2EC) == 1U) {                                            \
            *(f32 *)((s32)arg1 + 0x2E8) = *(f32 *)((s32)arg1 + 0x2DC);                     \
        } else {                                                                           \
            *(f32 *)((s32)arg1 + 0x2E8) = *(f32 *)((s32)arg1 + 0x2DC);                     \
        }                                                                                  \
    }                                                                                      \
    fn_80043498(arg0, arg1);                                                               \
    *(f32 *)((s32)arg0 + 0x1C) = fn_8000BB78(                                              \
        *(f32 *)((s32)arg0 + 0x1C),                                                        \
        *(f32 *)((s32)arg1 + 0x2E8),                                                       \
        (3.1415927f * *(f32 *)((s32)arg1 + 0x324)) / 180.0f)

#define WALK_D204()                                                                         \
    fn_80006174(arg0, 1, 1, 2, 0xA);                                                       \
    *arg1 = 1;                                                                             \
    if (*(u32 *)((s32)arg0 + 0xEC) != 0U) {                                                \
        *(f32 *)((s32)arg1 + 0x2E8) = *(f32 *)((s32)arg1 + 0x2DC);                         \
    }                                                                                      \
    *(f32 *)((s32)arg0 + 0x1C) = fn_8000BB78(                                              \
        *(f32 *)((s32)arg0 + 0x1C),                                                        \
        *(f32 *)((s32)arg1 + 0x2E8),                                                       \
        (3.1415927f * *(f32 *)((s32)arg1 + 0x320)) / 180.0f)

/* unreferenced, stripped at link: pools 0.3f/0.0f/pi/180.0f and the u32->f32 double before 3000.0f */
static void lit_8003D204(u32 u) {
    volatile f32 x = 0.3f;
    x = 0.0f;
    x = 3.1415927f;
    x = 180.0f;
    x = (f32)u;
    (void)x;
}

s32 fn_8003D204(void *arg0, s8 *arg1, s32 arg2) {
    u32 i;
    s32 r = rand() % 100;

    if (*(s16 *)((s32)arg0 + 0xA0) <= 0) {
        return 0;
    }
    if (arg2 == 1) {
        for (i = 0; i < 4; i++) {
            if (lbl_801A3F78.ent[i].unk0 == 2 && lbl_801A3F78.ent[i].unk1 != 1) {
                if (SumOK(arg0, (u8 *)arg1, i)) {
                    fn_8003DF08(arg0, (u8 *)arg1, i);
                    return 1;
                }
            }
        }
        ReleaseAll();
        return 0;
    }
    if (*(u16 *)((s32)arg1 + 0x314) != 0) {
        if (fn_80016388(arg0) != 0U && rand() % 100 < (*(u8 **)((s32)arg1 + 0x278))[0x109]) {
            if (r < 50 && fn_80016304(arg0, 8) != 0) {
                ATK_D204(8);
            } else if (fn_80016304(arg0, 9) != 0) {
                ATK_D204(9);
            } else if (fn_80016304(arg0, 0xA) != 0) {
                ATKA_D204();
            }
        }
        return 1;
    }
    if (*(u8 *)((s32)arg1 + 0x34F) == 0) {
        u8 *card = *(u8 **)((s32)arg1 + 0x278);
        f32 d = *(f32 *)((s32)arg1 + 0x2E0);
        if (d > (f32)*(u32 *)(card + 0x134) && d < (f32)*(u32 *)(card + 0x138)) {
            if (rand() % 100 < 50) {
                WALK_D204();
                return 1;
            }
            if (r < 30 && fn_80016304(arg0, 8) != 0) {
                ATK_D204(8);
            } else if (r < 60 && fn_80016304(arg0, 9) != 0) {
                ATK_D204(9);
            } else if (fn_80016304(arg0, 0xA) != 0) {
                ATKA_D204();
            } else {
                WALK_D204();
            }
            return 1;
        }
    }
    if (*(f32 *)((s32)arg1 + 0x2E0) < 3000.0f) {
        if (r < 5 && fn_80016304(arg0, 8) != 0) {
            ATK_D204(8);
            return 1;
        }
        if (r < 10 && fn_80016304(arg0, 9) != 0) {
            ATK_D204(9);
            return 1;
        }
    }
    for (i = 0; i < 2; i++) {
        if (fn_80016304(arg0, i + 0x25) != 0 && fn_80044A50(arg0, arg1, i) == 1 &&
            rand() % 100 < (*(u8 **)((s32)arg1 + 0x278))[i * 0x48 + 0x30]) {
            fn_80006174(arg0, (u16)(i + 0x25), 1, 1, 5);
            *arg1 = 3;
            *(u8 *)((s32)arg0 + 0xA4) = i;
            *(f32 *)((s32)arg0 + 0x1C) = fn_8000BB78(
                *(f32 *)((s32)arg0 + 0x1C),
                *(f32 *)((s32)arg1 + 0x2DC),
                (3.1415927f * ((f32 *)((s32)arg1 + 0x318))[i]) / 180.0f);
            return 1;
        }
    }
    for (i = 0; i < 4; i++) {
        if (lbl_801A3F78.ent[i].unk0 == 2 && lbl_801A3F78.ent[i].unk1 != 1) {
            if (SumOK(arg0, (u8 *)arg1, i)) {
                fn_8003DF08(arg0, (u8 *)arg1, i);
                return 1;
            }
        }
    }
    if (*(u32 *)((s32)arg1 + 0x284) % 60 == 0) {
        ReleaseAll();
    }
    return 0;
}

static inline void *Summon(u8 *o, u16 idx, u16 id) {

    lbl_801A3F78.unk31 = 0xFF;
    fn_8002C060(idx);
    return fn_80027624(id, 2, *(Vec *)o, o, 0, lbl_801A3F78.unk34, *(f32 *)(o + 0x1C), 1.0f);
}

static inline void SummonTo(u8 *o, u16 idx, u16 id) {
    lbl_801A3F78.unk31 = 0xFF;
    fn_8002C060(idx);
    lbl_801A3F78.ent[idx].unk4 = fn_80027624(id, 2, *(Vec *)o, o, 0, lbl_801A3F78.unk34, *(f32 *)(o + 0x1C), 1.0f);
}

/* NONMATCHING (96.4%, 19 !! lines; cases 2-4 fixed 2026-10-31 by storing the fn_80027624 result inside the SummonTo inline): permuter leftovers fixed 2026-10-31 (cases 2-4 passed the uninitialised new_var instead of idx; case 1 called the undeclared inline_fn instead of reading the u16 at card+0x140).
   Older notes: regalloc/scheduling: case 1 keeps e/&e->unk4 in r26 (here reuses r31); cases 2-4 store the Summon result straight from r3 (here mr r5,r3).
   Orig case 1: `add r26, base, r31; stw r3,4(r26); stb r0,1(r26); addi r26,r26,4` = ONE variable e reassigned
   to &e->unk4 (stmw r26: one more saved reg than ours, idx*12 stays in r31). Writing `e = (Ent3F78 *)&e->unk4`
   gives that shape but 86.7% (e lands in r31, p copied). Tried (cloud) for the p copy: direct stores through
   lbl_801A3F78.ent[idx], `(e = ...)->unk4 = p`, e before Summon, Summon as a comma macro, unk1 before unk4.
   Plan: the copy comes from `mr r3, r27` being scheduled before the store; try o as a u8 * local copied from
   the parameter, or fn_80006174's first arg typed u8 * via a wrapper inline, then redo the case 1 e reuse. */
void fn_8003DF08(u8 *o, u8 *w, u16 idx)
{
  u32 id;
  u8 *card;
  card = lbl_801A3F78.ent[idx].unk8->unk4;
  id = *lbl_801A3F78.ent[idx].unk8->unk0;
  switch (card[0xDC])
  {
    case 1:
    {
      u16 a, b;
      SummonTo(o, idx, id);
      lbl_801A3F78.ent[idx].unk1 = 1;
      fn_80006174(o, 0x1E, 1, 1, 5);
      a = *(u16 *)(card + 0x140);
      fn_8000DDE0(lbl_801A3F78.ent[idx].unk4, a);
      a = *(u16 *)(card + 0x140);
      fn_800545D4(lbl_801A3F78.ent[idx].unk4, a);
      b = *(u16 *)(card + 0x142);
      fn_80012428(lbl_801A3F78.ent[idx].unk4, b, id + 5000, 0);
      lbl_802F24C8->unk124 = o;
      lbl_802F24C8->unk128 = lbl_801A3F78.ent[idx].unk4;
      lbl_802F24C8->unk12C = 0;
      lbl_802F24C8->unk130 = 0;
      lbl_802F24C8->unk134 = 0;
      fn_80041D1C();
      if (card[0x32] != 0)
      {
        lbl_801A3F78.unk32++;
      }
      break;
    }

    case 2:
    {
      SummonTo(o, idx, id);
      lbl_801A3F78.ent[idx].unk1 = 1;
      fn_80006174(o, 0x20, 1, 1, 5);
    }
      break;

    case 3:
    {
      SummonTo(o, idx, id);
      lbl_801A3F78.ent[idx].unk1 = 1;
      fn_80006174(o, 0x21, 1, 1, 5);
    }
      break;

    case 4:
    {
      SummonTo(o, idx, id);
      lbl_801A3F78.ent[idx].unk1 = 1;
      fn_80006174(o, 0x22, 1, 1, 5);
    }
      break;

    default:
      lbl_801A3F78.unk31 = idx;
      lbl_801A3F78.ent[idx].unk1 = 1;
      fn_80006174(o, 0x23, 1, 1, 5);
      break;

  }

  w[0x289] = 1;
  w[0] = 3;
  o[0xA4] = 0;
}

void fn_8003E274(void *arg0, void *arg1, s32 arg2) {
    fn_80006174(arg0, arg2, 1, 2, 0xA);
    *(u8 *)arg1 = 1;
    if (*(u32 *)((s32)arg0 + 0xEC) != 0U) {
        *(f32 *)((s32)arg1 + 0x2E8) = *(f32 *)((s32)arg1 + 0x2DC);
    }
    *(f32 *)((s32)arg0 + 0x1C) = fn_8000BB78(
        *(f32 *)((s32)arg0 + 0x1C),
        *(f32 *)((s32)arg1 + 0x2E8),
        (3.1415927f * *(f32 *)((s32)arg1 + 0x320)) / 180.0f);
}

extern u8 *fn_80074518(u8 *);
extern s32 fn_8003D204(void *, s8 *, s32);

#define WALK_E300()                                                                         \
    fn_80006174(arg0, 1, 1, 2, 0xA);                                                       \
    *arg1 = 1;                                                                             \
    if (*(u32 *)((s32)arg0 + 0xEC) != 0U) {                                                \
        *(f32 *)((s32)arg1 + 0x2E8) = *(f32 *)((s32)arg1 + 0x2DC);                         \
    }                                                                                      \
    *(f32 *)((s32)arg0 + 0x1C) = fn_8000BB78(                                              \
        *(f32 *)((s32)arg0 + 0x1C),                                                        \
        *(f32 *)((s32)arg1 + 0x2E8),                                                       \
        (3.1415927f * *(f32 *)((s32)arg1 + 0x320)) / 180.0f)

#define TURN_E300(anim)                                                                     \
    fn_80006174(arg0, anim, 1, 2, 5);                                                      \
    *arg1 = 2;                                                                             \
    if (*(u32 *)((s32)arg0 + 0xEC) != 0U) {                                                \
        if (*(u8 *)((s32)arg1 + 0x2EC) == 1U) {                                            \
            *(f32 *)((s32)arg1 + 0x2E8) = fn_8000B924(3.1415927f + *(f32 *)((s32)arg1 + 0x2DC)); \
        } else {                                                                           \
            *(f32 *)((s32)arg1 + 0x2E8) = *(f32 *)((s32)arg1 + 0x2DC);                     \
        }                                                                                  \
    }                                                                                      \
    fn_80043498(arg0, arg1);                                                               \
    *(f32 *)((s32)arg0 + 0x1C) = fn_8000BB78(                                              \
        *(f32 *)((s32)arg0 + 0x1C),                                                        \
        *(f32 *)((s32)arg1 + 0x2E8),                                                       \
        (3.1415927f * *(f32 *)((s32)arg1 + 0x324)) / 180.0f)

s32 fn_8003E300(void *arg0, s8 *arg1) {
    u8 *tgt = lbl_80211C18 + 0x1A900;
    u8 *w0 = fn_80074518(tgt);
    u8 *w1 = fn_80074518(lbl_80211C18 + 0x1AA10);

    if (w0[0x2EE] != 0 || w1[0x2EE] != 0) {
        return 0;
    }
    *(u32 *)((s32)arg0 + 0xEC) = fn_800444C4(arg0, arg1);
    if (*(u32 *)((s32)arg0 + 0xEC) == 0U) {
        fn_800443DC(arg0, arg1, tgt);
        WALK_E300();
        return 0;
    }
    switch (*(u16 *)((s32)arg0 + 0x48)) {
    case 8:
    case 9:
    case 10:
        if (fn_80016388(arg0) == 0U) {
            *(f32 *)((s32)arg1 + 0x2E8) = *(f32 *)((s32)arg1 + 0x2DC);
            return 0;
        }
        if (fn_8003D204(arg0, arg1, 1) == 1) {
            return 1;
        }
        break;
    }
    if (*(u32 *)((s32)arg1 + 0x304) > 0x28U) {
        if (fn_8003D204(arg0, arg1, 1) == 1) {
            return 1;
        }
        WALK_E300();
        return 0;
    }
    if (fn_8003D204(arg0, arg1, 0) == 1) {
        return 1;
    }
    if (*(u8 *)((s32)arg1 + 0x34F) != 0) {
        u8 *card;
        if (*(u32 *)((s32)arg0 + 0xEC) != 0U && *(u32 *)((card = *(u8 **)((s32)arg1 + 0x278)) + 0x138) != 0U) {
            f32 d = *(f32 *)((s32)arg1 + 0x2E0);
            if ((f32)*(u32 *)(card + 0x134) <= d && (f32)*(u32 *)(card + 0x138) > d) {
                *(u8 *)((s32)arg1 + 0x2EC) = 1;
                *(u16 *)((s32)arg1 + 0x314) = 0;
                if (fn_80016304(arg0, 7) != 0) {
                    TURN_E300(7);
                } else {
                    TURN_E300(6);
                }
                return 1;
            }
            if (*(u8 *)((s32)arg1 + 0x2EC) == 1U) {
                if (fn_80016388(arg0) != 0U) {
                    *(u8 *)((s32)arg1 + 0x2EC) = 0;
                    WALK_E300();
                }
                return 1;
            }
        } else {
            *(u8 *)((s32)arg1 + 0x2EC) = 0;
        }
    }
    if (*(u8 *)arg1 != 2) {
        if (fn_80016304(arg0, 7) != 0) {
            TURN_E300(7);
            return 1;
        }
        TURN_E300(6);
        return 1;
    }
    if (fn_80016304(arg0, 7) != 0) {
        TURN_E300(7);
        return 1;
    }
    *(f32 *)((s32)arg1 + 0x2E8) = *(f32 *)((s32)arg1 + 0x2DC);
    return 0;
}

void fn_8003E94C(void) {

}

void fn_8003E950(void *arg0, s8 *arg1) {
    s32 matched;
    u16 type;

    type = *(u16 *)((s32)arg0 + 0x48);
    switch (type) {
    case 11:
    case 15:
    case 18:
    case 28:
        matched = 1;
        *arg1 = 8;
        break;
    case 21:
    case 29:
        matched = 1;
        *arg1 = 9;
        break;
    default:
        matched = 0;
        break;
    }
    if (matched == 0 && *(s16 *)((s32)arg0 + 0xC2) == 0) {
        fn_80006174(arg0, 6, 1, 2, 5);
        *arg1 = 2;
        if (*(u32 *)((s32)arg0 + 0xEC) != 0U) {
            if (*(u8 *)((s32)arg1 + 0x2EC) == 1U) {
                *(f32 *)((s32)arg1 + 0x2E8) = fn_8000B924(3.1415927f + *(f32 *)((s32)arg1 + 0x2DC));
            } else {
                *(f32 *)((s32)arg1 + 0x2E8) = *(f32 *)((s32)arg1 + 0x2DC);
            }
        }
        fn_80043498(arg0, arg1);
        *(f32 *)((s32)arg0 + 0x1C) = fn_8000BB78(
            *(f32 *)((s32)arg0 + 0x1C),
            *(f32 *)((s32)arg1 + 0x2E8),
            (3.1415927f * *(f32 *)((s32)arg1 + 0x324)) / 180.0f);
    }
}

void fn_8003EA6C(void) {

}

void fn_8003EA70(void *arg0, s8 *arg1) {
    switch (*(u16 *)((s32)arg0 + 0x48)) {
    case 11:
    case 15:
    case 18:
    case 28:
        *arg1 = 8;
        return;
    case 21:
    case 29:
        *arg1 = 9;
        return;
    }
}

void fn_8003EAB0(void *arg0, s8 *arg1) {
    s32 matched;
    u16 type;

    type = *(u16 *)((s32)arg0 + 0x48);
    switch (type) {
    case 11:
    case 15:
    case 18:
    case 28:
        matched = 1;
        *arg1 = 8;
        break;
    case 21:
    case 29:
        matched = 1;
        *arg1 = 9;
        break;
    default:
        matched = 0;
        break;
    }
    if (matched == 0) {
        *(u32 *)((s32)arg0 + 0xEC) = fn_800444C4(arg0, arg1);
        if (*(u32 *)((s32)arg0 + 0xEC) == 0U) {
            fn_800443DC(arg0, arg1, lbl_80211C18 + 0x1A900);
        }
    }
}

void fn_8003EB70(void *arg0, s8 *arg1) {
    s32 matched;
    u16 type;

    type = *(u16 *)((s32)arg0 + 0x48);
    switch (type) {
    case 11:
    case 15:
    case 18:
    case 28:
        matched = 1;
        *arg1 = 8;
        break;
    case 21:
    case 29:
        matched = 1;
        *arg1 = 9;
        break;
    default:
        matched = 0;
        break;
    }
    if (matched == 0 && fn_8003E300(arg0, arg1) == 0) {
        fn_80043498(arg0, arg1);
    }
}

void fn_8003EC18(void *arg0, s8 *arg1) {
    s32 matched;
    u16 type;

    type = *(u16 *)((s32)arg0 + 0x48);
    switch (type) {
    case 11:
    case 15:
    case 18:
    case 28:
        matched = 1;
        *arg1 = 8;
        break;
    case 21:
    case 29:
        matched = 1;
        *arg1 = 9;
        break;
    default:
        matched = 0;
        break;
    }
    if (matched == 0 && fn_8003E300(arg0, arg1) == 0 && fn_80016388(arg0) == 1U) {
        if (rand() % 3 == 0) {
            fn_80006174(arg0, 6, 1, 2, 5);
            *arg1 = 2;
            if (*(u32 *)((s32)arg0 + 0xEC) != 0U) {
                if (*(u8 *)((s32)arg1 + 0x2EC) == 1U) {
                    *(f32 *)((s32)arg1 + 0x2E8) = fn_8000B924(3.1415927f + *(f32 *)((s32)arg1 + 0x2DC));
                } else {
                    *(f32 *)((s32)arg1 + 0x2E8) = *(f32 *)((s32)arg1 + 0x2DC);
                }
            }
            fn_80043498(arg0, arg1);
            *(f32 *)((s32)arg0 + 0x1C) = fn_8000BB78(
                *(f32 *)((s32)arg0 + 0x1C),
                *(f32 *)((s32)arg1 + 0x2E8),
                (3.1415927f * *(f32 *)((s32)arg1 + 0x324)) / 180.0f);
        }
        if (rand() % 3 == 0 && fn_80016304(arg0, 0xA) != 0) {
            fn_80006174(arg0, 0xA, 1, 2, 5);
            *arg1 = 2;
            if (*(u32 *)((s32)arg0 + 0xEC) != 0U) {
                if (*(u8 *)((s32)arg1 + 0x2EC) == 1U) {
                    *(f32 *)((s32)arg1 + 0x2E8) = *(f32 *)((s32)arg1 + 0x2DC);
                } else {
                    *(f32 *)((s32)arg1 + 0x2E8) = *(f32 *)((s32)arg1 + 0x2DC);
                }
            }
            fn_80043498(arg0, arg1);
            *(f32 *)((s32)arg0 + 0x1C) = fn_8000BB78(
                *(f32 *)((s32)arg0 + 0x1C),
                *(f32 *)((s32)arg1 + 0x2E8),
                (3.1415927f * *(f32 *)((s32)arg1 + 0x324)) / 180.0f);
        }
    }
}

void fn_8003EE24(void) {

}

void fn_8003EE28(void) {

}

typedef struct {
    u8 unk0;
    u8 pad1[7];
    void (*fn[0x20])();
} HandlerTbl;

void fn_8003EE2C(void *arg0, HandlerTbl *t) {
    u32 i;

    t->unk0 = 0;
    for (i = 0; i < 0x20; i++) {
        t->fn[i] = fn_8003EE28;
    }
    t->fn[0] = fn_8003EE24;
    t->fn[1] = (void (*)())fn_8003EC18;
    t->fn[2] = (void (*)())fn_8003EB70;
    t->fn[3] = (void (*)())fn_8003EAB0;
    t->fn[8] = (void (*)())fn_8003EA70;
    t->fn[9] = fn_8003EA6C;
    t->fn[22] = (void (*)())fn_8003E950;
    t->fn[24] = fn_8003E94C;
}
