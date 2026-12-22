#include "types.h"

typedef struct {
    u8 r, g, b, a;
} GXColor_800C4374;

typedef struct {
    u8 pad0[0x58];
    u16 unk58;
    u8 pad5A[0x5C - 0x5A];
} Item_800C4374;

typedef struct {
    u16 unk0;
    u8 pad2[0x10 - 0x2];
} Lab_800C4374;

typedef struct {
    u8 pad[0x2C];
} Obj_800C4374;

typedef struct {
    GXColor_800C4374 c[4];
    u8 pad10[0x2C - 0x10];
} Card_800C4374;

typedef struct {
    u8 pad0[0x11];
    u8 unk11;
    u8 pad12[0x14 - 0x12];
    u16 ids[30];
} Deck_800C4374;

typedef struct {
    s32 unk0;
    s16 *unk4;
    u16 unk8;
    s16 unkA;
    u16 unkC;
    u8 padE[0x12 - 0xE];
    s16 unk12;
    u8 unk14;
    u8 unk15;
    u8 pad16[0x20 - 0x16];
    s32 unk20;
} Head_800C4374;

typedef struct {
    u8 pad0[0x6C];
    Item_800C4374 items[1];
} Items_800C4374;

typedef struct {
    f32 x, y, z;
} Vec_800C4374;

typedef struct {
    Vec_800C4374 pos;
    f32 unkC;
    f32 unk10;
    s16 unk14;
    u8 pad16[2];
} Marker_800C4374;

typedef struct {
    u8 pad0[0xC];
    f32 unkC;
    f32 unk10;
    u8 pad14[0x98 - 0x14];
} Node_800C4374;

typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
} Pad_800C4374;

typedef struct {
    u8 pad0[0x44];
    Pad_800C4374 unk44;
} Input_800C4374;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800C4374;

extern u8 *lbl_802F2A28;

#define H_800C4374 ((Head_800C4374 *)lbl_802F2A28)

extern Deck_800C4374 *fn_8006A75C(u8, u16);
extern s32 fn_800690D0(u8, u16);
extern u16 fn_800682E0(u16);
extern s32 fn_800BB678(void);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB2D8(void *);
extern void fn_800BF63C(s32);
extern void fn_800BC910(u8, u16);
extern void fn_800BD4A4(u8, u16);
extern void fn_8006F55C(u8, u16);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800BCBB4(void);
extern void fn_800BD684(void);
extern void fn_800BB410(void);
extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_800BE894(s32, s32, s32, void *);
extern void fn_800F9D64(u8, void *, s32);
extern s32 fn_800BEBD8(void);
extern s32 fn_800BEBC8(void);
extern s32 fn_800F9F34(void);

static inline void fn_800C4374_refresh(u8 *g, s16 sel) {
    u16 *id;
    Item_800C4374 *it;
    Lab_800C4374 *lab;
    s32 i;

    it = &((Items_800C4374 *)g)->items[18];
    lab = (Lab_800C4374 *)(g + 0x1C1C);
    id = ((Deck_800C4374 **)(g + 0x1E1C))[sel]->ids;
    if (fn_800690D0(((Head_800C4374 *)g)->unk14, sel) != 0) {
        for (i = 0; i < 30; i++, it++, lab++, id++) {
            lab->unk0 = fn_800682E0(*id);
            if (lab->unk0 == 0x1388) {
                it->unk58 |= 1;
            } else {
                it->unk58 &= ~1;
            }
        }
    } else {
        for (i = 0; i < 30; i++, it++, lab++) {
            it->unk58 |= 1;
        }
    }
}

static inline void fn_800C4374_colors(s16 sel) {
    Card_800C4374 *c;
    s32 i;

    for (i = 0, c = (Card_800C4374 *)(lbl_802F2A28 + 0x1290); i < 8; i++, c += 2) {
        if (i == sel && fn_800690D0(H_800C4374->unk14, sel) != 0) {
            { GXColor_800C4374 c0[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; c[0].c[0] = c0[0]; }
            { GXColor_800C4374 c1[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; c[0].c[1] = c1[0]; }
            { GXColor_800C4374 c2[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; c[0].c[2] = c2[0]; }
            { GXColor_800C4374 c3[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; c[0].c[3] = c3[0]; }
            { GXColor_800C4374 c4[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; c[1].c[0] = c4[0]; }
            { GXColor_800C4374 c5[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; c[1].c[1] = c5[0]; }
            { GXColor_800C4374 c6[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; c[1].c[2] = c6[0]; }
            { GXColor_800C4374 c7[1] = { { 0xFF, 0xFF, 0xFF, 0xFF } }; c[1].c[3] = c7[0]; }
        } else {
            { GXColor_800C4374 c0[1] = { { 0x80, 0x80, 0x80, 0x80 } }; c[0].c[0] = c0[0]; }
            { GXColor_800C4374 c1[1] = { { 0x80, 0x80, 0x80, 0x80 } }; c[0].c[1] = c1[0]; }
            { GXColor_800C4374 c2[1] = { { 0x80, 0x80, 0x80, 0x80 } }; c[0].c[2] = c2[0]; }
            { GXColor_800C4374 c3[1] = { { 0x80, 0x80, 0x80, 0x80 } }; c[0].c[3] = c3[0]; }
            { GXColor_800C4374 c4[1] = { { 0x80, 0x80, 0x80, 0x80 } }; c[1].c[0] = c4[0]; }
            { GXColor_800C4374 c5[1] = { { 0x80, 0x80, 0x80, 0x80 } }; c[1].c[1] = c5[0]; }
            { GXColor_800C4374 c6[1] = { { 0x80, 0x80, 0x80, 0x80 } }; c[1].c[2] = c6[0]; }
            { GXColor_800C4374 c7[1] = { { 0x80, 0x80, 0x80, 0x80 } }; c[1].c[3] = c7[0]; }
        }
    }
}

s16 fn_800C4374(void) {
    Deck_800C4374 **tbl;
    u8 *g;
    s16 n;
    s32 i;

    n = 0;
    g = lbl_802F2A28;
    for (i = 0, tbl = (Deck_800C4374 **)(g + 0x1E1C); i < 8; i++, tbl++) {
        *tbl = fn_8006A75C(((Head_800C4374 *)g)->unk14, i);
        if ((*tbl)->unk11 != 0) {
            n++;
        }
    }
    fn_800C4374_refresh(lbl_802F2A28, ((Head_800C4374 *)g)->unkA);
    fn_800C4374_colors(((Head_800C4374 *)g)->unkA);
    return n;
}

/* NONMATCHING (99.6%): regalloc only: w (lbl_802F2A28) r27 and the clrlwi(sel) temp r28 swapped (orig w r28, id r27) */
s16 fn_800C45AC(s16 d) {
    u8 *w;
    s16 sel;
    u8 sp[0xC];

    w = lbl_802F2A28;
    sel = *(s16 *)(w + 0xA);
    if (fn_800BB678() != 0) {
        return sel;
    }
    sel += d;
    if (sel < 0) {
        sel = 7;
    } else if (sel >= 8) {
        sel = 0;
    }
    if (*(s16 *)(w + 0xA) == sel) {
        return sel;
    }
    *(s16 *)(w + 0xA) = sel;
    {
        u16 k;

        switch (sel) {
        case 0:
            k = 1;
            break;
        case 1:
            k = 3;
            break;
        case 2:
            k = 5;
            break;
        case 3:
            k = 7;
            break;
        case 4:
            k = 9;
            break;
        case 5:
            k = 0xB;
            break;
        case 6:
            k = 0xD;
            break;
        case 7:
            k = 0xF;
            break;
        default:
            k = 1;
            break;
        }
        *(u16 *)(w + 0xC) = k;
    }
    fn_800CCF10(*(u32 *)(w + 0x0), lbl_802F2A28 + 0x6C, *(u16 *)(w + 0xC), sp);
    fn_800BB2D8(sp);
    fn_800C4374_refresh(lbl_802F2A28, sel);
    {
        u8 *g = lbl_802F2A28;

        fn_800BF63C(fn_800690D0(((Head_800C4374 *)g)->unk14, sel) ? 8 : 9);
        fn_800BC910(((Head_800C4374 *)g)->unk14, sel);
        fn_800BD4A4(((Head_800C4374 *)g)->unk14, sel);
    }
    fn_800C4374_colors(sel);
    if (fn_800690D0(*(u8 *)(w + 0x14), sel) != 0) {
        fn_8006F55C(*(u8 *)(w + 0x14), sel);
    }
    return sel;
}


static inline void fn_800C48DC_list(void) {
    Marker_800C4374 mk[8];
    Vec_800C4374 v;
    s32 a;
    Node_800C4374 *nd;
    Item_800C4374 *it;
    s32 i;

    a = H_800C4374->unk0;
    it = ((Items_800C4374 *)lbl_802F2A28)->items;
    nd = (Node_800C4374 *)((u8 *)a + *(s32 *)((u8 *)a + 0x14));
    for (i = 0; i < 8; i++) {
        fn_800CCF10(a, it, i * 2 + 1, &v);
        mk[i].pos = v;
        mk[i].unkC = nd[i * 2 + 1].unkC;
        mk[i].unk10 = nd[i * 2 + 1].unk10;
        if (fn_800690D0(H_800C4374->unk14, i) != 0) {
            mk[i].unk14 = 0x7A;
        } else {
            mk[i].unk14 = 0x7B;
        }
    }
    H_800C4374->unk8 = 6;
    H_800C4374->unk20 = 0;
    fn_800F9D64(H_800C4374->unk14, mk, 8);
}

void fn_800C48DC(Event_800C4374 *ev, Input_800C4374 *in) {
    u32 c;

    if (ev->unkC & 0x200) {
        Head_800C4374 *h;
        Item_800C4374 *it;
        Obj_800C4374 *q;
        s32 a;
        s32 i;

        h = H_800C4374;
        a = h->unk0;
        it = ((Items_800C4374 *)h)->items;
        q = (Obj_800C4374 *)((u8 *)h + 0x1264);
        h->unk8 = 2;
        H_800C4374->unk20 = 0;
        fn_800AFA54(a, it, 2, 1);
        fn_800AFA54(a, &it[17], 2, 0);
        for (i = 0; i < 0x32; i++, q++) {
            fn_800AF9F4(a, q, 2, 0);
        }
        fn_800BF68C();
        fn_800BF164();
        fn_800BCBB4();
        fn_800BD684();
        fn_800BB410();
        fn_8009AB70(0x26, 0x5A, 0x3F, 0);
        return;
    }
    if (fn_800BB678() != 0) {
        return;
    }
    c = ev->unkC;
    if (c & 0x100) {
        Head_800C4374 *w = H_800C4374;

        if (fn_800690D0(w->unk14, w->unkA) != 0) {
            fn_8006F55C(w->unk14, w->unkA);
            {
                Head_800C4374 *h;
                s32 i;
                Obj_800C4374 *q;
                s32 a;

                h = H_800C4374;
                a = h->unk0;
                {
                    Item_800C4374 *it = ((Items_800C4374 *)h)->items;

                    q = (Obj_800C4374 *)((u8 *)h + 0x1264);
                    h->unk8 = 3;
                    H_800C4374->unk20 = 0;
                    fn_800AFA54(a, it, 2, 1);
                }
                for (i = 0; i < 0x11; i++) {
                    fn_800AF9F4(a, &q[i], 2, 0);
                }
                fn_800BF68C();
                fn_800BF164();
                fn_800BB410();
            }
        } else {
            H_800C4374->unk8 = 5;
            H_800C4374->unk20 = 0;
            fn_800BE894(H_800C4374->unk14, 0x14, 1, 0);
        }
        fn_8009AB70(0x27, 0x5A, 0x3F, 0);
    } else if (in->unk44.b5) {
        fn_800C45AC(-1);
    } else if (in->unk44.b4) {
        fn_800C45AC(1);
    } else if (c & 0x10) {
        fn_800C48DC_list();
    }
}


s32 fn_800C4BD0(void) {
    return 0x1E40;
}

extern u8 *lbl_802F2A28;
extern void fn_800AF5A0(s32, void *, void *, s32, s32, s32);
extern void fn_800B39A0(s32, void *, void *, void *, s32);
extern void fn_800B3A08(void);
extern void fn_800B40CC(void);
extern void fn_800BF830(void);
extern void fn_800BF358(void);
extern void fn_800BD0C0(void);
extern void fn_800BD9B4(void);
extern void fn_800BEC7C(void);
extern void fn_800BB978(void);
extern void fn_800F9FD8(void);
extern void fn_80061EE0(void *, s32);
extern void fn_800BEBE8(void);
extern void fn_800F9F44(void);

void fn_800C4BD8(s32 arg0) {
    if (*(u16 *)(lbl_802F2A28 + 8) != 0xFFFF) {
        fn_80061EE0(lbl_802F2A28 + 0x24, arg0);
        switch (*(u16 *)(lbl_802F2A28 + 8)) {
        case 0:
            fn_800C48DC((Event_800C4374 *)arg0, (Input_800C4374 *)(lbl_802F2A28 + 0x24));
            break;
        case 5:
            fn_800BEBE8();
            break;
        case 6:
            fn_800F9F44();
            break;
        }
    }
}

s32 fn_800C4C64(u16 arg0, u16 arg1, s32 arg2) {
    Head_800C4374 *w = H_800C4374;

    if (w->unk8 == 0xFFFF) {
        return 0;
    }
    switch (w->unk8) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                w->unk8 = 0;
                H_800C4374->unk20 = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                w->unk8 = 0xFFFF;
                H_800C4374->unk20 = 0;
                H_800C4374->unk12 = 0x2A;
            }
            break;
        }
        break;
    case 3:
    case 4:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                switch (w->unk8) {
                case 3:
                    *w->unk4 = w->unkA;
                    goto set;
                case 4:
                    *w->unk4 = w->unkA;
                set:
                    H_800C4374->unk15 = 1;
                    break;
                }
                switch (w->unk8) {
                case 3:
                    w->unk12 = 3;
                    break;
                case 4:
                    w->unk12 = 8;
                    break;
                }
                H_800C4374->unk8 = 0xFFFF;
                H_800C4374->unk20 = 0;
            }
            break;
        }
        break;
    case 5:
        if (fn_800BEBD8() == 0xFFFF) {
            switch (H_800C4374->unk8) {
            case 5:
                if (fn_800BEBC8() == 0) {
                    Head_800C4374 *h;
                    Item_800C4374 *it;
                    Obj_800C4374 *q;
                    s32 a;
                    s32 i;

                    h = H_800C4374;
                    a = h->unk0;
                    it = ((Items_800C4374 *)h)->items;
                    q = (Obj_800C4374 *)((u8 *)h + 0x1264);
                    h->unk8 = 4;
                    H_800C4374->unk20 = 0;
                    fn_800AFA54(a, it, 2, 1);
                    fn_800AFA54(a, &it[17], 2, 0);
                    for (i = 0; i < 0x11; i++) {
                        fn_800AF9F4(a, &q[i], 2, 0);
                    }
                    for (i = 0x11; i < 0x32; i++) {
                        fn_800AF9F4(a, &q[i], 2, 0);
                    }
                    fn_800BF68C();
                    fn_800BF164();
                    fn_800BB410();
                    fn_800BCBB4();
                    fn_800BD684();
                } else {
                    H_800C4374->unk8 = 0;
                    H_800C4374->unk20 = 0;
                }
                break;
            }
        }
        break;
    case 6:
        if (fn_800F9F34() == 0xFFFF) {
            H_800C4374->unk8 = 0;
            H_800C4374->unk20 = 0;
        }
        break;
    }
    return H_800C4374->unk8 == (u16)0xFFFF;
}

void fn_800C4F54(void) {
    if (*(u16 *)(lbl_802F2A28 + 8) != 0xFFFF) {
        fn_800AF5A0(*(s32 *)lbl_802F2A28, lbl_802F2A28 + 0x6C, lbl_802F2A28 + 0x1264, 0, 0, *(s32 *)(lbl_802F2A28 + 0x18));
        fn_800B40CC();
        fn_800B3A08();
        fn_800B39A0(*(s32 *)lbl_802F2A28, lbl_802F2A28 + 0x6C, lbl_802F2A28 + 0x1264, lbl_802F2A28 + 0x1AFC, 0);
        fn_800BF830();
        fn_800BF358();
        fn_800BD0C0();
        fn_800BD9B4();
        switch (*(u16 *)(lbl_802F2A28 + 8)) {
        case 5:
            fn_800BEC7C();
            break;
        default:
            fn_800BB978();
            break;
        }
        if (*(u16 *)(lbl_802F2A28 + 8) == 6) {
            fn_800F9FD8();
        }
        *(s32 *)(lbl_802F2A28 + 0x1C) += 1;
        *(s32 *)(lbl_802F2A28 + 0x20) += 1;
    }
}
