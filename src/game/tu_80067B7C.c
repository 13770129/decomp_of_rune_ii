#include "types.h"

typedef struct Card {
    u8 pad0[0x92];
    u16 unk92;
    u8 pad94[0xDD - 0x94];
    u8 unkDD;
    u8 padDE[0xE4 - 0xDE];
    u16 unkE4;
    u16 unkE6;
    u8 unkE8;
    u8 padE9[0x111 - 0xE9];
    u8 unk111;
    u8 pad112[0x144 - 0x112];
    u8 unk144;
    u8 unk145;
} Card;

typedef struct CardDB {
    u8 pad0[8];
    u32 ofs[300];
} CardDB;

typedef struct Entry {
    Card *card;
    Card *card2;
    s16 id;
    u16 count;
    u32 unkC;
    u16 flags;
    u16 pad12;
} Entry;

typedef struct Stats {
    s16 total;
    s16 e0;
    s16 e1;
    s16 e3;
    s16 e2;
    s16 e4;
    s16 e5;
    s16 k0;
    s16 k1;
    s16 k2;
    s16 k3;
    s16 k4;
    s16 f1;
    s16 f2;
} Stats;

extern void *memset(void *, int, u32);
extern int sprintf(char *, const char *, ...);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern const char *fn_8004C248(s32, s32);
extern void fn_8006727C(u8, u16, s32);
extern u8 fn_8006F470(u8, u8);

extern CardDB *lbl_802F2808;
extern CardDB *lbl_802F280C;
extern Stats lbl_80261338[2];
extern Entry lbl_80261370[2][300];

typedef struct Deck {
    char name[0x11];
    u8 used;
    u8 pad12[2];
    u16 cards[30];
} Deck;

typedef struct UnkBC0 {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[2];
    u16 unk8;
} UnkBC0;

typedef struct UnkB80 {
    u8 pad0[2];
    u8 unk2;
    u8 pad3[4];
    u8 unk7;
    u8 pad8[2];
    u8 unkA;
} UnkB80;

typedef struct Unk3E90 {
    u8 pad0[8];
    u8 unk8;
} Unk3E90;

extern struct { UnkBC0 *p; u8 pad[0x10]; } lbl_80211BC0;
extern UnkB80 lbl_80211B80;
extern Unk3E90 lbl_802C3E90;
extern Deck lbl_80260E38[2][8];
extern Stats lbl_80260C78[2][8];

typedef struct Slot {
    u16 unk0;
    u16 id;
    u16 unk4;
    u16 flags;
    s32 unk8;
    u8 unkC;
    u8 unkD;
    u8 padE[2];
} Slot;

extern Slot lbl_802608B8[2][30];
extern Slot lbl_802604C0[2][30];
extern Stats lbl_80260880[2];
extern Slot *lbl_80260398[2][30];
extern Slot *lbl_80260180[2][60];
extern Slot *lbl_80260058[2][30];
extern Slot *lbl_8025FE40[2][60];
extern void fn_80066C0C(u8, u16, s32);
extern int rand(void);
extern Stats lbl_80260360[2];
extern Stats lbl_80260148[2];
extern Stats lbl_80260020[2];
extern Stats lbl_8025FE08[2];
extern u8 lbl_802F2810[3];
extern u8 *fn_8006F8F0(u8);
extern u32 OSGetSoundMode(void);
extern void fn_80098A5C(u8, u8);
extern void fn_80098B94(u8);
Slot *fn_8006B728(u8 p, u16 i, s32 k);
s32 fn_8006AB04(s32 k);
extern Stats lbl_80260488[2];
extern s16 fn_80066AB8(u8, u16);
BOOL fn_800685D0(u16 id, s32 emask, s32 kmask, s32 mode);
extern void fn_80067730(u8);
s32 fn_8006E0A8(u8 p, u16 i, s32 k);
void fn_8006BD8C(u8 p, s32 x);
void fn_8006D26C(u8 p, s32 x);
BOOL fn_80069C78(u8 p, u16 d, u16 id);
u16 fn_8006E1D4(u8 p, s32 k);
u16 fn_8006E150(u8 p, s32 k);
Slot **fn_8006DAA4(u8 p, u16 i, s32 k);
s32 fn_8006B7C0(s32 k);
extern u16 fn_800D5D2C(u16);
Deck *fn_8006A75C(u8 p, u16 d);
u8 fn_8006903C(void);
u8 fn_8006902C(void);
BOOL fn_80068DBC(u16 id);
void fn_8006D8FC(u8 p);
void fn_8006D7B0(u8 p);
void fn_8006D664(u8 p);
void fn_8006D518(u8 p);
void fn_8006BA70(u8 p, s32 x);
extern u16 fn_8006F584(u8);
extern void fn_8006F55C(u8, u16);
extern void fn_80067698(u8, s32, Stats *);
extern void fn_80067618(u8, s32, Stats *);
extern void fn_800675E8(u16, s32, Stats *);
Entry *fn_80067E80(u8 p, u16 id);

const u16 lbl_8015D318[12] = { 0x4A, 5, 5, 5, 5, 0xD, 0xD, 0xD, 0x12, 0x12, 0x12, 0x1B };
const char lbl_8015D330[] = "%3d:%02d:%02d";
const char lbl_802F4198[] = "%d%s";
const char lbl_802F41A0[4] = "\x82\x72";
const char lbl_802F41A4[4] = "\x82\x60";
const char lbl_802F41A8[4] = "\x82\x61";
const char lbl_802F41AC[4] = "\x82\x62";
const char lbl_802F41B0[4] = "\x82\x63";
const char lbl_802F41B4[4] = "";
const char lbl_802F41B8[8] = "\x81\x9A";

s32 fn_80068E84(u16 id);
void fn_8006A308(u8 p);
CardDB *fn_80068FD4(void);
CardDB *fn_80068FDC(void);

static inline BOOL CardExists(u16 i) {
    if (i == 0 || i >= 300) {
        return FALSE;
    }
    if (lbl_802F280C->ofs[i] == 0) {
        return FALSE;
    }
    return TRUE;
}

static inline Card *GetCard(u16 id) {
    if (lbl_802F280C == NULL) {
        return NULL;
    }
    if (!CardExists(id)) {
        return NULL;
    }
    return (Card *)((u8 *)lbl_802F280C + *(u32 *)((u8 *)lbl_802F280C + id * 4 + 8));
}

static inline Entry *GetEntries(u8 p) {
    if (p >= 2) {
        return NULL;
    }
    return lbl_80261370[p];
}

static inline Stats *GetStats(u8 p) {
    if (p >= 2) {
        return NULL;
    }
    return &lbl_80261338[p];
}

static inline void CalcStats(u8 p) {
    Entry *e;
    Stats *st;
    s32 i;

    e = GetEntries(p);
    st = GetStats(p);
    memset(st, 0, sizeof(Stats));
    for (i = 0; i < 300; i++, e++) {
        if (fn_80068E84(i) != 0) {
            s16 n = e->count;
            if (n != 0) {
                Card *c = e->card;
                u16 f;
                st->total += n;
                switch (c->unkDD) {
                case 0: st->e0 += n; break;
                case 1: st->e1 += n; break;
                case 3: st->e3 += n; break;
                case 2: st->e2 += n; break;
                case 4: st->e4 += n; break;
                case 5: st->e5 += n; break;
                }
                switch (c->unk111) {
                case 0: st->k0 += n; break;
                case 1: st->k1 += n; break;
                case 2: st->k2 += n; break;
                case 3: st->k3 += n; break;
                case 4: st->k4 += n; break;
                }
                f = e->flags;
                if (f & 1) {
                    st->f1 += n;
                }
                if (f & 2) {
                    st->f2 += n;
                }
            }
        }
    }
    }

/* NONMATCHING (99.9%): in the first loop orig schedules `addi i,1` before `addi o,4` */
void fn_80067B7C(u8 p) {
    CardDB *db2;
    u32 *o2;
    u32 *o;
    CardDB *db;
    s32 i;
    Entry *e;

    e = GetEntries(p);
    db = fn_80068FDC();
    db2 = fn_80068FD4();
    o = db->ofs;
    o2 = db2->ofs;
    for (i = 0; i < 300; i++, o++, o2++, e++) {
        e->card = (Card *)((u8 *)db + *o);
        e->card2 = (Card *)((u8 *)db2 + *o2);
        e->id = i + 5000;
        e->count = 0;
        e->unkC = 0;
        e->flags = 0;
    }
    for (i = 0; i < 12; i++) {
        fn_8006727C(p, lbl_8015D318[i], 1);
    }
    CalcStats(p);
    fn_8006A308(p);
}


Stats *fn_80067E58(u8 p) {
    if (p >= 2) {
        return NULL;
    }
    return &lbl_80261338[p];
}

Entry *fn_80067E80(u8 p, u16 id) {
    if (p >= 2 || id >= 300) {
        return NULL;
    }
    return &lbl_80261370[p][id];
}

void fn_80067EBC(char *buf, s32 n) {
    sprintf(buf, lbl_802F4198, n, fn_8004C248(0xF, 0x47));
}

void fn_80067F14(char *buf, u32 t) {
    sprintf(buf, lbl_8015D330, t / 108000, (t / 1800) % 60, (t / 30) % 60);
}

void fn_80067FA0(char *buf, u8 k) {
    switch (k) {
    case 0: strcpy(buf, lbl_802F41A0); break;
    case 1: strcpy(buf, lbl_802F41A4); break;
    case 2: strcpy(buf, lbl_802F41A8); break;
    case 3: strcpy(buf, lbl_802F41AC); break;
    case 4: strcpy(buf, lbl_802F41B0); break;
    default: strcpy(buf, lbl_802F41B4); break;
    }
}

void fn_80068030(char *buf, u32 n) {
    u32 i;

    *buf = 0;
    for (i = 0; i < n; i++) {
        strcat(buf, lbl_802F41B8);
    }
}

u16 fn_80068094(u8 e) {
    switch (e) {
    case 0: return 0x2345;
    case 1: return 0x2346;
    case 2: return 0x2347;
    case 3: return 0x2348;
    case 4: return 0x2349;
    case 5: return 0x234A;
    default: return 0xFFFF;
    }
}

u16 fn_80068108(u16 id) {
    Card *c = GetCard(id);
    if (c == NULL) {
        return 0xFFFF;
    }
    switch (c->unk111) {
    case 0: return 0x2340;
    case 1: return 0x2341;
    case 2: return 0x2342;
    case 3: return 0x2343;
    case 4: return 0x2344;
    default: return 0xFFFF;
    }
}

u16 fn_800681EC(u16 id) {
    Card *c = GetCard(id);
    if (c == NULL) {
        return 0xFFFF;
    }
    switch (c->unkDD) {
    case 0: return 0x2345;
    case 1: return 0x2346;
    case 2: return 0x2347;
    case 3: return 0x2348;
    case 4: return 0x2349;
    case 5: return 0x234A;
    default: return 0xFFFF;
    }
}

u16 fn_800682E0(u16 id) {
    u16 r;
    if (CardExists(id)) {
        r = id + 5000;
    } else {
        r = 5000;
    }
    return r;
}

static inline BOOL KindMatch(u16 id, s32 mask) {
    if (!CardExists(id)) {
        return FALSE;
    }
    switch (GetCard(id)->unk111) {
    case 0: if (mask & 1) return TRUE; break;
    case 1: if (mask & 2) return TRUE; break;
    case 2: if (mask & 4) return TRUE; break;
    case 3: if (mask & 8) return TRUE; break;
    case 4: if (mask & 0x10) return TRUE; break;
    }
    return FALSE;
}

static inline BOOL ElemMatch(u16 id, s32 mask) {
    if (!CardExists(id)) {
        return FALSE;
    }
    switch (GetCard(id)->unkDD) {
    case 0: if (mask & 1) return TRUE; break;
    case 1: if (mask & 2) return TRUE; break;
    case 2: if (mask & 4) return TRUE; break;
    case 3: if (mask & 8) return TRUE; break;
    case 4: if (mask & 0x10) return TRUE; break;
    case 5: if (mask & 0x20) return TRUE; break;
    }
    return FALSE;
}

BOOL fn_80068338(u16 id, s32 mask) {
    return KindMatch(id, mask);
}

BOOL fn_80068478(u16 id, s32 mask) {
    return ElemMatch(id, mask);
}

BOOL fn_800685D0(u16 id, s32 emask, s32 kmask, s32 mode) {
    BOOL a = ElemMatch(id, emask);
    BOOL b = KindMatch(id, kmask);
    switch (mode) {
    case 0: if (a && b) return TRUE; break;
    case 1: if (a || b) return TRUE; break;
    case 2: if (a != b) return TRUE; break;
    }
    return FALSE;
}

static inline BOOL IsSpecial(u16 id) {
    if (id >= 0x11E && id <= 0x12A) {
        return TRUE;
    }
    return FALSE;
}

BOOL fn_800688CC(u8 p) {
    Entry *e = fn_80067E80(p, 0);
    s32 i;
    for (i = 0; i < 300; i++, e++) {
        if (IsSpecial(i) && (e->flags & 2)) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL fn_80068948(u8 p, u16 id) {
    Entry *e = fn_80067E80(p, id);
    if (e == NULL || !(e->flags & 2)) {
        return FALSE;
    }
    return TRUE;
}

BOOL fn_80068988(u8 p, u16 id) {
    Card *c = GetCard(id);
    if (c == NULL) {
        return FALSE;
    }
    return fn_8006F470(p, c->unkDD) < c->unkE8;
}

BOOL fn_80068A40(u16 id) {
    if (id >= 0x11E && id <= 0x12A) {
        return TRUE;
    }
    return FALSE;
}

BOOL fn_80068A64(u16 id) {
    if (!CardExists(id)) {
        return FALSE;
    }
    return GetCard(id)->unk92 != 0;
}

BOOL fn_80068B30(u16 id) {
    if (!CardExists(id)) {
        return FALSE;
    }
    return GetCard(id)->unkE4 != 0;
}

BOOL fn_80068BFC(u16 id) {
    if (!CardExists(id)) {
        return FALSE;
    }
    return GetCard(id)->unkE6 != 0;
}

BOOL fn_80068CC8(u16 id) {
    if (!CardExists(id)) {
        return FALSE;
    }
    return GetCard(id)->unk144 == 0;
}

BOOL fn_80068D90(u16 id) {
    switch (id) {
    case 0x8F:
    case 0x12B:
        return TRUE;
    default:
        return FALSE;
    }
}

BOOL fn_80068DBC(u16 id) {
    if (!CardExists(id)) {
        return FALSE;
    }
    return GetCard(id)->unk145 == 0;
}

s32 fn_80068E84(u16 id) {
    if (id == 0 || id >= 300) {
        return FALSE;
    }
    return lbl_802F280C->ofs[id] != 0;
}

s32 fn_80068EBC(u16 id) {
    if (id == 0 || id >= 300) {
        return FALSE;
    }
    return lbl_802F2808->ofs[id] != 0;
}

static inline BOOL CardExists2(u16 i) {
    if (i == 0 || i >= 300) {
        return FALSE;
    }
    if (lbl_802F2808->ofs[i] == 0) {
        return FALSE;
    }
    return TRUE;
}

static inline Card *GetCard2(u16 id) {
    if (lbl_802F2808 == NULL) {
        return NULL;
    }
    if (!CardExists2(id)) {
        return NULL;
    }
    return (Card *)((u8 *)lbl_802F2808 + *(u32 *)((u8 *)lbl_802F2808 + id * 4 + 8));
}

Card *fn_80068EF4(u16 id) {
    return GetCard2(id);
}

Card *fn_80068F64(u16 id) {
    return GetCard(id);
}

CardDB *fn_80068FD4(void) {
    return lbl_802F2808;
}

CardDB *fn_80068FDC(void) {
    return lbl_802F280C;
}

u16 fn_80068FE4(void) {
    return lbl_80211BC0.p->unk8;
}

u16 fn_80068FF8(void) {
    return lbl_80211BC0.p->unk4;
}

u8 fn_8006900C(void) {
    return lbl_80211B80.unk2;
}

u8 fn_8006901C(void) {
    return lbl_80211B80.unkA;
}

u8 fn_8006902C(void) {
    return lbl_802C3E90.unk8;
}

u8 fn_8006903C(void) {
    return lbl_80211B80.unk7;
}

static inline Deck *GetDeck(u8 p, u16 d) {
    if (p >= 2 || d >= 8) {
        return NULL;
    }
    return &lbl_80260E38[p][d];
}

s16 fn_8006904C(u8 p, u16 id, u16 d) {
    Deck *dk = GetDeck(p, d);
    s16 n = 0;
    u16 *c;
    s32 i;
    if (dk == NULL) {
        return 0;
    }
    c = dk->cards;
    for (i = 30; i != 0; i--, c++) {
        if (id == *c) {
            n++;
        }
    }
    return n;
}

BOOL fn_800690D0(u8 p, u16 d) {
    Deck *dk = GetDeck(p, d);
    if (dk == NULL || dk->used == 0) {
        return FALSE;
    }
    return TRUE;
}

static inline Stats *GetDeckStats(u8 p, u16 d) {
    if (p >= 2 || d >= 8) {
        return NULL;
    }
    return &lbl_80260C78[p][d];
}

static inline Deck *GetDecks(u8 p) {
    if (p >= 2) {
        return NULL;
    }
    return lbl_80260E38[p];
}

static inline u16 FindUsedDeck(u8 p) {
    Deck *dk = GetDecks(p);
    u16 i;
    for (i = 0; i < 8; i++, dk++) {
        if (dk->used != 0) {
            return i;
        }
    }
    return 0xFFFF;
}

static inline u16 FindFreeDeck(u8 p) {
    Deck *dk = GetDecks(p);
    u16 i;
    for (i = 0; i < 8; i++, dk++) {
        if (dk->used == 0) {
            return i;
        }
    }
    return 0xFFFF;
}

static inline u16 FindCardSlot(u8 p, u16 d, u16 id) {
    Deck *dk = GetDeck(p, d);
    u16 *c = dk->cards;
    u16 i;
    if (dk == NULL || dk->used == 0) {
        return 0xFFFF;
    }
    for (i = 0; i < 30; i++, c++) {
        if (*c == id) {
            return i;
        }
    }
    return 0xFFFF;
}

static inline void CompactDeck(u8 p, u16 d) {
    Deck *dk = GetDeck(p, d);
    u16 *c;
    s32 j;
    s32 i;
    j = -1;
    if (dk != NULL && dk->used != 0) {
        c = dk->cards;
        for (i = 0; i < 30; i++) {
            if (fn_80068E84(c[i]) == 0) {
                j = i;
                break;
            }
        }
        if (j == -1) {
            return;
        }
        for (; i < 30; i++) {
            if (fn_80068E84(c[i]) != 0) {
                c[j++] = c[i];
                c[i] = 0xFFFF;
            }
        }
    }
}

static inline BOOL ClearDeck(u8 p, u16 d) {
    Deck *dk = GetDeck(p, d);
    Stats *st = GetDeckStats(p, d);
    u16 cur = fn_8006F584(p);
    s32 i;
    if (dk == NULL) {
        return FALSE;
    }
    memset(dk, 0, 0x11);
    dk->used = 0;
    for (i = 0; i < 30; i++) {
        dk->cards[i] = 0xFFFF;
    }
    memset(st, 0, 4);
    if (d == cur) {
        fn_8006F55C(p, FindUsedDeck(p));
    }
    return TRUE;
}

static inline void RecalcDeck(u8 p, u16 d) {
    Deck *dk = GetDeck(p, d);
    Stats *st = GetDeckStats(p, d);
    Entry *es = fn_80067E80(p, 0);
    Card *cd;
    u16 *c;
    s32 i;
    c = dk->cards;
    if (dk != NULL && dk->used != 0) {
        memset(st, 0, sizeof(Stats));
        for (i = 30; i != 0; i--, c++) {
            if (fn_80068E84(*c) != 0) {
                cd = es[*c].card;
                st->total++;
                fn_80067698(cd->unkDD, 1, st);
                fn_80067618(cd->unk111, 1, st);
                fn_800675E8(es->flags, 1, st);
            }
        }
    }
}

BOOL fn_8006912C(u8 p, u16 a, u16 b) {
    Deck *s = GetDeck(p, a);
    Deck *t = GetDeck(p, b);
    if (s == NULL || t == NULL || a == b) {
        return FALSE;
    }
    if (!ClearDeck(p, b)) {
        return FALSE;
    }
    *t = *s;
    RecalcDeck(p, b);
    return TRUE;
}

u16 fn_80069488(u8 p, u16 d) {
    Deck *src = GetDeck(p, d);
    u16 f;
    if (src == NULL) {
        return 0xFFFF;
    }
    f = FindFreeDeck(p);
    if (f == 0xFFFF) {
        return 0xFFFF;
    }
    *GetDeck(p, f) = *src;
    RecalcDeck(p, f);
    return f;
}

BOOL fn_800696D8(u8 p, u16 d) {
    Deck *dk = GetDeck(p, d);
    Stats *st = GetDeckStats(p, d);
    u16 cur = fn_8006F584(p);
    s32 i;
    if (dk == NULL) {
        return FALSE;
    }
    memset(dk, 0, 0x11);
    dk->used = 0;
    for (i = 0; i < 30; i++) {
        dk->cards[i] = 0xFFFF;
    }
    memset(st, 0, 4);
    if (d == cur) {
        fn_8006F55C(p, FindUsedDeck(p));
    }
    return TRUE;
}

BOOL fn_80069854(u8 p, u16 d, const char *name) {
    Deck *dk = GetDeck(p, d);
    s32 i;
    if (dk == NULL) {
        return FALSE;
    }
    if (!ClearDeck(p, d)) {
        return FALSE;
    }
    strcpy(dk->name, name);
    dk->used = 1;
    for (i = 0; i < 30; i++) {
        dk->cards[i] = 0xFFFF;
    }
    return TRUE;
}

u16 fn_80069A68(u8 p) {
    return FindFreeDeck(p);
}

BOOL fn_80069AC0(u8 p, u16 d) {
    Deck *dk = GetDeck(p, d);
    u16 *c;
    s32 i;
    if (dk == NULL || dk->used == 0) {
        return FALSE;
    }
    c = dk->cards;
    for (i = 0; i < 30; i++) {
        *c++ = 0xFFFF;
    }
    RecalcDeck(p, d);
    return TRUE;
}

BOOL fn_80069C78(u8 p, u16 d, u16 id) {
    Deck *dk = GetDeck(p, d);
    u16 slot;
    if (dk->used == 0) {
        return FALSE;
    }
    slot = FindCardSlot(p, d, id);
    if (slot == 0xFFFF) {
        return FALSE;
    }
    dk->cards[slot] = 0xFFFF;
    CompactDeck(p, d);
    RecalcDeck(p, d);
    return TRUE;
}

BOOL fn_80069F94(u8 p, u16 d, u16 id) {
    Deck *dk = GetDeck(p, d);
    u16 slot;
    if (dk->used == 0) {
        return FALSE;
    }
    slot = FindCardSlot(p, d, 0xFFFF);
    if (slot == 0xFFFF) {
        return FALSE;
    }
    dk->cards[slot] = id;
    RecalcDeck(p, d);
    return TRUE;
}

/* NONMATCHING (98.6%): orig tests used as `bne body; b end`, this gives `beq end` */
void fn_8006A1CC(u8 p, u16 d) {
    Deck *dk = GetDeck(p, d);
    Stats *st = GetDeckStats(p, d);
    Entry *es = fn_80067E80(p, 0);
    Card *cd;
    u16 *c;
    s32 i;

    c = dk->cards;
    if (dk == NULL || dk->used == 0) {
        return;
    }

    memset(st, 0, sizeof(Stats));
    for (i = 30; i != 0; i--, c++) {
        if (fn_80068E84(*c) != 0) {
            cd = es[*c].card;
            st->total++;
            fn_80067698(cd->unkDD, 1, st);
            fn_80067618(cd->unk111, 1, st);
            fn_800675E8(es->flags, 1, st);
        }
    }
}


static inline BOOL AddCard(u8 p, u16 d, u16 id) {
    Deck *dk = GetDeck(p, d);
    u16 slot;
    if (dk->used == 0) {
        return FALSE;
    }
    slot = FindCardSlot(p, d, 0xFFFF);
    if (slot == 0xFFFF) {
        return FALSE;
    }
    dk->cards[slot] = id;
    RecalcDeck(p, d);
    return TRUE;
}

void fn_8006A308(u8 p) {
    Deck *dk = GetDecks(p);
    s32 i;
    s32 j;
    for (i = 0; i < 8; i++) {
        memset(&dk[i], 0, 0x11);
        dk[i].used = 0;
        for (j = 0; j < 30; j++) {
            dk[i].cards[j] = 0xFFFF;
        }
    }
    strcpy(dk->name, fn_8004C248(0xF, 0x51));
    dk->used = 1;
    for (i = 0; i < 12; i++) {
        AddCard(p, 0, lbl_8015D318[i]);
    }
    for (i = 0; i < 8; i++) {
        RecalcDeck(p, i);
    }
    fn_8006F55C(p, 0);
}

Deck *fn_8006A6E4(u8 p, u16 d) {
    if (p >= 2 || d >= 8) {
        return NULL;
    }
    return &lbl_80260E38[p][d];
}

Stats *fn_8006A720(u8 p, u16 d) {
    if (p >= 2 || d >= 8) {
        return NULL;
    }
    return &lbl_80260C78[p][d];
}

Deck *fn_8006A75C(u8 p, u16 d) {
    if (p >= 2 || d >= 8) {
        return NULL;
    }
    return &lbl_80260E38[p][d];
}

static inline Slot *GetSlots(u8 p, s32 k) {
    Slot *s;
    switch (k) {
    case 0:
        s = (p >= 2) ? NULL : lbl_802608B8[p];
        break;
    case 1:
        s = (p >= 2) ? NULL : lbl_802604C0[p];
        break;
    default:
        s = NULL;
        break;
    }
    return s;
}

static inline s32 ListSize(s32 k) {
    switch (k) {
    case 0:
        return 30;
    case 1:
        return 30;
    default:
        return 0;
    }
}

s32 fn_8006A798(u8 p, u16 id) {
    s32 n = 0;
    Slot *s;
    s32 i;
    if (fn_80068E84(id) == 0) {
        return 0;
    }
    s = GetSlots(p, 0);
    if (s != NULL) {
        for (i = 30; i != 0; i--, s++) {
            if (s->unkC != 0 && s->id == id) {
                n++;
            }
        }
    }
    s = GetSlots(p, 1);
    if (s != NULL) {
        for (i = 30; i != 0; i--, s++) {
            if (s->unkC != 0 && s->id == id) {
                n++;
            }
        }
    }
    return n;
}

s16 fn_8006A8C4(u8 p, u16 id) {
    s16 n;
    Slot *s;
    s32 i;
    if (fn_80068E84(id) == 0) {
        return 0;
    }
    n = fn_80066AB8(p, id);
    s = GetSlots(p, 1);
    if (s != NULL) {
        for (i = 30; i != 0; i--, s++) {
            if (s->id == id) {
                n++;
            }
        }
    }
    return n;
}

s32 fn_8006A97C(u8 p, s32 emask, s32 kmask, s32 mode, s32 k) {
    Slot *s = GetSlots(p, k);
    s32 n = 0;
    s32 i;
    for (i = ListSize(k); i != 0; i--, s++) {
        if (s != NULL && fn_800685D0(s->id, emask, kmask, mode) != 0) {
            n++;
        }
    }
    return n;
}

static inline Stats *GetListStats(u8 p, s32 k) {
    Stats *st;
    switch (k) {
    case 0:
        st = (p >= 2) ? NULL : &lbl_80260880[p];
        break;
    case 1:
        st = (p >= 2) ? NULL : &lbl_80260488[p];
        break;
    default:
        st = NULL;
        break;
    }
    return st;
}

s16 fn_8006AA90(u8 p, s32 k) {
    return GetListStats(p, k)->total;
}

s32 fn_8006AB04(s32 k) {
    switch (k) {
    case 0:
        return 30;
    case 1:
        return 30;
    default:
        return 0;
    }
}

static inline Slot *GetSlot(u8 p, u16 i, s32 k) {
    Slot *s;
    switch (k) {
    case 0:
        if (p >= 2 || i >= 30) {
            s = NULL;
        } else {
            s = &lbl_802608B8[p][i];
        }
        break;
    case 1:
        if (p >= 2 || i >= 30) {
            s = NULL;
        } else {
            s = &lbl_802604C0[p][i];
        }
        break;
    default:
        s = NULL;
        break;
    }
    return s;
}

static inline void RecalcList(u8 p, s32 k) {
    Slot *s = GetSlots(p, k);
    Stats *st = GetListStats(p, k);
    s32 i;
    Card *cd;
    memset(st, 0, sizeof(Stats));
    for (i = ListSize(k); i != 0; i--, s++) {
        if (fn_80068E84(s->id) != 0) {
            Entry *e = fn_80067E80(p, s->id);
            cd = e->card;
            st->total++;
            fn_80067698(cd->unkDD, 1, st);
            fn_80067618(cd->unk111, 1, st);
            fn_800675E8(s->flags, 1, st);
        }
    }
}

u16 fn_8006AB34(u8 p, u16 i, s32 k) {
    Slot *s = GetSlot(p, i, k);
    u16 id = s->id;
    s32 x;
    s->unk0 = 0xFFFF;
    s->id = 0xFFFF;
    s->unk4 = 0;
    s->flags = 0;
    s->unk8 = 0;
    s->unkC = 0;
    s->unkD = 0;
    x = fn_8006E0A8(p, i, k);
    fn_8006BD8C(p, x);
    fn_80069C78(p, fn_8006F584(p), id);
    fn_8006727C(p, id, -1);
    RecalcList(p, k);
    fn_8006D26C(p, x);
    fn_80067730(p);
    return id;
}

u16 fn_8006AE04(u8 p, u16 id, s32 k) {
    u16 slot;
    u16 x;
    Slot *s;
    if (fn_80068E84(id) == 0) {
        return 0xFFFF;
    }
    if (k == 0) {
        return 0xFFFF;
    }
    slot = fn_8006E1D4(p, k);
    if (slot == 0xFFFF) {
        return 0xFFFF;
    }
    x = fn_8006E150(p, 1);
    if (x == 0xFFFF) {
        return 0xFFFF;
    }
    s = GetSlot(p, slot, k);
    s->id = id;
    s->unk4 = fn_800D5D2C(id);
    s->flags = 0;
    s->unk8 = 0;
    s->unkC = 0;
    s->unkD = 0;
    s->flags |= 1;
    *fn_8006DAA4(p, x, 1) = s;
    RecalcList(p, k);
    fn_8006D26C(p, 1);
    return slot;
}

static inline Slot *GetList0(u8 p) {
    if (p >= 2) {
        return NULL;
    }
    return lbl_802608B8[p];
}

static inline Slot *GetList1(u8 p) {
    if (p >= 2) {
        return NULL;
    }
    return lbl_802604C0[p];
}

void fn_8006B120(u8 p) {
    Slot *s = GetList1(p);
    s32 i;
    for (i = 30; i != 0; i--, s++) {
        fn_8006727C(p, s->id, 1);
    }
}

void fn_8006B1A4(u8 p) {
    Slot *a = GetList0(p);
    Slot *b = GetList1(p);
    Slot **q = fn_8006DAA4(p, 0, 0);
    s32 n = fn_8006B7C0(0);
    s32 i;
    for (i = 30; i != 0; i--, a++) {
        a->unk0 = 0xFFFF;
    }
    for (i = 30; i != 0; i--, b++) {
        b->unk0 = 0xFFFF;
    }
    for (i = 0; i < n; i++, q++) {
        if (*q != NULL && fn_80068E84((*q)->id) != 0) {
            (*q)->unk0 = i;
        }
    }
}

static inline void ResetSlotIdx(u8 p) {
    s32 rn;
    s32 ri;
    s32 rt;
    Slot *ra;
    Slot *rb;
    Slot **rq;
    ra = GetList0(p);
    rb = GetList1(p);
    rq = fn_8006DAA4(p, 0, 0);
    rt = fn_8006B7C0(0);
    ri = 30;
    rn = rt;
    for (; ri != 0; ri--, ra++) {
        ra->unk0 = 0xFFFF;
    }
    for (ri = 30; ri != 0; ri--, rb++) {
        rb->unk0 = 0xFFFF;
    }
    for (ri = 0; ri < rn; ri++, rq++) {
        if (*rq != NULL && fn_80068E84((*rq)->id) != 0) {
            (*rq)->unk0 = ri;
        }
    }
}

static inline Stats *GetListStats0(u8 p) {
    if (p >= 2) {
        return NULL;
    }
    return &lbl_80260880[p];
}

static inline Stats *GetListStats1(u8 p) {
    if (p >= 2) {
        return NULL;
    }
    return &lbl_80260488[p];
}

static inline void RecalcList0(u8 p) {
    Stats *st0;
    Card *cd0;
    Slot *s0;
    s32 i0;
    s0 = GetList0(p);
    st0 = GetListStats0(p);
    memset(st0, 0, sizeof(Stats));
    for (i0 = 30; i0 != 0; i0--, s0++) {
        if (fn_80068E84(s0->id) != 0) {
            Entry *e = fn_80067E80(p, s0->id);
            cd0 = e->card;
            st0->total++;
            fn_80067698(cd0->unkDD, 1, st0);
            fn_80067618(cd0->unk111, 1, st0);
            fn_800675E8(s0->flags, 1, st0);
        }
    }
}

static inline void RecalcList1(u8 p) {
    Stats *st1;
    s32 i1;
    Slot *s1;
    Card *cd1;
    s1 = GetList1(p);
    st1 = GetListStats1(p);
    memset(st1, 0, sizeof(Stats));
    for (i1 = 30; i1 != 0; i1--, s1++) {
        if (fn_80068E84(s1->id) != 0) {
            Entry *e = fn_80067E80(p, s1->id);
            cd1 = e->card;
            st1->total++;
            fn_80067698(cd1->unkDD, 1, st1);
            fn_80067618(cd1->unk111, 1, st1);
            fn_800675E8(s1->flags, 1, st1);
        }
    }
}

static inline void ClearList1(u8 p) {
    s32 i;
    Slot *s = GetList1(p);
    for (i = 30; i != 0; i--, s++) {
        s->unk0 = 0xFFFF;
        s->id = 0xFFFF;
        s->unk4 = 0;
        s->flags = 0;
        s->unk8 = 0;
        s->unkC = 0;
        s->unkD = 0;
    }
}

/* NONMATCHING (99.1%): first list-0 stats recalc swaps r26/r29 (stats ptr vs counter) */
static inline void RecalcList1Ordered(u8 p) {
    Stats *st1;
    Card *cd1;
    Slot *s1;
    s32 i1;

    s1 = GetList1(p);
    st1 = GetListStats1(p);
    memset(st1, 0, sizeof(Stats));

    for (i1 = 30; i1 != 0; i1--, s1++) {
        if (fn_80068E84(s1->id) != 0) {
            Entry *e = fn_80067E80(p, s1->id);
            cd1 = e->card;
            st1->total++;
            fn_80067698(cd1->unkDD, 1, st1);
            fn_80067618(cd1->unk111, 1, st1);
            fn_800675E8(s1->flags, 1, st1);
        }
    }
}

BOOL fn_8006B2B4(u8 p, u16 d) {
    Entry *es;
    Deck *dk;
    Slot *s;
    s32 i;

    es = fn_80067E80(p, 0);
    if (fn_8006A75C(p, d)->used == 0) {
        return FALSE;
    }
    dk = fn_8006A75C(p, d);
    s = GetList0(p);

    for (i = 0; i < 30; i++, s++) {
        if (fn_80068E84(dk->cards[i]) == 0 ||
            (fn_8006903C() != 0 && fn_8006902C() != 0 &&
             fn_80068DBC(dk->cards[i]) == 0)) {
            s->unk0 = 0xFFFF;
            s->id = 0xFFFF;
            s->unk4 = 0;
            s->flags = 0;
            s->unk8 = 0;
            s->unkC = 0;
            s->unkD = 0;
        } else {
            u16 id = dk->cards[i];
            s->id = id;
            s->unk4 = fn_800D5D2C(id);
            s->flags = 0;
            s->unk8 = 0;
            s->unkC = 0;
            s->unkD = 0;
        }
    }

    {
        s32 i0;
        Card *cd0;
        Slot *s0;
        Stats *st0;

        s0 = GetList0(p);
        st0 = GetListStats0(p);
        memset(st0, 0, sizeof(Stats));

        for (i0 = 30; i0 != 0; i0--, s0++) {
            if (fn_80068E84(s0->id) != 0) {
                Entry *e = fn_80067E80(p, s0->id);
                cd0 = e->card;
                st0->total++;
                fn_80067698(cd0->unkDD, 1, st0);
                fn_80067618(cd0->unk111, 1, st0);
                fn_800675E8(s0->flags, 1, st0);
            }
        }
    }

    ClearList1(p);
    RecalcList1Ordered(p);
    fn_8006D8FC(p);
    fn_8006D7B0(p);
    fn_8006D664(p);
    fn_8006D518(p);

    {
        s32 j;
        for (j = 300; j != 0; j--, es++) {
            es->flags &= ~1;
        }
    }

    fn_8006BA70(p, 0);
    ResetSlotIdx(p);
    return TRUE;
}



Slot *fn_8006B728(u8 p, u16 i, s32 k) {
    switch (k) {
    case 0:
        if (p >= 2 || i >= 30) {
            return NULL;
        }
        return &lbl_802608B8[p][i];
    case 1:
        if (p >= 2 || i >= 30) {
            return NULL;
        }
        return &lbl_802604C0[p][i];
    default:
        return NULL;
    }
}

s32 fn_8006B7C0(s32 k) {
    switch (k) {
    case 0:
        return 30;
    case 1:
        return 60;
    case 2:
        return 30;
    case 3:
        return 60;
    default:
        return 0;
    }
}

static inline Slot *GetPile0(u8 p, u16 i) {
    if (p >= 2 || i >= 30) {
        return NULL;
    }
    return lbl_80260398[p][i];
}

static inline Slot *GetPile1(u8 p, u16 i) {
    if (p >= 2 || i >= 60) {
        return NULL;
    }
    return lbl_80260180[p][i];
}

static inline Slot *GetPile2(u8 p, u16 i) {
    if (p >= 2 || i >= 30) {
        return NULL;
    }
    return lbl_80260058[p][i];
}

static inline Slot *GetPile3(u8 p, u16 i) {
    if (p >= 2 || i >= 60) {
        return NULL;
    }
    return lbl_8025FE40[p][i];
}

static inline void AddPts(u8 p, Slot *s, s32 x) {
    u16 id;
    if (s != NULL) {
        id = s->id;
        if (fn_80068E84(id) != 0 && s->unkC != 0) {
            s->unk8 += x;
            if (s->unk8 < 0) {
                s->unk8 = 0;
            } else if (s->unk8 > 99999) {
                s->unk8 = 99999;
            }
            fn_80066C0C(p, id, x);
        }
    }
}

void fn_8006B810(u8 p, s32 x) {
    s32 i;
    for (i = 0; i < 30; i++) {
        AddPts(p, GetPile0(p, i), x);
    }
    for (i = 0; i < 60; i++) {
        AddPts(p, GetPile1(p, i), x);
    }
    for (i = 0; i < 60; i++) {
        AddPts(p, GetPile3(p, i), x);
    }

}

static inline Slot **GetPileArr(u8 p, s32 k) {
    Slot **a;
    switch (k) {
    case 0:
        if (p >= 2) {
            a = NULL;
        } else {
            a = lbl_80260398[p];
        }
        break;
    case 1:
        if (p >= 2) {
            a = NULL;
        } else {
            a = lbl_80260180[p];
        }
        break;
    case 2:
        if (p >= 2) {
            a = NULL;
        } else {
            a = lbl_80260058[p];
        }
        break;
    case 3:
        if (p >= 2) {
            a = NULL;
        } else {
            a = lbl_8025FE40[p];
        }
        break;
    default:
        a = NULL;
        break;
    }
    return a;
}

static inline s32 PileSize(s32 k) {
    switch (k) {
    case 0:
        return 30;
    case 1:
        return 60;
    case 2:
        return 30;
    case 3:
        return 60;
    default:
        return 0;
    }
}

static inline void CompactPile(u8 p, s32 k) {
    Slot **a = GetPileArr(p, k);
    u16 f = fn_8006E150(p, k);
    s32 n;
    s32 i;
    if (f != 0xFFFF) {
        n = PileSize(k);
        for (i = f + 1; i < n; i++) {
            if (a[i] != NULL && fn_80068E84(a[i]->id) != 0) {
                a[f++] = a[i];
                a[i] = NULL;
            }
        }
    }
}

void fn_8006BA70(u8 p, s32 k) {
    Slot **a = GetPileArr(p, k);
    s32 n = PileSize(k);
    s32 x;
    s32 j;
    for (j = n * 10; j != 0; j--) {
        s32 y;
        x = rand() % n;
        y = rand() % n;
        if (x != y) {
            Slot *t = a[x];
            a[x] = a[y];
            a[y] = t;
        }
    }
    CompactPile(p, k);
}

void fn_8006BD8C(u8 p, s32 k) {
    Slot **a;
    u16 f;
    s32 n;
    s32 i;
    a = GetPileArr(p, k);
    f = fn_8006E150(p, k);
    if (f != 0xFFFF) {
        n = PileSize(k);
        for (i = f + 1; i < n; i++) {
            if (a[i] != NULL && fn_80068E84(a[i]->id) != 0) {
                a[f++] = a[i];
                a[i] = NULL;
            }
        }
    }
}

static inline Stats *GetPileStats(u8 p, s32 k) {
    Stats *st;
    switch (k) {
    case 0:
        if (p >= 2) {
            st = NULL;
        } else {
            st = &lbl_80260360[p];
        }
        break;
    case 1:
        if (p >= 2) {
            st = NULL;
        } else {
            st = &lbl_80260148[p];
        }
        break;
    case 2:
        if (p >= 2) {
            st = NULL;
        } else {
            st = &lbl_80260020[p];
        }
        break;
    case 3:
        if (p >= 2) {
            st = NULL;
        } else {
            st = &lbl_8025FE08[p];
        }
        break;
    default:
        st = NULL;
        break;
    }
    return st;
}

static inline void RecalcPile(u8 p, s32 k) {
    Slot **a = GetPileArr(p, k);
    Stats *st = GetPileStats(p, k);
    s32 i;
    Card *cd;
    memset(st, 0, sizeof(Stats));
    for (i = PileSize(k); i != 0; i--, a++) {
        if (*a != NULL && fn_80068E84((*a)->id) != 0) {
            Entry *e = fn_80067E80(p, (*a)->id);
            cd = e->card;
            st->total++;
            fn_80067698(cd->unkDD, 1, st);
            fn_80067618(cd->unk111, 1, st);
            fn_800675E8((*a)->flags, 1, st);
        }
    }
}

static inline Slot **GetPileSlot(u8 p, u16 i, s32 k) {
    Slot **a;
    switch (k) {
    case 0:
        if (p >= 2 || i >= 30) {
            a = NULL;
        } else {
            a = &lbl_80260398[p][i];
        }
        break;
    case 1:
        if (p >= 2 || i >= 60) {
            a = NULL;
        } else {
            a = &lbl_80260180[p][i];
        }
        break;
    case 2:
        if (p >= 2 || i >= 30) {
            a = NULL;
        } else {
            a = &lbl_80260058[p][i];
        }
        break;
    case 3:
        if (p >= 2 || i >= 60) {
            a = NULL;
        } else {
            a = &lbl_8025FE40[p][i];
        }
        break;
    default:
        a = NULL;
        break;
    }
    return a;
}

s32 fn_8006BF34(u8 p, s32 from, s32 to) {
    Slot **a = GetPileArr(p, from);
    u16 f;
    u16 g;
    s32 room;
    s32 cnt;
    Slot **d;
    s32 i;
    if (from == to) {
        return 0;
    }
    CompactPile(p, from);
    CompactPile(p, to);
    f = fn_8006E150(p, to);
    if (f == 0xFFFF) {
        return 0;
    }
    d = GetPileSlot(p, f, to);
    room = PileSize(to) - f;
    g = fn_8006E150(p, from);
    if (g == 0xFFFF) {
        return 0;
    }
    cnt = room;
    if (g < room) {
        cnt = g;
    }
    for (i = cnt; i != 0; i--, a++, d++) {
        *d = *a;
        *a = NULL;
        if (to == 3) {
            (*d)->unkD = 1;
        } else {
            (*d)->unkD = 0;
        }
        if (to == 1) {
            (*d)->unkC = 0;
        } else if (to != 3) {
            (*d)->unkC = 1;
        }
    }
    RecalcPile(p, from);
    RecalcPile(p, to);
    return cnt;
}

u16 fn_8006CA6C(u8 p, u16 i, s32 from, s32 to) {
    Slot **src = GetPileSlot(p, i, from);
    Slot **dst;
    u16 f;
    if (*src == NULL || fn_80068E84((*src)->id) == 0) {
        return 0xFFFF;
    }
    f = fn_8006E150(p, to);
    if (f == 0xFFFF) {
        return 0xFFFF;
    }
    dst = GetPileSlot(p, f, to);
    *dst = *src;
    *src = NULL;
    if (to == 3) {
        (*dst)->unkD = 1;
    } else {
        (*dst)->unkD = 0;
    }
    if (to == 1) {
        (*dst)->unkC = 0;
    } else if (to != 3) {
        (*dst)->unkC = 1;
    }
    RecalcPile(p, from);
    if (from != to) {
        RecalcPile(p, to);
    }
    return f;
}

void fn_8006D26C(u8 p, s32 k) {
    Slot **a;
    Stats *st;
    Card *cd;
    s32 i;
    a = GetPileArr(p, k);
    st = GetPileStats(p, k);
    memset(st, 0, sizeof(Stats));
    for (i = PileSize(k); i != 0; i--, a++) {
        if (*a != NULL && fn_80068E84((*a)->id) != 0) {
            Entry *e = fn_80067E80(p, (*a)->id);
            cd = e->card;
            st->total++;
            fn_80067698(cd->unkDD, 1, st);
            fn_80067618(cd->unk111, 1, st);
            fn_800675E8((*a)->flags, 1, st);
        }
    }
}

static inline Slot **GetPileArr0(u8 p) {
    if (p >= 2) {
        return NULL;
    }
    return lbl_80260398[p];
}

static inline Slot **GetPileArr3(u8 p) {
    if (p >= 2) {
        return NULL;
    }
    return lbl_8025FE40[p];
}

static inline Stats *GetPileStats3(u8 p) {
    if (p >= 2) {
        return NULL;
    }
    return &lbl_8025FE08[p];
}

static inline void RecalcPile3(u8 p) {
    Stats *st;
    s32 i;
    Slot **a;
    Card *cd;
    a = GetPileArr3(p);
    st = GetPileStats3(p);
    memset(st, 0, sizeof(Stats));
    for (i = 60; i != 0; i--, a++) {
        if (*a != NULL && fn_80068E84((*a)->id) != 0) {
            Entry *e = fn_80067E80(p, (*a)->id);
            cd = e->card;
            st->total++;
            fn_80067698(cd->unkDD, 1, st);
            fn_80067618(cd->unk111, 1, st);
            fn_800675E8((*a)->flags, 1, st);
        }
    }
}

void fn_8006D518(u8 p) {
    Slot **c = GetPileArr3(p);
    s32 j;
    for (j = 60; j != 0; j--) {
        *c++ = NULL;
    }
    RecalcPile(p, 3);
}

static inline Slot **GetPileArr2(u8 p) {
    if (p >= 2) {
        return NULL;
    }
    return lbl_80260058[p];
}

static inline Stats *GetPileStats2(u8 p) {
    if (p >= 2) {
        return NULL;
    }
    return &lbl_80260020[p];
}

static inline void RecalcPile2(u8 p) {
    Stats *st;
    s32 i;
    Slot **a;
    Card *cd;
    a = GetPileArr2(p);
    st = GetPileStats2(p);
    memset(st, 0, sizeof(Stats));
    for (i = 30; i != 0; i--, a++) {
        if (*a != NULL && fn_80068E84((*a)->id) != 0) {
            Entry *e = fn_80067E80(p, (*a)->id);
            cd = e->card;
            st->total++;
            fn_80067698(cd->unkDD, 1, st);
            fn_80067618(cd->unk111, 1, st);
            fn_800675E8((*a)->flags, 1, st);
        }
    }
}

void fn_8006D664(u8 p) {
    Slot **c = GetPileArr2(p);
    s32 j;
    for (j = 30; j != 0; j--) {
        *c++ = NULL;
    }
    RecalcPile(p, 2);
}

static inline Slot **GetPileArr1(u8 p) {
    if (p >= 2) {
        return NULL;
    }
    return lbl_80260180[p];
}

static inline Stats *GetPileStats1(u8 p) {
    if (p >= 2) {
        return NULL;
    }
    return &lbl_80260148[p];
}

static inline void RecalcPile1(u8 p) {
    Stats *st;
    s32 i;
    Slot **a;
    Card *cd;
    a = GetPileArr1(p);
    st = GetPileStats1(p);
    memset(st, 0, sizeof(Stats));
    for (i = 60; i != 0; i--, a++) {
        if (*a != NULL && fn_80068E84((*a)->id) != 0) {
            Entry *e = fn_80067E80(p, (*a)->id);
            cd = e->card;
            st->total++;
            fn_80067698(cd->unkDD, 1, st);
            fn_80067618(cd->unk111, 1, st);
            fn_800675E8((*a)->flags, 1, st);
        }
    }
}

void fn_8006D7B0(u8 p) {
    Slot **c = GetPileArr1(p);
    s32 j;
    for (j = 60; j != 0; j--) {
        *c++ = NULL;
    }
    RecalcPile(p, 1);
}

/* Pile-0 copy of RecalcPile: GetPileArr0 (not the switch form) puts the pile pointer in r30 like the original. */
static inline void RecalcPile0(u8 p, s32 k) {
    Card *cd;
    Slot **a = GetPileArr0(p);
    Stats *st = GetPileStats(p, k);
    s32 i;
    memset(st, 0, sizeof(Stats));
    for (i = PileSize(k); i != 0; i--, a++) {
        if (*a != NULL && fn_80068E84((*a)->id) != 0) {
            Entry *e = fn_80067E80(p, (*a)->id);
            cd = e->card;
            st->total++;
            fn_80067698(cd->unkDD, 1, st);
            fn_80067618(cd->unk111, 1, st);
            fn_800675E8((*a)->flags, 1, st);
        }
    }
}

void fn_8006D8FC(u8 p) {
    Slot **a;
    Slot *s;
    s32 sz;
    s32 m;
    s32 n;
    s32 i;
    a = GetPileArr0(p);
    s = fn_8006B728(p, 0, 0);
    sz = fn_8006AB04(0);
    n = 30;
    m = 0;
    if (sz < 30) {
        n = sz;
    }
    for (i = 0; i < n; i++, s++) {
        a[i] = NULL;
        if (fn_80068E84(s->id) != 0) {
            a[m++] = s;
            s->unkC = 1;
        }
    }
    RecalcPile0(p, 0);
}

Slot **fn_8006DAA4(u8 p, u16 i, s32 k) {
    switch (k) {
    case 0:
        if (p >= 2 || i >= 30) {
            return NULL;
        }
        return &lbl_80260398[p][i];
    case 1:
        if (p >= 2 || i >= 60) {
            return NULL;
        }
        return &lbl_80260180[p][i];
    case 2:
        if (p >= 2 || i >= 30) {
            return NULL;
        }
        return &lbl_80260058[p][i];
    case 3:
        if (p >= 2 || i >= 60) {
            return NULL;
        }
        return &lbl_8025FE40[p][i];
    default:
        return NULL;
    }
}

Stats *fn_8006DBC4(u8 p, s32 k) {
    switch (k) {
    case 0:
        if (p >= 2) {
            return NULL;
        }
        return &lbl_80260360[p];
    case 1:
        if (p >= 2) {
            return NULL;
        }
        return &lbl_80260148[p];
    case 2:
        if (p >= 2) {
            return NULL;
        }
        return &lbl_80260020[p];
    case 3:
        if (p >= 2) {
            return NULL;
        }
        return &lbl_8025FE08[p];
    default:
        return NULL;
    }
}

Slot *fn_8006DC94(u8 p, u16 i, s32 k) {
    switch (k) {
    case 0:
        if (p >= 2 || i >= 30) {
            return NULL;
        }
        return lbl_80260398[p][i];
    case 1:
        if (p >= 2 || i >= 60) {
            return NULL;
        }
        return lbl_80260180[p][i];
    case 2:
        if (p >= 2 || i >= 30) {
            return NULL;
        }
        return lbl_80260058[p][i];
    case 3:
        if (p >= 2 || i >= 60) {
            return NULL;
        }
        return lbl_8025FE40[p][i];
    default:
        return NULL;
    }
}

u16 fn_8006DDB4(u8 p) {
    Slot **a = fn_8006DAA4(p, 0, 3);
    s32 n = fn_8006B7C0(3);
    s32 i;
    for (i = 0; i < n; i++, a++) {
        if ((*a)->unk0 != 0xFFFF && (*a)->unkC != 0) {
            return i;
        }
    }
    return 0xFFFF;
}

u16 fn_8006DE38(u8 p) {
    u8 used[30];
    Slot *s;
    s32 n;
    s32 i;
    memset(used, 0, 30);
    s = fn_8006B728(p, 0, 0);
    n = fn_8006AB04(0);
    for (i = 0; i < n; i++) {
        if (s->unk0 != 0xFFFF) {
            used[s->unk0] = 1;
        }
    }
    s = fn_8006B728(p, 0, 1);
    n = fn_8006AB04(1);
    for (i = 0; i < n; i++) {
        if (s->unk0 != 0xFFFF) {
            used[s->unk0] = 1;
        }
    }
    for (i = 0; i < 30; i++) {
        if (used[i] == 0) {
            return i;
        }
    }
    return 0xFFFF;
}

u16 fn_8006DF3C(u8 p, u16 idx) {
    Slot **a;
    s32 k;
    for (k = 0; k < 4; k++) {
        s32 n;
        s32 i;
        a = fn_8006DAA4(p, 0, k);
        n = fn_8006B7C0(k);
        for (i = 0; i < n; i++, a++) {
            if (*a != NULL && (*a)->unk0 == idx) {
                return i;
            }
        }
    }
    return 0xFFFF;
}

u16 fn_8006DFF8(u8 p, u16 i0, s32 k0) {
    Slot *t = fn_8006B728(p, i0, k0);
    Slot **a;
    s32 k;
    for (k = 0; k < 4; k++) {
        s32 n;
        s32 i;
        a = fn_8006DAA4(p, 0, k);
        n = fn_8006B7C0(k);
        for (i = 0; i < n; i++, a++) {
            if (*a == t) {
                return i;
            }
        }
    }
    return 0xFFFF;
}

s32 fn_8006E0A8(u8 p, u16 i0, s32 k0) {
    Slot *t = fn_8006B728(p, i0, k0);
    Slot **a;
    s32 k;
    for (k = 0; k < 4; k++) {
        s32 n;
        a = fn_8006DAA4(p, 0, k);
        for (n = fn_8006B7C0(k); n != 0; n--, a++) {
            if (*a == t) {
                return k;
            }
        }
    }
    return -1;
}

u16 fn_8006E150(u8 p, s32 k) {
    Slot **a = fn_8006DAA4(p, 0, k);
    s32 n = fn_8006B7C0(k);
    s32 i;
    for (i = 0; i < n; i++, a++) {
        if (*a == NULL || (*a)->id == 0xFFFF) {
            return i;
        }
    }
    return 0xFFFF;
}

u16 fn_8006E1D4(u8 p, s32 k) {
    Slot *s = fn_8006B728(p, 0, k);
    s32 n = fn_8006AB04(k);
    s32 i;
    for (i = 0; i < n; i++, s++) {
        if (s->id == 0xFFFF) {
            return i;
        }
    }
    return 0xFFFF;
}

u8 fn_8006E24C(u8 p) {
    u8 *o = fn_8006F8F0(p);
    if (o == NULL) {
        return 0;
    }
    return o[0x23];
}

u8 fn_8006E280(u8 p) {
    u8 *o = fn_8006F8F0(p);
    if (o == NULL) {
        return 0;
    }
    return o[0x22];
}

u8 fn_8006E2B4(void) {
    return lbl_802F2810[2];
}

u8 fn_8006E2C0(void) {
    return lbl_802F2810[1];
}

u8 fn_8006E2CC(void) {
    return lbl_802F2810[0];
}

void fn_8006E2D4(u8 p, u8 v) {
    u8 *o = fn_8006F8F0(p);
    if (o != NULL) {
        if (v >= 2) {
            v = 0;
        }
        o[0x23] = v;
    }
}

void fn_8006E31C(u8 p, u8 v) {
    u8 *o = fn_8006F8F0(p);
    if (o != NULL) {
        if (v != 0) {
            o[0x22] = 1;
        } else {
            o[0x22] = 0;
        }
    }
}

void fn_8006E36C(u8 a, u8 b) {
    if (a >= 32) {
        a = 32;
    }
    if (b >= 32) {
        b = 32;
    }
    {
        u8 *c;
        (c = lbl_802F2810)[1] = a;
        c[2] = b;
        fn_80098A5C(a, b);
    }
}

static inline void SetVol_80067B7C(u8 a, u8 b) {
    if (a >= 32) {
        a = 32;
    }
    if (b >= 32) {
        b = 32;
    }
    {
        u8 *c;
        (c = lbl_802F2810)[1] = a;
        c[2] = b;
        fn_80098A5C(a, b);
    }
}

void fn_8006E3B8(u8 m) {
    if ((s32)m >= 3 || (s32)m < 0) {
        m = 0;
    }
    lbl_802F2810[0] = m;
    fn_80098B94(m);
}

void fn_8006E3F4(u8 p) {
    u8 *o;
    if (OSGetSoundMode() == 0) {
        lbl_802F2810[0] = 1;
        fn_80098B94(1);
    } else {
        lbl_802F2810[0] = 0;
        fn_80098B94(0);
    }
    SetVol_80067B7C(10, 10);
    o = fn_8006F8F0(p);
    if (o != NULL) {
        o[0x22] = 1;
    }
    o = fn_8006F8F0(p);
    if (o != NULL) {
        o[0x23] = 0;
    }
}

void fn_8006E498(void) {
    u8 *o;
    if (OSGetSoundMode() == 0) {
        lbl_802F2810[0] = 1;
        fn_80098B94(1);
    } else {
        lbl_802F2810[0] = 0;
        fn_80098B94(0);
    }
    SetVol_80067B7C(10, 10);
    o = fn_8006F8F0(0);
    if (o != NULL) {
        o[0x22] = 1;
    }
    o = fn_8006F8F0(1);
    if (o != NULL) {
        o[0x22] = 1;
    }
    o = fn_8006F8F0(0);
    if (o != NULL) {
        o[0x23] = 0;
    }
    o = fn_8006F8F0(1);
    if (o != NULL) {
        o[0x23] = 0;
    }
}
