#include "types.h"

extern void fn_800AF5A0(s32, void *, void *, s32, s32, s32);
extern void fn_800B39A0(s32, void *, void *, void *, s32);
extern void fn_800B3A08(void);
extern void fn_800B40CC(void);
extern void fn_800BF358(void);
extern void fn_800BF830(void);
extern u8 *lbl_802F2B80;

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
} Head_800F8510;

typedef struct {
    u8 pad[0x48];
} Elem48_800F8510;

typedef struct {
    u8 pad0[0x24];
    Elem48_800F8510 arr[2];
} Big_800F8510;

typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    u16 unk0A;
    u8 unk0C;
    u8 unk0D;
    s32 unk10;
} Init_800F8510;

typedef struct {
    u8 pad[0x5C];
} Elem5C_800F8510;

typedef struct {
    u8 pad[0xB0];
} ElemB0_800F8510;

typedef struct {
    s32 v[4];
} Pairs4_800F8510;

extern u8 *lbl_802F2B78;
extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB4AC(void *);
extern void fn_80061DAC(void *);
extern void fn_80061D40(void *);
extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);
extern void fn_800BA07C(u8, void *);
extern s32 fn_8006F584(u8);
extern void fn_800BCD50(u8, void *, s32);
extern void fn_800BD724(u8, void *, s32);
extern void fn_800F72EC(void);

#define W_800F8510 ((u8 *)lbl_802F2B78)

void fn_800F8510(u8 *arg0, Init_800F8510 *arg1) {
    u8 *w = arg0;
    Elem5C_800F8510 *it;
    s32 a;

    lbl_802F2B78 = w;
    ((Head_800F8510 *)w)->unk00 = arg1->unk00;
    ((Head_800F8510 *)W_800F8510)->unk04 = arg1->unk04;
    ((Head_800F8510 *)W_800F8510)->unk08 = 1;
    ((Head_800F8510 *)W_800F8510)->unk0E = arg1->unk08;
    ((Head_800F8510 *)W_800F8510)->unk10 = arg1->unk0A;
    ((Head_800F8510 *)W_800F8510)->unk12 = 0xFFFF;
    ((Head_800F8510 *)W_800F8510)->unk14 = arg1->unk0C;
    ((Head_800F8510 *)W_800F8510)->unk15 = 0;
    ((Head_800F8510 *)W_800F8510)->unk18 = arg1->unk10;
    ((Head_800F8510 *)W_800F8510)->unk1C = 0;
    ((Head_800F8510 *)W_800F8510)->unk20 = 0;
    if (arg1->unk0D != 0) {
        ((Head_800F8510 *)W_800F8510)->unk14 = *arg1->unk04;
    } else {
        ((Head_800F8510 *)W_800F8510)->unk14 = 0;
    }
    for (a = 0; a < 2; a++) {
        fn_80062A78(&((Big_800F8510 *)W_800F8510)->arr[a], 0xA, 4);
    }
    fn_800B3B90(*(s32 *)W_800F8510, W_800F8510 + 0xB4, W_800F8510 + 0xC90, W_800F8510 + 0x123C, 0);
    {
        Head_800F8510 *h = (Head_800F8510 *)W_800F8510;

        it = (Elem5C_800F8510 *)((u8 *)h + 0xB4);
        a = h->unk00;

        h->unk08 = 1;
        *(s32 *)(W_800F8510 + 0x20) = 0;
        fn_800AFA54(a, it, 0, 1);
        fn_800AFA54(a, &it[4], 0, 0);
        fn_800AFA54(a, &it[8], 0, 0);
        fn_800AFA54(a, &it[12], 0, 0);
        fn_800AFA54(a, &it[16], 0, 0);
        fn_800AFA54(a, &it[20], 0, 0);
        fn_800AFA54(a, &it[26], 0, 0);
    }
    {
        Head_800F8510 *m = (Head_800F8510 *)W_800F8510;
        u8 sp18[0xC];

        switch (arg1->unk0A) {
        case 3:
            m->unk0A = 0;
            break;
        case 4:
            m->unk0A = 1;
            break;
        case 5:
            m->unk0A = 2;
            break;
        case 6:
            m->unk0A = 3;
            break;
        case 7:
            m->unk0A = 4;
            break;
        default:
            m->unk0A = 0;
            break;
        }
        {
            u16 k;

            switch (m->unk0A) {
            case 0:
                k = 0;
                break;
            case 1:
                k = 4;
                break;
            case 2:
                k = 8;
                break;
            case 3:
                k = 0xC;
                break;
            case 4:
                k = 0x10;
                break;
            default:
                k = 0;
                break;
            }
            m->unk0C = k;
        }
        fn_800CCF10(m->unk00, W_800F8510 + 0xB4, m->unk0C, sp18);
        fn_800BB4AC(sp18);
        {
            ElemB0_800F8510 *b = (ElemB0_800F8510 *)(W_800F8510 + 0xC90);
            s32 i;
            s16 sel = m->unk0A;

            for (i = 0; i < 5; i++) {
                if (i == sel) {
                    fn_80061DAC(&b[i]);
                } else {
                    fn_80061D40(&b[i]);
                }
            }
        }
        {
        Head_800F8510 *n = (Head_800F8510 *)lbl_802F2B78;
        {
            Pairs4_800F8510 p = { { 0x00000001, 0x00020002, 0x00030005, 0x00070004 } };
            s32 k;

            if (fn_800B40BC() != 0) {
                fn_800B3FDC();
            }
            switch (n->unk0A) {
            case 0:
                k = 0x3E;
                break;
            case 1:
                k = 0x3F;
                break;
            case 2:
                k = 0x40;
                break;
            case 3:
                k = 0x42;
                break;
            case 4:
                k = 0x41;
                break;
            default:
                k = 0x3E;
                break;
            }
            fn_800BF72C(0x1B, k);
            fn_800BF204(&p, 4);
        }
        fn_800BA07C(n->unk14, (u8 *)n + 0xB7C);
        fn_800BCD50(n->unk14, (u8 *)n + 0xBD8, fn_8006F584(n->unk14));
        fn_800BD724(n->unk14, (u8 *)n + 0xC34, fn_8006F584(n->unk14));
        }
    }
    fn_800F72EC();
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
} Pad_800F8914;

typedef struct {
    u8 pad0[0x44];
    Pad_800F8914 unk44;
    u8 pad45[0x8C - 0x45];
    Pad_800F8914 unk8C;
} Input_800F8914;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    u8 padE[0x1C - 0xE];
    u16 unk1C;
} Event_800F8914;

typedef struct {
    u8 pad[0x2C];
} Elem2C_800F8914;

extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800BB410(void);
extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_800EFB04(s8);
extern void fn_800EFF54(void);
extern void fn_8009C994(s32, s32, s32);
extern void fn_800BB2D8(void *);
extern void fn_800BF63C(s32);

static inline void fn_800F8914_open(void) {
    Head_800F8510 *h = (Head_800F8510 *)lbl_802F2B80;
    s32 a;
    Elem5C_800F8510 *it;
    Elem2C_800F8914 *q;
    s32 i;

    a = h->unk00;
    it = (Elem5C_800F8510 *)((u8 *)h + 0xB4);
    q = (Elem2C_800F8914 *)((u8 *)h + 0x394);
    h->unk08 = 2;
    ((Head_800F8510 *)lbl_802F2B80)->unk20 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, &it[6], 2, 0);
    for (i = 0; i < 8; i++, q++) {
        fn_800AF9F4(a, q, 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800BB410();
}

void fn_800F8914(Event_800F8914 *arg0, Input_800F8914 *arg1) {
    if ((arg0->unkC & 0x200) || (arg0->unk1C & 0x200)) {
        fn_800F8914_open();
        fn_8009AB70(0x26, 0x5A, 0x3F, 0);
    } else if ((arg0->unkC & 0x100) || (arg0->unk1C & 0x100)) {
        fn_800F8914_open();
        fn_800EFB04(((Head_800F8510 *)lbl_802F2B80)->unk0A);
        fn_800EFF54();
        fn_8009C994(1, 2, 0x3C);
        fn_8009AB70(0x27, 0x5A, 0x3F, 0);
    } else if (arg1->unk44.b5 || arg1->unk8C.b5) {
        u8 sp14[0xC];
        s16 v;
        s32 a;
        Head_800F8510 *w;
        Head_800F8510 *g;

        w = (Head_800F8510 *)lbl_802F2B80;
        v = w->unk0A;
        v -= 1;
        if (v < 0) {
            v = 4;
        } else if (v >= 5) {
            v = 0;
        }
        if (*(s16 *)((u8 *)w + 0xA) == v) {
            return;
        }
        w->unk0A = v;
        w->unk0C = 0;
        g = (Head_800F8510 *)lbl_802F2B80;
        a = g->unk00;
        {
            g->unk08 = 3;
            ((Head_800F8510 *)lbl_802F2B80)->unk20 = 0;
            fn_800AFA54(a, (u8 *)g + 0xB4, 3, 1);
            fn_800AF9F4(a, (u8 *)g + 0x3EC, 3, 0);
            fn_800AF9F4(a, (u8 *)g + 0x418, 5, 0);
            fn_800AF9F4(a, (u8 *)g + 0x444, 7, 0);
            fn_800AF9F4(a, (u8 *)g + 0x470, 9, 0);
        }
        fn_800CCF10(w->unk00, lbl_802F2B80 + 0xB4, w->unk0C, sp14);
        fn_800BB2D8(sp14);
        fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
        fn_800BF63C(0x3D);
    } else if (arg1->unk44.b4 || arg1->unk8C.b4) {
        u8 sp8[0xC];
        s16 v;
        s32 a;
        Head_800F8510 *w;
        Head_800F8510 *g;

        w = (Head_800F8510 *)lbl_802F2B80;
        v = w->unk0A;
        v += 1;
        if (v < 0) {
            v = 4;
        } else if (v >= 5) {
            v = 0;
        }
        if (*(s16 *)((u8 *)w + 0xA) == v) {
            return;
        }
        w->unk0A = v;
        w->unk0C = 0;
        g = (Head_800F8510 *)lbl_802F2B80;
        a = g->unk00;
        {
            g->unk08 = 4;
            ((Head_800F8510 *)lbl_802F2B80)->unk20 = 0;
            fn_800AFA54(a, (u8 *)g + 0xB4, 5, 1);
            fn_800AF9F4(a, (u8 *)g + 0x3C0, 0xB, 0);
            fn_800AF9F4(a, (u8 *)g + 0x3EC, 0xD, 0);
            fn_800AF9F4(a, (u8 *)g + 0x418, 0xF, 0);
            fn_800AF9F4(a, (u8 *)g + 0x444, 0x11, 0);
        }
        fn_800CCF10(w->unk00, lbl_802F2B80 + 0xB4, w->unk0C, sp8);
        fn_800BB2D8(sp8);
        fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
        fn_800BF63C(0x3D);
    }
}

s32 fn_800F8CF8(void) {
    return 0x574;
}

typedef struct {
    u8 pad[0x10];
} Elem10_800F8510;

typedef struct {
    u16 unk0;
    u8 pad2[0x10 - 0x2];
} Lab10_800F8510;

extern void fn_80061EE0(void *, void *);

extern u8 lbl_80211B80[];
extern u16 fn_800EFC80(s8);
extern s32 fn_800D5F88(u16);

void fn_800F8D00(Elem10_800F8510 *arg0) {
    if (((Head_800F8510 *)lbl_802F2B80)->unk08 != 0xFFFF) {
        s32 i;

        for (i = 0; i < 2; i++) {
            fn_80061EE0(&((Big_800F8510 *)lbl_802F2B80)->arr[i], &arg0[i]);
        }
        switch (((Head_800F8510 *)lbl_802F2B80)->unk08) {
        case 0:
            fn_800F8914((Event_800F8914 *)arg0, (Input_800F8914 *)(lbl_802F2B80 + 0x24));
            break;
        }
    }
}

static inline void fn_800F8D90_lab(Head_800F8510 *w) {
    Lab10_800F8510 *l;
    s32 i;
    s16 sel = w->unk0A;
    u16 id;

    id = fn_800EFC80(sel);
    for (i = 0, l = (Lab10_800F8510 *)(lbl_802F2B80 + 0x504); i < 5; i++, l++) {
        l->unk0 = (sel + 5 - (i - 2)) % 5 + 0x2B5F;
    }
    *(s32 *)((u8 *)w + 0x384) = fn_800D5F88(id);
}

s32 fn_800F8D90(u16 arg0, u16 arg1, s32 arg2) {
    Head_800F8510 *w = (Head_800F8510 *)lbl_802F2B80;

    if (w->unk08 == 0xFFFF) {
        return 0;
    }
    switch (w->unk08) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                w->unk08 = 0;
                ((Head_800F8510 *)lbl_802F2B80)->unk20 = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                w->unk08 = 0xFFFF;
                ((Head_800F8510 *)lbl_802F2B80)->unk20 = 0;
                if (lbl_80211B80[7] != 0) {
                    ((Head_800F8510 *)lbl_802F2B80)->unk12 = 0xFFFF;
                } else {
                    ((Head_800F8510 *)lbl_802F2B80)->unk12 = 0x15;
                }
            }
            break;
        }
        break;
    case 3:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 3) {
                fn_800F8D90_lab(w);
            } else if (arg2 == 0 && arg1 == 4) {
                w->unk08 = 0;
                ((Head_800F8510 *)lbl_802F2B80)->unk20 = 0;
            }
            break;
        }
        break;
    case 4:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 5) {
                fn_800F8D90_lab(w);
            } else if (arg2 == 0 && arg1 == 6) {
                w->unk08 = 0;
                ((Head_800F8510 *)lbl_802F2B80)->unk20 = 0;
            }
            break;
        }
        break;
    }
    return ((Head_800F8510 *)lbl_802F2B80)->unk08 == (u16)0xFFFF;
}

void fn_800F9024(void) {
    if (*(u16 *)(lbl_802F2B80 + 8) != 0xFFFF) {
        fn_800AF5A0(*(s32 *)lbl_802F2B80,
                    &lbl_802F2B80[0xB4],
                    &lbl_802F2B80[0x394],
                    0, 0,
                    *(s32 *)&lbl_802F2B80[0x18]);
        fn_800B40CC();
        fn_800B3A08();
        fn_800B39A0(*(s32 *)lbl_802F2B80,
                    &lbl_802F2B80[0xB4],
                    &lbl_802F2B80[0x394],
                    &lbl_802F2B80[0x4F4],
                    0);
        fn_800BF830();
        fn_800BF358();
        *(s32 *)&lbl_802F2B80[0x1C] += 1;
        *(s32 *)&lbl_802F2B80[0x20] += 1;
    }
}
