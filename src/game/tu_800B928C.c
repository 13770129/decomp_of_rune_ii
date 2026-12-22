#include "types.h"

typedef struct Struct80297490 {
    s32 unk0;
    u16 unk4;
    u8 pad1b[0x12];
    u32 unk18;
    u8 pad2[0x17C0];
    u8 unk17DC;
    u8 unk17DD;
    u8 pad3[0x5A];
} Struct80297490;

typedef struct Struct80296000 {
    u32 unk0;
    u16 unk4;
} Struct80296000;

extern Struct80297490 lbl_80297490;
extern Struct80296000 lbl_80296000[];

typedef struct Struct80297450 {
    u16 unk0;
    u16 unk2;
    u32 unk4;
} Struct80297450;

extern Struct80297450 lbl_80297450[];
extern s32 lbl_802F29D0;

typedef struct {
    u16 unk0;
    u16 unk2;
    s32 unk4;
} Ev_800B928C;

typedef struct {
    s32 unk0;
    u16 unk4;
    u8 pad6[0x14 - 0x6];
    s32 unk14;
    s32 unk18;
} Glob_800B928C;

typedef void (*Handler_800B928C)(u16, u16, s32);

extern Ev_800B928C lbl_80295FC0[8];
extern s32 lbl_802F29C8;
extern void *memset(void *, s32, u32);
extern void fn_800AF5A0(s32, void *, void *, s32, s32, void *);
extern void fn_800B3A08(void);
extern void fn_800B39A0(s32, void *, void *, s32, s32);
extern void fn_800B8CD4(void);
extern void fn_800B8CA0(u16, u16, s32);
extern void fn_800B8C64(u16, u16, s32);


typedef struct {
    f32 x, y, z;
} Vec_800B928C;

typedef struct {
    s32 unk0;
    u16 unk4;
    u8 pad6[0x8 - 0x6];
    Vec_800B928C unk8;
    s32 unk14;
    s32 unk18;
} GlobV_800B928C;

extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern s32 fn_8006F470(s32, s32);
extern s32 fn_8006F0FC(s32, s32);
extern void fn_80068030(char *, u8);
extern int sprintf(char *, const char *, ...);

const char lbl_802F4AD8[] = "%3d%%";

#define S_800B928C(off) ((char *)lbl_80296000 + (off))
#define P_800B928C(off) (*(char **)((u8 *)it + (off)))

void fn_800B928C(s32 arg0, Vec_800B928C *arg1) {
    GlobV_800B928C *g = (GlobV_800B928C *)lbl_80296000;
    s32 a;
    Vec_800B928C *it = (Vec_800B928C *)((u8 *)g + 0x1C);
    u8 *q = (u8 *)g + 0xD0C;
    char *s0;
    char *s1;
    char *s2;
    char *s3;
    char *s4;
    char *s5;
    char *t0;
    char *t1;
    char *t2;
    char *t3;
    char *t4;

    g->unk4 = 1;
    g->unk8 = *arg1;
    g->unk14 = 0;
    g->unk18 = 0;
    ((u8 *)g)[0x133C] = 1;
    fn_800B3B90(g->unk0, it, q, 0, 0);
    a = ((GlobV_800B928C *)lbl_80296000)->unk0;
    *it = *arg1;
    g->unk4 = 1;
    g->unk18 = 0;
    fn_800AFA54(a, it, 0, 1);
    fn_800AF9F4(a, q, 0, 0);
    memset(lbl_80295FC0, 0, 0x40);
    lbl_802F29C8 = 0;
    fn_80068030(s0 = S_800B928C(0x1340), fn_8006F470(arg0, 0));
    fn_80068030(s1 = S_800B928C(0x1360), fn_8006F470(arg0, 1));
    fn_80068030(s2 = S_800B928C(0x1380), fn_8006F470(arg0, 2));
    fn_80068030(s3 = S_800B928C(0x13A0), fn_8006F470(arg0, 3));
    fn_80068030(s4 = S_800B928C(0x13C0), fn_8006F470(arg0, 4));
    fn_80068030(s5 = S_800B928C(0x13E0), fn_8006F470(arg0, 5));
    sprintf(t0 = S_800B928C(0x1400), lbl_802F4AD8, (u8)fn_8006F0FC(arg0, 0));
    sprintf(t1 = S_800B928C(0x1410), lbl_802F4AD8, (u8)fn_8006F0FC(arg0, 1));
    sprintf(t2 = S_800B928C(0x1420), lbl_802F4AD8, (u8)fn_8006F0FC(arg0, 2));
    sprintf(t3 = S_800B928C(0x1430), lbl_802F4AD8, (u8)fn_8006F0FC(arg0, 5));
    sprintf(t4 = S_800B928C(0x1440), lbl_802F4AD8, (u8)fn_8006F0FC(arg0, 4));
    P_800B928C(0x32C) = s0;
    P_800B928C(0x388) = s1;
    P_800B928C(0x3E4) = s2;
    P_800B928C(0x440) = s3;
    P_800B928C(0x49C) = s4;
    P_800B928C(0x4F8) = s5;
    P_800B928C(0x77C) = t0;
    P_800B928C(0x7D8) = t1;
    P_800B928C(0x834) = t2;
    P_800B928C(0x890) = t3;
    P_800B928C(0x8EC) = t4;
}

static inline void Clear_800B928C(void) {
    memset(lbl_80295FC0, 0, 0x40);
    lbl_802F29C8 = 0;
}

static inline void Dispatch_800B928C(Glob_800B928C *g, Handler_800B928C fp) {
    s32 i;

    switch (g->unk4) {
    case 1:
        fp = fn_800B8CA0;
        break;
    case 2:
        fp = fn_800B8C64;
        break;
    default:
        Clear_800B928C();
        return;
    }
    for (i = 0; i < lbl_802F29C8; i++) {
        Ev_800B928C *e = &lbl_80295FC0[i];

        fp(e->unk0, e->unk2, e->unk4);
        if (g->unk4 == 0xFFFF) {
            Clear_800B928C();
            return;
        }
    }
    lbl_802F29C8 = 0;
    fp(0xFFFF, 0xFFFF, 0);
    if (g->unk4 == 0xFFFF) {
        Clear_800B928C();
    }
}

s32 fn_800B9564(void) {
    Glob_800B928C *g = (Glob_800B928C *)lbl_80296000;
    u8 *q;
    u8 *it;

    if (g->unk4 == 0xFFFF) {
        return 1;
    }
    q = (u8 *)g + 0xD0C;
    it = (u8 *)g + 0x1C;
    fn_800AF5A0(g->unk0, it, q, 0, 0, fn_800B8CD4);
    fn_800B3A08();
    fn_800B39A0(((Glob_800B928C *)lbl_80296000)->unk0, it, q, 0, 0);
    if (g->unk4 != 0xFFFF) {
        Dispatch_800B928C(g, 0);
    }
end:
    ((Glob_800B928C *)lbl_80296000)->unk14++;
    ((Glob_800B928C *)lbl_80296000)->unk18++;
    return 0;
}


void fn_800B9738(s32 arg0) {
    lbl_80296000[0].unk0 = arg0;
    lbl_80296000[0].unk4 = 0xFFFF;
}

void fn_800B9750(u16 arg0, u16 arg1, s32 arg2) {
    if (arg0 == 0 && arg2 == 0 && arg1 == 2) {
        lbl_80297490.unk4 = 0xFFFF;
        lbl_80297490.unk18 = 0;
    }
}

void fn_800B978C(u16 arg0, u16 arg1, s32 arg2) {
    if (arg0 == 0 && arg2 == 0 && arg1 == 1) {
        lbl_80297490.unk4 = 0;
        lbl_80297490.unk18 = 0;
    }
}

void fn_800B97C0(u16 arg0, u16 arg1, s32 arg2) {

    s32 idx;
    u32 addr;

    idx = lbl_802F29D0;
    if (idx < 8) {
        lbl_802F29D0 = idx + 1;
        addr = (u32)&lbl_80297450[idx];
        *(u16 *)addr = arg0;
        *(u16 *)(addr + 2) = arg1;
        *(u32 *)(addr + 4) = arg2;
    }
}

typedef struct {
    s32 a, b, c;
} Buf_800B928C;

typedef struct {
    Buf_800B928C v;
    f32 f0;
    f32 f1;
    s16 id;
    u8 pad16[0x18 - 0x16];
} Out_800B928C;

extern void fn_800CCF10(s32, void *, u16, void *);

#define ITEM_800B928C(o, k, off, idv)                \
    fn_800CCF10(a, it, (k), &buf);                    \
    (o)->v = buf;                                     \
    (o)->f0 = *(f32 *)(base + (off));                 \
    (o)->f1 = *(f32 *)(base + (off) + 4);             \
    (o)->id = (idv)

#define ITEM2_800B928C(o, k, off)                     \
    fn_800CCF10(a, it, (k), &buf);                    \
    (o)->v = buf;                                     \
    (o)->f0 = *(f32 *)(base + (off));                 \
    (o)->f1 = *(f32 *)(base + (off) + 4)

s32 fn_800B97F4(Out_800B928C *out, s32 max) {
    Struct80297490 *g = &lbl_80297490;
    s32 a;
    u8 *base;
    u8 *it;
    Buf_800B928C buf;

    it = (u8 *)g + 0x1C;
    a = g->unk0;
    base = (u8 *)a + *(s32 *)((u8 *)a + 0x14);

    if (g->unk4 != 0) {
        return 0;
    }
    if (g->unk17DD == 0) {
        return 0;
    }
    if (max <= 0) {
        return 0;
    }
    ITEM_800B928C(&out[0], 0x1E, 0x11DC, 9);
    if (max <= 1) {
        return 1;
    }
    ITEM_800B928C(&out[1], 0x1F, 0x1274, 1);
    if (max <= 2) {
        return 2;
    }
    ITEM_800B928C(&out[2], 0x20, 0x130C, 2);
    if (max <= 3) {
        return 3;
    }
    ITEM2_800B928C(&out[3], 0x21, 0x13A4);
    switch (lbl_80297490.unk17DC) {
    case 0:
        out[3].id = 3;
        break;
    case 1:
        out[3].id = 4;
        break;
    case 2:
        out[3].id = 5;
        break;
    case 3:
        out[3].id = 6;
        break;
    case 4:
        out[3].id = 7;
        break;
    case 5:
        out[3].id = 8;
        break;
    }
    if (max <= 4) {
        return 4;
    }
    ITEM_800B928C(&out[4], 0x22, 0x143C, 0xA);
    if (max <= 5) {
        return 5;
    }
    ITEM_800B928C(&out[5], 0x23, 0x14D4, 0xB);
    if (max <= 6) {
        return 6;
    }
    ITEM_800B928C(&out[6], 0x24, 0x156C, 0xC);
    if (max <= 7) {
        return 7;
    }
    ITEM_800B928C(&out[7], 0x25, 0x1604, 0xE);
    if (max <= 8) {
        return 8;
    }
    ITEM_800B928C(&out[8], 0x26, 0x169C, 0xD);
    if (max <= 9) {
        return 9;
    }
    ITEM_800B928C(&out[9], 0x27, 0x1734, 0x8C);
    return 10;
}

void fn_800B9C24(s8 arg0) {
    lbl_80297490.unk17DD = arg0;
}
