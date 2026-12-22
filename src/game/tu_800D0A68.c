#include "types.h"

extern u8 *lbl_802F2A70;

typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
} Pad_800D0BC8;

typedef struct {
    u8 pad0[0x44];
    Pad_800D0BC8 unk44;
    u8 pad45;
    Pad_800D0BC8 unk46;
} Input_800D0BC8;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800D0BC8;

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
} Head_800D0BC8;

typedef struct {
    u8 pad[0x5C];
} Elem5C_800D0BC8;

typedef struct {
    u8 pad[0x2C];
} Elem2C_800D0BC8;

typedef struct {
    u8 pad[0xB0];
} Slot_800D0BC8;

typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    u16 unk0A;
    u8 unk0C;
    u8 unk0D;
    s32 unk10;
} Init_800D0A68;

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
    u8 pad24[0x6C - 0x24];
    u16 unk6C;
} Head_800D0A68;

extern u8 *lbl_802F2A68;
extern s32 fn_8006F584(u8);
extern void fn_80062A78(void *, s32, s32);
extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);
extern void fn_800C0C5C(u8, u16, s32);

#define W_800D0A68 ((Head_800D0A68 *)lbl_802F2A68)

void fn_800D0A68(u8 *arg0, Init_800D0A68 *arg1) {
    u8 *w = arg0;

    lbl_802F2A68 = w;
    ((Head_800D0A68 *)w)->unk00 = arg1->unk00;
    W_800D0A68->unk04 = arg1->unk04;
    W_800D0A68->unk08 = 1;
    W_800D0A68->unk0E = arg1->unk08;
    W_800D0A68->unk10 = arg1->unk0A;
    W_800D0A68->unk12 = 0xFFFF;
    W_800D0A68->unk14 = arg1->unk0C;
    W_800D0A68->unk15 = 0;
    W_800D0A68->unk18 = arg1->unk10;
    W_800D0A68->unk1C = 0;
    W_800D0A68->unk20 = 0;
    if (arg1->unk0D != 0) {
        W_800D0A68->unk6C = *(u16 *)arg1->unk04;
    } else {
        W_800D0A68->unk6C = fn_8006F584(W_800D0A68->unk14);
    }
    fn_80062A78(lbl_802F2A68 + 0x24, 0xA, 4);
    W_800D0A68->unk08 = 1;
    W_800D0A68->unk20 = 0;
    {
        u16 p[8] = { 0, 1, 2, 0xC, 3, 0xD, 0xA, 2 };

        if (fn_800B40BC() != 0) {
            fn_800B3FDC();
        }
        fn_800BF72C(2, 0x10);
        fn_800BF204(p, 4);
    }
    fn_800C0C5C(W_800D0A68->unk14, W_800D0A68->unk6C, 1);
}

extern s32 fn_800BB678(void);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800BCBB4(void);
extern void fn_800BB410(void);
extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_800BE894(u8, s32, s32, s32);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB2D8(void *);
extern void fn_800BF63C(s32);
extern void fn_80061DAC(void *);
extern void fn_80061D40(void *);
extern void fn_800F9D64(u8, void *, s32);

extern void fn_800BD684(void);
extern u16 fn_80069A68(u8);

/* cancel/close/move bodies pasted per call site, every local at function level (decl_perm --climb order) */
void fn_800D0BC8(Event_800D0BC8 *arg0, Input_800D0BC8 *arg1) {
    s32 mm;
    Head_800D0BC8 *h3;
    s32 a3;
    Slot_800D0BC8 *sp;
    Head_800D0BC8 *h4;
    Elem2C_800D0BC8 *q3;
    Elem2C_800D0BC8 *qx;
    Elem2C_800D0BC8 *q4;
    s32 i3;
    Elem5C_800D0BC8 *it3;
    s32 im;
    u8 sp8m[0xC];
    s16 selm;
    s32 mp;
    u8 sp8p[0xC];
    Slot_800D0BC8 *sm;
    Elem5C_800D0BC8 *it4;
    s32 a4;
    s16 selp;
    s32 ax;
    s32 ip;
    Elem5C_800D0BC8 *itx;
    s32 i4;
    Head_800D0BC8 *hx;
    u16 vm;
    u16 vp;
    s32 c;
    Head_800D0BC8 *wm;
    s32 ix;
    Head_800D0BC8 *wp;

    if (arg0->unkC & 0x200) {
        hx = (Head_800D0BC8 *)lbl_802F2A70;
        ax = hx->unk00;
        itx = (Elem5C_800D0BC8 *)((u8 *)hx + 0x6C);
        hx->unk08 = 2;
        qx = (Elem2C_800D0BC8 *)((u8 *)hx + 0x1208);
        ((Head_800D0BC8 *)lbl_802F2A70)->unk20 = 0;
        fn_800AFA54(ax, itx, 2, 1);
        fn_800AFA54(ax, &itx[4], 2, 0);
        fn_800AFA54(ax, &itx[8], 2, 0);
        fn_800AFA54(ax, &itx[12], 2, 0);
        if (hx->unk0E != 2) {
            fn_800AFA54(ax, &itx[16], 2, 0);
        }
        for (ix = 0; ix < 16; ix++) {
            fn_800AF9F4(ax, &qx[ix], 2, 0);
        }
        if (hx->unk0E != 2) {
            fn_800AF9F4(ax, &qx[16], 2, 0);
        }
        fn_800BF68C();
        fn_800BF164();
        fn_800BB410();
        if (hx->unk0E != 2) {
            fn_800BCBB4();
            fn_800BD684();
        }
        fn_8009AB70(0x26, 0x5A, 0x3F, 0);
        return;
    }
    if (fn_800BB678() != 0) {
        return;
    }
    c = arg0->unkC;
    if (c & 0x100) {
        switch (((Head_800D0BC8 *)lbl_802F2A70)->unk0A) {
        case 0:
            h3 = (Head_800D0BC8 *)lbl_802F2A70;
            a3 = h3->unk00;
            it3 = (Elem5C_800D0BC8 *)((u8 *)h3 + 0x6C);
            h3->unk08 = 3;
            q3 = (Elem2C_800D0BC8 *)((u8 *)h3 + 0x1208);
            ((Head_800D0BC8 *)lbl_802F2A70)->unk20 = 0;
            fn_800AFA54(a3, it3, 2, 1);
            fn_800AFA54(a3, &it3[4], 2, 0);
            fn_800AFA54(a3, &it3[8], 2, 0);
            fn_800AFA54(a3, &it3[12], 2, 0);
            fn_800AFA54(a3, &it3[16], 2, 0);
            for (i3 = 0; i3 < 49; i3++, q3++) {
                fn_800AF9F4(a3, q3, 2, 0);
            }
            fn_800BF68C();
            fn_800BF164();
            fn_800BCBB4();
            fn_800BD684();
            fn_800BB410();
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
            break;
        case 1:
            h4 = (Head_800D0BC8 *)lbl_802F2A70;
            a4 = h4->unk00;
            it4 = (Elem5C_800D0BC8 *)((u8 *)h4 + 0x6C);
            h4->unk08 = 4;
            q4 = (Elem2C_800D0BC8 *)((u8 *)h4 + 0x1208);
            ((Head_800D0BC8 *)lbl_802F2A70)->unk20 = 0;
            fn_800AFA54(a4, it4, 2, 1);
            fn_800AFA54(a4, &it4[4], 2, 0);
            fn_800AFA54(a4, &it4[8], 2, 0);
            fn_800AFA54(a4, &it4[12], 2, 0);
            fn_800AFA54(a4, &it4[16], 2, 0);
            for (i4 = 0; i4 < 49; i4++, q4++) {
                fn_800AF9F4(a4, q4, 2, 0);
            }
            fn_800BF68C();
            fn_800BF164();
            fn_800BCBB4();
            fn_800BD684();
            fn_800BB410();
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
            break;
        case 2:
            if (fn_80069A68(((Head_800D0BC8 *)lbl_802F2A70)->unk14) == 0xFFFF) {
                ((Head_800D0BC8 *)lbl_802F2A70)->unk08 = 7;
                ((Head_800D0BC8 *)lbl_802F2A70)->unk20 = 0;
                fn_800BE894(((Head_800D0BC8 *)lbl_802F2A70)->unk14, 0x10, 1, 0);
            } else {
                ((Head_800D0BC8 *)lbl_802F2A70)->unk08 = 6;
                ((Head_800D0BC8 *)lbl_802F2A70)->unk20 = 0;
                fn_800BE894(((Head_800D0BC8 *)lbl_802F2A70)->unk14, 0xF, 1, 0);
            }
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
            break;
        case 3:
            if ((s8)lbl_802F2A70[0x1D86] <= 1) {
                fn_8009AB70(0x2D, 0x5A, 0x3F, 0);
            } else {
                ((Head_800D0BC8 *)lbl_802F2A70)->unk08 = 8;
                ((Head_800D0BC8 *)lbl_802F2A70)->unk20 = 0;
                fn_800BE894(((Head_800D0BC8 *)lbl_802F2A70)->unk14, 0x13, 1, 0);
                fn_8009AB70(0x27, 0x5A, 0x3F, 0);
            }
            break;
        }
    } else if (arg1->unk44.b5) {
        wm = (Head_800D0BC8 *)lbl_802F2A70;
        selm = wm->unk0A;
        if (fn_800BB678() != 0) {
            return;
        }
        selm += -1;
        if (selm < 0) {
            selm = 3;
        } else if (selm >= 4) {
            selm = 0;
        }
        if (wm->unk0A == selm) {
            return;
        }
        wm->unk0A = selm;
        {
            switch (selm) {
            case 0:
                vm = 0;
                break;
            case 1:
                vm = 4;
                break;
            case 2:
                vm = 8;
                break;
            case 3:
                vm = 0xC;
                break;
            default:
                vm = 0;
                break;
            }
            wm->unk0C = vm;
        }
        fn_800CCF10(wm->unk00, lbl_802F2A70 + 0x6C, wm->unk0C, sp8m);
        fn_800BB2D8(sp8m);
        {
            switch (selm) {
            case 0:
                mm = 0xA;
                break;
            case 1:
                mm = 0xB;
                break;
            case 2:
                mm = 0xC;
                break;
            case 3:
                mm = 0xD;
                break;
            default:
                mm = 0xA;
                break;
            }
            fn_800BF63C(mm);
        }
        {
            sm = (Slot_800D0BC8 *)(lbl_802F2A70 + 0x1208);
            for (im = 0; im < 4; im++) {
                if (im == selm) {
                    fn_80061DAC(&sm[im]);
                } else {
                    fn_80061D40(&sm[im]);
                }
            }
        }
    } else if (arg1->unk44.b4) {
        wp = (Head_800D0BC8 *)lbl_802F2A70;
        selp = wp->unk0A;
        if (fn_800BB678() != 0) {
            return;
        }
        selp += 1;
        if (selp < 0) {
            selp = 3;
        } else if (selp >= 4) {
            selp = 0;
        }
        if (wp->unk0A == selp) {
            return;
        }
        wp->unk0A = selp;
        {
            switch (selp) {
            case 0:
                vp = 0;
                break;
            case 1:
                vp = 4;
                break;
            case 2:
                vp = 8;
                break;
            case 3:
                vp = 0xC;
                break;
            default:
                vp = 0;
                break;
            }
            wp->unk0C = vp;
        }
        fn_800CCF10(wp->unk00, lbl_802F2A70 + 0x6C, wp->unk0C, sp8p);
        fn_800BB2D8(sp8p);
        {
            switch (selp) {
            case 0:
                mp = 0xA;
                break;
            case 1:
                mp = 0xB;
                break;
            case 2:
                mp = 0xC;
                break;
            case 3:
                mp = 0xD;
                break;
            default:
                mp = 0xA;
                break;
            }
            fn_800BF63C(mp);
        }
        {
            sp = (Slot_800D0BC8 *)(lbl_802F2A70 + 0x1208);
            for (ip = 0; ip < 4; ip++) {
                if (ip == selp) {
                    fn_80061DAC(&sp[ip]);
                } else {
                    fn_80061D40(&sp[ip]);
                }
            }
        }
    } else if (c & 0x10) {
        ((Head_800D0BC8 *)lbl_802F2A70)->unk08 = 9;
        ((Head_800D0BC8 *)lbl_802F2A70)->unk20 = 0;
        fn_800F9D64(((Head_800D0BC8 *)lbl_802F2A70)->unk14, 0, 0);
    }
}

extern s32 fn_800BEBD8(void);
extern s32 fn_800BEBC8(void);
extern u32 fn_80069488(u8, u16);
extern void fn_8006F55C(u8, u32);
extern void fn_800696D8(u8, u16);

/* cancel/close/cancel bodies pasted per case, every local at function level (decl_perm --climb order) */
void fn_800D1314(void) {
    Elem5C_800D0BC8 *it6;
    Head_800D0BC8 *h7;
    Elem2C_800D0BC8 *q6;
    Elem2C_800D0BC8 *q7;
    s32 a7;
    Elem2C_800D0BC8 *q8;
    s32 a6;
    s32 i7;
    Elem5C_800D0BC8 *it8;
    Elem5C_800D0BC8 *it7;
    u32 c;
    s32 a8;
    s32 i8;
    Head_800D0BC8 *h6;
    s32 i6;
    Head_800D0BC8 *h8;

    if (fn_800BEBD8() != 0xFFFF) {
        return;
    }
    switch (((Head_800D0BC8 *)lbl_802F2A70)->unk08) {
    case 6:
        if (fn_800BEBC8() == 0) {
            c = fn_80069488(lbl_802F2A70[0x14], *(u16 *)(lbl_802F2A70 + 0x1D84));
            if ((u16)c != 0xFFFF) {
                fn_8006F55C(lbl_802F2A70[0x14], c);
            }
            h6 = (Head_800D0BC8 *)lbl_802F2A70;
            a6 = h6->unk00;
            it6 = (Elem5C_800D0BC8 *)((u8 *)h6 + 0x6C);
            h6->unk08 = 2;
            q6 = (Elem2C_800D0BC8 *)((u8 *)h6 + 0x1208);
            ((Head_800D0BC8 *)lbl_802F2A70)->unk20 = 0;
            fn_800AFA54(a6, it6, 2, 1);
            fn_800AFA54(a6, &it6[4], 2, 0);
            fn_800AFA54(a6, &it6[8], 2, 0);
            fn_800AFA54(a6, &it6[12], 2, 0);
            if (h6->unk0E != 2) {
                fn_800AFA54(a6, &it6[16], 2, 0);
            }
            for (i6 = 0; i6 < 16; i6++) {
                fn_800AF9F4(a6, &q6[i6], 2, 0);
            }
            if (h6->unk0E != 2) {
                fn_800AF9F4(a6, &q6[16], 2, 0);
            }
            fn_800BF68C();
            fn_800BF164();
            fn_800BB410();
            if (h6->unk0E != 2) {
                fn_800BCBB4();
                fn_800BD684();
            }
        } else {
            ((Head_800D0BC8 *)lbl_802F2A70)->unk08 = 0;
            ((Head_800D0BC8 *)lbl_802F2A70)->unk20 = 0;
        }
        break;
    case 7:
        if (fn_800BEBC8() == 0) {
            h7 = (Head_800D0BC8 *)lbl_802F2A70;
            a7 = h7->unk00;
            it7 = (Elem5C_800D0BC8 *)((u8 *)h7 + 0x6C);
            h7->unk08 = 5;
            q7 = (Elem2C_800D0BC8 *)((u8 *)h7 + 0x1208);
            ((Head_800D0BC8 *)lbl_802F2A70)->unk20 = 0;
            fn_800AFA54(a7, it7, 2, 1);
            fn_800AFA54(a7, &it7[4], 2, 0);
            fn_800AFA54(a7, &it7[8], 2, 0);
            fn_800AFA54(a7, &it7[12], 2, 0);
            fn_800AFA54(a7, &it7[16], 2, 0);
            for (i7 = 0; i7 < 49; i7++, q7++) {
                fn_800AF9F4(a7, q7, 2, 0);
            }
            fn_800BF68C();
            fn_800BF164();
            fn_800BCBB4();
            fn_800BD684();
            fn_800BB410();
        } else {
            ((Head_800D0BC8 *)lbl_802F2A70)->unk08 = 0;
            ((Head_800D0BC8 *)lbl_802F2A70)->unk20 = 0;
        }
        break;
    case 8:
        if (fn_800BEBC8() == 0) {
            fn_800696D8(lbl_802F2A70[0x14], *(u16 *)(lbl_802F2A70 + 0x1D84));
            h8 = (Head_800D0BC8 *)lbl_802F2A70;
            a8 = h8->unk00;
            it8 = (Elem5C_800D0BC8 *)((u8 *)h8 + 0x6C);
            h8->unk08 = 2;
            q8 = (Elem2C_800D0BC8 *)((u8 *)h8 + 0x1208);
            ((Head_800D0BC8 *)lbl_802F2A70)->unk20 = 0;
            fn_800AFA54(a8, it8, 2, 1);
            fn_800AFA54(a8, &it8[4], 2, 0);
            fn_800AFA54(a8, &it8[8], 2, 0);
            fn_800AFA54(a8, &it8[12], 2, 0);
            if (h8->unk0E != 2) {
                fn_800AFA54(a8, &it8[16], 2, 0);
            }
            for (i8 = 0; i8 < 16; i8++) {
                fn_800AF9F4(a8, &q8[i8], 2, 0);
            }
            if (h8->unk0E != 2) {
                fn_800AF9F4(a8, &q8[16], 2, 0);
            }
            fn_800BF68C();
            fn_800BF164();
            fn_800BB410();
            if (h8->unk0E != 2) {
                fn_800BCBB4();
                fn_800BD684();
            }
        } else {
            ((Head_800D0BC8 *)lbl_802F2A70)->unk08 = 0;
            ((Head_800D0BC8 *)lbl_802F2A70)->unk20 = 0;
        }
        break;
    }
}

s32 fn_800D1704(void) {
    return 0x1D8C;
}

extern void fn_80061EE0(void *, void *);
extern void fn_800BEBE8(void);
extern void fn_800F9F44(void);

void fn_800D170C(Event_800D0BC8 *arg0) {
    if (((Head_800D0BC8 *)lbl_802F2A70)->unk08 != 0xFFFF) {
        fn_80061EE0(lbl_802F2A70 + 0x24, arg0);
        switch (((Head_800D0BC8 *)lbl_802F2A70)->unk08) {
        case 0:
            fn_800D0BC8(arg0, (Input_800D0BC8 *)(lbl_802F2A70 + 0x24));
            break;
        case 6:
        case 7:
        case 8:
            fn_800BEBE8();
            break;
        case 9:
            fn_800F9F44();
            break;
        }
    }
}

extern u8 *lbl_802F2A70;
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

extern s32 fn_800F9F34(void);

typedef struct {
    u16 id;
    s16 a;
    s16 b;
    u8 c;
    u8 e;
} Save_800D1798;

typedef struct {
    u8 pad[0x1D84];
    u16 unk1D84;
} Sub_800D1798;

static inline void fn_800D1798_save(Head_800D0BC8 *w) {
    switch (w->unk08) {
    case 3: {
        Save_800D1798 *d = (Save_800D1798 *)w->unk04;

        d->id = ((Sub_800D1798 *)w)->unk1D84;
        d->a = 0;
        d->b = 0;
        d->c = 0;
        d->e = 0;
        break;
    }
    case 4:
        {
            Save_800D1798 *d = (Save_800D1798 *)w->unk04;

            d->id = ((Sub_800D1798 *)w)->unk1D84;
        }
        break;
    default:
        return;
    }
    ((Head_800D0BC8 *)lbl_802F2A70)->unk15 = 1;
}

s32 fn_800D1798(u16 arg0, u16 arg1, s32 arg2) {
    Head_800D0BC8 *w = (Head_800D0BC8 *)lbl_802F2A70;

    if (w->unk08 == 0xFFFF) {
        return 0;
    }
    switch (w->unk08) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                w->unk08 = 0;
                ((Head_800D0BC8 *)lbl_802F2A70)->unk20 = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                w->unk08 = 0xFFFF;
                ((Head_800D0BC8 *)lbl_802F2A70)->unk20 = 0;
                ((Head_800D0BC8 *)lbl_802F2A70)->unk12 = 0x2A;
            }
            break;
        }
        break;
    case 3:
    case 4:
    case 5:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                fn_800D1798_save(w);
                switch (w->unk08) {
                case 3:
                    w->unk12 = 4;
                    break;
                case 4:
                    w->unk12 = 7;
                    break;
                case 5:
                    w->unk12 = 9;
                    break;
                }
                ((Head_800D0BC8 *)lbl_802F2A70)->unk08 = 0xFFFF;
                ((Head_800D0BC8 *)lbl_802F2A70)->unk20 = 0;
            }
            break;
        }
        break;
    case 6:
    case 7:
    case 8:
        fn_800D1314();
        break;
    case 9:
        if (fn_800F9F34() == 0xFFFF) {
            ((Head_800D0BC8 *)lbl_802F2A70)->unk08 = 0;
            ((Head_800D0BC8 *)lbl_802F2A70)->unk20 = 0;
        }
        break;
    }
    return ((Head_800D0BC8 *)lbl_802F2A70)->unk08 == (u16)0xFFFF;
}

void fn_800D19A0(void) {
    if (*(u16 *)(lbl_802F2A70 + 8) != 0xFFFF) {
        fn_800AF5A0(*(s32 *)lbl_802F2A70, lbl_802F2A70 + 0x6C, lbl_802F2A70 + 0x1208, 0, 0, *(s32 *)(lbl_802F2A70 + 0x18));
        fn_800B40CC();
        fn_800B3A08();
        fn_800B39A0(*(s32 *)lbl_802F2A70, lbl_802F2A70 + 0x6C, lbl_802F2A70 + 0x1208, lbl_802F2A70 + 0x1A74, 0);
        fn_800BF830();
        fn_800BF358();
        fn_800BD0C0();
        fn_800BD9B4();
        switch (*(u16 *)(lbl_802F2A70 + 8)) {
        case 6:
        case 7:
        case 8:
            fn_800BEC7C();
            break;
        default:
            fn_800BB978();
            break;
        }
        if (*(u16 *)(lbl_802F2A70 + 8) == 9) {
            fn_800F9FD8();
        }
        *(s32 *)(lbl_802F2A70 + 0x1C) += 1;
        *(s32 *)(lbl_802F2A70 + 0x20) += 1;
    }
}
