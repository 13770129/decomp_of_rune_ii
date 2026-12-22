#include "types.h"

typedef struct {
    u8 pad0[0x28];
    u16 unk28;
    u8 pad2A[2];
    s16 unk2C;
    s16 unk2E;
    u8 pad30[0x5C - 0x30];
    u16 *unk5C;
} Mdl_8000E744;

typedef struct {
    u8 pad0[0x24];
    u8 unk24;
    u8 pad25;
    u8 unk26;
    u8 pad27;
    u16 unk28;
    u8 pad2A[2];
    s16 unk2C;
    s16 unk2E;
    u8 pad30[0x52 - 0x30];
    s8 unk52;
    u8 pad53;
    u8 *unk54;
    u8 pad58[4];
    u16 *unk5C;
} Ent_8000E744;

typedef struct {
    u8 unk0;
    u8 state;
    u8 pad2[2];
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 pad7;
    u32 unk8;
    u8 *obj;
    Mdl_8000E744 *mdl;
    u32 unk14;
    u32 unk18;
    u32 unk1C;
} Slot_8000E744;

typedef struct {
    u16 flags;
    u16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
    u8 padA[2];
    s16 unkC;
    u8 padE[4];
    s16 unk12;
    u16 unk14;
    u8 pad16[0x1C - 0x16];
    Slot_8000E744 slots[4];
} Team_8000E744;

extern void fn_80014720(s32, s32, s32, s32);
extern Team_8000E744 lbl_8017C208[];
extern Ent_8000E744 lbl_8017BB48[][9];
extern void fn_80013254(void);
extern void fn_80012ED4(void);
extern u8 lbl_8017B548[];
extern u8 lbl_80211B80[];
extern u8 lbl_80211C18[];
extern u16 lbl_802665D0[];
extern void fn_80018840(s32);
extern u32 fn_80043368(void *, s32);
extern s16 fn_80012A70(s32, u16, s32);
extern s16 fn_8006FC30(u8, s16, s32);
extern u16 fn_800D5D2C(u16);
extern u32 fn_8007F684(u8 *);
extern void fn_8007ED04(u8 *);
extern u16 fn_80070198(u8);
extern void fn_8007EBDC(u8 *, u16, s32);
extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_80070164(u8, s16, s32);
extern void fn_80014610(s32, s32, u8, s32);
extern u8 *fn_80016428(u8 *);
extern void *fn_80015C1C(s32, Ent_8000E744 *);
extern void *memset(void *, int, u32);
extern u8 *fn_80032C80(void *);
extern u32 fn_800262D4(void *);
extern u8 *fn_800163DC(void *);
extern u8 fn_80056E50(u16);
extern u32 fn_80017E8C(s32, Slot_8000E744 *);
extern void fn_80056C5C(u16);

static inline void Inc_8000E744(s32 team) {
    Slot_8000E744 *s = lbl_8017C208[team].slots;
    s32 n = 4;

    while (n-- != 0) {
        if (s->unk4 < 0xFF) {
            s->unk4++;
        }
        s++;
    }
}

static inline void Hp_8000E744(Mdl_8000E744 *m, s16 v, s16 max) {
    if (m != NULL) {
        m->unk2C = 256.0f - (256.0f * v) / max;
        m->unk5C[2] = v;
        if (v == 0) {
            lbl_802665D0[0]++;
            if ((u8 *)m < (u8 *)lbl_8017BB48[1]) {
                Inc_8000E744(0);
            } else {
                Inc_8000E744(1);
            }
        }
    }
}

static inline Slot_8000E744 *FindSlot_8000E744(u8 *o) {
    Slot_8000E744 *s;
    Team_8000E744 *tm = lbl_8017C208;
    s32 t;
    s32 i;

    for (t = 0; t < 2; t++, tm++) {
        s = tm->slots;
        for (i = 0; i < 4; i++, s++) {
            if ((u32)o == (u32)s->obj) {
                return s;
            }
        }
    }
    return NULL;
}

void fn_8000E744(u8 *o) {
    Slot_8000E744 *s = FindSlot_8000E744(o);
    u8 *w = fn_80032C80(o);
    Slot_8000E744 *q;
    s32 i;

    if (fn_800262D4(o) == 0) {
        Hp_8000E744(s->mdl, *(s16 *)(o + 0xA0), *(s32 *)(*(u8 **)(w + 0x278) + 0xC4));
        if (s->unk18 != 0 && w[0x32D] != 0) {
            q = lbl_8017C208[o[0xA3]].slots;
            for (i = 0; i < 4; i++, q++) {
                if (q != s && q->unk1C == s->unk1C) {
                    q->mdl->unk2C = s->mdl->unk2C;
                }
            }
        }
    }
}

static inline void Kill_8000E744(u8 *o) {
    Slot_8000E744 *q = FindSlot_8000E744(o);

    if (fn_800262D4(o) == 0) {
        Hp_8000E744(q->mdl, 0, 1);
    }
}

static inline s32 Bit_8000E744(s32 team, u16 bit) {
    Team_8000E744 *t = &lbl_8017C208[team];
    u16 m = 1 << bit;

    if (!(t->flags & m)) {
        u8 nt = !t;
        if (nt) {
        }
        t->flags |= m;
        fn_80014610(team, 4, bit + 5, 0xFF);
        return 1;
    }
    return 0;
}

void fn_8000E978(s32 team, s16 v, s16 max) {
    Team_8000E744 *t = &lbl_8017C208[team];
    Slot_8000E744 *s = t->slots;
    u32 i;
    u8 *w;

    for (i = 0; i < 4; i++, s++) {
        if (s->mdl == NULL) {
            continue;
        }
        if (s->obj != NULL) {
            w = fn_800163DC(s->obj);
            if (*(s16 *)(s->obj + 0xA0) == 0) {
                continue;
            }
            if (w[0] == 9) {
                continue;
            }
            if (w[0x329] != 0) {
                continue;
            }
            w[0x329] = 1;
            *(s16 *)(s->obj + 0xA0) = 0;
            Kill_8000E744(s->obj);
            s->unk8 = 0;
            continue;
        }
        if (s->mdl->unk5C != NULL) {
            if (s->mdl->unk5C[2] == 0) {
                continue;
            }
            if (!fn_80056E50(s->mdl->unk5C[1])) {
                continue;
            }
        }
        if (s->unk6 != 0) {
            continue;
        }
        if (s->mdl->unk2E - 5 == t->unk14) {
            continue;
        }
        if (fn_80017E8C(team, s) != 0) {
            continue;
        }
        Bit_8000E744((u8)team, i);
        Hp_8000E744(s->mdl, v, max);
        s->unk8 = 0;
        fn_80056C5C(s->mdl->unk28 - 5000);
        if (s->unk14 != 0) {
            s->unk5 = 1;
        }
    }
}

void fn_8000ED38(Mdl_8000E744 *m, s16 v, s16 max) {
    if (m != NULL) {
        m->unk2C = 256.0f - (256.0f * v) / max;
        m->unk5C[2] = v;
        if (v == 0) {
            lbl_802665D0[0]++;
            if ((u8 *)m < (u8 *)lbl_8017BB48[1]) {
                Inc_8000E744(0);
            } else {
                Inc_8000E744(1);
            }
        }
    }
}

void fn_8000EE50(s32 team, s8 v) {
    s32 i;
    Ent_8000E744 *e = lbl_8017BB48[team];

    for (i = 0; i < 9; i++, e++) {
        if (e != NULL) {
            e->unk52 = v;
        }
    }
}

void fn_8000EE88(s32 team, u16 idx) {
    Team_8000E744 *t = &lbl_8017C208[team];
    Slot_8000E744 *s = &t->slots[idx];

    if (s->state != 0) {
        s->state = 0;
        fn_80018840(team);
    }
}

void fn_8000EED8(s32 team, u16 idx) {
    Team_8000E744 *t = &lbl_8017C208[team];
    Slot_8000E744 *s = &t->slots[idx];

    if (s->state != 0) {
        s->state = 0;
    } else {
        s->state = 1;
    }
    fn_80018840(team);
}

static inline Ent_8000E744 *FindEnt_8000E744(s32 team, u8 pos) {
    s32 i;
    Ent_8000E744 *e = lbl_8017BB48[team];

    if (pos > 8) {
        return NULL;
    }
    for (i = 0; i < 9; i++, e++) {
        if (e->unk24 != 0 && pos == e->unk2E) {
            return e;
        }
    }
    return NULL;
}

static inline u8 Rm_8000E744(s32 team, u16 idx) {
    Ent_8000E744 *e;
    void *p;
    Team_8000E744 *t;
    u16 m;
    Slot_8000E744 *s;

    t = &lbl_8017C208[team];
    m = (1 << idx) | (1 << (idx + 4));
    if (!(t->flags & (m & 0xF0))) {
        e = FindEnt_8000E744(team, idx + 5);
        s = &t->slots[idx];

        if (e == NULL) {
            return 0;
        }
        if (e->unk5C != NULL && e->unk5C[2] == 0) {
            return 0;
        }
        if (e->unk54 != NULL) {
            *(s16 *)(e->unk54 + 0xA0) = 0;
        }
        if ((p = fn_80015C1C(team, e)) != NULL) {
            memset(p, 0, 0x20);
            if (t->unk8 > 0) {
                t->unk8--;
            }
        }
        if (s->state != 0) {
            s->state = 0;
            fn_80018840(team);
        }
        t->flags |= m;
        fn_80014610(team, 3, idx + 5, 0xFF);
        return 1;
    }
    return 0;
}

s32 fn_8000EF34(s32 team) {
    Team_8000E744 *t = &lbl_8017C208[team];
    u16 i;
    u8 *o;
    s16 r;

    for (i = 0; i < 4; i++) {
        if (i == t->unk14) {
            continue;
        }
        o = t->slots[i].obj;
        if (o != NULL && o[0x90] != 0) {
            if (fn_80043368(o, 0) == 0) {
                continue;
            }
        } else if ((r = fn_80012A70(team, i, 1)) >= 0 && (r = fn_80012A70(team, i, 2)) >= 0) {
            fn_80056C5C(r);
        }
        if (Rm_8000E744(team, i) == 1) {
            t->slots[i].mdl->unk5C[2] = 0;
            t->unk12--;
        }
        t->slots[i].unk8 = 0;
    }
    return 1;
}

s32 fn_8000F190(u8 team, u16 *card) {
    Team_8000E744 *t = &lbl_8017C208[team];
    Ent_8000E744 *e = lbl_8017BB48[team];
    s32 i;
    s32 idx;
    Slot_8000E744 *s;
    u16 m;
    u8 *o;
    void *p;

    for (i = 0; i < 9; i++, e++) {
        if (e->unk24 == 0 || e->unk5C != card) {
            continue;
        }
        if (e->unk2E >= 5) {
            idx = e->unk2E - 5;
            s = &t->slots[idx];
            m = (1 << idx) | (1 << (e->unk2E - 1));
            if (t->flags & (m & 0xF0)) {
                return 0;
            }
            if (idx == t->unk14) {
                return 0;
            }
            if (fn_80017E8C(team, s) != 0) {
                return 0;
            }
            if (e->unk26 != 0) {
                return 0;
            }
            if (!fn_80056E50(card[1])) {
                return 0;
            }
            o = t->slots[e->unk2E - 5].obj;
            if (o != NULL && o[0x90] != 0) {
                if (fn_80043368(o, 0) == 0) {
                    return 0;
                }
            } else {
                fn_80056C5C(e->unk28 - 5000);
            }
            if (s->state != 0) {
                s->state = 0;
                fn_80018840(team);
            }
            t->flags |= m;
        }
        if (e->unk2E == 4) {
            if (!fn_80056E50(card[1])) {
                return 0;
            }
            fn_80056C5C(e->unk28 - 5000);
        }
        if (e->unk54 != NULL) {
            *(s16 *)(e->unk54 + 0xA0) = 0;
        }
        if ((p = fn_80015C1C(team, e)) != NULL) {
            memset(p, 0, 0x20);
            if (t->unk8 > 0) {
                t->unk8--;
            }
        }
        fn_80014610(team, 0xB, e->unk2E, 0xFF);
        return 1;
    }
    t->unkC--;
    return 1;
}

s32 fn_8000F3E0(s32 team, s16 n) {
    Team_8000E744 *t = &lbl_8017C208[team];
    s16 d = fn_8006FC30(team, n, 0);

    t->unk12 -= d;
    return 0;
}

s32 fn_8000F434(u8 team, u16 *card) {
    s32 i;
    Ent_8000E744 *e = lbl_8017BB48[team];

    for (i = 0; i < 9; i++, e++) {
        if (e->unk24 != 0 && e->unk5C == card) {
            e->unk2C = 0x100 - (e->unk5C[2] << 8) / fn_800D5D2C(e->unk5C[1]);
            if (e->unk54 != NULL && fn_8007F684(e->unk54) == 0) {
                *(u16 *)(e->unk54 + 0xA0) = e->unk5C[2];
                fn_8007ED04(e->unk54);
            }
            return 1;
        }
    }
    return 0;
}

s32 fn_8000F4FC(s32 team, s16 n) {
    s16 got;
    Team_8000E744 *t;

    got = 0;
    t = &lbl_8017C208[team];
    while (n != got) {
        u16 id = fn_80070198(team);
        if (id == 0xFFFF) {
            break;
        }
        got++;
        fn_8007EBDC(&lbl_80211C18[(team + 0x190) * 0x110], id, 1);
    }
    t->unkC += got;
    t->unk12 += got;
    if (got != 0) {
        fn_8009AB70(0x10, 0x5A, 0x3F, 0);
    }
    if (n > got) {
        fn_80070164(team, n - got, 0);
    }
    return 0;
}

s32 fn_8000F5FC(s32 team, u16 idx) {
    s32 pos;
    Team_8000E744 *t;
    u16 m;
    Ent_8000E744 *e;
    Slot_8000E744 *s;
    void *p;

    t = &lbl_8017C208[team];
    m = (1 << idx) | (1 << (idx + 4));
    if (!(t->flags & (m & 0xF0))) {
        pos = idx + 5;
        e = FindEnt_8000E744(team, pos);
        s = &t->slots[idx];

        if (e == NULL) {
            return 0;
        }
        if (e->unk5C != NULL && e->unk5C[2] == 0) {
            return 0;
        }
        if (e->unk54 != NULL) {
            *(s16 *)(e->unk54 + 0xA0) = 0;
        }
        if ((p = fn_80015C1C(team, e)) != NULL) {
            memset(p, 0, 0x20);
            if (t->unk8 > 0) {
                t->unk8--;
            }
        }
        if (s->state != 0) {
            s->state = 0;
            fn_80018840(team);
        }
        t->flags |= m;
        fn_80014610(team, 3, pos, 0xFF);
        return 1;
    }
    return 0;
}

/* NONMATCHING: 86.9%, addressing: team flags read/written as lhzx/sthx (base+team*0x9C indexed) instead of add + lhz 0(t) */
s32 fn_8000F790(s32 team, u16 bit)
{
  Team_8000E744 *t;
  unsigned int new_var2;
  u16 m;
  unsigned char new_var;
  t = &lbl_8017C208[team];
  m = 1 << bit;
  if (!(t->flags & m))
  {
    new_var = !t;
    if (new_var)
    {
    }
    t->flags |= m;
    new_var2 = bit;
    fn_80014610(team, 4, new_var2 + 5, 0xFF);
    return 1;
  }
  return 0;
}

void fn_8000F804(s32 team) {
    Inc_8000E744(team);
}

static inline u8 *Find_8000E744(s32 team) {
    Slot_8000E744 *s = lbl_8017C208[team].slots;
    s32 i;

    for (i = 0; i < 4; i++, s++) {
        if (s->obj != NULL && fn_80016428(s->obj)[0xDC] == 0xA) {
            return s->obj;
        }
    }
    return NULL;
}

static inline u8 *Find2_8000E744(s32 team) {
    s32 i;
    Slot_8000E744 *s = lbl_8017C208[team].slots;

    for (i = 0; i < 4; i++, s++) {
        if (s->obj != NULL && fn_80016428(s->obj)[0xDC] == 0xA) {
            return s->obj;
        }
    }
    return NULL;
}

u16 fn_8000F848(s32 team) {
    u8 *o = Find_8000E744(team);

    if (o != NULL) {
        return *(u16 *)(*(u8 **)(o + 0x3C) + 8);
    }
    return 0xFFFF;
}

u8 *fn_8000F8E4(s32 team) {
    return Find2_8000E744(team);
}
