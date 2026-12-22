#include "types.h"

extern s32 sprintf(char *, const char *, ...);
extern char *strcpy(char *, const char *);
extern u16 lbl_80295BD8[];
extern void *memset(void *, s32, u32);

typedef struct {
    u8 r, g, b, a;
} GXColor;

typedef struct {
    u32 unk0;
    u16 unk4;
    u8 unk6[0xC3E];
} UnkStruct;

extern UnkStruct lbl_80294310[];

typedef struct {
    s16 unk0;
    s16 unk2;
    s32 unk4;
} UnkStruct800B84E0;

typedef struct {
    f32 x, y, z;
} Vec_800B763C;

typedef struct {
    s32 unk0;
    u16 unk4;
    u8 pad6[0x8 - 0x6];
    Vec_800B763C unk8;
    s32 unk14;
    s32 unk18;
    Vec_800B763C unk1C;
    u8 pad28[0x74C - 0x28];
    u8 q[0xABC - 0x74C];
    u8 r[0x10];
} Glob_800B763C;

typedef struct {
    s32 a, b, c;
} Buf_800B763C;

typedef struct {
    Buf_800B763C v;
    f32 f0;
    f32 f1;
    s16 id;
    u8 pad16[0x18 - 0x16];
} Out_800B763C;

typedef struct {
    u16 unk0;
    u16 unk2;
    s32 unk4;
} U16E_800B763C;

typedef void (*Handler_800B763C)(u16, u16, s32, s32);

extern UnkStruct800B84E0 lbl_80295B98[8];
extern s32 lbl_802F29C0;
extern UnkStruct800B84E0 lbl_80294290[2][8];
s32 lbl_802F29B8[2];

extern u32 fn_80067E80(s32, s32);
extern s16 fn_8006A8C4(s32, s32);
extern s16 fn_8006A798(s32, s32);
extern s16 fn_80066AB8(s32, s32);
extern s16 fn_8006904C(s32, s32, s32);
extern u8 fn_800D5C90(s32);
extern u8 fn_800D5C5C(s32);
extern s16 fn_800681EC(s32);
extern s16 fn_80068108(s32);
extern u16 fn_800D5CC4(s32);
extern u8 fn_800D5CF8(s32);
extern s32 fn_80066B94(s32, s32);
extern s32 fn_800D5C28(s32);
extern void fn_80068030(char *, u8);
extern s32 fn_80068988(s32, s32);
extern s32 fn_80068E84(s32);
extern s32 fn_800690D0(s32, s32);
extern char *fn_800D5AE8(s32);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void fn_800AF5A0(s32, void *, void *, s32, s32, void *);
extern void fn_800B3A08(void);
extern void fn_800B39A0(s32, void *, void *, void *, s32);

#define P_800B763C(i) ((u8 *)&lbl_80294310[i])
#define C_800B763C(q, off) (*(GXColor *)((q) + (off)))

typedef struct {
    u8 pad0[0x1C];
    u8 w[0x74C - 0x1C];
    u8 q[0xABC - 0x74C];
    u8 r[0xBFC - 0xABC];
    s16 unkBFC;
    s16 unkBFE;
    u8 unkC00;
    u8 unkC01;
    u8 padC02[2];
    char sC04[8];
    char sC0C[8];
    char sC14[0x14];
    char sC28[8];
    char sC30[8];
    char sC38[8];
    char sC40[4];
} Plr_800B763C;

void fn_800B763C(s32 arg0, s32 arg1, s32 arg2, u8 arg3, s32 idx) {
    u32 ok;
    Plr_800B763C *p;
    u8 *w;
    u8 *q;
    u8 *r;
    extern const char lbl_802F4AB8[5];
    extern const char lbl_802F4AC0[3];
    extern const char lbl_802F4AC4[2];

    p = (Plr_800B763C *)P_800B763C(idx);
    ok = fn_80067E80(arg0, arg1);
    w = p->w;
    q = p->q;
    r = p->r;
    if (arg3) {
        p->unkBFC = fn_8006A8C4(arg0, arg1);
        p->unkBFE = fn_8006A798(arg0, arg1);
        if (p->unkBFC > 30) {
            C_800B763C(q, 0x1E4) = (GXColor){ 0xE6, 0x00, 0x00, 0xFF };
            C_800B763C(q, 0x1E8) = (GXColor){ 0xE6, 0x00, 0x00, 0xFF };
            C_800B763C(q, 0x1EC) = (GXColor){ 0xE6, 0x00, 0x00, 0xFF };
            C_800B763C(q, 0x1F0) = (GXColor){ 0xE6, 0x00, 0x00, 0xFF };
        } else {
            C_800B763C(q, 0x1E4) = (GXColor){ 0xE6, 0xE6, 0xE6, 0xFF };
            C_800B763C(q, 0x1E8) = (GXColor){ 0xE6, 0xE6, 0xE6, 0xFF };
            C_800B763C(q, 0x1EC) = (GXColor){ 0xE6, 0xE6, 0xE6, 0xFF };
            C_800B763C(q, 0x1F0) = (GXColor){ 0xE6, 0xE6, 0xE6, 0xFF };
        }
    } else {
        p->unkBFC = fn_80066AB8(arg0, arg1);
        p->unkBFE = fn_8006904C(arg0, arg1, arg2);
    }
    p->unkC00 = fn_800D5C90(arg1);
    p->unkC01 = fn_800D5C5C(arg1);
    *(s16 *)(r + 0x40) = fn_800681EC(arg1);
    *(s16 *)(r + 0x50) = fn_80068108(arg1);
    sprintf(p->sC04, lbl_802F4AB8, fn_800D5CC4(arg1));
    sprintf(p->sC0C, lbl_802F4AC0, fn_800D5CF8(arg1));
    sprintf(p->sC28, lbl_802F4AC0, p->unkBFE);
    sprintf(p->sC30, lbl_802F4AC0, p->unkBFC);
    sprintf(p->sC38, lbl_802F4AC0, fn_80066B94(arg0, arg1));
    fn_80068030(p->sC14, fn_800D5C28(arg1));
    strcpy(p->sC40, lbl_802F4AC4);
    if (fn_80068988(arg0, arg1) != 0) {
        C_800B763C(q, 0x160) = (GXColor){ 0xFF, 0x00, 0x00, 0xFF };
        C_800B763C(q, 0x164) = (GXColor){ 0xFF, 0x00, 0x00, 0xFF };
        C_800B763C(q, 0x168) = (GXColor){ 0xFF, 0x00, 0x00, 0xFF };
        C_800B763C(q, 0x16C) = (GXColor){ 0xFF, 0x00, 0x00, 0xFF };
    } else {
        C_800B763C(q, 0x160) = (GXColor){ 0xE6, 0xE6, 0xE6, 0xFF };
        C_800B763C(q, 0x164) = (GXColor){ 0xE6, 0xE6, 0xE6, 0xFF };
        C_800B763C(q, 0x168) = (GXColor){ 0xE6, 0xE6, 0xE6, 0xFF };
        C_800B763C(q, 0x16C) = (GXColor){ 0xE6, 0xE6, 0xE6, 0xFF };
    }
    if (ok == 0 || fn_80068E84(arg1) == 0 || (!arg3 && fn_800690D0(arg0, arg2) == 0)) {
        *(u16 *)(w + 0x1C8) |= 1;
        *(u16 *)(w + 0x224) |= 1;
        *(s32 *)(w + 0x104) = 0;
        *(s32 *)(w + 0x160) = 0;
        *(s32 *)(w + 0x2D0) = 0;
        *(s32 *)(w + 0x32C) = 0;
        *(s32 *)(w + 0x388) = 0;
        *(s32 *)(w + 0x3E4) = 0;
        *(s32 *)(w + 0x440) = 0;
        *(s32 *)(w + 0x4F8) = 0;
    } else {
        *(u16 *)(w + 0x1C8) &= ~1;
        *(u16 *)(w + 0x224) &= ~1;
        *(char **)(w + 0x104) = p->sC04;
        *(char **)(w + 0x160) = fn_800D5AE8(arg1);
        *(char **)(w + 0x2D0) = p->sC0C;
        *(char **)(w + 0x32C) = p->sC14;
        *(char **)(w + 0x388) = p->sC28;
        *(char **)(w + 0x3E4) = p->sC40;
        *(char **)(w + 0x440) = p->sC30;
        *(char **)(w + 0x4F8) = p->sC38;
    }
}

const char lbl_802F4AB8[] = "%03d";
const char lbl_802F4AC0[] = "%d";
const char lbl_802F4AC4[] = "/";

void fn_800B796C(u16 arg0, u16 arg1, s32 arg2, s32 arg3) {
    if (arg0 != 0) {
        return;
    }
    if (arg2 != 0) {
        return;
    }
    if (arg1 != 2) {
        return;
    }
    lbl_80294310[arg3].unk4 = 0xFFFF;
    *(s32 *)&lbl_80294310[arg3].unk6[0x12] = 0;
}

void fn_800B79B0(u16 arg0, u16 arg1, s32 arg2, s32 arg3) {
    if (arg0 != 0) {
        return;
    }
    if (arg2 != 0) {
        return;
    }
    if (arg1 != 1) {
        return;
    }
    lbl_80294310[arg3].unk4 = 0;
    *(s32 *)&lbl_80294310[arg3].unk6[0x12] = 0;
}

static inline void Push_800B763C(s32 pl, s16 arg0, s16 arg1, s32 arg2) {
    if (lbl_802F29B8[pl] < 8) {
        lbl_80294290[pl][lbl_802F29B8[pl]].unk0 = arg0;
        lbl_80294290[pl][lbl_802F29B8[pl]].unk2 = arg1;
        lbl_80294290[pl][lbl_802F29B8[pl]].unk4 = arg2;
        lbl_802F29B8[pl]++;
    }
}

void fn_800B79EC(s16 arg0, s16 arg1, s32 arg2) {
    Push_800B763C(1, arg0, arg1, arg2);
}

void fn_800B7A24(s16 arg0, s16 arg1, s32 arg2) {
    s32 idx;
    UnkStruct800B84E0 *entry;

    idx = lbl_802F29B8[0];
    if (idx < 8) {
        entry = &lbl_80294290[0][idx];
        lbl_802F29B8[0] = idx + 1;
        entry->unk0 = arg0;
        entry->unk2 = arg1;
        entry->unk4 = arg2;
    }
}

#define ITEM_800B763C(o, k, off, idv)                \
    fn_800CCF10(a, it, (k), &buf);                    \
    (o)->v = buf;                                     \
    (o)->f0 = *(f32 *)(base + (off));                 \
    (o)->f1 = *(f32 *)(base + (off) + 4);             \
    (o)->id = (idv)

#define ITEM2_800B763C(o, k, off)                     \
    fn_800CCF10(a, it, (k), &buf);                    \
    (o)->v = buf;                                     \
    (o)->f0 = *(f32 *)(base + (off));                 \
    (o)->f1 = *(f32 *)(base + (off) + 4)

s32 fn_800B7A58(Out_800B763C *out, s32 max, s32 idx) {
    Glob_800B763C *g = (Glob_800B763C *)P_800B763C(idx);
    s32 a;
    u8 *base;
    u8 *it;
    Buf_800B763C buf;

    it = (u8 *)g + 0x1C;
    a = g->unk0;
    base = (u8 *)a + *(s32 *)((u8 *)a + 0x14);

    if (g->unk4 != 0) {
        return 0;
    }
    if (max <= 0) {
        return 0;
    }
    ITEM_800B763C(&out[0], 0xE, 0x85C, 0x2A);
    if (max <= 1) {
        return 1;
    }
    ITEM_800B763C(&out[1], 0xF, 0x8F4, 0x2B);
    if (max <= 2) {
        return 2;
    }
    ITEM2_800B763C(&out[2], 4, 0x26C);
    switch (((u8 *)g)[0xC00]) {
    case 0:
        out[2].id = 0x2C;
        break;
    case 1:
        out[2].id = 0x2D;
        break;
    case 2:
        out[2].id = 0x2E;
        break;
    case 3:
        out[2].id = 0x2F;
        break;
    case 4:
        out[2].id = 0x30;
        break;
    case 5:
        out[2].id = 0x31;
        break;
    }
    if (max <= 3) {
        return 3;
    }
    ITEM2_800B763C(&out[3], 5, 0x304);
    switch (((u8 *)g)[0xC01]) {
    case 0:
        out[3].id = 0x32;
        break;
    case 1:
        out[3].id = 0x33;
        break;
    case 3:
        out[3].id = 0x34;
        break;
    case 2:
        out[3].id = 0x35;
        break;
    case 4:
        out[3].id = 0x36;
        break;
    }
    if (max <= 4) {
        return 4;
    }
    ITEM_800B763C(&out[4], 0x10, 0x98C, 0x37);
    if (max <= 5) {
        return 5;
    }
    ITEM_800B763C(&out[5], 0x11, 0xA24, 0x38);
    if (max <= 6) {
        return 6;
    }
    ITEM_800B763C(&out[6], 0x12, 0xABC, 0x39);
    if (max <= 7) {
        return 7;
    }
    ITEM_800B763C(&out[7], 0x13, 0xB54, 0x3A);
    return 8;
}

void fn_800B7E30(s32 arg0, s32 arg1) {
    UnkStruct *temp;

    temp = &lbl_80294310[arg1];
    *(s16 *)&temp->unk6[0xBF8] += arg0;
    sprintf((char *)&temp->unk6[0xC22], lbl_802F4AC0, *(s16 *)&temp->unk6[0xBF8]);
}

void fn_800B7E7C(s16 arg0, s16 arg1, s32 arg2) {
    UnkStruct *temp;

    temp = &lbl_80294310[arg2];
    *(s16 *)&temp->unk6[0xBF6] = arg0;
    *(s16 *)&temp->unk6[0xBF8] = arg1;
    sprintf((char *)&temp->unk6[0xC2A], lbl_802F4AC0, arg0);
    sprintf((char *)&temp->unk6[0xC22], lbl_802F4AC0, arg1);
}

void fn_800B7EF0(s32 arg0, s32 arg1, s32 arg2) {
    fn_800B763C(arg0, arg1, 0xFFFF, 1, arg2);
}

void fn_800B7F20(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    fn_800B763C(arg0, arg1, arg2, 0, arg3);
}

void fn_800B7F48(s32 arg0) {
    lbl_80294310[arg0].unk4 = 0xFFFF;
}

static inline void fn_800B7F68_go(Glob_800B763C *g, u16 st) {
    s32 a;
    u8 *it;
    u8 *q;
    s32 i;

    a = g->unk0;
    it = (u8 *)g + 0x1C;
    g->unk4 = st;
    q = (u8 *)g + 0x74C;
    g->unk18 = 0;
    fn_800AFA54(a, it, 2, 1);
    for (i = 0; i < 0x14; i++, q += 0x2C) {
        fn_800AF9F4(a, q, 2, 0);
    }
}

void fn_800B7F68(s32 idx) {
    Glob_800B763C *g = (Glob_800B763C *)P_800B763C(idx);

    if (g->unk4 != 0xFFFF) {
        fn_800B7F68_go(g, 2);
    }
}

void fn_800B8010(s32 arg0, Vec_800B763C *arg1, s32 arg2, s32 idx) {
    s32 a;
    Glob_800B763C *g = (Glob_800B763C *)P_800B763C(idx);

    g->unk4 = 1;
    g->unk8 = *arg1;
    g->unk14 = 0;
    g->unk18 = 0;
    fn_800B3B90(g->unk0, &g->unk1C, g->q, g->r, 0);
    {
        Vec_800B763C *d = &g->unk1C;

        *d = *arg1;
    }
    a = g->unk0;
    g->unk4 = 1;
    g->unk18 = 0;
    fn_800AFA54(a, &g->unk1C, 0, 1);
    fn_800AF9F4(a, g->q, 0, 0);
    memset(lbl_80294290[idx], 0, 0x40);
    lbl_802F29B8[idx] = 0;
    fn_800B7EF0(arg0, arg2, idx);
}

void fn_800B8134(s32 arg0, Vec_800B763C *arg1, s32 arg2, s32 arg3, s32 idx) {
    s32 a;
    Glob_800B763C *g = (Glob_800B763C *)P_800B763C(idx);

    g->unk4 = 1;
    g->unk8 = *arg1;
    g->unk14 = 0;
    g->unk18 = 0;
    fn_800B3B90(g->unk0, &g->unk1C, g->q, g->r, 0);
    {
        Vec_800B763C *d = &g->unk1C;

        *d = *arg1;
    }
    a = g->unk0;
    g->unk4 = 1;
    g->unk18 = 0;
    fn_800AFA54(a, &g->unk1C, 0, 1);
    fn_800AF9F4(a, g->q, 0, 0);
    memset(lbl_80294290[idx], 0, 0x40);
    lbl_802F29B8[idx] = 0;
    fn_800B7F20(arg0, arg2, arg3, idx);
}

static inline void Clear_800B763C(s32 idx) {
    memset(lbl_80294290[idx], 0, 0x40);
    lbl_802F29B8[idx] = 0;
}

void fn_800B79EC(s16, s16, s32);
void fn_800B7A24(s16, s16, s32);
void *lbl_802F2570[2] = { fn_800B7A24, fn_800B79EC };

static inline s32 Body_800B8258(s32 idx, Handler_800B763C fp, U16E_800B763C *row) {
    Glob_800B763C *g = (Glob_800B763C *)P_800B763C(idx);
    s32 i;

    if (g->unk4 == 0xFFFF) {
        return 1;
    }
    fn_800AF5A0(g->unk0, &g->unk1C, g->q, 0, 0, lbl_802F2570[idx]);
    fn_800B3A08();
    fn_800B39A0(g->unk0, &g->unk1C, g->q, g->r, 0);
    if (g->unk4 != 0xFFFF) {
        switch (g->unk4) {
        case 1:
            fp = (Handler_800B763C)fn_800B79B0;
            break;
        case 2:
            fp = (Handler_800B763C)fn_800B796C;
            break;
        default:
            Clear_800B763C(idx);
            goto end;
        }
        for (i = 0; i < lbl_802F29B8[idx]; i++) {
            row = (U16E_800B763C *)lbl_80294290[idx];

            fp(row[i].unk0, row[i].unk2, row[i].unk4, idx);
            if (g->unk4 == 0xFFFF) {
                memset(row, 0, 0x40);
                lbl_802F29B8[idx] = 0;
                goto end;
            }
        }
        lbl_802F29B8[idx] = 0;
        fp(0xFFFF, 0xFFFF, 0, idx);
        if (g->unk4 == 0xFFFF) {
            Clear_800B763C(idx);
        }
    }
end:
    g->unk14++;
    g->unk18++;
    return 0;
}

s32 fn_800B8258(s32 idx) {
    return Body_800B8258(idx, 0, 0);
}

void fn_800B8438(s32 arg0) {
    s32 i;

    for (i = 0; i < 2; i++) {
        lbl_80294310[i].unk0 = arg0;
        lbl_80294310[i].unk4 = 0xFFFF;
    }
}

void fn_800B8470(u16 arg0, u16 arg1, s32 arg2) {
    if (arg0 != 0) {
        return;
    }
    if (arg2 != 0) {
        return;
    }
    if (arg1 != 2) {
        return;
    }
    lbl_80295BD8[2] = 0xFFFF;
    *(s32 *)&lbl_80295BD8[12] = 0;
}

void fn_800B84AC(u16 arg0, u16 arg1, s32 arg2) {
    if (arg0 != 0) {
        return;
    }
    if (arg2 != 0) {
        return;
    }
    if (arg1 != 1) {
        return;
    }
    lbl_80295BD8[2] = 0;
    *(s32 *)&lbl_80295BD8[12] = 0;
}

void fn_800B84E0(s16 arg0, s16 arg1, s32 arg2) {
    s32 idx;
    UnkStruct800B84E0 *entry;

    idx = lbl_802F29C0;
    if (idx < 8) {
        entry = &lbl_80295B98[idx];
        lbl_802F29C0 = idx + 1;
        entry->unk0 = arg0;
        entry->unk2 = arg1;
        entry->unk4 = arg2;
    }
}
