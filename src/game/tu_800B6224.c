#include "types.h"

typedef struct {
    u16 unk0;
    u16 unk2;
    s32 unk4;
} Ev_800B6224;

typedef struct {
    s32 unk0;
    u16 unk4;
    u8 pad6[0x14 - 0x6];
    s32 unk14;
    s32 unk18;
    u8 pad1C[0x3EBC - 0x1C];
    u8 unk3EBC;
    u8 unk3EBD;
    s8 unk3EBE;
    u8 unk3EBF;
    u16 unk3EC0[(0x4118 - 0x3EC0) / 2];
    s16 unk4118;
    s16 unk411A;
    u8 unk411C;
    u8 unk411D;
    u8 unk411E;
    u8 unk411F;
} Glob_800B6224;

typedef void (*Handler_800B6224)(u16, u16, s32);

extern u16 lbl_80290098[];
extern Ev_800B6224 lbl_80290058[8];
s32 lbl_802F29B0;

extern void *memset(void *, s32, u32);
extern void fn_800B42B8(s16);
extern void fn_800BF204(void *, s32);
extern s32 fn_80005FB8(u8);
extern void fn_80061EE0(void *, s32);
extern void fn_800B527C(s32, void *);
extern void fn_800F9F44(void);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800BF164(void);
extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void fn_800B50A4(s16);
extern void fn_800AF5A0(s32, void *, void *, s32, s32, void *);
extern void fn_800B3A08(void);
extern void fn_800B39A0(s32, void *, void *, void *, s32);
extern void fn_800BF358(void);
extern void fn_800F9FD8(void);
extern void fn_800B61E4(u16, u16, s32);
extern void fn_800B61BC(u16, u16, s32);
extern void fn_800B6140(u16, u16, s32);
extern void fn_800B60C4(u16, u16, s32);
extern void fn_800B6084(u16, u16, s32);

#define G_800B6224 ((Glob_800B6224 *)lbl_80290098)

void fn_800B6224(u16 arg0, u16 arg1, s32 arg2) {
    switch (arg0) {
    case 0x56:
        if (arg2 != 0) {
            return;
        }
        if (arg1 != 1) {
            return;
        }
        {
            u16 p[6] = { 0, 0x12, 3, 3, 7, 4 };

            fn_800BF204(p, 3);
        }
        fn_800B42B8(G_800B6224->unk411A);
        G_800B6224->unk4 = 0;
        G_800B6224->unk18 = 0;
        break;
    }
}

void fn_800B62B4(s16 arg0, s16 arg1, s32 arg2) {
    s32 index;

    index = lbl_802F29B0;
    if (index < 8) {
        lbl_802F29B0 = index + 1;
        *(s16 *)((u8 *)lbl_80290058 + index * 8) = arg0;
        *(s16 *)((u8 *)lbl_80290058 + index * 8 + 2) = arg1;
        *(s32 *)((u8 *)lbl_80290058 + index * 8 + 4) = arg2;
    }
}

void fn_800B62E8(void) {
    G_800B6224->unk3EBF = 1;
    fn_800B42B8(G_800B6224->unk411A);
}

typedef struct {
    f32 x, y, z;
} Vec_800B6224;

typedef struct {
    Vec_800B6224 pos;
    f32 a;
    f32 b;
    s16 kind;
    u8 pad16[2];
} Item_800B6224;

typedef struct {
    u8 pad0[0xC];
    f32 a;
    f32 b;
    u8 pad14[0x98 - 0x14];
} Node_800B6224;

extern void fn_800CCF10(s32, void *, u16, void *);
extern u8 fn_800D5C90(u16);
extern u8 fn_800D5C5C(u16);
extern s32 fn_800D5814(u16, s32);

#define ITEM_800B6224(e, id)               \
    fn_800CCF10(obj, it, id, &v);          \
    (e)->pos = v;                          \
    (e)->a = nd[id].a;                     \
    (e)->b = nd[id].b;

s32 fn_800B631C(Item_800B6224 *p, s32 max) {
    Node_800B6224 *nd;
    s32 n;
    s32 obj;
    u8 *it;
    u16 card;
    Vec_800B6224 v;

    it = (u8 *)G_800B6224 + 0x1C;
    n = 0;
    obj = G_800B6224->unk0;
    nd = (Node_800B6224 *)(G_800B6224->unk0 + ((s32 *)G_800B6224->unk0)[5]);
    card = G_800B6224->unk3EC0[G_800B6224->unk411A];
    switch (G_800B6224->unk4) {
    case 0:
    case 6:
        break;
    default:
        return 0;
    }
    if (n >= max) {
        return n;
    }
    ITEM_800B6224(&p[0], 1);
    switch (fn_800D5C90(card)) {
    case 0:
        p[0].kind = 0x2C;
        break;
    case 1:
        p[0].kind = 0x2D;
        break;
    case 2:
        p[0].kind = 0x2E;
        break;
    case 3:
        p[0].kind = 0x2F;
        break;
    case 4:
        p[0].kind = 0x30;
        break;
    case 5:
        p[0].kind = 0x31;
        break;
    }
    if (n + 1 >= max) {
        return n + 1;
    }
    ITEM_800B6224(&p[1], 2);
    switch (fn_800D5C5C(card)) {
    case 0:
        p[1].kind = 0x32;
        break;
    case 1:
        p[1].kind = 0x33;
        break;
    case 3:
        p[1].kind = 0x34;
        break;
    case 2:
        p[1].kind = 0x35;
        break;
    case 4:
        p[1].kind = 0x36;
        break;
    }
    if (n + 2 >= max) {
        return n + 2;
    }
    ITEM_800B6224(&p[2], 0x24);
    p[2].kind = 0x38;
    if (n + 3 >= max) {
        return n + 3;
    }
    ITEM_800B6224(&p[3], 0x25);
    p[3].kind = 0x37;
    if (n + 4 >= max) {
        return n + 4;
    }
    ITEM_800B6224(&p[4], 0x26);
    p[4].kind = 0x3B;
    if (fn_800D5C5C(card) == 3) {
        p[4].kind = 0x3C;
    }
    if (n + 5 >= max) {
        return n + 5;
    }
    ITEM_800B6224(&p[5], 0x27);
    p[5].kind = 0x3D;
    if (n + 6 >= max) {
        return n + 6;
    }
    ITEM_800B6224(&p[6], 0x28);
    p[6].kind = 0x3E;
    if (n + 7 >= max) {
        return n + 7;
    }
    ITEM_800B6224(&p[7], 0x29);
    p[7].kind = 0x3F;
    n += 8;
    p += 8;
    if (G_800B6224->unk411C != 0) {
        if (n >= max) {
            return n;
        }
        ITEM_800B6224(&p[0], 0x2B);
        p[0].kind = 0x40;
        if (n + 1 >= max) {
            return n + 1;
        }
        ITEM_800B6224(&p[1], 0x2C);
        p[1].kind = 0x41;
        if (n + 2 >= max) {
            return n + 2;
        }
        ITEM_800B6224(&p[2], 0x2D);
        switch (fn_800D5814(card, 0)) {
        case 0:
            p[2].kind = 0x42;
            break;
        case 1:
            p[2].kind = 0x43;
            break;
        case 2:
            p[2].kind = 0x44;
            break;
        }
        p += 3;
        n += 3;
    }
    if (G_800B6224->unk411D != 0) {
        if (n >= max) {
            return n;
        }
        ITEM_800B6224(&p[0], 0x2E);
        p[0].kind = 0x40;
        if (n + 1 >= max) {
            return n + 1;
        }
        ITEM_800B6224(&p[1], 0x2F);
        p[1].kind = 0x41;
        if (n + 2 >= max) {
            return n + 2;
        }
        ITEM_800B6224(&p[2], 0x30);
        switch (fn_800D5814(card, 1)) {
        case 0:
            p[2].kind = 0x42;
            break;
        case 1:
            p[2].kind = 0x43;
            break;
        case 2:
            p[2].kind = 0x44;
            break;
        }
        p += 3;
        n += 3;
    }
    if (n >= max) {
        return n;
    }
    ITEM_800B6224(&p[0], 0x31);
    p[0].kind = 0x45;
    if (n + 1 >= max) {
        return n + 1;
    }
    ITEM_800B6224(&p[1], 0x33);
    switch (fn_800D5C90(card)) {
    case 0:
        p[1].kind = 0x46;
        break;
    case 1:
        p[1].kind = 0x47;
        break;
    case 2:
        p[1].kind = 0x48;
        break;
    case 3:
        p[1].kind = 0x49;
        break;
    case 4:
        p[1].kind = 0x4A;
        break;
    case 5:
        p[1].kind = 0x4B;
        break;
    }
    if (n + 2 >= max) {
        return n + 2;
    }
    ITEM_800B6224(&p[2], 0x4B);
    p[2].kind = 0x4C;
    if (n + 3 >= max) {
        return n + 3;
    }
    ITEM_800B6224(&p[3], 0x4C);
    p[3].kind = 0x4D;
    if (n + 4 >= max) {
        return n + 4;
    }
    ITEM_800B6224(&p[4], 0x4D);
    p[4].kind = 0x4E;
    n += 5;
    p += 5;
    if (G_800B6224->unk411E != 0) {
        if (n >= max) {
            return n;
        }
        ITEM_800B6224(&p[0], 0x4F);
        p[0].kind = 0x4F;
        if (n + 1 >= max) {
            return n + 1;
        }
        ITEM_800B6224(&p[1], 0x50);
        p[1].kind = 0x41;
        if (n + 2 >= max) {
            return n + 2;
        }
        ITEM_800B6224(&p[2], 0x51);
        switch (fn_800D5814(card, 0)) {
        case 0:
            p[2].kind = 0x42;
            break;
        case 1:
            p[2].kind = 0x43;
            break;
        case 2:
            p[2].kind = 0x50;
            break;
        }
        p += 3;
        n += 3;
    }
    if (G_800B6224->unk411F != 0) {
        if (n >= max) {
            return n;
        }
        ITEM_800B6224(&p[0], 0x52);
        p[0].kind = 0x4F;
        if (n + 1 >= max) {
            return n + 1;
        }
        ITEM_800B6224(&p[1], 0x53);
        p[1].kind = 0x41;
        if (n + 2 >= max) {
            return n + 2;
        }
        ITEM_800B6224(&p[2], 0x54);
        switch (fn_800D5814(card, 1)) {
        case 0:
            p[2].kind = 0x42;
            break;
        case 1:
            p[2].kind = 0x43;
            break;
        case 2:
            p[2].kind = 0x50;
            break;
        }
        p += 3;
        n += 3;
    }
    if (n >= max) {
        return n;
    }
    ITEM_800B6224(&p[0], 0x55);
    p[0].kind = 0x51;
    if (n + 1 >= max) {
        return n + 1;
    }
    ITEM_800B6224(&p[1], 0x5A);
    p[1].kind = 0x2A;
    if (n + 2 >= max) {
        return n + 2;
    }
    ITEM_800B6224(&p[2], 0x5B);
    p[2].kind = 0x2B;
    if (n + 3 >= max) {
        return n + 3;
    }
    ITEM_800B6224(&p[3], 0x61);
    p[3].kind = 0x7C;
    return n + 4;
}

void fn_800B703C(void) {
    G_800B6224->unk4 = 0xFFFF;
}

void fn_800B7054(void) {
    Glob_800B6224 *g = G_800B6224;

    if (g->unk4 != 0xFFFF) {
        u8 *it;
        s32 i;
        u8 *q;
        s32 a;

        a = g->unk0;
        it = (u8 *)g + 0x1C;
        g->unk4 = 2;
        q = (u8 *)g + 0x25D8;
        g->unk18 = 0;
        fn_800AFA54(a, it + 0x1EE8, 2, 1);
        fn_800AFA54(a, it + 0x2110, 2, 0);
        fn_800AFA54(a, it + 0x216C, 2, 0);
        fn_800AFA54(a, it + 0x21C8, 2, 0);
        if (G_800B6224->unk3EBE == 0) {
            fn_800AFA54(a, it, 5, 0);
            fn_800AFA54(a, it + 0x11F8, 9, 0);
        } else {
            fn_800AFA54(a, it, 6, 0);
            fn_800AFA54(a, it + 0x11F8, 10, 0);
        }
        for (i = 0; i < 0x69; i++, q += 0x2C) {
            fn_800AF9F4(a, q, 2, 0);
        }
        fn_800BF164();
    }
}

void fn_800B71A0(u8 arg0, u16 *arg1, s16 arg2, s16 arg3) {
    Glob_800B6224 *g = G_800B6224;
    u16 *d;
    s32 i;
    s32 a;
    u8 *it;

    g->unk4 = 1;
    g->unk14 = 0;
    g->unk18 = 0;
    g->unk3EBC = arg0;
    g->unk3EBD = 0;
    g->unk3EBE = 0;
    g->unk4118 = arg2;
    g->unk411A = arg3;
    g->unk3EBF = 0;
    d = g->unk3EC0;
    if (arg3 < 0) {
        g->unk411A = 0;
    } else if (arg3 >= arg2) {
        g->unk411A = arg2 - 1;
    }
    for (i = 0; i < arg2; i++) {
        *d++ = arg1[i];
    }
    fn_80062A78((u8 *)G_800B6224 + 0x3E74, 10, 4);
    it = (u8 *)G_800B6224 + 0x1C;
    fn_800B3B90(G_800B6224->unk0, it, (u8 *)G_800B6224 + 0x25D8, (u8 *)G_800B6224 + 0x37E4, 0);
    a = G_800B6224->unk0;
    g->unk4 = 1;
    g->unk18 = 0;
    fn_800AFA54(a, it + 0x1EE8, 0, 1);
    fn_800AFA54(a, it + 0x2110, 0, 0);
    fn_800AFA54(a, it + 0x216C, 0, 0);
    fn_800AFA54(a, it + 0x21C8, 0, 0);
    fn_800AFA54(a, it, 3, 0);
    memset(lbl_80290058, 0, 0x40);
    lbl_802F29B0 = 0;
    fn_800B50A4(g->unk411A);
}

u16 fn_800B7338(void) {
    return G_800B6224->unk4;
}

s32 fn_800B7348(void) {
    Glob_800B6224 *g;
    u8 *p;
    s32 k;

    k = fn_80005FB8(G_800B6224->unk3EBC);
    g = G_800B6224;
    if (g->unk4 == 0xFFFF) {
        return 1;
    }
    p = (u8 *)g + 0x3E74;
    fn_80061EE0(p, k);
    switch (g->unk4) {
    case 0:
        fn_800B527C(k, p);
        break;
    case 6:
        fn_800F9F44();
        break;
    }
    return 0;
}

static inline void Clear_800B6224(void) {
    memset(lbl_80290058, 0, 0x40);
    lbl_802F29B0 = 0;
}

static inline void Dispatch_800B6224(Glob_800B6224 *g, Handler_800B6224 fp) {
    s32 i;

    switch (g->unk4) {
    case 1:
        fp = fn_800B6224;
        break;
    case 2:
        fp = fn_800B61E4;
        break;
    case 3:
        fp = fn_800B61BC;
        break;
    case 4:
        fp = fn_800B6140;
        break;
    case 5:
        fp = fn_800B60C4;
        break;
    case 6:
        fp = fn_800B6084;
        break;
    default:
        Clear_800B6224();
        return;
    }
    for (i = 0; i < lbl_802F29B0; i++) {
        Ev_800B6224 *e = &lbl_80290058[i];

        fp(e->unk0, e->unk2, e->unk4);
        if (g->unk4 == 0xFFFF) {
            Clear_800B6224();
            return;
        }
    }
    lbl_802F29B0 = 0;
    fp(0xFFFF, 0xFFFF, 0);
    if (g->unk4 == 0xFFFF) {
        Clear_800B6224();
    }
}

s32 fn_800B73F0(void) {
    Glob_800B6224 *g = G_800B6224;
    u8 *q;
    u8 *it;

    if (g->unk4 == 0xFFFF) {
        return 1;
    }
    q = (u8 *)g + 0x25D8;
    it = (u8 *)g + 0x1C;
    fn_800AF5A0(g->unk0, it, q, 0, 0, fn_800B62B4);
    fn_800B3A08();
    fn_800B39A0(G_800B6224->unk0, it, q, (u8 *)G_800B6224 + 0x37E4, 0);
    fn_800BF358();
    if (g->unk4 == 6) {
        fn_800F9FD8();
    }
    if (g->unk4 != 0xFFFF) {
        Dispatch_800B6224(g, 0);
    }
    G_800B6224->unk14++;
    G_800B6224->unk18++;
    return 0;
}

void fn_800B7624(s32 arg0) {
    *(u32 *)lbl_80290098 = arg0;
    lbl_80290098[2] = 0xFFFF;
}
