#include "types.h"

typedef struct {
    u8 pad0[0x28];
    u16 unk28;
    u8 pad2A[0x58 - 0x2A];
    u8 **unk58;
    u16 *unk5C;
} Mdl_80017FC4;

typedef struct {
    u8 unk0;
    u8 state;
    u8 pad2[3];
    u8 unk5;
    u8 unk6;
    u8 pad7;
    u32 unk8;
    void *obj;
    Mdl_80017FC4 *mdl;
    u32 grp;
    u8 pad18[4];
    u32 unk1C;
} Slot_80017FC4;

typedef struct {
    u16 flags;
    u8 pad2[0x1C - 2];
    Slot_80017FC4 slots[4];
} Team_80017FC4;

typedef struct {
    u8 pad0[0x50];
    f32 unk50;
    u8 pad54[0xA0 - 0x54];
    s16 unkA0;
    u8 padA2;
    u8 unkA3;
    u8 padA4[0xB6 - 0xA4];
    u8 unkB6;
} Obj_80017FC4;

typedef struct {
    u8 unk0;
    u8 pad1[0x329 - 1];
    u8 unk329;
    u8 pad32A[0x32D - 0x32A];
    u8 unk32D;
    u8 pad32E[0x33C - 0x32E];
    u32 unk33C;
} Wk_80017FC4;

typedef struct {
    u8 pad0[0x14];
    u32 unk14;
} Grp_80017FC4;

typedef struct {
    u32 unk0;
    Slot_80017FC4 *unk4[4];
    s32 unk14;
    f32 unk18;
    f32 unk1C;
    u8 unk20;
    u8 unk21;
    u8 unk22;
    u8 pad23;
    s32 unk24;
    u8 pad28[0xC0 - 0x28];
} Snd_80017FC4;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Hdr_80017FC4;

struct UnkStruct80018708 {
    s32 unk0;
    Hdr_80017FC4 *unk4;
};

typedef struct {
    f32 x, y, z;
} Vec_80017FC4;

typedef struct {
    void *obj;
    Vec_80017FC4 pos;
    f32 r;
    void *unk14;
} Hit_80017FC4;

s32 lbl_802F274C;
u32 lbl_802F2748;
s32 lbl_802F2744;
Snd_80017FC4 *lbl_802F273C[2];
struct UnkStruct80018708 lbl_802F2734;
s32 lbl_802F2730;
extern u8 lbl_802F2840;
extern Hit_80017FC4 lbl_8017D020[];
extern void PSMTXMultVec(void *, Vec_80017FC4 *, Vec_80017FC4 *);
extern Team_80017FC4 lbl_8017C208[];
extern Snd_80017FC4 lbl_8017C420[][8];
extern u8 lbl_802659F4[];
extern u8 lbl_80211C18[];
extern void *memset(void *, int, unsigned long);
extern void *memcpy(void *, const void *, unsigned long);
extern Grp_80017FC4 *fn_800104B8(void *);
extern Wk_80017FC4 *fn_80032C80(void *);
extern Wk_80017FC4 *fn_800163DC(void *);
extern u32 fn_800262D4(void);
extern void fn_8000E60C(void *);
extern void fn_8000F5FC(u8, u16);
extern void fn_8000F790(u8, u16);
extern void fn_8000ED38(void *, s32, s32);
extern void fn_80056C5C(u16);
extern void fn_80006174(void *, s32, s32, s32, s32);
extern s32 fn_8001AFE0(void *, s32);
extern void fn_80040928(void *, void *, s32);
extern u32 fn_800A0F50(void *, s32);
extern u8 lbl_8023EC78[];
extern void fn_80010A28(Snd_80017FC4 *, u32, u8 *);
extern void fn_80011020(Snd_80017FC4 *, u32, u8 *);
extern void fn_80010574(Snd_80017FC4 *, u32, u8 *);
extern void fn_80011494(Snd_80017FC4 *, u32, u8 *);
extern u8 *fn_80074518(u8 *);
extern u8 lbl_80211B80[];
extern u8 *fn_80016428(void *);
extern u32 fn_8001E73C(u8 *, Vec_80017FC4 *, f32);
extern u32 fn_8001E4E4(u8 *, Vec_80017FC4 *, f32);
extern u32 fn_8001E044(u8 *, Vec_80017FC4 *, f32);
extern u32 fn_8001996C(u8 *, void *);
extern void fn_80019F9C(void *, void *, u16);
extern void fn_8007ED9C(void *, void *, u16);
extern void fn_8001A6CC(void *, void *, u16);
extern void fn_8007F210(void *, void *, u16);
extern void fn_80019BC8(void *, void *);

void *fn_80017FC4(Obj_80017FC4 *o, u8 kind, u32 mode) {
    Obj_80017FC4 *t;
    u32 i;
    u32 grp;
    Wk_80017FC4 *w;
    Slot_80017FC4 *s;

    if (o->unkA3 == 2) {
        return NULL;
    }
    grp = fn_800104B8(o)->unk14;
    if (grp == 0) {
        return NULL;
    }
    w = fn_80032C80(o);
    s = lbl_8017C208[o->unkA3].slots;
    for (i = 0; i < 4; i++, s++) {
        t = s->obj;
        if (t != NULL && o != t && grp == s->grp) {
            Wk_80017FC4 *tw = fn_80032C80(t);

            if (tw->unk33C == w->unk33C && tw->unk0 == kind && (mode != 1 || !(t->unk50 > 1.0f))) {
                return t;
            }
        }
    }
    return NULL;
}

void *fn_800180C8(Obj_80017FC4 *o) {
    Obj_80017FC4 *t;
    u32 i;
    Slot_80017FC4 *s;
    Wk_80017FC4 *w;
    u32 grp;

    if (o->unkA3 == 2) {
        return NULL;
    }
    grp = fn_800104B8(o)->unk14;
    if (grp == 0) {
        return NULL;
    }
    w = fn_80032C80(o);
    s = lbl_8017C208[o->unkA3].slots;
    for (i = 0; i < 4; i++, s++) {
        t = s->obj;
        if (t != NULL && o != t && grp == s->grp) {
            Wk_80017FC4 *tw = fn_80032C80(t);

            if (tw->unk33C == w->unk33C && tw->unk32D != 0) {
                return t;
            }
        }
    }
    return NULL;
}

void fn_800181A8(Obj_80017FC4 *o, Wk_80017FC4 *w) {
    Obj_80017FC4 *t;
    u32 i;
    u32 grp;
    Slot_80017FC4 *s;

    if (o->unkA3 != 2 && fn_800262D4() == 0) {
        grp = fn_800104B8(o)->unk14;
        if (grp != 0) {
            s = lbl_8017C208[o->unkA3].slots;
            for (i = 0; i < 4; i++, s++) {
                t = s->obj;
                if (t != NULL && o != t && grp == s->grp) {
                    Wk_80017FC4 *tw = fn_800163DC(t);

                    if (tw->unk33C == w->unk33C && t->unkA0 != 0 && tw->unk0 != 9 && tw->unk329 == 0) {
                        tw->unk329 = 1;
                        fn_8000E60C(t);
                        fn_8000F5FC(o->unkA3, i);
                        s->unk6 = 1;
                        s->unk8 = 0;
                    }
                }
            }
        }
    }
}

void fn_800182BC(Slot_80017FC4 *slot, s32 team) {
    u32 grp;
    Team_80017FC4 *tm;
    u32 i;
    Slot_80017FC4 *s;

    grp = slot->grp;
    tm = &lbl_8017C208[(u8)team];
    if (grp != 0) {
        s = tm->slots;
        for (i = 0; i < 4; i++, s++) {
            if (s != slot && grp == s->grp && s->unk1C == slot->unk1C) {
                fn_8000F790((u8)team, i);
                fn_8000ED38(s->mdl, 0, 1);
                fn_80056C5C(*(u16 *)((u8 *)s->mdl + 0x28) - 0x1388);
                s->unk5 = 1;
                tm->flags |= 1 << (i + 4);
                s->unk8 = 0;
            }
        }
    }
}

void fn_8001839C(Obj_80017FC4 *o, Wk_80017FC4 *w) {
    Obj_80017FC4 *t;
    u32 i;
    u32 grp;
    Slot_80017FC4 *s;

    if (o->unkA3 != 2 && fn_800262D4() == 0) {
        grp = fn_800104B8(o)->unk14;
        if (grp != 0) {
            s = lbl_8017C208[o->unkA3].slots;
            for (i = 0; i < 4; i++, s++) {
                t = s->obj;
                if (t != NULL && o != t && grp == s->grp) {
                    Wk_80017FC4 *tw = fn_800163DC(t);

                    if (tw->unk33C == w->unk33C && t->unkA0 != 0 && tw->unk0 != 9 && tw->unk329 == 0) {
                        t->unkA0 = 0;
                        fn_8000E60C(t);
                        tw->unk0 = 9;
                        fn_80006174(t, fn_8001AFE0(t, 6), 1, 1, 0);
                        t->unkB6 = 1;
                        fn_80040928(t, tw, 3);
                    }
                }
            }
        }
    }
}

BOOL fn_800184D8(s32 team, s32 idx) {
    Slot_80017FC4 *s = &lbl_8017C208[team].slots[idx];
    u8 *c = *s->mdl->unk58;

    u8 st = s->state;

    if (st != 2 && st != 4) {
        if (st == 1 || st == 3) {
            return 1;
        }
        if (c[0xE8] > lbl_802659F4[(team << 7) + c[0xDD] + 0x54]) {
            return 1;
        }
    }
    return 0;
}

u8 fn_80018568(s32 team, s32 idx) {
    Slot_80017FC4 *s = &lbl_8017C208[team].slots[idx];
    u8 *c = *s->mdl->unk58;
    u8 *ob = &lbl_80211C18[(team + 0x190) * 0x110];
    u16 v;

    if (c[0x111] == 3 && fn_800A0F50(ob, 0x22) != 0) {
        if (s->state != 2 && s->state != 4) {
            return 0;
        }
    }
    if (s->state == 2 || s->state == 4) {
        v = ((u8 *)s->grp)[0x252];
    } else {
        v = c[0xE2];
        if (s->state == 1 || s->state == 3) {
            v *= 2;
        }
        if (c[0xE8] > lbl_802659F4[(team << 7) + c[0xDD] + 0x54]) {
            v *= 2;
        }
    }
    if (fn_800A0F50(ob, 0xB) != 0) {
        v /= 2;
    }
    if (fn_800A0F50(ob, 0x23) != 0) {
        v *= 2;
    }
    if (fn_800A0F50(ob, 0x2E) != 0) {
        v /= 4;
    }
    if (fn_800A0F50(ob, 0x2F) != 0) {
        v *= 4;
    }
    return v;
}

void fn_80018708(void) {
    if (lbl_802F2734.unk4 != NULL) {
        lbl_802F2734.unk0 = (s32)lbl_802F2734.unk4->unk4;
    }
}

static inline Snd_80017FC4 *FreeSnd_80017FC4(s32 team) {
    Snd_80017FC4 *e = lbl_8017C420[team];
    u32 i;

    for (i = 0; i < 8; i++, e++) {
        if (e->unk20 == 0 && e->unk21 == 0) {
            return e;
        }
    }
    return NULL;
}

Snd_80017FC4 *fn_80018724(s32 team, u16 idx) {
    Team_80017FC4 *t = &lbl_8017C208[team];
    Slot_80017FC4 *slot = &t->slots[idx];
    Snd_80017FC4 *e = FreeSnd_80017FC4(team);

    {
        struct UnkStruct80018708 *g = &lbl_802F2734;
        e->unk0 = (u32)g->unk4 + g->unk4->unk8;
    }
    e->unk4[0] = slot;
    e->unk14 = 1;
    e->unk21 = 1;
    return e;
}

static inline Snd_80017FC4 *FindSnd_80017FC4(s32 team, Slot_80017FC4 *slot) {
    u32 j;
    Snd_80017FC4 *e = lbl_8017C420[team];
    u32 i;
    for (i = 0; i < 8; i++, e++) {
        if (e->unk14 != 0 && e->unk0 != 0) {
            for (j = 0; j < e->unk14; j++) {
                if (e->unk4[j] == slot) {
                    return e;
                }
            }
        }
    }
    return NULL;
}

void *fn_800187B0(s32 team, u16 idx)
{
  Team_80017FC4 *t = &lbl_8017C208[team];
  Slot_80017FC4 *slot = &t->slots[idx];
  return FindSnd_80017FC4(team, slot);
}

static inline u32 Match_80017FC4(u8 *d, u8 n, u16 *ids, u16 *cards) {
    u16 out[4];
    u16 tmp[4];
    u32 a;
    s32 x;
    s32 y;
    u32 mask;

    for (a = 0; a < n; a++) {
        tmp[a] = *(u16 *)(d + a * 0x94);
    }
    mask = 0;
    for (x = 0; x < n; x++) {
        for (y = 0; y < n; y++) {
            if (!(mask & (1 << y)) && cards[x] == tmp[y]) {
                mask |= 1 << y;
                out[y] = ids[x];
                break;
            }
        }
        if (y == n) {
            break;
        }
    }
    if (x == n) {
        memcpy(ids, out, 8);
        return 1;
    }
    return 0;
}

static inline u8 *FindDeck_80017FC4(u8 n, u16 *ids, u16 *cards) {
    u8 *d;
    u32 k;
    u32 *base;

    base = (u32 *)((u8 *)lbl_802F2734.unk4 + 8);
    for (k = 0; k < lbl_802F2734.unk0; k++) {
        if (base[k] != 0) {
            d = (u8 *)lbl_802F2734.unk4 + base[k];
            if (d[0x250] == n) {
                if (Match_80017FC4(d, n, ids, cards)) {
                    return d;
                }
            }
        }
    }
    return NULL;
}

BOOL fn_80018840(s32 team) {
    Snd_80017FC4 *q;
    u8 *d;
    Snd_80017FC4 *e;
    u16 i;
    Team_80017FC4 *t;
    u8 n;
    Slot_80017FC4 *s;
    u16 cards[4];
    u16 ids[4];

    t = &lbl_8017C208[team];
    n = 0;
    s = t->slots;
    for (i = 0; i < 4; i++, s++) {
        if ((s->state == 1 || s->state == 2) && s->unk5 == 0 && s->mdl != NULL && s->mdl->unk5C[2] != 0) {
            s->state = 1;
            s->grp = 0;
            cards[n] = s->mdl->unk28 - 5000;
            ids[n] = i;
            n++;
        }
    }
    q = lbl_8017C420[team];
    for (i = 0; i < 8; i++, q++) {
        if (q->unk20 != 0 && q->unk21 != 0) {
            continue;
        }
        if (q->unk21 != 0 && lbl_802F273C[team] == q) {
            continue;
        }
        memset(q, 0, 0xC0);
    }
    e = FreeSnd_80017FC4(team);
    d = FindDeck_80017FC4(n, ids, cards);
    e->unk0 = (u32)d;
    if (e->unk0 != 0) {
        for (i = 0; i < 4; i++) {
            e->unk4[i] = NULL;
        }
        e->unk14 = n;
        e->unk21 = 1;
        e->unk24 = ++lbl_802F2730;
        for (i = 0; i < n; i++) {
            e->unk4[i] = &t->slots[ids[i]];
            e->unk4[i]->state = 2;
            e->unk4[i]->grp = e->unk0;
            e->unk4[i]->unk1C = e->unk24;
        }
        return 1;
    }
    return 0;
}

void fn_80018BB0(s32 arg0) {
    memset((void *)arg0, 0, 0xC0);
}

static inline u32 InRange_80017FC4(Snd_80017FC4 *e, f32 v) {
    if (0.0f == v && 0.0f == e->unk18) {
        return 1;
    }
    if (e->unk1C < v && v <= e->unk18) {
        return 1;
    }
    return 0;
}

typedef struct {
    u8 *p;
    u8 pad[0x20];
} CardE_80017FC4;

static inline u8 *Ent_80017FC4(Snd_80017FC4 *e, u8 *d, u32 k, u8 f) {
    if (f == 0) {
        return (u8 *)e + 0x28;
    }
    return d + k * 0x94;
}

static inline u8 *EntA_80017FC4(Snd_80017FC4 *e, u8 *d, u32 k, u8 f) {
    switch (f) {
    case 0:
        return (u8 *)e + 0x28;
    }
    return d + k * 0x94;
}

void fn_80018BD8(s32 team) {
    u32 i;
    u32 k;
    Snd_80017FC4 *e = lbl_8017C420[team];
    u32 j;
    u8 *d;
    u8 *p;
    u8 f;
    u8 *ob;
    u8 *cd;

    for (i = 0; i < 8; i++, e++) {
        if (e->unk20 == 0 || e->unk21 == 0) {
            continue;
        }
        if (e->unk22 == 0) {
            for (j = 0; j < ((u8 *)e->unk0)[0x250]; j++) {
                if (e->unk4[j]->state == 1 || e->unk4[j]->state == 2) {
                    e->unk4[j]->state += 2;
                }
            }
            fn_80018840(team);
            e->unk22 = 1;
        }
        for (k = 0; k < ((u8 *)e->unk0)[0x250]; k++) {
            d = (u8 *)e->unk0;
            f = d[0x251];
            p = EntA_80017FC4(e, d, k, f);
            if (InRange_80017FC4(e, *(u32 *)(p + 4))) {
                ob = &lbl_80211C18[(team + 0x190) * 0x110];
                cd = ((CardE_80017FC4 *)(lbl_8023EC78 + 0x2C48))[*(u16 *)Ent_80017FC4(e, d, k, f)].p;
                switch (cd[0xDC]) {
                case 1:
                    fn_80010A28(e, k, ob);
                    break;
                case 10:
                    fn_80011020(e, k, ob);
                    break;
                case 2:
                case 3:
                case 4:
                    fn_80010574(e, k, ob);
                    break;
                default:
                    switch (f) {
                    case 4:
                    case 5:
                        fn_80010A28(e, k, ob);
                        break;
                    default:
                        fn_80011494(e, k, ob);
                        break;
                    }
                    break;
                }
                fn_80074518(ob)[0x289] = 1;
            }
        }
        d = (u8 *)e->unk0;
        if (*(u16 *)(d + 0x256) <= e->unk18) {
            if (lbl_802F273C[team] == e) {
                lbl_802F273C[team] = 0;
            }
            memset(e, 0, 0xC0);
        } else {
            e->unk1C = e->unk18;
            e->unk18 += 1.0f;
        }
    }
}

void fn_80018EAC(void) {
    u32 i;

    memset(lbl_8017C420, 0, 0xC00);
    for (i = 0; i < 2; i++) {
        lbl_802F273C[i] = 0;
    }
}

void fn_80018F00(void) {
    u8 *w;
    u8 *end;
    Hit_80017FC4 *h;
    u8 *o;

    if (lbl_80211B80[7] != 0 && lbl_80211B80[0] != 1) {
        lbl_802F274C = 0;
        return;
    }
    for (h = lbl_8017D020; h != &lbl_8017D020[lbl_802F274C]; h++) {
        *(void **)h->unk14 = NULL;
        w = fn_80016428(h->obj);
        end = &lbl_80211C18[0x190 * 0x110];
        for (o = end; o != &lbl_80211C18[0x192 * 0x110]; o += 0x110) {
            if (o[0x90] == 0 || o == h->obj) {
                continue;
            }
            if (w[0xEA] == 0 && fn_800A0F50(h->obj, 0x21) == 0) {
                if (w[((u8 *)h->obj)[0xA4] * 0x48 + 0x32] == 0) {
                    if (*(s16 *)((u8 *)h->obj + 0xBE) == 0) {
                        if (o[0xA3] == ((u8 *)h->obj)[0xA3]) {
                            continue;
                        }
                    } else if (o[0xA3] != ((u8 *)h->obj)[0xA3]) {
                        continue;
                    }
                } else {
                    if (*(s16 *)((u8 *)h->obj + 0xBE) == 0) {
                        if (o[0xA3] != ((u8 *)h->obj)[0xA3]) {
                            continue;
                        }
                    } else if (o[0xA3] == ((u8 *)h->obj)[0xA3]) {
                        continue;
                    }
                }
            }
            if (fn_8001E73C(o, &h->pos, h->r) == 1 && fn_8001996C(o, h->obj) != 0) {
                *(void **)h->unk14 = o;
                if (w[((u8 *)h->obj)[0xA4] * 0x48 + 0x32] == 0) {
                    fn_80019F9C(o, h->obj, 0xFFFF);
                } else {
                    fn_8007ED9C(o, h->obj, 0xFFFF);
                }
            }
        }
        for (o = &lbl_80211C18[0x192 * 0x110]; o != &lbl_80211C18[0x1F6 * 0x110]; o += 0x110) {
            if (o[0x90] == 0 || o == h->obj) {
                continue;
            }
            if (w[0xEA] == 0 && fn_800A0F50(h->obj, 0x21) == 0) {
                if (w[((u8 *)h->obj)[0xA4] * 0x48 + 0x32] == 0) {
                    if (*(s16 *)((u8 *)h->obj + 0xBE) == 0) {
                        if (o[0xA3] == ((u8 *)h->obj)[0xA3]) {
                            continue;
                        }
                    } else if (o[0xA3] != ((u8 *)h->obj)[0xA3]) {
                        continue;
                    }
                } else {
                    if (*(s16 *)((u8 *)h->obj + 0xBE) == 0) {
                        if (o[0xA3] != ((u8 *)h->obj)[0xA3]) {
                            continue;
                        }
                    } else if (o[0xA3] == ((u8 *)h->obj)[0xA3]) {
                        continue;
                    }
                }
            }
            if (fn_8001E4E4(o, &h->pos, h->r) == 1 && fn_8001996C(o, h->obj) != 0) {
                *(void **)h->unk14 = o;
                if (w[((u8 *)h->obj)[0xA4] * 0x48 + 0x32] == 0) {
                    fn_8001A6CC(o, h->obj, 0xFFFF);
                } else {
                    fn_8007F210(o, h->obj, 0xFFFF);
                }
            }
        }
        for (o = &lbl_80211C18[0x64 * 0x110]; o != end; o += 0x110) {
            if (o[0x90] == 0 || o == h->obj) {
                continue;
            }
            if (*(u32 *)(*(u8 **)(o + 0x3C) + 0x20) == 0) {
                continue;
            }
            if (*(u16 *)(w + 0xC0) == 0x73) {
                continue;
            }
            if (w[((u8 *)h->obj)[0xA4] * 0x48 + 0x32] == 1) {
                continue;
            }
            if (fn_8001E044(o, &h->pos, h->r) == 1 && fn_8001996C(o, h->obj) != 0) {
                *(void **)h->unk14 = o;
                fn_80019BC8(o, h->obj);
            }
        }
    }
    lbl_802F274C = 0;
}

void fn_80019300(u8 *o, u8 bone, Vec_80017FC4 *v, void *arg3, f32 r) {
    if ((u32)lbl_802F274C < 0x100 && lbl_802F2840 == 0) {
        Hit_80017FC4 *h = &lbl_8017D020[lbl_802F274C];

        h->obj = o;
        if (bone != 0xFF) {
            PSMTXMultVec(*(u8 **)(o + 0x44) + bone * 0x30, v, &h->pos);
        } else {
            h->pos = *v;
        }
        h->r = r;
        if (arg3 != NULL) {
            h->unk14 = arg3;
        } else {
            h->unk14 = &lbl_802F2748;
        }
        lbl_802F274C++;
    }
}

void fn_800193D0(void) {
    lbl_802F274C = 0;
}
