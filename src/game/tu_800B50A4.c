#include "types.h"

typedef struct MenuItem {
    u8 pad0[0x4C];
    char *str;
    u8 pad50[0x58 - 0x50];
    u16 flags;
    u8 pad5A[2];
} MenuItem;

typedef struct MenuSub {
    u8 pad[0x2C];
} MenuSub;

typedef struct Menu {
    s32 unk0;
    u16 unk4;
    u8 pad6[0x18 - 6];
    s32 unk18;
    MenuItem items[105];
    MenuSub subs[0x69];
    u8 pad37E4[0x3EBC - 0x37E4];
    u8 unk3EBC;
    s8 unk3EBD;
    s8 unk3EBE;
    u8 unk3EBF;
    u16 unk3EC0[(0x4118 - 0x3EC0) / 2];
    s16 unk4118;
    s16 sel;
    u8 pad411C[4];
    char str[0xD8];
} Menu;

extern Menu lbl_80290098;
const char lbl_802F4A70[] = ":";
const char lbl_802F4A74[] = "-";
extern char *strcpy(char *, const char *);

extern s32 fn_800F9F34(void);
extern void fn_800B4400(s16);

void fn_800B50A4(s16 arg0) {
    Menu *g = (Menu *)(u8 *)&lbl_80290098;
    char *colon;
    s8 a;
    s8 b;

    g->items[88].str = g->str;
    colon = g->str + 8;
    strcpy(colon, lbl_802F4A70);
    strcpy(lbl_80290098.str + 0xC, lbl_802F4A74);
    g->items[5].str = colon;
    g->items[8].str = colon;
    g->items[3].str = lbl_80290098.str + 0x10;
    g->items[6].str = lbl_80290098.str + 0x30;
    g->items[10].str = lbl_80290098.str + 0x44;
    g->items[12].str = colon;
    g->items[13].str = lbl_80290098.str + 0x4C;
    g->items[15].str = colon;
    g->items[16].str = lbl_80290098.str + 0x54;
    g->items[18].str = colon;
    g->items[19].str = lbl_80290098.str + 0x5C;
    g->items[21].str = colon;
    g->items[24].str = colon;
    g->items[27].str = lbl_80290098.str + 0x64;
    g->items[29].str = lbl_80290098.str + 0x6C;
    g->items[32].str = lbl_80290098.str + 0x74;
    g->items[34].str = lbl_80290098.str + 0x7C;
    g->items[52].str = lbl_80290098.str + 0x84;
    g->items[54].str = colon;
    g->items[55].str = lbl_80290098.str + 0xA4;
    g->items[57].str = colon;
    g->items[58].str = lbl_80290098.str + 0xAC;
    g->items[60].str = colon;
    g->items[63].str = colon;
    g->items[66].str = lbl_80290098.str + 0xB4;
    g->items[68].str = lbl_80290098.str + 0xBC;
    g->items[71].str = lbl_80290098.str + 0xC4;
    g->items[73].str = lbl_80290098.str + 0xCC;
    fn_800B4400(arg0);
    a = lbl_80290098.unk3EBD;
    b = lbl_80290098.unk3EBE;
    if (a == 0) {
        g->items[101].flags |= 1;
        g->items[102].flags &= ~1;
    } else {
        g->items[101].flags &= ~1;
        g->items[102].flags |= 1;
    }
    if (b == 0) {
        g->items[99].flags |= 1;
        g->items[100].flags &= ~1;
    } else {
        g->items[99].flags &= ~1;
        g->items[100].flags |= 1;
    }
    g->items[23].flags |= 1;
    g->items[24].flags |= 1;
    g->items[62].flags |= 1;
    g->items[63].flags |= 1;
}

extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800B42B8(s16);
extern void fn_800BF164(void);
extern s32 fn_80068DBC(u16);
extern s32 fn_80068E84(u16);
extern s32 fn_800688CC(u8);
extern void fn_8009AF68(u16);
extern void fn_800F9D64(u8, void *, s32);
extern s32 fn_8009AB70(u16, u8, u8, s16);

typedef struct PadIn {
    u8 pad0[0xC];
    u16 trig;
} PadIn;

typedef struct PadDir {
    u8 pad0[0x44];
    u8 b80 : 1;
    u8 b40 : 1;
    u8 b20 : 1;
    u8 b10 : 1;
    u8 b0F : 4;
    u8 pad45;
    u8 h80 : 5;
    u8 b04 : 1;
    u8 b02 : 1;
    u8 b01 : 1;
} PadDir;

static inline void SelPrevDraw(u8 *p) {
    Menu *g = (Menu *)p;
    s32 m = g->unk0;

    g->unk4 = 5;
    g->unk18 = 0;
    fn_800AFA54(m, &g->items[95], 0xF, 1);
    fn_800AF9F4(m, &g->subs[96], 7, 0);
    fn_800AF9F4(m, &g->subs[97], 9, 0);
}

static inline BOOL SelPrev(s16 n) {
    if (n < 0) {
        n = lbl_80290098.unk4118 - 1;
    } else if (n >= lbl_80290098.unk4118) {
        n = 0;
    }
    if (n == lbl_80290098.sel) {
        return 0;
    }
    lbl_80290098.sel = n;
    SelPrevDraw((u8 *)&lbl_80290098);
    fn_800B42B8(n);
    return 1;
}

static inline void SelNextDraw(u8 *p) {
    Menu *g = (Menu *)p;
    s32 m = g->unk0;

    g->unk4 = 4;
    g->unk18 = 0;
    fn_800AFA54(m, &g->items[95], 0xD, 1);
    fn_800AF9F4(m, &g->subs[97], 3, 0);
    fn_800AF9F4(m, &g->subs[98], 5, 0);
}

static inline BOOL SelNext(s16 n) {
    if (n < 0) {
        n = lbl_80290098.unk4118 - 1;
    } else if (n >= lbl_80290098.unk4118) {
        n = 0;
    }
    if (n == lbl_80290098.sel) {
        return 0;
    }
    lbl_80290098.sel = n;
    SelNextDraw((u8 *)&lbl_80290098);
    fn_800B42B8(n);
    return 1;
}

static inline void OptTail(u8 *p, s8 b) {
    Menu *g = (Menu *)p;
    u16 id = g->unk3EC0[g->sel];

    if (b == 0 && fn_80068DBC(id) == 0) {
        g->items[103].flags &= ~1;
    } else {
        g->items[103].flags |= 1;
    }
}

static inline void OptDraw(u8 *p, s8 a, s8 b) {
    MenuItem *it;
    s32 m;
    Menu *g = (Menu *)p;

    it = g->items;
    m = g->unk0;
    g->unk4 = 3;
    g->unk18 = 0;
    if ((s8)g->unk3EBD == 0) {
        if ((s8)g->unk3EBE == 0) {
            fn_800AFA54(m, &it[0], 3, 1);
            fn_800AFA54(m, &it[50], 9, 0);
        } else {
            fn_800AFA54(m, &it[0], 4, 1);
            fn_800AFA54(m, &it[50], 10, 0);
        }
        fn_800AFA54(m, &it[94], 0xC, 0);
    } else {
        if ((s8)g->unk3EBE == 0) {
            fn_800AFA54(m, &it[0], 5, 1);
            fn_800AFA54(m, &it[50], 7, 0);
        } else {
            fn_800AFA54(m, &it[0], 6, 1);
            fn_800AFA54(m, &it[50], 8, 0);
        }
        fn_800AFA54(m, &it[94], 0xB, 0);
    }
    if ((s8)a == 0) {
        it[101].flags |= 1;
        it[102].flags &= ~1;
    } else {
        it[101].flags &= ~1;
        it[102].flags |= 1;
    }
    if ((s8)b == 0) {
        it[99].flags |= 1;
        it[100].flags &= ~1;
    } else {
        it[99].flags &= ~1;
        it[100].flags |= 1;
    }
}

static inline void MenuOpenDraw(Menu *g) {
    s32 m;
    MenuItem *it;
    MenuSub *sub;
    s32 k;

    m = g->unk0;
    it = g->items;
    sub = g->subs;

    g->unk4 = 2;
    g->unk18 = 0;
    fn_800AFA54(m, &it[86], 2, 1);
    fn_800AFA54(m, &it[92], 2, 0);
    fn_800AFA54(m, &it[93], 2, 0);
    fn_800AFA54(m, &it[94], 2, 0);

    if ((s8)g->unk3EBE == 0) {
        fn_800AFA54(m, it, 5, 0);
        fn_800AFA54(m, &it[50], 9, 0);
    } else {
        fn_800AFA54(m, it, 6, 0);
        fn_800AFA54(m, &it[50], 10, 0);
    }

    for (k = 0; k < 0x69; k++, sub++) {
        fn_800AF9F4(m, sub, 2, 0);
    }
    fn_800BF164();
}

static inline BOOL SetOptVal(s8 *a, s8 *b, s8 nb, s8 na, s32 db, s32 da) {
    nb += db;
    na += da;
    if (na < 0) {
        na = 0;
    } else if (na >= 2) {
        na = 1;
    }
    if (nb < 0) {
        nb = 0;
    } else if (nb >= 2) {
        nb = 1;
    }
    if (*a == na && *b == nb) {
        return 0;
    }

    *a = na;
    *b = nb;
    OptDraw((u8 *)&lbl_80290098, na, nb);
    OptTail((u8 *)&lbl_80290098, nb);
    return 1;
}

static inline void TryId(u16 id) {
    if (fn_80068E84(id) != 0 && fn_800688CC(lbl_80290098.unk3EBC) != 0) {
        fn_8009AF68(id);
    }
}

void fn_800B527C(PadIn *in, PadDir *dir) {
    if (in->trig & 0x200) {
        if (lbl_80290098.unk4 != 0xFFFF) {
            MenuOpenDraw(&lbl_80290098);
        }
        fn_8009AB70(0x26, 0x5A, 0x3F, 0);
    } else if (dir->b04) {
        s16 n = lbl_80290098.sel;
        n--;
        if (SelPrev(n)) {
            fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
        }
    } else if (dir->b02) {
        s16 n = lbl_80290098.sel;
        n++;
        if (SelNext(n)) {
            fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
        }
    } else if (dir->b80) {
        if (SetOptVal(&lbl_80290098.unk3EBD, &lbl_80290098.unk3EBE,
                      lbl_80290098.unk3EBE, lbl_80290098.unk3EBD, -1, 0)) {
            fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
        }
    } else if (dir->b40) {
        if (SetOptVal(&lbl_80290098.unk3EBD, &lbl_80290098.unk3EBE,
                      lbl_80290098.unk3EBE, lbl_80290098.unk3EBD, 1, 0)) {
            fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
        }
    } else if (dir->b20) {
        if (SetOptVal(&lbl_80290098.unk3EBD, &lbl_80290098.unk3EBE,
                      lbl_80290098.unk3EBE, lbl_80290098.unk3EBD, 0, -1)) {
            fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
        }
    } else if (dir->b10) {
        if (SetOptVal(&lbl_80290098.unk3EBD, &lbl_80290098.unk3EBE,
                      lbl_80290098.unk3EBE, lbl_80290098.unk3EBD, 0, 1)) {
            fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
        }
    } else if (in->trig & 0x10) {
        lbl_80290098.unk4 = 6;
        lbl_80290098.unk18 = 0;
        fn_800F9D64(lbl_80290098.unk3EBC, NULL, 0);
    } else if (in->trig & 0x100) {
        if (lbl_80290098.unk3EBF != 0) {
            TryId(lbl_80290098.unk3EC0[lbl_80290098.sel]);
        }
    }
}



void fn_800B6084(void) {
    if (fn_800F9F34() == 0xFFFF) {
        lbl_80290098.unk4 = 0;
        lbl_80290098.unk18 = 0;
    }
}

void fn_800B60C4(u16 arg0, u16 arg1, s32 arg2) {
    switch (arg0) {
    case 0x5F:
        if (arg2 == 0 && arg1 == 0xF) {
            fn_800B4400(lbl_80290098.sel);
        } else if (arg2 == 0 && arg1 == 0x10) {
            lbl_80290098.unk4 = 0;
            lbl_80290098.unk18 = 0;
        }
        break;
    }
}

void fn_800B6140(u16 arg0, u16 arg1, s32 arg2) {
    switch (arg0) {
    case 0x5F:
        if (arg2 == 0 && arg1 == 0xD) {
            fn_800B4400(lbl_80290098.sel);
        } else if (arg2 == 0 && arg1 == 0xE) {
            lbl_80290098.unk4 = 0;
            lbl_80290098.unk18 = 0;
        }
        break;
    }
}

void fn_800B61BC(u16 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0 && arg2 == 0) {
        lbl_80290098.unk4 = 0;
        lbl_80290098.unk18 = 0;
    }
}

void fn_800B61E4(u16 arg0, u16 arg1, s32 arg2) {
    if (((s32) arg0 == 0x56) && (arg2 == 0) && (arg1 == 2)) {
        lbl_80290098.unk4 = 0xFFFF;
        lbl_80290098.unk18 = 0;
    }
}
