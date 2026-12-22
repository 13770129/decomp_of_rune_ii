#include "types.h"

extern u8 lbl_802C3AD0[];
extern void *fn_80005FB8(s32);
extern void fn_80061EE0();

typedef struct {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s32 unk4;
} Struct800E10BC; /* size 0x8 */

s32 lbl_802F2AC8;
extern Struct800E10BC lbl_802C3A90[];

typedef void (*Handler_800E0CD4)(u16, u16, s32);

typedef struct {
    u16 unk0;
    u16 unk2;
    s32 unk4;
} Ev_800E0CD4;

typedef struct {
    s32 unk0;
    u16 unk4;
    u8 pad6[0x14 - 0x6];
    s32 unk14;
    s32 unk18;
    u8 pad1C[0x394 - 0x1C];
    u8 unk394;
    u8 unk395;
    u16 unk396;
    s16 unk398;
    s16 unk39A;
    u8 unk39C;
} Glob_800E0CD4;

const char lbl_802F53B0[] = "%d";
const char lbl_802F53B4[] = "%d%s";

extern void fn_80062A78(void *, u8, u8);
extern void fn_800B3B90(s32, void *, void *, s32, s32);
extern void fn_800AFA54(s32, void *, u16, s32);
extern s16 fn_80066AB8(u8, u16);
extern u16 fn_800D5B48(u16);
extern s32 fn_8006F5AC(u8);
extern s16 *fn_80067E58(u8);
extern char *fn_8004C248(s32, s32);
extern s32 sprintf(char *, const char *, ...);
extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Pad_800E0CD4;

typedef struct {
    u8 pad0[0x44];
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
} Cur_800E0CD4;

typedef struct {
    u8 pad[0x2C];
} Elem2C_800E0CD4;

extern void fn_800AF5A0(s32, void *, void *, s32, s32, void *);
extern void fn_800B3A08(void);
extern void fn_800B39A0(s32, void *, void *, s32, s32);
extern void *memset(void *, s32, u32);
void fn_800E104C(u16 arg0, u16 arg1, s32 arg2);
void fn_800E1088(u16 arg0, u16 arg1, s32 arg2);
void fn_800E10BC(s16 arg0, s16 arg1, s32 arg2);

#define G_800E0CD4 ((Glob_800E0CD4 *)lbl_802C3AD0)

static inline void Close_800E0CD4(void) {
    Glob_800E0CD4 *g = G_800E0CD4;

    if (g->unk4 != 0xFFFF) {
        u8 *it;
        s32 a;
        Elem2C_800E0CD4 *q;
        s32 i;

        a = g->unk0;
        it = (u8 *)g + 0x1C;
        g->unk4 = 2;
        q = (Elem2C_800E0CD4 *)((u8 *)g + 0x244);
        g->unk18 = 0;
        fn_800AFA54(a, it, 2, 1);
        for (i = 0; i < 6; i++, q++) {
            fn_800AF9F4(a, q, 2, 0);
        }
    }
}

static inline void Tail_800E0CD4(Glob_800E0CD4 *g, u8 *it, s16 n) {
    s32 total;
    char *s1;
    char *s2;
    s32 price;

    s1 = (char *)(lbl_802C3AD0 + 0x3A0);
    s2 = (char *)(lbl_802C3AD0 + 0x3B0);
    *(char **)(it + 0x104) = s1;
    *(char **)(it + 0x160) = s2;

    price = fn_800D5B48(g->unk396);
    sprintf(s1, lbl_802F53B0, n);
    if (g->unk395 == 0) {
        total = price;
        total *= n;
    } else {
        total = n * (price * 2 / 3);
    }
    sprintf(s2, lbl_802F53B4, total, fn_8004C248(0xF, 0x47));
}

static inline void PriceText_800E0CD4(s16 n) {
    s32 price;
    s32 total;

    price = fn_800D5B48(G_800E0CD4->unk396);
    sprintf((char *)(lbl_802C3AD0 + 0x3A0), lbl_802F53B0, n);
    if (G_800E0CD4->unk395 == 0) {
        total = price;
        total *= n;
    } else {
        total = n * (price * 2 / 3);
    }
    sprintf((char *)(lbl_802C3AD0 + 0x3B0), lbl_802F53B4, total, fn_8004C248(0xF, 0x47));
}

#define SETQTY_800E0CD4(n)                                                                        \
    if (n < 1) {                                                                                  \
        n = 1;                                                                                    \
    } else if (n > G_800E0CD4->unk39A) {                                                          \
        n = G_800E0CD4->unk39A;                                                                   \
    }                                                                                             \
    if (n != G_800E0CD4->unk398) {                                                                \
        G_800E0CD4->unk398 = n;                                                                   \
        fn_8009AB70(0x2B, 0x5A, 0x3F, 0);                                                         \
        PriceText_800E0CD4(n);                                                                   \
    }

void fn_800E0CD4(Pad_800E0CD4 *arg0, Cur_800E0CD4 *arg1) {
    u32 btn = arg0->unkC;
    s16 n;

    if (btn & 0x200) {
        G_800E0CD4->unk39C = 1;
        Close_800E0CD4();
        fn_8009AB70(0x26, 0x5A, 0x3F, 0);
    } else if (btn & 0x100) {
        G_800E0CD4->unk39C = 0;
        fn_8009AB70(0x25, 0x5A, 0x3F, 0);
        Close_800E0CD4();
    } else if (arg1->b5) {
        n = G_800E0CD4->unk398;
        n--;
        SETQTY_800E0CD4(n)
    } else if (arg1->b4) {
        n = G_800E0CD4->unk398;
        n++;
        SETQTY_800E0CD4(n)
    }
}

void fn_800E104C(u16 arg0, u16 arg1, s32 arg2) {
    if (arg0 == 0 && arg2 == 0 && arg1 == 2) {
        *(u16 *)(lbl_802C3AD0 + 4) = 0xFFFF;
        *(s32 *)(lbl_802C3AD0 + 0x18) = 0;
    }
}

void fn_800E1088(u16 arg0, u16 arg1, s32 arg2) {
    if (arg0 == 0 && arg2 == 0 && arg1 == 1) {
        *(u16 *)(lbl_802C3AD0 + 4) = 0;
        *(s32 *)(lbl_802C3AD0 + 0x18) = 0;
    }
}

void fn_800E10BC(s16 arg0, s16 arg1, s32 arg2) {
    s32 index;
    Struct800E10BC *entry;

    index = lbl_802F2AC8;
    if (index < 8) {
        lbl_802F2AC8 = index + 1;
        entry = &lbl_802C3A90[index];
        entry->unk0 = arg0;
        entry->unk2 = arg1;
        entry->unk4 = arg2;
    }
}

void fn_800E10F0(void) {

    *(u16 *)(lbl_802C3AD0 + 4) = 0xFFFF;
}

/* Whole body as an inline (inline_max_size at the call); declaration order from decl_perm --climb. */
static inline void Body_800E1108(u8 arg0, u16 arg1, s32 arg2) {
    u8 *it;
    char *s2;
    Glob_800E0CD4 *g = (Glob_800E0CD4 *)lbl_802C3AD0;
    s16 *p;
    s32 i;
    s32 tprice;
    s32 total;
    u8 who;
    s16 n;
    s32 price;
    s32 a;
    s32 cap;
    s16 v;
    char *s1;

    g->unk394 = arg0;
    g->unk396 = arg1;
    g->unk4 = 1;
    g->unk14 = 0;
    g->unk18 = 0;
    g->unk395 = arg2;
    g->unk398 = 1;
    fn_80062A78(lbl_802C3AD0 + 0x34C, 10, 4);
    it = lbl_802C3AD0 + 0x1C;
    fn_800B3B90(((Glob_800E0CD4 *)lbl_802C3AD0)->unk0, it, lbl_802C3AD0 + 0x244, 0, 0);
    a = ((Glob_800E0CD4 *)lbl_802C3AD0)->unk0;
    g->unk4 = 1;
    g->unk18 = 0;
    fn_800AFA54(a, it, 0, 1);
    memset(lbl_802C3A90, 0, 0x40);
    lbl_802F2AC8 = 0;
    who = g->unk394;
    v = fn_80066AB8(who, g->unk396);
    if (g->unk395 == 0) {
        price = fn_800D5B48(g->unk396);
        cap = fn_8006F5AC(who);
        for (i = 0; i < 30; i++) {
            if (price * (i + 1) > cap) {
                break;
            }
        }
        if (i + v > 30) {
            ((Glob_800E0CD4 *)lbl_802C3AD0)->unk39A = 30 - v;
        } else {
            ((Glob_800E0CD4 *)lbl_802C3AD0)->unk39A = i;
        }
        *(char **)(it + 0xA8) = fn_8004C248(0x10, 0x19);
    } else {
        p = fn_80067E58(who);
        ((Glob_800E0CD4 *)lbl_802C3AD0)->unk39A = v;
        if (*p - (s32)v < 1) {
            ((Glob_800E0CD4 *)lbl_802C3AD0)->unk39A--;
        }
        *(char **)(it + 0xA8) = fn_8004C248(0x10, 0x1A);
    }
    n = g->unk398;
    s1 = (char *)(lbl_802C3AD0 + 0x3A0);
    s2 = (char *)(lbl_802C3AD0 + 0x3B0);
    *(char **)(it + 0x104) = s1;
    *(char **)(it + 0x160) = s2;

    tprice = fn_800D5B48(g->unk396);
    sprintf(s1, lbl_802F53B0, n);
    if (g->unk395 == 0) {
        total = tprice;
        total *= n;
    } else {
        total = n * (tprice * 2 / 3);
    }
    sprintf(s2, lbl_802F53B4, total, fn_8004C248(0xF, 0x47));
}

#pragma push
#pragma inline_max_size(10000)
void fn_800E1108(u8 arg0, u16 arg1, s32 arg2) {
    Body_800E1108(arg0, arg1, arg2);
}
#pragma pop

u8 fn_800E1350(void) {
    return lbl_802C3AD0[0x39C];
}

s16 fn_800E1360(void) {
    return *(s16 *)(lbl_802C3AD0 + 0x398);
}

u16 fn_800E1370(void) {
    return *(u16 *)(lbl_802C3AD0 + 4);
}

s32 fn_800E1380(void) {
    u8 *ptr;
    void *result;

    result = fn_80005FB8(lbl_802C3AD0[0x394]);
    if (*(u16 *)(lbl_802C3AD0 + 4) == 0xFFFF) {
        return 1;
    }
    ptr = lbl_802C3AD0 + 0x34C;
    fn_80061EE0(ptr, result);
    switch (*(u16 *)(lbl_802C3AD0 + 4)) {
    case 0:
        fn_800E0CD4(result, (Cur_800E0CD4 *)ptr);
        break;
    }
    return 0;
}

static inline void Clear_800E0CD4(void) {
    memset(lbl_802C3A90, 0, 0x40);
    lbl_802F2AC8 = 0;
}

static inline void Dispatch_800E0CD4(Glob_800E0CD4 *g, Handler_800E0CD4 fp) {
    s32 i;

    switch (g->unk4) {
    case 1:
        fp = fn_800E1088;
        break;
    case 2:
        fp = fn_800E104C;
        break;
    default:
        Clear_800E0CD4();
        return;
    }
    for (i = 0; i < lbl_802F2AC8; i++) {
        Ev_800E0CD4 *e = &((Ev_800E0CD4 *)lbl_802C3A90)[i];

        fp(e->unk0, e->unk2, e->unk4);
        if (g->unk4 == 0xFFFF) {
            Clear_800E0CD4();
            return;
        }
    }
    lbl_802F2AC8 = 0;
    fp(0xFFFF, 0xFFFF, 0);
    if (g->unk4 == 0xFFFF) {
        Clear_800E0CD4();
    }
}

s32 fn_800E1414(void) {
    Glob_800E0CD4 *g = (Glob_800E0CD4 *)lbl_802C3AD0;
    u8 *q;
    u8 *it;

    if (g->unk4 == 0xFFFF) {
        return 1;
    }
    q = (u8 *)g + 0x244;
    it = (u8 *)g + 0x1C;
    fn_800AF5A0(g->unk0, it, q, 0, 0, fn_800E10BC);
    fn_800B3A08();
    fn_800B39A0(((Glob_800E0CD4 *)lbl_802C3AD0)->unk0, it, q, 0, 0);
    if (g->unk4 != 0xFFFF) {
        Dispatch_800E0CD4(g, 0);
    }
    ((Glob_800E0CD4 *)lbl_802C3AD0)->unk14++;
    ((Glob_800E0CD4 *)lbl_802C3AD0)->unk18++;
    return 0;
}

void fn_800E15E8(s32 arg0) {
    *(s32 *)lbl_802C3AD0 = arg0;
    *(u16 *)(lbl_802C3AD0 + 4) = 0xFFFF;
}
