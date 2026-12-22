#include "types.h"

extern u8 *lbl_802F2B00;
extern void fn_800AF5A0(s32, void *, void *, s32, s32, s32);
extern void fn_800B39A0(s32, void *, void *, void *, s32);
extern void fn_800B3A08(void);
extern void fn_800B40CC(void);
extern void fn_800BF830(void);
extern void fn_800BF358(void);
extern void fn_800B8258(s32);
extern void fn_800BEC7C(void);
extern void fn_800BB978(void);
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
} Init_800E84BC;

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
} Head_800E84BC;

typedef struct {
    u8 pad[0x5C];
} Elem5C_800E84BC;

typedef struct {
    u8 pad0[0x22];
    s16 unk22;
    u8 pad24[0x2C - 0x24];
} Elem2C_800E84BC;

typedef struct {
    s32 v[5];
} Pairs_800E84BC;

const s32 lbl_8015E1D0[5] = { 0x00000001, 0x00020002, 0x00030005, 0x00050008, 0x00070004 };

#define W lbl_802F2B00

extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB4AC(void *);
extern void fn_800E7A48(void);
extern s32 fn_8006F584(u8);
extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);
extern void fn_800B8134(u8, void *, u16, s32, s32);

static inline u16 fn_800E8B88_id(u8 *w) {
    if (((Head_800E84BC *)w)->unk0A == -1) {
        return *(u16 *)(W + 0x954);
    }
    return ((u16 *)(W + 0x958))[((Head_800E84BC *)w)->unk0A];
}

static inline void Tail_800E8B88(void) {
    u8 *w;
    s32 r;
    u16 id;
    Pairs_800E84BC pairs;

    w = W;
    r = fn_8006F584(w[0x14]);
    id = fn_800E8B88_id(w);
    pairs = *(Pairs_800E84BC *)lbl_8015E1D0;
    if (fn_800B40BC() != 0) {
        fn_800B3FDC();
    }
    fn_800BF72C(0x20, ((Head_800E84BC *)w)->unk0A == -1 ? 0x52 : 0x53);
    fn_800BF204(&pairs, 5);
    fn_800B8134(w[0x14], w + 0x518, *(u16 *)(W + 0x954), r, 0);
    fn_800B8134(w[0x14], w + 0x574, id, r, 1);
}

extern void fn_80066F04(u8, u16);
extern void fn_80067080(u8, u16, u16);
extern void fn_80083288(u16);
extern void fn_800832D4(u16, u16);
extern s32 fn_800BEBD8(void);
extern s32 fn_800BEBC8(void);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800B7F68(s32);
extern void fn_800BB410(void);
extern s32 fn_800B7338(void);
extern void fn_800B7054(void);
extern s32 fn_800F9F34(void);

static inline void Result_800E84BC(void) {
    ((Head_800E84BC *)W)->unk12 = 0xD;
    switch (((Head_800E84BC *)W)->unk08) {
    case 2:
    case 6:
        if (((Head_800E84BC *)W)->unk0E == 3) {
            s16 *d = (s16 *)((Head_800E84BC *)W)->unk04;

            d[0] = *(s16 *)(W + 0x960);
            d[1] = *(s16 *)(W + 0x962);
            ((u8 *)d)[4] = W[0x964];
            ((u8 *)d)[5] = W[0x965];
            d[3] = *(u16 *)(W + 0x954);
            ((Head_800E84BC *)W)->unk15 = 1;
        }
        break;
    }
    ((Head_800E84BC *)W)->unk08 = 0xFFFF;
    ((Head_800E84BC *)W)->unk20 = 0;
}

static inline void Close_800E84BC(s32 k, u16 st) {
    Head_800E84BC *h = (Head_800E84BC *)W;
    s32 a = h->unk00;
    Elem5C_800E84BC *it = (Elem5C_800E84BC *)((u8 *)h + 0x6C);

    h->unk08 = st;
    ((Head_800E84BC *)W)->unk20 = 0;
    fn_800AFA54(a, it, k, 1);
    fn_800AFA54(a, &it[1], k, 0);
    fn_800AFA54(a, &it[9], k, 0);
    fn_800AFA54(a, &it[7], k, 0);
}

s32 fn_800E84BC(u16 arg0, u16 arg1, s32 arg2) {
    Head_800E84BC *w = (Head_800E84BC *)W;

    if (w->unk08 == 0xFFFF) {
        return 0;
    }
    switch (w->unk08) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                w->unk08 = 0;
                ((Head_800E84BC *)W)->unk20 = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                Result_800E84BC();
            }
            break;
        }
        break;
    case 3:
    case 4:
        if (fn_800BEBD8() == 0xFFFF) {
            s32 k = fn_800BEBC8();

            switch (((Head_800E84BC *)W)->unk08) {
            case 3:
            case 4:
                if (k == 0) {
                    Close_800E84BC(2, 5);
                    fn_800BF68C();
                    fn_800BF164();
                    fn_800B7F68(0);
                    fn_800B7F68(1);
                    fn_800BB410();
                } else {
                    ((Head_800E84BC *)W)->unk08 = 0;
                    ((Head_800E84BC *)W)->unk20 = 0;
                }
                break;
            }
        }
        break;
    case 5:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                w->unk08 = 6;
                ((Head_800E84BC *)W)->unk20 = 0;
                {
                    u16 id;
                    Head_800E84BC *h = (Head_800E84BC *)W;
                    s32 sel;

                    sel = h->unk0A;
                    id = *(u16 *)((u8 *)h + 0x954);
                    if (sel == -1) {
                        fn_80066F04(h->unk14, id);
                        fn_80083288(id);
                    } else {
                        fn_80067080(h->unk14, id, sel);
                        fn_800832D4(id, ((u16 *)(W + 0x958))[h->unk0A]);
                    }
                }
            }
            break;
        }
        break;
    case 6:
        if (arg0 == 0xFFFF && (u32)w->unk20 > 0x3C) {
            Result_800E84BC();
        }
        break;
    case 8:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                w->unk08 = 9;
                ((Head_800E84BC *)W)->unk20 = 0;
            }
            break;
        }
        break;
    case 9:
        switch (arg0) {
        case 0xFFFF:
            if (fn_800B7338() == 0xFFFF) {
                Close_800E84BC(0, 10);
                Tail_800E8B88();
                fn_800B7054();
            }
            break;
        }
        break;
    case 10:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                u8 sp8[0xC];

                fn_800CCF10(w->unk00, (u8 *)w + 0x6C, w->unk0C, sp8);
                fn_800BB4AC(sp8);
                ((Head_800E84BC *)W)->unk08 = 0;
                ((Head_800E84BC *)W)->unk20 = 0;
            }
            break;
        }
        break;
    case 11:
        if (fn_800F9F34() == 0xFFFF) {
            ((Head_800E84BC *)W)->unk08 = 0;
            ((Head_800E84BC *)W)->unk20 = 0;
        }
        break;
    }
    return ((Head_800E84BC *)W)->unk08 == (u16)0xFFFF;
}

void fn_800E8A88(void) {
    if (*(u16 *)(lbl_802F2B00 + 8) != 0xFFFF) {
        fn_800AF5A0(*(s32 *)lbl_802F2B00, lbl_802F2B00 + 0x6C, lbl_802F2B00 + 0x5D0, 0, 0,
                    *(s32 *)(lbl_802F2B00 + 0x18));
        fn_800B40CC();
        fn_800B3A08();
        fn_800B39A0(*(s32 *)lbl_802F2B00, lbl_802F2B00 + 0x6C, lbl_802F2B00 + 0x5D0,
                    lbl_802F2B00 + 0x864, 0);
        fn_800BF830();
        fn_800BF358();
        fn_800B8258(0);
        fn_800B8258(1);
        switch (*(u16 *)(lbl_802F2B00 + 8)) {
        case 3:
        case 4:
            fn_800BEC7C();
            break;
        default:
            fn_800BB978();
            break;
        }
        switch (*(u16 *)(lbl_802F2B00 + 8)) {
        case 8:
        case 9:
        case 10:
            fn_800B73F0();
            break;
        }
        if (*(u16 *)(lbl_802F2B00 + 8) == 0xB) {
            fn_800F9FD8();
        }
        *(s32 *)(lbl_802F2B00 + 0x1C) += 1;
        *(s32 *)(lbl_802F2B00 + 0x20) += 1;
    }
}


void fn_800E8B88(u8 *arg0, Init_800E84BC *arg1) {
    u8 *w0;
    u8 sp8[0xC];
    Elem2C_800E84BC *q;
    s32 a2;

    w0 = arg0;
    lbl_802F2B00 = w0;
    ((Head_800E84BC *)w0)->unk00 = arg1->unk00;
    ((Head_800E84BC *)W)->unk04 = arg1->unk04;
    ((Head_800E84BC *)W)->unk08 = 1;
    ((Head_800E84BC *)W)->unk0E = arg1->unk08;
    ((Head_800E84BC *)W)->unk10 = arg1->unk0A;
    ((Head_800E84BC *)W)->unk12 = 0xFFFF;
    ((Head_800E84BC *)W)->unk14 = arg1->unk0C;
    ((Head_800E84BC *)W)->unk15 = 0;
    ((Head_800E84BC *)W)->unk18 = arg1->unk10;
    ((Head_800E84BC *)W)->unk1C = 0;
    ((Head_800E84BC *)W)->unk20 = 0;
    if (arg1->unk0D != 0) {
        u8 *v = arg1->unk04;

        *(u16 *)(W + 0x954) = *(u16 *)v;
        *(s16 *)(W + 0x960) = *(s16 *)(v + 2);
        *(s16 *)(W + 0x962) = *(s16 *)(v + 4);
        W[0x964] = v[6];
        W[0x965] = v[7];
    } else {
        *(u16 *)(W + 0x954) = 1;
        *(s16 *)(W + 0x960) = 0;
        *(s16 *)(W + 0x962) = 0;
        W[0x964] = 0;
        W[0x965] = 0;
    }
    fn_80062A78(W + 0x24, 0xA, 4);
    fn_800B3B90(*(s32 *)W, W + 0x6C, W + 0x5D0, W + 0x864, 0);
    {
        Head_800E84BC *h = (Head_800E84BC *)W;
        Elem5C_800E84BC *it = (Elem5C_800E84BC *)((u8 *)h + 0x6C);
        s32 a = h->unk00;

        h->unk08 = 1;
        *(s32 *)(W + 0x20) = 0;
        fn_800AFA54(a, it, 0, 1);
        fn_800AFA54(a, &it[1], 0, 0);
        fn_800AFA54(a, &it[9], 0, 0);
        fn_800AFA54(a, &it[7], 0, 0);
    }
    {
        a2 = *(s32 *)W;
        q = (Elem2C_800E84BC *)(W + 0x788);
        fn_800AF9F4(a2, &q[0], 3, 0);
        fn_800AF9F4(a2, &q[1], 3, 0);
        fn_800AF9F4(a2, &q[2], 3, 0);
        q[0].unk22 = 8;
        q[1].unk22 = 4;
        q[2].unk22 = 0;
    }
    {
        Head_800E84BC *m = (Head_800E84BC *)W;

        m->unk0A = -1;
        m->unk0C = m->unk0A + 3;
        fn_800CCF10(m->unk00, W + 0x6C, m->unk0C, sp8);
        fn_800BB4AC(sp8);
    }
    fn_800E7A48();
    Tail_800E8B88();
}
