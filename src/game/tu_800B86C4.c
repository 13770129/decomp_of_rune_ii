#include "types.h"

typedef struct Struct80295FC0 {
    u16 unk0;
    u16 unk2;
    s32 unk4;
} Struct80295FC0;

typedef struct {
    f32 x, y, z;
} Vec_800B86C4;

typedef struct {
    s32 unk0;
    u16 unk4;
    u8 pad6[0x8 - 0x6];
    Vec_800B86C4 unk8;
    s32 unk14;
    s32 unk18;
} Glob_800B86C4;

typedef struct {
    Vec_800B86C4 pos;
} Obj1C_800B86C4;

typedef struct {
    s32 a, b, c;
} Buf_800B86C4;

typedef struct {
    Buf_800B86C4 v;
    f32 f0;
    f32 f1;
    s16 id;
    u8 pad16[0x18 - 0x16];
} Out_800B86C4;

typedef void (*Handler_800B86C4)(u16, u16, s32);

typedef struct {
    u8 pad0[0xC];
    f32 unkC;
    f32 unk10;
    u8 pad14[0x98 - 0x14];
} Node98_800B86C4;

extern Struct80295FC0 lbl_80295FC0[8];
extern Struct80295FC0 lbl_80295B98[8];
extern s32 lbl_802F29C8;
extern s32 lbl_802F29C0;
extern u8 lbl_80296000[];
extern u16 lbl_80295BD8[];

extern s32 fn_800DAEA0(u32);
extern s32 fn_80061E8C(void);
extern s32 fn_800DAA38(s32, u32);
extern s32 fn_800DABBC(s32, u32);
extern s32 fn_8004C248(s32, s32);
extern int sprintf(char *, const char *, ...);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void fn_800AF5A0(s32, void *, void *, s32, s32, void *);
extern void fn_800B3A08(void);
extern void fn_800B39A0(s32, void *, void *, s32, s32);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void *memset(void *, s32, u32);
extern void fn_800B84E0(void);
extern void fn_800B84AC(u16, u16, s32);
extern void fn_800B8470(u16, u16, s32);

const char lbl_802F4AC8[] = "%3d/%3d";

#define G_800B86C4 ((char *)lbl_80295BD8)

void fn_800B86C4(s32 arg0, u32 arg1) {
    u8 *g = (u8 *)lbl_80295BD8;
    s32 a;
    s32 b;
    s32 v;

    a = fn_800DAEA0(0);
    b = fn_800DAEA0(arg1);
    *(u32 *)(G_800B86C4 + 0x3D4) = arg1;
    if (fn_80061E8C() != 0) {
        sprintf(G_800B86C4 + 0x3D8, lbl_802F4AC8, fn_800DAA38(arg0, 0), a);
        sprintf(G_800B86C4 + 0x3E0, lbl_802F4AC8, fn_800DAA38(arg0, arg1), b);
    } else {
        sprintf(G_800B86C4 + 0x3D8, lbl_802F4AC8, fn_800DABBC(arg0, 0), a);
        sprintf(G_800B86C4 + 0x3E0, lbl_802F4AC8, fn_800DABBC(arg0, arg1), b);
    }
    *(char **)(g + 0x120) = G_800B86C4 + 0x3D8;
    *(char **)(g + 0x1D8) = G_800B86C4 + 0x3E0;
    switch (arg1) {
    case 1:
        v = fn_8004C248(0xF, 0x14);
        break;
    case 2:
        v = fn_8004C248(0xF, 0x15);
        break;
    case 3:
        v = fn_8004C248(0xF, 0x16);
        break;
    case 4:
        v = fn_8004C248(0xF, 0x17);
        break;
    case 5:
        v = fn_8004C248(0xF, 0x18);
        break;
    case 6:
        v = fn_8004C248(0xF, 0x19);
        break;
    case 7:
        v = fn_8004C248(0xF, 0x1A);
        break;
    case 8:
        v = fn_8004C248(0xF, 0x1B);
        break;
    case 9:
        v = fn_8004C248(0xF, 0x1C);
        break;
    case 10:
        v = fn_8004C248(0xF, 0x1D);
        break;
    case 11:
        v = fn_8004C248(0xF, 0x1E);
        break;
    default:
        *(s32 *)(g + 0x1D8) = 0;
        v = 0;
        break;
    }
    *(s32 *)(g + 0x17C) = v;
}

void fn_800B88D8(void) {
    lbl_80295BD8[2] = 0xFFFF;
}

static inline void fn_800B88F0_go(Glob_800B86C4 *g, u16 st) {
    s32 a;
    u8 *it;
    u8 *q;

    a = g->unk0;
    it = (u8 *)g + 0x1C;
    q = (u8 *)g + 0x2A0;
    g->unk4 = st;
    g->unk18 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AF9F4(a, q, 2, 0);
}

void fn_800B88F0(void) {
    Glob_800B86C4 *g = (Glob_800B86C4 *)lbl_80295BD8;

    if (g->unk4 != 0xFFFF) {
        fn_800B88F0_go(g, 2);
    }
}

void fn_800B8970(s32 arg0, Vec_800B86C4 *arg1, s32 arg2) {
    Glob_800B86C4 *g = (Glob_800B86C4 *)lbl_80295BD8;
    s32 a;
    Obj1C_800B86C4 *it = (Obj1C_800B86C4 *)((u8 *)g + 0x1C);
    u8 *q = (u8 *)g + 0x2A0;

    g->unk4 = 1;
    g->unk8 = *arg1;
    g->unk14 = 0;
    g->unk18 = 0;
    *(s32 *)((u8 *)g + 0x3D4) = arg2;
    fn_800B3B90(g->unk0, it, q, 0, 0);
    a = ((Glob_800B86C4 *)lbl_80295BD8)->unk0;
    it->pos = *arg1;
    g->unk4 = 1;
    g->unk18 = 0;
    fn_800AFA54(a, it, 0, 1);
    fn_800AF9F4(a, q, 0, 0);
    memset(lbl_80295B98, 0, 0x40);
    lbl_802F29C0 = 0;
    fn_800B86C4(arg0, arg2);
}

static inline void Clear_800B86C4(void) {
    memset(lbl_80295B98, 0, 0x40);
    lbl_802F29C0 = 0;
}

static inline void Dispatch_800B86C4(Glob_800B86C4 *g, Handler_800B86C4 fp) {
    s32 i;

    switch (g->unk4) {
    case 1:
        fp = fn_800B84AC;
        break;
    case 2:
        fp = fn_800B8470;
        break;
    default:
        Clear_800B86C4();
        return;
    }
    for (i = 0; i < lbl_802F29C0; i++) {
        Struct80295FC0 *e = &lbl_80295B98[i];

        fp(e->unk0, e->unk2, e->unk4);
        if (g->unk4 == 0xFFFF) {
            Clear_800B86C4();
            return;
        }
    }
    lbl_802F29C0 = 0;
    fp(0xFFFF, 0xFFFF, 0);
    if (g->unk4 == 0xFFFF) {
        Clear_800B86C4();
    }
}

s32 fn_800B8A78(void) {
    Glob_800B86C4 *g = (Glob_800B86C4 *)lbl_80295BD8;
    u8 *q;
    u8 *it;

    if (g->unk4 == 0xFFFF) {
        return 1;
    }
    q = (u8 *)g + 0x2A0;
    it = (u8 *)g + 0x1C;
    fn_800AF5A0(g->unk0, it, q, 0, 0, fn_800B84E0);
    fn_800B3A08();
    fn_800B39A0(((Glob_800B86C4 *)lbl_80295BD8)->unk0, it, q, 0, 0);
    if (g->unk4 != 0xFFFF) {
        Dispatch_800B86C4(g, 0);
    }
end:
    ((Glob_800B86C4 *)lbl_80295BD8)->unk14++;
    ((Glob_800B86C4 *)lbl_80295BD8)->unk18++;
    return 0;
}

void fn_800B8C4C(s32 arg0) {
    *(s32 *)&lbl_80295BD8[0] = arg0;
    lbl_80295BD8[2] = 0xFFFF;
}

void fn_800B8C64(u16 arg0, u16 arg1, s32 arg2) {
    if ((arg0 == 0) && (arg2 == 0) && (arg1 == 2)) {
        *(u16 *)&lbl_80296000[4] = 0xFFFF;
        *(s32 *)&lbl_80296000[0x18] = 0;
    }
}

void fn_800B8CA0(u16 arg0, u16 arg1, s32 arg2) {
    if ((arg0 == 0) && (arg2 == 0) && (arg1 == 1)) {
        *(u16 *)&lbl_80296000[4] = 0;
        *(s32 *)&lbl_80296000[0x18] = 0;
    }
}

void fn_800B8CD4(u16 arg0, u16 arg1, s32 arg2) {
    s32 index;
    Struct80295FC0 *entry;

    if (lbl_802F29C8 < 8) {
        index = lbl_802F29C8;
        lbl_802F29C8 = index + 1;
        entry = (Struct80295FC0 *)((u8 *)lbl_80295FC0 + index * 8);
        entry->unk0 = arg0;
        entry->unk2 = arg1;
        entry->unk4 = arg2;
    }
}

s32 fn_800B8D08(Out_800B86C4 *out, s32 max) {
    Glob_800B86C4 *g = (Glob_800B86C4 *)lbl_80296000;
    s32 a;
    Node98_800B86C4 *base;
    u8 *it;
    s32 n;
    s32 i;
    Buf_800B86C4 buf;

    a = g->unk0;
    it = (u8 *)g + 0x1C;
    base = (Node98_800B86C4 *)((u8 *)g->unk0 + *(s32 *)((u8 *)g->unk0 + 0x14));
    n = 0;

    if (g->unk4 != 0) {
        return 0;
    }
    if (((u8 *)g)[0x133C] == 0) {
        return 0;
    }
    for (i = 0; i < 6; i++) {
        if (n >= max) {
            return n;
        }
        fn_800CCF10(a, it, i + 0x19, &buf);
        n++;
        out->v = buf;
        out->f0 = base[i + 0x19].unkC;
        out->f1 = base[i + 0x19].unk10;
        out->id = i + 0xF;
        out++;
    }
    for (i = 0; i < 5; i++) {
        if (n >= max) {
            return n;
        }
        fn_800CCF10(a, it, i + 0x1F, &buf);
        n++;
        out->v = buf;
        out->f0 = base[i + 0x1F].unkC;
        out->f1 = base[i + 0x1F].unk10;
        out->id = i + 0x15;
        out++;
    }
    return n;
}

void fn_800B8E74(s8 arg0) {
    lbl_80296000[0x133C] = arg0;
}
