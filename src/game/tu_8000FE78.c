#include "types.h"

typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
} Card_8000FE78;

typedef struct {
    u8 pad0[0x8];
    u16 unk8;
} Ent_8000FE78;

typedef struct {
    u8 pad0[0x24];
    u8 unk24;
    u8 pad25[0x28 - 0x25];
    u16 unk28;
    s16 unk2A;
    s16 unk2C;
    s16 unk2E;
    u8 pad30[0x58 - 0x30];
    Ent_8000FE78 *unk58;
    Card_8000FE78 *unk5C;
} Mdl_8000FE78;

typedef struct {
    Mdl_8000FE78 e[9];
} MdlTbl_8000FE78;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 pad4[0xC - 0x4];
    void *unkC;
    void *unk10;
    u8 pad14[0x20 - 0x14];
} Slot_8000FE78;

typedef struct {
    u16 unk0;
    u8 pad2[2];
    u16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 padE[0x12 - 0xE];
    s16 unk12;
    u16 unk14;
    u16 unk16;
    u8 pad18[0x1C - 0x18];
    Slot_8000FE78 slots[4];
} Team_8000FE78;

typedef struct {
    u8 pad0[4];
    void *fn;
    u8 pad8[8];
    Mdl_8000FE78 *mdl;
    u8 pad14[4];
    u8 unk18;
    u8 pad19[7];
} FxE_8000FE78;

typedef struct {
    FxE_8000FE78 e[0x18];
} Fx_8000FE78;

Fx_8000FE78 lbl_8017AF48[2];
Fx_8000FE78 lbl_8017B548[2];
MdlTbl_8000FE78 lbl_8017BB48[2];
Team_8000FE78 lbl_8017C208[2];
u8 lbl_802F2720[8];

extern void *memset(void *dst, int val, unsigned long n);
extern f32 *lbl_802F2500;
extern u8 lbl_80211B80[];
extern s16 *fn_8006DBC4(u8, s32);
extern void fn_80014720(s32, s32, u8, u8);
extern Card_8000FE78 *fn_8006DC94(u8, u16, s32);
extern s32 fn_80068E84(u16);
extern void fn_80056D5C(u16);
extern void fn_80015C64(s32, u8, Mdl_8000FE78 *);
extern u16 fn_800D5D2C(u16);
extern Ent_8000FE78 *fn_80067E80(u8, u16);
extern void fn_8006D26C(u8, s32);
extern void fn_8006BF34(u8, s32, s32);

Mdl_8000FE78 *fn_80010004(s32 team, u8 k);

extern u16 fn_8006DF3C(u8, u16);
extern u16 fn_8006DFF8(u8, u16, s32);
extern u16 fn_8006CA6C(u8, u16, s32, s32);
extern void fn_800285FC(u8 *);
extern u32 fn_80043368(void *, s32);
extern void fn_80026690(void *, s32);
extern void fn_80058B7C(void *);
extern u8 *fn_800163DC(void *);
extern void fn_80018EAC(void);
extern void fn_800140C4();
extern void fn_80013C7C();
extern u8 lbl_80211C18[];

static inline Slot_8000FE78 *FindSlot_8000FE78(u8 *o) {
    Slot_8000FE78 *s;
    Team_8000FE78 *tm = lbl_8017C208;
    s32 t;
    s32 i;

    for (t = 0; t < 2; t++, tm++) {
        s = tm->slots;
        for (i = 0; i < 4; i++, s++) {
            if ((u32)o == (u32)s->unkC) {
                return s;
            }
        }
    }
    return NULL;
}

void fn_8000FBB4(s32 team) {
    u8 *o;
    Team_8000FE78 *t;
    s32 i;
    FxE_8000FE78 *p;
    Slot_8000FE78 *s;
    u16 r;
    u8 *w;

    p = lbl_8017AF48[team].e;
    {
        /* dead: fixes the pooled .bss order */
        Fx_8000FE78 *fb = lbl_8017B548;
        MdlTbl_8000FE78 *fm = lbl_8017BB48;
    }
    t = &lbl_8017C208[team];
    for (i = 0; i < 0x18; i++, p++) {
        if (p->unk18 == 0) {
            continue;
        }
        if (p->fn != (void *)fn_800140C4 && p->fn != (void *)fn_80013C7C) {
            continue;
        }
        if (p->mdl->unk5C->unk4 != 0) {
            continue;
        }
        r = fn_8006DF3C(team, p->mdl->unk5C->unk0);
        if (r == 0xFFFF) {
            r = fn_8006DFF8(team, p->mdl->unk5C->unk0, 1);
        }
        t->unk12--;
        fn_8006CA6C(team, r, 0, 3);
    }
    t->unk6 = 0;
    t->unk8 = 0;
    memset(&lbl_8017B548[team], 0, 0x300);
    memset(&lbl_8017AF48[team], 0, 0x300);
    fn_80014720(team, 6, 0xFF, 0xFF);
    lbl_80211B80[team + 0x10] = 0;
    o = team == 0 ? &lbl_80211C18[0x1D8 * 0x110] : &lbl_80211C18[0x192 * 0x110];
    for (i = 0; i < 0x1E; i++, o += 0x110) {
        if (o[0x90] == 0) {
            continue;
        }
        fn_800285FC(o);
        if (fn_80043368(o, 1) == 0) {
            fn_80026690(o, 0);
            fn_80058B7C(o);
            continue;
        }
        w = fn_800163DC(o);
        s = FindSlot_8000FE78(o);
        if (w[0x33A] == 0) {
            continue;
        }
        r = fn_8006DF3C(team, ((Mdl_8000FE78 *)s->unk10)->unk5C->unk0);
        if (r == 0xFFFF) {
            r = fn_8006DFF8(team, ((Mdl_8000FE78 *)s->unk10)->unk5C->unk0, 1);
        }
        t->unk12--;
        fn_8006CA6C(team, r, 0, 3);
    }
    o = &lbl_80211C18[0x29D * 0x110];
    for (i = 0; i < 8; i++, o += 0x110) {
        if (o[0x90] != 0) {
            fn_80058B7C(o);
        }
    }
    fn_80018EAC();
}

static inline void InitTeam_8000FE78(s32 i) {
    Mdl_8000FE78 *m = lbl_8017BB48[i].e;
    Team_8000FE78 *t = &lbl_8017C208[i];
    s16 v;
    s32 n;

    t->unk0 = 0xFFFF;
    t->unk6 = 0;
    t->unk8 = 0;
    if ((t->unk4 & 1) && !(t->unk4 & 2)) {
        lbl_802F2500[i + 0x16A] = 1.0f;
    } else {
        lbl_802F2500[i + 0x16A] = 0.0f;
    }
    v = *fn_8006DBC4(i, 0);
    t->unkA = v;
    t->unkC = v;
    t->unk12 = v;
    t->unk14 = 0xFFFF;
    t->unk16 = 0;
    memset(m, 0, 0x360);
    for (n = 0; n < 9; n++, m++) {
        m->unk2E = 0xFF;
    }
    memset(&lbl_8017B548[i], 0, 0x300);
    memset(&lbl_8017AF48[i], 0, 0x300);
}

void fn_8000FE78(s32 i) {
    s32 k;

    {
        /* dead: fixes the pooled .bss order */
        Fx_8000FE78 *fa = lbl_8017AF48;
        Fx_8000FE78 *fb = lbl_8017B548;
    }

    InitTeam_8000FE78(i);
    fn_80014720(i, 5, 0xFF, 0xFF);
    for (k = 4; k >= 0; k--) {
        fn_80010004(i, k);
    }
    lbl_80211B80[i + 0x10] = 1;
}

static inline Mdl_8000FE78 *FreeMdl_8000FE78(Mdl_8000FE78 *m) {
    s32 i;

    for (i = 0; i < 9; i++, m++) {
        if (m->unk24 == 0) {
            break;
        }
    }
    if (i == 9) {
        m = NULL;
    }
    return m;
}

static inline Card_8000FE78 *PickCard_8000FE78(s32 team, Mdl_8000FE78 *base) {
    Card_8000FE78 *c;
    Mdl_8000FE78 *p;
    s32 i;
    u16 j;

    for (j = 0; j < 30; j++) {
        c = fn_8006DC94(team, j, 0);
        if (c == NULL || fn_80068E84(c->unk2) == 0 || c->unk4 == 0) {
            continue;
        }
        p = base;
        for (i = 0; i < 9; i++, p++) {
            if (p->unk24 != 0 && p->unk5C == c) {
                break;
            }
        }
        if (i == 9) {
            return c;
        }
    }
    return NULL;
}

Mdl_8000FE78 *fn_80010004(s32 team, u8 k) {
    Mdl_8000FE78 *base;
    Team_8000FE78 *t;
    Mdl_8000FE78 *m;
    Ent_8000FE78 *e;
    s32 i;
    u16 d;

    t = &lbl_8017C208[team];
    base = lbl_8017BB48[team].e;
    m = FreeMdl_8000FE78(base);
    if (m == NULL) {
        return NULL;
    }
    memset(m, 0, 0x60);
    m->unk5C = PickCard_8000FE78(team, base);
    if (m->unk5C == NULL) {
        return NULL;
    }
    m->unk24 = 1;
    m->unk2E = k;
    m->unk28 = m->unk5C->unk2 + 5000;
    if (k == 4) {
        fn_80056D5C(m->unk5C->unk2);
    }
    fn_80015C64(team, k, m);
    m->unk2A = m->unk2C = 0x100 - (m->unk5C->unk4 << 8) / fn_800D5D2C(m->unk5C->unk2);
    if (m->unk58 == NULL) {
        for (i = 0; i < 300; i++) {
            e = fn_80067E80(team, i);
            if (e != NULL && e->unk8 == m->unk28) {
                break;
            }
        }
        if (i != 300) {
            m->unk58 = e;
        }
    }
    if (k >= 5) {
        t->slots[k - 5].unk10 = m;
        t->slots[k - 5].unk3 = 1;
    }
    t->unkC--;
    return m;
}

void fn_8001023C(s32 arg0) {
    u8 *temp_r5;

    temp_r5 = (u8 *)lbl_8017C208 + (arg0 * 0x9C);
    *(u16 *)(temp_r5 + 0x14) = 0xFFFF;
    *(u16 *)(temp_r5 + 0x16) = 0;
    memset(temp_r5 + 0x1C, 0, 0x80);
}

static inline void InitTeam2_8000FE78(s32 i) {
    Team_8000FE78 *t = &lbl_8017C208[i];
    Mdl_8000FE78 *m = lbl_8017BB48[i].e;
    s16 v;
    s32 n;

    t->unk0 = 0xFFFF;
    t->unk6 = 0;
    t->unk8 = 0;
    if ((t->unk4 & 1) && !(t->unk4 & 2)) {
        lbl_802F2500[i + 0x16A] = 1.0f;
    } else {
        lbl_802F2500[i + 0x16A] = 0.0f;
    }
    v = *fn_8006DBC4(i, 0);
    t->unkA = v;
    t->unkC = v;
    t->unk12 = v;
    t->unk14 = 0xFFFF;
    t->unk16 = 0;
    memset(m, 0, 0x360);
    for (n = 0; n < 9; n++, m++) {
        m->unk2E = 0xFF;
    }
    memset(&lbl_8017B548[i], 0, 0x300);
    memset(&lbl_8017AF48[i], 0, 0x300);
}

void fn_8001028C(void) {
    s32 i;
    s32 j;

    memset(lbl_8017C208, 0, 0x138);
    memset(lbl_8017BB48, 0, 0x6C0);
    memset(lbl_8017B548, 0, 0x600);
    memset(lbl_8017AF48, 0, 0x600);
    for (i = 0; i < 2; i++) {
        InitTeam2_8000FE78(i);
        lbl_8017C208[i].unk4 = 2;
        for (j = 0; j < 4; j++) {
            (lbl_802F2720 + i * 4)[j] = 0;
        }
    }
}

void fn_80010440(s32 team) {
    Team_8000FE78 *t = &lbl_8017C208[team];

    fn_8006D26C(team, 2);
    t->unkC += *fn_8006DBC4(team, 2);
    fn_8006BF34(team, 2, 0);
}

Slot_8000FE78 *fn_800104B8(void *o) {
    Team_8000FE78 *t = lbl_8017C208;
    Slot_8000FE78 *s;
    s32 i;
    s32 k;

    for (i = 0; i < 2; i++, t++) {
        s = t->slots;
        for (k = 0; k < 4; k++, s++) {
            if (o == s->unkC) {
                return s;
            }
        }
    }
    return NULL;
}

Mdl_8000FE78 *fn_80010514(s32 team, u8 k) {
    Mdl_8000FE78 *m = lbl_8017BB48[team].e;
    s32 i;

    if (k > 8) {
        return NULL;
    }
    for (i = 0; i < 9; i++, m++) {
        if (m->unk24 != 0 && k == m->unk2E) {
            return m;
        }
    }
    return NULL;
}
