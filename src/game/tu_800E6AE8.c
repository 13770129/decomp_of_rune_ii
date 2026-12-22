#include "types.h"

extern u8 *lbl_802F2AF8;
extern void fn_800AF5A0(s32, void *, void *, s32, s32, s32);
extern void fn_800B39A0(s32, void *, void *, void *, s32);
extern void fn_800B3A08(void);
extern void fn_800B40CC(void);
extern void fn_800BF830(void);
extern void fn_800BF358(void);
extern void fn_800B8258(s32);
extern void fn_800BEC7C(void);
extern void fn_800BB978(void);
extern void fn_800BB688(void);
extern void fn_800B73F0(void);
extern void fn_800F9FD8(void);

typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    u16 unk0A;
    u8 unk0C;
    u8 unk0D;
    s32 unk10;
} Init_800E6AE8;

typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    s16 unk0A;
    u16 unk0C;
    u16 unk0E;
    u16 unk10;
    u16 unk12;
    u8 unk14;
    u8 unk15;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} Head_800E6AE8;

typedef struct {
    u8 pad[0x5C];
} Elem5C_800E6AE8;

typedef struct {
    u8 pad0[0x22];
    s16 unk22;
    u8 pad24[0x2C - 0x24];
} Elem2C_800E6AE8;

typedef struct {
    s32 v[5];
} Pairs_800E6AE8;

const s32 lbl_8015E1B8[5] = { 0x00020002, 0x00030005, 0x00050008, 0x00060009, 0x00070004 };

extern void fn_800E5F50(s32, s32);
extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB4AC(void *);
extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);
extern s32 fn_8006F584(u8);
extern void fn_800B8134(u8, void *, u16, s32, s32);

typedef struct {
    u8 pad0[0x58];
    u16 unk58;
    u8 pad5A[0x5C - 0x5A];
} Row5C_800E6AE8x;

typedef struct {
    u16 unk0;
    u8 pad2[0x10 - 2];
} Lab10_800E6AE8x;

extern s32 fn_80066B94(u8, u16);
extern s32 fn_80068A64(u16);
extern s32 fn_80068B30(u16);
extern u16 fn_800D5A48(u16, s32);
extern u16 fn_800D5B14(u16);
extern s32 fn_800B7338(void);
extern void fn_800B7054(void);
extern s32 fn_800F9F34(void);
extern void fn_800E69B0(void);

static inline BOOL fn_800E6AE8_ok(u16 id) {
    s32 n = fn_80066B94(lbl_802F2AF8[0x14], id);
    s32 j;
    u16 c;

    if (fn_80068A64(id) == 0 && fn_80068B30(id) == 0) {
        return 0;
    }
    for (j = 0; j < 4; j++) {
        c = fn_800D5A48(id, j);
        if (c != 0 && c <= n) {
            return 1;
        }
    }
    c = fn_800D5B14(id);
    if (c != 0 && c <= n) {
        return 1;
    }
    return 0;
}

static inline void fn_800E6AE8_rows(void) {
    s32 t0;
    s16 top;
    Row5C_800E6AE8x *it;
    Lab10_800E6AE8x *lab;
    u16 **tbl;
    s32 k;
    s32 i;
    u8 *g;

    g = lbl_802F2AF8;
    top = *(s16 *)(g + 0x2246);
    it = (Row5C_800E6AE8x *)(g + 0x688);
    lab = (Lab10_800E6AE8x *)(g + 0x1FC4);
    tbl = (u16 **)(g + 0x5A8C);
    t0 = top;
    for (i = -8, k = t0 - 8; i < 24; i++, k++, it++, lab++) {
        if (k >= 0 && k < *(s16 *)(lbl_802F2AF8 + 0x2244)) {
            u16 id = *tbl[k];

            lab->unk0 = id + 5000;
            it->unk58 &= ~1;
            if (fn_800E6AE8_ok(id) != 0) {
                it->unk58 &= ~4;
            } else {
                it->unk58 |= 4;
            }
        } else {
            it->unk58 |= 1;
        }
    }
    g = lbl_802F2AF8;
    if (top <= 0) {
        ((Row5C_800E6AE8x *)(g + 0x688))[33].unk58 |= 1;
        ((Row5C_800E6AE8x *)(g + 0x688))[34].unk58 |= 1;
        ((Row5C_800E6AE8x *)(g + 0x688))[35].unk58 |= 1;
    } else {
        ((Row5C_800E6AE8x *)(g + 0x688))[33].unk58 &= ~1;
        ((Row5C_800E6AE8x *)(g + 0x688))[34].unk58 &= ~1;
        ((Row5C_800E6AE8x *)(g + 0x688))[35].unk58 &= ~1;
    }
    if (t0 + 16 >= *(s16 *)(lbl_802F2AF8 + 0x2244)) {
        ((Row5C_800E6AE8x *)(g + 0x688))[36].unk58 |= 1;
        ((Row5C_800E6AE8x *)(g + 0x688))[37].unk58 |= 1;
        ((Row5C_800E6AE8x *)(g + 0x688))[38].unk58 |= 1;
    } else {
        ((Row5C_800E6AE8x *)(g + 0x688))[36].unk58 &= ~1;
        ((Row5C_800E6AE8x *)(g + 0x688))[37].unk58 &= ~1;
        ((Row5C_800E6AE8x *)(g + 0x688))[38].unk58 &= ~1;
    }
}

static inline void fn_800E6AE8_rows2(void) {
    s16 top;
    Row5C_800E6AE8x *it;
    Lab10_800E6AE8x *lab;
    u16 **tbl;
    s32 k;
    s32 i;
    s32 t0;
    u8 *g;

    g = lbl_802F2AF8;
    top = *(s16 *)(g + 0x2246);
    it = (Row5C_800E6AE8x *)(g + 0x688);
    lab = (Lab10_800E6AE8x *)(g + 0x1FC4);
    tbl = (u16 **)(g + 0x5A8C);
    t0 = top;
    for (i = -8, k = t0 - 8; i < 24; i++, k++, it++, lab++) {
        if (k >= 0 && k < *(s16 *)(lbl_802F2AF8 + 0x2244)) {
            u16 id = *tbl[k];

            lab->unk0 = id + 5000;
            it->unk58 &= ~1;
            if (fn_800E6AE8_ok(id) != 0) {
                it->unk58 &= ~4;
            } else {
                it->unk58 |= 4;
            }
        } else {
            it->unk58 |= 1;
        }
    }
    g = lbl_802F2AF8;
    if (top <= 0) {
        ((Row5C_800E6AE8x *)(g + 0x688))[33].unk58 |= 1;
        ((Row5C_800E6AE8x *)(g + 0x688))[34].unk58 |= 1;
        ((Row5C_800E6AE8x *)(g + 0x688))[35].unk58 |= 1;
    } else {
        ((Row5C_800E6AE8x *)(g + 0x688))[33].unk58 &= ~1;
        ((Row5C_800E6AE8x *)(g + 0x688))[34].unk58 &= ~1;
        ((Row5C_800E6AE8x *)(g + 0x688))[35].unk58 &= ~1;
    }
    if (t0 + 16 >= *(s16 *)(lbl_802F2AF8 + 0x2244)) {
        ((Row5C_800E6AE8x *)(g + 0x688))[36].unk58 |= 1;
        ((Row5C_800E6AE8x *)(g + 0x688))[37].unk58 |= 1;
        ((Row5C_800E6AE8x *)(g + 0x688))[38].unk58 |= 1;
    } else {
        ((Row5C_800E6AE8x *)(g + 0x688))[36].unk58 &= ~1;
        ((Row5C_800E6AE8x *)(g + 0x688))[37].unk58 &= ~1;
        ((Row5C_800E6AE8x *)(g + 0x688))[38].unk58 &= ~1;
    }
}

static inline u16 fn_800E6AE8_id(u8 *g) {
    u16 *e = ((u16 **)(g + 0x5A8C))[((Head_800E6AE8 *)g)->unk0A];
    u16 id;

    if (e == 0) {
        id = 0xFFFF;
    } else {
        id = *e;
    }
    return id;
}

static inline void fn_800E6AE8_close(void) {
    Head_800E6AE8 *h = (Head_800E6AE8 *)lbl_802F2AF8;
    s32 a;
    Elem5C_800E6AE8 *it;

    a = h->unk00;
    it = (Elem5C_800E6AE8 *)((u8 *)h + 0x6C);
    h->unk08 = 9;
    ((Head_800E6AE8 *)lbl_802F2AF8)->unk20 = 0;
    fn_800AFA54(a, it, 0, 1);
    fn_800AFA54(a, &it[14], 0, 0);
    fn_800AFA54(a, &it[15], 0, 0);
    fn_800AFA54(a, &it[16], 0, 0);
    fn_800AFA54(a, &it[49], 0, 0);
}

static inline u16 fn_800E6AE8_tid(u8 *w, u16 **tbl) {
    u16 *e = tbl[((Head_800E6AE8 *)w)->unk0A];

    if (e == 0) {
        return 0xFFFF;
    }
    return *e;
}

static inline void fn_800E6AE8_call(u8 *w, u16 id) {
    fn_800B8134(w[0x14], w + 0x148C, id, fn_8006F584(w[0x14]), 0);
}

/* help block pasted into case 8: reuses w; tbl at function level shares its register with id */
s32 fn_800E6AE8(u16 arg0, u16 arg1, s32 arg2) {
    u16 **tbl;
    Head_800E6AE8 *w = (Head_800E6AE8 *)lbl_802F2AF8;

    if (w->unk08 == 0xFFFF) {
        return 0;
    }
    switch (w->unk08) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                w->unk08 = 0;
                ((Head_800E6AE8 *)lbl_802F2AF8)->unk20 = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                w->unk08 = 0xFFFF;
                ((Head_800E6AE8 *)lbl_802F2AF8)->unk20 = 0;
                ((Head_800E6AE8 *)lbl_802F2AF8)->unk12 = 0xD;
            }
            break;
        }
        break;
    case 3:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                switch (w->unk08) {
                case 3: {
                    s16 *d = (s16 *)w->unk04;

                    *(u16 *)d = fn_800E6AE8_id((u8 *)w);
                    d[1] = ((Head_800E6AE8 *)lbl_802F2AF8)->unk0A;
                    d[2] = *(s16 *)(lbl_802F2AF8 + 0x2246);
                    ((u8 *)d)[6] = lbl_802F2AF8[0x2248];
                    ((u8 *)d)[7] = lbl_802F2AF8[0x2249];
                    ((Head_800E6AE8 *)lbl_802F2AF8)->unk15 = 1;
                    break;
                }
                }
                switch (w->unk08) {
                case 3:
                    w->unk12 = 4;
                    break;
                }
                ((Head_800E6AE8 *)lbl_802F2AF8)->unk08 = 0xFFFF;
                ((Head_800E6AE8 *)lbl_802F2AF8)->unk20 = 0;
            }
            break;
        }
        break;
    case 4:
        switch (arg0) {
        case 0x10:
            if (arg2 == 0 && arg1 == 3) {
                fn_800E6AE8_rows();
            } else if (arg2 == 0 && arg1 == 4) {
                w->unk08 = 0;
                ((Head_800E6AE8 *)lbl_802F2AF8)->unk20 = 0;
            }
            break;
        }
        break;
    case 5:
        switch (arg0) {
        case 0x10:
            if (arg2 == 0 && arg1 == 5) {
                fn_800E6AE8_rows2();
            } else if (arg2 == 0 && arg1 == 6) {
                w->unk08 = 0;
                ((Head_800E6AE8 *)lbl_802F2AF8)->unk20 = 0;
            }
            break;
        }
        break;
    case 6:
        fn_800E69B0();
        break;
    case 7:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                w->unk08 = 8;
                ((Head_800E6AE8 *)lbl_802F2AF8)->unk20 = 0;
            }
            break;
        }
        break;
    case 8:
        switch (arg0) {
        case 0xFFFF:
            if (fn_800B7338() == 0xFFFF) {
                fn_800E6AE8_close();
                {
                    Pairs_800E6AE8 pairs;

                    w = (Head_800E6AE8 *)lbl_802F2AF8;
                    tbl = (u16 **)((u8 *)w + 0x5A8C);
                    pairs = *(Pairs_800E6AE8 *)lbl_8015E1B8;
                    if (fn_800B40BC() != 0) {
                        fn_800B3FDC();
                    }
                    fn_800BF72C(0x20, 0x51);
                    fn_800BF204(&pairs, 5);
                    fn_800E6AE8_call((u8 *)w, fn_800E6AE8_tid((u8 *)w, tbl));
                }
                fn_800B7054();
            }
            break;
        }
        break;
    case 9:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                u8 sp8[0xC];

                fn_800CCF10(w->unk00, (u8 *)w + 0x6C, w->unk0C, sp8);
                fn_800BB4AC(sp8);
                ((Head_800E6AE8 *)lbl_802F2AF8)->unk08 = 0;
                ((Head_800E6AE8 *)lbl_802F2AF8)->unk20 = 0;
            }
            break;
        }
        break;
    case 10:
        if (fn_800F9F34() == 0xFFFF) {
            ((Head_800E6AE8 *)lbl_802F2AF8)->unk08 = 0;
            ((Head_800E6AE8 *)lbl_802F2AF8)->unk20 = 0;
        }
        break;
    }
    return ((Head_800E6AE8 *)lbl_802F2AF8)->unk08 == (u16)0xFFFF;
}

void fn_800E7348(void) {
    if (*(u16 *)(lbl_802F2AF8 + 8) != 0xFFFF) {
        fn_800AF5A0(*(s32 *)lbl_802F2AF8, lbl_802F2AF8 + 0x6C, lbl_802F2AF8 + 0x14E8, 0, 0,
                    *(s32 *)(lbl_802F2AF8 + 0x18));
        fn_800B40CC();
        fn_800B3A08();
        fn_800B39A0(*(s32 *)lbl_802F2AF8, lbl_802F2AF8 + 0x6C, lbl_802F2AF8 + 0x14E8,
                    lbl_802F2AF8 + 0x1EB4, 0);
        fn_800BF830();
        fn_800BF358();
        fn_800B8258(0);
        switch (*(u16 *)(lbl_802F2AF8 + 8)) {
        case 6:
            fn_800BEC7C();
            break;
        default:
            if (*(s16 *)(lbl_802F2AF8 + 0x2244) > 0) {
                fn_800BB978();
            } else {
                fn_800BB688();
            }
            break;
        }
        switch (*(u16 *)(lbl_802F2AF8 + 8)) {
        case 7:
        case 8:
        case 9:
            fn_800B73F0();
            break;
        }
        if (*(u16 *)(lbl_802F2AF8 + 8) == 0xA) {
            fn_800F9FD8();
        }
        *(s32 *)(lbl_802F2AF8 + 0x1C) += 1;
        *(s32 *)(lbl_802F2AF8 + 0x20) += 1;
    }
}

void fn_800E744C(u8 *arg0, Init_800E6AE8 *arg1) {
    Pairs_800E6AE8 pairs;
    u8 *w;
    u16 **tbl;
    u16 *e;
    u16 id;

    w = arg0;
    lbl_802F2AF8 = w;
    ((Head_800E6AE8 *)w)->unk00 = arg1->unk00;
    ((Head_800E6AE8 *)lbl_802F2AF8)->unk04 = arg1->unk04;
    ((Head_800E6AE8 *)lbl_802F2AF8)->unk08 = 1;
    ((Head_800E6AE8 *)lbl_802F2AF8)->unk0E = arg1->unk08;
    ((Head_800E6AE8 *)lbl_802F2AF8)->unk10 = arg1->unk0A;
    ((Head_800E6AE8 *)lbl_802F2AF8)->unk12 = 0xFFFF;
    ((Head_800E6AE8 *)lbl_802F2AF8)->unk14 = arg1->unk0C;
    ((Head_800E6AE8 *)lbl_802F2AF8)->unk15 = 0;
    ((Head_800E6AE8 *)lbl_802F2AF8)->unk18 = arg1->unk10;
    ((Head_800E6AE8 *)lbl_802F2AF8)->unk1C = 0;
    ((Head_800E6AE8 *)lbl_802F2AF8)->unk20 = 0;
    if (arg1->unk0D != 0) {
        u8 *v = arg1->unk04;

        ((Head_800E6AE8 *)lbl_802F2AF8)->unk0A = *(s16 *)v;
        *(s16 *)(lbl_802F2AF8 + 0x2246) = *(s16 *)(v + 2);
        lbl_802F2AF8[0x2248] = v[4];
        lbl_802F2AF8[0x2249] = v[5];
        *(u16 *)(lbl_802F2AF8 + 0x224A) = *(u16 *)(v + 6);
    } else {
        ((Head_800E6AE8 *)lbl_802F2AF8)->unk0A = 0;
        *(s16 *)(lbl_802F2AF8 + 0x2246) = 0;
        lbl_802F2AF8[0x2248] = 0;
        lbl_802F2AF8[0x2249] = 0;
        *(u16 *)(lbl_802F2AF8 + 0x224A) = 0xFFFF;
    }
    fn_80062A78(lbl_802F2AF8 + 0x24, 0xA, 4);
    fn_800B3B90(*(s32 *)lbl_802F2AF8, lbl_802F2AF8 + 0x6C, lbl_802F2AF8 + 0x14E8, lbl_802F2AF8 + 0x1EB4, 0);
    {
        Head_800E6AE8 *h = (Head_800E6AE8 *)lbl_802F2AF8;
        s32 a = h->unk00;
        Elem5C_800E6AE8 *it = (Elem5C_800E6AE8 *)((u8 *)h + 0x6C);

        h->unk08 = 1;
        *(s32 *)(lbl_802F2AF8 + 0x20) = 0;
        fn_800AFA54(a, it, 0, 1);
        fn_800AFA54(a, &it[14], 0, 0);
        fn_800AFA54(a, &it[15], 0, 0);
        fn_800AFA54(a, &it[16], 0, 0);
        fn_800AFA54(a, &it[49], 0, 0);
    }
    {
        Elem2C_800E6AE8 *q;
        s32 a;

        a = *(s32 *)lbl_802F2AF8;
        q = (Elem2C_800E6AE8 *)(lbl_802F2AF8 + 0x1D80);

        fn_800AF9F4(a, &q[0], 0xB, 0);
        fn_800AF9F4(a, &q[1], 0xB, 0);
        fn_800AF9F4(a, &q[2], 0xB, 0);
        fn_800AF9F4(a, &q[3], 0xB, 0);
        fn_800AF9F4(a, &q[4], 0xB, 0);
        fn_800AF9F4(a, &q[5], 0xB, 0);
        q[0].unk22 = 0;
        q[1].unk22 = 4;
        q[2].unk22 = 8;
        q[3].unk22 = 0;
        q[4].unk22 = 4;
        q[5].unk22 = 8;
    }
    {
        u8 sp8[0xC];
        Head_800E6AE8 *m = (Head_800E6AE8 *)lbl_802F2AF8;

        s16 x = *(s16 *)(lbl_802F2AF8 + 0x2246);
        s16 a = m->unk0A;

        a -= x;
        m->unk0C = a + 0x19;
        fn_800CCF10(m->unk00, lbl_802F2AF8 + 0x6C, m->unk0C, sp8);
        fn_800BB4AC(sp8);
    }
    fn_800E5F50(lbl_802F2AF8[0x2249], lbl_802F2AF8[0x2248]);
    w = lbl_802F2AF8;
    tbl = (u16 **)(w + 0x5A8C);
    pairs = *(Pairs_800E6AE8 *)lbl_8015E1B8;
    if (fn_800B40BC() != 0) {
        fn_800B3FDC();
    }
    fn_800BF72C(0x20, 0x51);
    fn_800BF204(&pairs, 5);
    e = tbl[((Head_800E6AE8 *)w)->unk0A];
    if (e == 0) {
        id = 0xFFFF;
    } else {
        id = *e;
    }
    fn_800B8134(w[0x14], w + 0x148C, id, fn_8006F584(w[0x14]), 0);
}
