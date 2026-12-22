#include "types.h"

typedef struct Struct8029C6B8 {
    s32 unk0;
    u16 unk4;
    u8 pad1[0x14 - 0x6];
    s32 unk14;
    s32 unk18;
    u8 pad2[0xB8C - 0x1C];
    s16 unkB8C;
    s16 unkB8E;
    u8 unkB90;
    u8 unkB91;
    u8 unkB92;
    u8 unkB93;
    u8 unkB94[4];
} Struct8029C6B8;

extern Struct8029C6B8 lbl_8029C6B8;

typedef struct Struct8029C678 {
    u16 unk0;
    u16 unk2;
    s32 unk4;
} Struct8029C678;

extern Struct8029C678 lbl_8029C678[8];
s32 lbl_802F29F8;
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB3BC(void *);
extern s32 fn_80005FB8(u8);
extern void fn_80061EE0(void *, s32);
extern void fn_800BDDF4();
extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800BB410(void);

typedef struct {
    s32 unk0;
    u16 unk4;
    u8 pad6[0x14 - 0x6];
    s32 unk14;
    s32 unk18;
} Glob_800BDBA0;

typedef void (*Handler_800BDBA0)(u16, u16, s32);

extern void *memset(void *, s32, u32);
extern void fn_800AF5A0(s32, void *, void *, s32, s32, void *);
extern void fn_800B3A08(void);
extern void fn_800B39A0(s32, void *, void *, s32, s32);
extern void fn_800BB978(void);
extern void fn_800BB4AC(void *);


typedef struct {
    f32 x, y, z;
} Vec_800BDBA0;

typedef struct {
    Vec_800BDBA0 unk10;
    u8 padC[0x4C - 0xC];
    char *unk4C;
    u8 pad50[0x58 - 0x50];
    u16 unk58;
    u8 pad5A[0x5C - 0x5A];
} Item_800BDBA0;

extern char *fn_8004C248(s32, s32);
extern char *strcpy(char *, const char *);
extern int sprintf(char *, const char *, ...);
void fn_800BDBA0(s32 id, u16 base, u8 n, s32 *args);


typedef struct {
    u8 r, g, b, a;
} Rgba_800BE2CC;

typedef struct {
    Rgba_800BE2CC c[4];
} Col4_800BE2CC;

typedef struct {
    Col4_800BE2CC col;
    u8 pad10[0x2C - 0x10];
} Ent2C_800BE2CC;

static inline void Col_800BE2CC(Ent2C_800BE2CC *e, s32 i, s32 s) {
        if (i == s) {
            e[i].col.c[0] = (Rgba_800BE2CC){ 0xE6, 0xE6, 0xE6, 0xFF };
            e[i].col.c[1] = (Rgba_800BE2CC){ 0xE6, 0xE6, 0xE6, 0xFF };
            e[i].col.c[2] = (Rgba_800BE2CC){ 0xE6, 0xE6, 0xE6, 0xFF };
            e[i].col.c[3] = (Rgba_800BE2CC){ 0xE6, 0xE6, 0xE6, 0xFF };
        } else {
            e[i].col.c[0] = (Rgba_800BE2CC){ 0x80, 0x80, 0x80, 0x80 };
            e[i].col.c[1] = (Rgba_800BE2CC){ 0x80, 0x80, 0x80, 0x80 };
            e[i].col.c[2] = (Rgba_800BE2CC){ 0x80, 0x80, 0x80, 0x80 };
            e[i].col.c[3] = (Rgba_800BE2CC){ 0x80, 0x80, 0x80, 0x80 };
        }
}

static inline void Paint_800BE2CC(s32 s) {
    Ent2C_800BE2CC *e = (Ent2C_800BE2CC *)((u8 *)&lbl_8029C6B8 + 0x9B8);
    s32 i;

    for (i = 0; i < 9; i++) {

        Col_800BE2CC(e, i, s);
    }
}

typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
} Pad_800BDDF4;

typedef struct {
    u8 pad0[0x44];
    Pad_800BDDF4 unk44;
} Input_800BDDF4;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800BDDF4;

typedef struct {
    u8 pad[0x2C];
} Obj2C_800BDDF4;

extern s32 fn_800BB678(void);
extern void fn_800BB2D8(void *);

static inline void Close_800BDDF4(Struct8029C6B8 *g) {
    Struct8029C6B8 *h = &lbl_8029C6B8;
    s32 a;
    Obj2C_800BDDF4 *q;
    s32 i;

    a = h->unk0;
    g->unk4 = 2;
    q = (Obj2C_800BDDF4 *)((u8 *)h + 0x7A8);
    h->unk18 = 0;
    fn_800AFA54(a, (u8 *)h + 0x78, 2, 1);
    for (i = 0; i < 0x15; i++, q++) {
        fn_800AF9F4(a, q, 2, 0);
    }
    fn_800BB410();
}

static inline void MoveUp_800BDDF4(s32 d) {
    s32 s;
    Struct8029C6B8 *g = &lbl_8029C6B8;
    s16 sel;
    u8 buf[0xC];

    sel = g->unkB8C;
    if (fn_800BB678() != 0) {
        return;
    }
    sel += d;
    if (sel < 0) {
        sel = lbl_8029C6B8.unkB91 - 1;
    } else if (sel >= lbl_8029C6B8.unkB91) {
        sel = 0;
    }
    s = sel;
    if (g->unkB8C == s) {
        return;
    }
    g->unkB8C = sel;
    fn_800CCF10(lbl_8029C6B8.unk0, (u8 *)&lbl_8029C6B8 + 0x1C, *(u16 *)&lbl_8029C6B8.unkB8E = s + 0xC, buf);
    fn_800BB2D8(buf);
    Paint_800BE2CC(s);
}

static inline void Move_800BDDF4(s32 d) {
    Struct8029C6B8 *g = &lbl_8029C6B8;
    s16 sel;
    s32 s;
    u8 buf[0xC];

    sel = g->unkB8C;
    if (fn_800BB678() != 0) {
        return;
    }
    sel += d;
    if (sel < 0) {
        sel = lbl_8029C6B8.unkB91 - 1;
    } else if (sel >= lbl_8029C6B8.unkB91) {
        sel = 0;
    }
    s = sel;
    if (g->unkB8C == s) {
        return;
    }
    g->unkB8C = sel;
    fn_800CCF10(lbl_8029C6B8.unk0, (u8 *)&lbl_8029C6B8 + 0x1C, *(u16 *)&lbl_8029C6B8.unkB8E = s + 0xC, buf);
    fn_800BB2D8(buf);
    Paint_800BE2CC(s);
}

static inline void Start_800BDDF4(Struct8029C6B8 *g, u8 k) {
    Struct8029C6B8 *h = &lbl_8029C6B8;
    s32 i;
    s32 a;
    Obj2C_800BDDF4 *q;

    a = h->unk0;
    q = (Obj2C_800BDDF4 *)((u8 *)h + 0x7A8);
    h->unkB8C = k;
    h->unkB8E = k + 0xC;
    g->unk4 = 2;
    h->unk18 = 0;
    fn_800AFA54(a, (u8 *)h + 0x78, 2, 1);
    for (i = 0; i < 0x15; i++, q++) {
        fn_800AF9F4(a, q, 2, 0);
    }
    fn_800BB410();
}

/* NONMATCHING (97.4%): callee-saved order of the inlined close/move copies (orig 0x200 path a/q/i r31/r30/r29, up-move g r31 s r30) */
static inline void Start_800BDDF4_v1(Struct8029C6B8 *g, u8 k) {
    Struct8029C6B8 *h = &lbl_8029C6B8;
    s32 a;
    Obj2C_800BDDF4 *q;
    s32 i;
    u16 e;

    a = h->unk0;
    q = (Obj2C_800BDDF4 *)((u8 *)h + 0x7A8);
    e = k + 0xC;
    h->unkB8C = k;
    h->unkB8E = e;
    g->unk4 = 2;
    h->unk18 = 0;
    fn_800AFA54(a, (u8 *)h + 0x78, 2, 1);
    for (i = 0; i < 0x15; i++, q++) {
        fn_800AF9F4(a, q, 2, 0);
    }
    fn_800BB410();
}

static inline void MoveUp_800BDDF4_v1(s32 d) {
    Struct8029C6B8 *g = &lbl_8029C6B8;
    s32 s;
    s16 sel;
    u8 buf[0xC];

    sel = g->unkB8C;
    if (fn_800BB678() != 0) {
        return;
    }
    sel += d;
    if (sel < 0) {
        sel = lbl_8029C6B8.unkB91 - 1;
    } else if (sel >= lbl_8029C6B8.unkB91) {
        sel = 0;
    }
    s = sel;
    if (g->unkB8C == s) {
        return;
    }
    g->unkB8C = sel;
    fn_800CCF10(lbl_8029C6B8.unk0, (u8 *)&lbl_8029C6B8 + 0x1C, *(u16 *)&lbl_8029C6B8.unkB8E = s + 0xC, buf);
    fn_800BB2D8(buf);
    Paint_800BE2CC(s);
}

static inline void MoveUp_800BDDF4_v3(s32 d) {
    Struct8029C6B8 *g = &lbl_8029C6B8;
    s32 s;
    s16 sel;
    u8 buf[0xC];

    sel = g->unkB8C;
    if (fn_800BB678() != 0) {
        return;
    }
    sel += d;
    if (sel < 0) {
        sel = lbl_8029C6B8.unkB91 - 1;
    } else if (sel >= lbl_8029C6B8.unkB91) {
        sel = 0;
    }
    s = sel;
    if (g->unkB8C == s) {
        return;
    }
    g->unkB8C = sel;
    fn_800CCF10(lbl_8029C6B8.unk0, (u8 *)&lbl_8029C6B8 + 0x1C, *(u16 *)&lbl_8029C6B8.unkB8E = s + 0xC, buf);
    fn_800BB2D8(buf);
    Paint_800BE2CC(s);
}

static inline void Close_800BDDF4_v3(Struct8029C6B8 *g) {
    Struct8029C6B8 *h = &lbl_8029C6B8;
    s32 a;
    Obj2C_800BDDF4 *q;
    s32 i;

    a = h->unk0;
    q = (Obj2C_800BDDF4 *)((u8 *)h + 0x7A8);
    g->unk4 = 2;
    h->unk18 = 0;
    fn_800AFA54(a, (u8 *)h + 0x78, 2, 1);
    for (i = 0; i < 0x15; i++, q++) {
        fn_800AF9F4(a, q, 2, 0);
    }
    fn_800BB410();
}

static inline void Start_800BDDF4_v3(Struct8029C6B8 *g, u8 k) {
    Struct8029C6B8 *h = &lbl_8029C6B8;
    u8 kk = k;
    s32 i;
    s32 a;
    Obj2C_800BDDF4 *q;

    a = h->unk0;
    q = (Obj2C_800BDDF4 *)((u8 *)h + 0x7A8);
    h->unkB8C = kk;
    h->unkB8E = kk + 0xC;
    g->unk4 = 2;
    h->unk18 = 0;
    fn_800AFA54(a, (u8 *)h + 0x78, 2, 1);
    for (i = 0; i < 0x15; i++, q++) {
        fn_800AF9F4(a, q, 2, 0);
    }
    fn_800BB410();
}void fn_800BDDF4(Event_800BDDF4 *arg0, Input_800BDDF4 *arg1);
void fn_800BE220(u16 arg0, u16 arg1, s32 arg2);
void fn_800BE260(u16 arg0, u16 arg1, s32 arg2);
void fn_800BE298(u16 arg0, u16 arg1, s32 arg2);
void fn_800BE2CC(u8 arg0);
void fn_800BE40C(void);


typedef struct {
    u8 pad[0x2C];
} Elem2C_800BE510;
void fn_800BE424(u8 arg0);
void fn_800BE510(void);


extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void fn_800BB654(void *);

static inline void PaintS_800BE5B4(s16 s) {
    Ent2C_800BE2CC *e = (Ent2C_800BE2CC *)((u8 *)&lbl_8029C6B8 + 0x9B8);
    s32 i;

    for (i = 0; i < 9; i++) {

        Col_800BE2CC(e, i, s);
    }
}


static inline void SetSel_800BE5B4(s16 sel) {
    lbl_8029C6B8.unkB8C = sel;
    lbl_8029C6B8.unkB8E = sel + 0xC;
}void fn_800BE5B4(u8 arg0, s32 arg1, u16 arg2, u8 n, s32 *arg4);
void fn_800BE894(u8 arg0, s32 arg1, s32 mode, s32 *arg4);
s16 fn_800BEBC8(void);
u16 fn_800BEBD8(void);


static inline void Clear_800BDBA0(void) {
    memset(lbl_8029C678, 0, 0x40);
    lbl_802F29F8 = 0;
}

static inline void Clear2_800BDBA0(void) {
    memset(lbl_8029C678, 0, 0x40);
    lbl_802F29F8 = 0;
    if (lbl_8029C6B8.unkB93 != 0) {
        fn_800BB4AC(lbl_8029C6B8.unkB94);
    }
}

static inline void Dispatch_800BDBA0(Glob_800BDBA0 *g, Handler_800BDBA0 fp) {
    s32 i;

    switch (g->unk4) {
    case 1:
        fp = fn_800BE260;
        break;
    case 2:
        fp = fn_800BE220;
        break;
    default:
        Clear_800BDBA0();
        return;
    }
    for (i = 0; i < lbl_802F29F8; i++) {
        Struct8029C678 *e = &lbl_8029C678[i];

        fp(e->unk0, e->unk2, e->unk4);
        if (g->unk4 == 0xFFFF) {
            Clear2_800BDBA0();
            return;
        }
    }
    lbl_802F29F8 = 0;
    fp(0xFFFF, 0xFFFF, 0);
    if (g->unk4 == 0xFFFF) {
        Clear2_800BDBA0();
    }
}s32 fn_800BEBE8(void);
s32 fn_800BEC7C(void);
void fn_800BEEA0(s32 arg0);




void fn_800BEEA0(s32 arg0) {
    lbl_8029C6B8.unk0 = arg0;
    lbl_8029C6B8.unk4 = 0xFFFF;
}


s32 fn_800BEC7C(void) {
    Glob_800BDBA0 *g = (Glob_800BDBA0 *)&lbl_8029C6B8;
    u8 *q;
    u8 *it;

    if (g->unk4 == 0xFFFF) {
        return 1;
    }
    q = (u8 *)g + 0x7A8;
    it = (u8 *)g + 0x1C;
    fn_800AF5A0(g->unk0, it, q, 0, 0, fn_800BE298);
    fn_800B3A08();
    fn_800B39A0(((Glob_800BDBA0 *)&lbl_8029C6B8)->unk0, it, q, 0, 0);
    if (lbl_8029C6B8.unkB91 != 0) {
        fn_800BB978();
    }
    if (g->unk4 != 0xFFFF) {
        Dispatch_800BDBA0(g, 0);
    }
end:
    ((Glob_800BDBA0 *)&lbl_8029C6B8)->unk14++;
    ((Glob_800BDBA0 *)&lbl_8029C6B8)->unk18++;
    return 0;
}

s32 fn_800BEBE8(void) {
    Struct8029C6B8 *g;
    u8 *p;
    s32 k;

    k = fn_80005FB8(lbl_8029C6B8.unkB90);
    g = &lbl_8029C6B8;
    if (g->unk4 == 0xFFFF) {
        return 1;
    }
    p = (u8 *)g + 0xB44;
    fn_80061EE0(p, k);
    switch (g->unk4) {
    case 0:
        fn_800BDDF4((Event_800BDDF4 *)k, (Input_800BDDF4 *)p);
        break;
    }
    return 0;
}

u16 fn_800BEBD8(void) {
    return lbl_8029C6B8.unk4;
}


s16 fn_800BEBC8(void) {
    return lbl_8029C6B8.unkB8C;
}

/* NONMATCHING (99.9%): the zero for SetSel lands in r4 (orig r0) */
void fn_800BE894(u8 arg0, s32 arg1, s32 mode, s32 *arg4) {
    Struct8029C6B8 *g = &lbl_8029C6B8;
    Item_800BDBA0 *it;
    s32 a;
    u8 *q;
    u8 buf[0xC];

    g->unk4 = 1;
    g->unk14 = 0;
    g->unk18 = 0;
    g->unkB8C = 0;
    g->unkB8E = 0xC;
    g->unkB90 = arg0;
    g->unkB92 = mode;
    switch (mode) {
    case 0:
        g->unkB91 = 1;
        break;
    case 1:
        g->unkB91 = 2;
        break;
    }
    fn_80062A78((u8 *)&lbl_8029C6B8 + 0xB44, 10, 4);
    it = (Item_800BDBA0 *)((u8 *)&lbl_8029C6B8 + 0x1C);
    q = (u8 *)&lbl_8029C6B8 + 0x7A8;
    fn_800B3B90(lbl_8029C6B8.unk0, it, q, 0, 0);
    a = lbl_8029C6B8.unk0;
    g->unk4 = 1;
    g->unk18 = 0;
    fn_800AFA54(a, &it[1], 0, 1);
    fn_800AF9F4(a, q, 3, 0);
    memset(lbl_8029C678, 0, 0x40);
    lbl_802F29F8 = 0;
    switch (mode) {
    case 0:
        fn_800BDBA0(arg1, 0x64, lbl_8029C6B8.unkB91, arg4);
        break;
    case 1:
        fn_800BDBA0(arg1, 0x65, lbl_8029C6B8.unkB91, arg4);
        break;
    }
    g->unkB8C = 0;
    g->unkB8E = g->unkB8C + 0xC;
    if (fn_800BB678() == 0xFFFF) {
        lbl_8029C6B8.unkB93 = 0;
    } else {
        fn_800BB654(lbl_8029C6B8.unkB94);
        lbl_8029C6B8.unkB93 = 1;
    }
    switch (lbl_8029C6B8.unkB91) {
    case 1:
        it[11].unk10 = it[7].unk10;
        break;
    case 2:
        it[11].unk10 = it[8].unk10;
        break;
    case 3:
        it[11].unk10 = it[9].unk10;
        break;
    default:
        it[11].unk10 = it[10].unk10;
        break;
    }
    fn_800CCF10(lbl_8029C6B8.unk0, it, *(u16 *)&g->unkB8E, buf);
    fn_800BB4AC(buf);
    PaintS_800BE5B4(g->unkB8C);
}

void fn_800BE5B4(u8 arg0, s32 arg1, u16 arg2, u8 n, s32 *arg4) {
    Struct8029C6B8 *g = &lbl_8029C6B8;
    Item_800BDBA0 *it;
    s32 a;
    u8 *q;
    u8 buf[0xC];

    g->unk4 = 1;
    g->unk14 = 0;
    g->unk18 = 0;
    g->unkB8C = 0;
    g->unkB8E = 0xC;
    g->unkB90 = arg0;
    g->unkB91 = n;
    g->unkB92 = 2;
    if (n > 9) {
        g->unkB91 = 9;
    }
    fn_80062A78((u8 *)&lbl_8029C6B8 + 0xB44, 10, 4);
    it = (Item_800BDBA0 *)((u8 *)&lbl_8029C6B8 + 0x1C);
    q = (u8 *)&lbl_8029C6B8 + 0x7A8;
    fn_800B3B90(lbl_8029C6B8.unk0, it, q, 0, 0);
    a = lbl_8029C6B8.unk0;
    g->unk4 = 1;
    g->unk18 = 0;
    fn_800AFA54(a, &it[1], 0, 1);
    fn_800AF9F4(a, q, 3, 0);
    memset(lbl_8029C678, 0, 0x40);
    SetSel_800BE5B4(lbl_802F29F8 = 0);
    if (fn_800BB678() == 0xFFFF) {
        lbl_8029C6B8.unkB93 = 0;
    } else {
        fn_800BB654(lbl_8029C6B8.unkB94);
        lbl_8029C6B8.unkB93 = 1;
    }
    switch (g->unkB91) {
    case 1:
        it[11].unk10 = it[7].unk10;
        break;
    case 2:
        it[11].unk10 = it[8].unk10;
        break;
    case 3:
        it[11].unk10 = it[9].unk10;
        break;
    default:
        it[11].unk10 = it[10].unk10;
        break;
    }
    fn_800CCF10(lbl_8029C6B8.unk0, it, *(u16 *)&g->unkB8E, buf);
    fn_800BB4AC(buf);
    PaintS_800BE5B4(g->unkB8C);
    fn_800BDBA0(arg1, arg2, n, arg4);
}

void fn_800BE510(void) {
    Struct8029C6B8 *g = &lbl_8029C6B8;

    if (g->unk4 == 0) {
        u8 *it;
        s32 i;
        Elem2C_800BE510 *q;
        s32 a;

        a = g->unk0;
        it = (u8 *)g + 0x1C;
        g->unk4 = 2;
        q = (Elem2C_800BE510 *)((u8 *)g + 0x7A8);
        g->unk18 = 0;
        fn_800AFA54(a, it + 0x5C, 2, 1);
        for (i = 0; i < 0x15; i++, q++) {
            fn_800AF9F4(a, q, 2, 0);
        }
        fn_800BB410();
    }
}

void fn_800BE424(u8 arg0) {
    Struct8029C6B8 *g = &lbl_8029C6B8;

    if (g->unk4 == 0) {
        if (arg0 >= g->unkB91) {
            arg0 = g->unkB91 - 1;
        }
        {
            Struct8029C6B8 *h = &lbl_8029C6B8;
            u8 *it;
            s32 i;
            Elem2C_800BE510 *q;
            s32 a;
            u8 v = arg0;

            a = h->unk0;
            it = (u8 *)h + 0x1C;
            q = (Elem2C_800BE510 *)((u8 *)h + 0x7A8);
            h->unkB8C = (u8)v;
            h->unkB8E = (u8)v + 0xC;
            g->unk4 = 2;
            h->unk18 = 0;
            fn_800AFA54(a, it + 0x5C, 2, 1);
            for (i = 0; i < 0x15; i++, q++) {
                fn_800AF9F4(a, q, 2, 0);
            }
            fn_800BB410();
        }
        fn_8009AB70(0x2A, 0x5A, 0x3F, 0);
    }
}

void fn_800BE40C(void) {
    lbl_8029C6B8.unk4 = 0xFFFF;
}

void fn_800BE2CC(u8 arg0) {
    Struct8029C6B8 *g = &lbl_8029C6B8;
    s16 sel;
    s32 s;
    u8 buf[0xC];
    u8 *it;

    if (g->unk4 == 0xFFFF) {
        return;
    }
    it = (u8 *)g + 0x1C;
    sel = arg0;
    if (sel < 0) {
        sel = g->unkB91 - 1;
    } else if (sel >= g->unkB91) {
        sel = 0;
    }
    s = sel;
    if (lbl_8029C6B8.unkB8C == s) {
        return;
    }
    lbl_8029C6B8.unkB8C = sel;
    fn_800CCF10(lbl_8029C6B8.unk0, it, *(u16 *)&lbl_8029C6B8.unkB8E = s + 0xC, buf);
    fn_800BB3BC(buf);
    Paint_800BE2CC(s);
}

void fn_800BE298(u16 arg0, u16 arg1, s32 arg2) {
    s32 index;
    Struct8029C678 *entry;

    if (lbl_802F29F8 < 8) {
        index = lbl_802F29F8;
        lbl_802F29F8 = index + 1;
        entry = (Struct8029C678 *)((u8 *)lbl_8029C678 + index * 8);
        entry->unk0 = arg0;
        entry->unk2 = arg1;
        entry->unk4 = arg2;
    }
}

void fn_800BE260(u16 arg0, u16 arg1, s32 arg2) {
    if (((s32)arg0 == 1) && (arg2 == 0) && (arg1 == 1U)) {
        lbl_8029C6B8.unk4 = 0;
        lbl_8029C6B8.unk18 = 0;
    }
}



void fn_800BE220(u16 arg0, u16 arg1, s32 arg2) {
    if (((s32)arg0 == 1) && (arg2 == 0) && (arg1 == 2U)) {
        lbl_8029C6B8.unk4 = 0xFFFF;
        lbl_8029C6B8.unk18 = 0;
    }
}

void fn_800BDDF4(Event_800BDDF4 *arg0, Input_800BDDF4 *arg1)
{
  s32 v31;
  s32 v30;
  if (fn_800BB678() != 0) return;
  if (arg0->unkC & 0x200) {
    Struct8029C6B8 *g = &lbl_8029C6B8;
    if (g->unkB92 == 1) {
      unsigned char k = 1;
      if (g->unk4 != 0) return;
      {
        u8 max = g->unkB91;
        if (max <= 1) k = (u8)(max - 1);
      }
      Start_800BDDF4_v3(g, (u8)k);
      fn_8009AB70(0x2A, 0x5A, 0x3F, 0);
    }
    return;
  }
  if (arg0->unkC & 0x100) {
    if (lbl_8029C6B8.unk4 == 0) {
      Struct8029C6B8 *h = &lbl_8029C6B8;
      s32 i;
      v31 = h->unk0;
      v30 = (s32)((u8 *)h + 0x7A8);
      h->unk4 = 2;
      h->unk18 = 0;
      fn_800AFA54(v31, (u8 *)h + 0x78, 2, 1);
      for (i = 0; i < 0x15; i++, v30 += 0x2C) {
        fn_800AF9F4(v31, (void *)v30, 2, 0);
      }
      fn_800BB410();
    }
    fn_8009AB70(0x27, 0x5A, 0x3F, 0);
    return;
  }
  if (arg1->unk44.b7) {
    s16 sel;
    u8 buf[0xC];
    v31 = (s32)&lbl_8029C6B8;
    sel = ((Struct8029C6B8 *)v31)->unkB8C;
    if (fn_800BB678() != 0) return;
    sel -= 1;
    if (sel < 0) sel = lbl_8029C6B8.unkB91 - 1;
    else if (sel >= lbl_8029C6B8.unkB91) sel = 0;
    v30 = sel;
    if (((Struct8029C6B8 *)v31)->unkB8C == v30) return;
    ((Struct8029C6B8 *)v31)->unkB8C = sel;
    fn_800CCF10(lbl_8029C6B8.unk0, (u8 *)&lbl_8029C6B8 + 0x1C, *(u16 *)&lbl_8029C6B8.unkB8E = v30 + 0xC, buf);
    fn_800BB2D8(buf);
    Paint_800BE2CC(v30);
  } else if (arg1->unk44.b6) {
    s16 sel;
    u8 buf[0xC];
    v30 = (s32)&lbl_8029C6B8;
    sel = ((Struct8029C6B8 *)v30)->unkB8C;
    if (fn_800BB678() != 0) return;
    sel += 1;
    if (sel < 0) sel = lbl_8029C6B8.unkB91 - 1;
    else if (sel >= lbl_8029C6B8.unkB91) sel = 0;
    v31 = sel;
    if (((Struct8029C6B8 *)v30)->unkB8C == v31) return;
    ((Struct8029C6B8 *)v30)->unkB8C = sel;
    fn_800CCF10(lbl_8029C6B8.unk0, (u8 *)&lbl_8029C6B8 + 0x1C, *(u16 *)&lbl_8029C6B8.unkB8E = v31 + 0xC, buf);
    fn_800BB2D8(buf);
    Paint_800BE2CC(v31);
  }
}
void fn_800BDBA0(s32 id, u16 base, u8 n, s32 *args) {
    u8 buf[0xC];
    char tmp[0x200];
    Item_800BDBA0 *it;
    char *str;
    Item_800BDBA0 *p;
    s32 i;

    it = (Item_800BDBA0 *)((u8 *)&lbl_8029C6B8 + 0x1C);
    str = (char *)&lbl_8029C6B8 + 0xBA0;
    if (lbl_8029C6B8.unkB91 > 3 || (u16)id == 0x5A || (u16)id == 0xCC || (u16)id == 0xCD) {
        it[2].unk58 |= 1;
        it[3].unk58 &= ~1;
        it[6].unk10 = it[5].unk10;
        if ((u16)id == 4) {
            it[6].unk10.y -= 40.0f;
            it[11].unk10.y -= 50.0f;
            fn_800CCF10(lbl_8029C6B8.unk0, it, *(u16 *)&lbl_8029C6B8.unkB8E, buf);
            fn_800BB3BC(buf);
        }
        if ((u16)id == 0x5A) {
            it[6].unk10.y += 30.0f;
            it[11].unk10.y += 40.0f;
            fn_800CCF10(lbl_8029C6B8.unk0, it, *(u16 *)&lbl_8029C6B8.unkB8E, buf);
            fn_800BB3BC(buf);
        } else if ((u16)id == 0xCC || (u16)id == 0xCD) {
            it[6].unk10.y += 20.0f;
            it[11].unk10.y += 40.0f;
            fn_800CCF10(lbl_8029C6B8.unk0, it, *(u16 *)&lbl_8029C6B8.unkB8E, buf);
            fn_800BB3BC(buf);
        }
    } else {
        it[2].unk58 &= ~1;
        it[3].unk58 |= 1;
        it[6].unk10 = it[4].unk10;
    }
    strcpy(tmp, fn_8004C248(0x10, (u16)id));
    if (args == 0) {
        sprintf(str, tmp);
    } else {
        sprintf(str, tmp, args[0], args[1], args[2], args[3]);
    }
    it[6].unk4C = str;
    for (i = 0, p = &it[12]; i < n; i++, p++) {
        p->unk4C = fn_8004C248(0x10, base + i);
    }
}