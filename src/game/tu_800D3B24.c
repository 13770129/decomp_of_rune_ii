#include "types.h"

extern u8 *lbl_802F2A80;
extern void fn_800AF5A0(s32, void *, void *, s32, s32, s32);
extern void fn_800B39A0(s32, void *, void *, void *, void *);
extern void fn_800B3A08(void);
extern void fn_800B40CC(void);
extern void fn_800BF830(void);
extern void fn_800BF358(void);
extern void fn_800BD0C0(void);
extern void fn_800B8258(s32);
extern void fn_800BEC7C(void);
extern void fn_800BB978(void);
extern void fn_800B73F0(void);
extern void fn_800F9FD8(void);

extern u8 *lbl_802F2A88;

typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    u16 unk0A;
    u8 unk0C;
    u8 unk0D;
    s32 unk10;
} Init_800D4180;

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
} Head_800D4180;

typedef struct {
    u8 pad[0x5C];
} Elem5C_800D4180;

typedef struct {
    u8 pad0[0x22];
    s16 unk22;
    u8 pad24[0x2C - 0x24];
} Elem2C_800D4180;

typedef struct {
    u8 pad0[0xA];
    u16 unkA;
    u8 padC[2];
    u8 unkE;
    u8 padF;
} Ent10_800D4180;

typedef struct {
    s32 v[5];
} Pairs_800D4180;

typedef struct {
    u8 pad[0xA9A8];
    Ent10_800D4180 arr[1];
} Big_800D4180;

const Pairs_800D4180 lbl_8015E088 = { { 0x00000001, 0x00020002, 0x00030003, 0x00050008, 0x00070004 } };

extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, void *);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB4AC(void *);
extern void fn_800D2764(void);
extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);
extern void fn_800B8010(u8, void *, u16, s32);
extern void fn_800BCC54(u8, void *);
extern s32 fn_80068E84(u16);
extern s32 fn_8006A8C4(u8, u16);
extern void fn_800B7E7C(s32, s32, s32);
extern void fn_800BC0E0(u16 *, s16);

static inline void fn_800D4180_tail(void) {
    u16 buf[0x40];
    Pairs_800D4180 pairs;
    u8 *w;
    Ent10_800D4180 *t;
    u16 id;
    s32 cnt;
    s16 n;
    s32 i;
    Ent10_800D4180 *e;

    w = lbl_802F2A80;
    e = &((Big_800D4180 *)w)->arr[((Head_800D4180 *)w)->unk0A];
    pairs = lbl_8015E088;
    if (fn_800B40BC() != 0) {
        fn_800B3FDC();
    }
    fn_800BF72C(2, 0xE);
    fn_800BF204(&pairs, 5);
    fn_800B8010(w[0x14], w + 0x43FC, e->unkA, 0);
    fn_800BCC54(w[0x14], w + 0x4458);
    cnt = 0;
    n = 0;
    i = 0;
    t = (Ent10_800D4180 *)(lbl_802F2A80 + 0xA9A8);
    id = t[((Head_800D4180 *)w)->unk0A].unkA;
    for (; i < *(s16 *)(lbl_802F2A80 + 0xA9A4); i++, t++) {
        if (t->unkA == id && t->unkE != 0) {
            cnt++;
        }
        if (fn_80068E84(t->unkA) != 0 && t->unkE != 0) {
            buf[n++] = t->unkA;
        }
    }
    fn_800B7E7C(fn_8006A8C4(w[0x14], id), cnt, 0);
    fn_800BC0E0(buf, n);
}

extern void fn_800D37E8(void);
extern void fn_800D3548(void);
extern void fn_800D2244(void);
extern s32 fn_800B7338(void);
extern void fn_800B7054(void);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800B7F68(s32);
extern void fn_800BCBB4(void);
extern void fn_800BB410(void);
extern s32 fn_800BEBD8(void);
extern s32 fn_800BEBC8(void);
extern s32 fn_800F9F34(void);

static inline void fn_800D3B24_yes(void) {
    Head_800D4180 *w = (Head_800D4180 *)lbl_802F2A80;
    Elem5C_800D4180 *it;
    s32 a;
    Elem2C_800D4180 *q;
    s32 i;

    fn_800D2244();
    w = (Head_800D4180 *)lbl_802F2A80;
    a = w->unk00;
    it = (Elem5C_800D4180 *)((u8 *)w + 0x6C);
    q = (Elem2C_800D4180 *)((u8 *)w + 0x44B4);
    w->unk08 = 2;
    ((Head_800D4180 *)lbl_802F2A80)->unk20 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, &it[181], 2, 0);
    for (i = 0; i < 0xBE; i++, q++) {
        fn_800AF9F4(a, q, 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800B7F68(0);
    fn_800BCBB4();
    fn_800BB410();
}

s32 fn_800D3B24(u16 arg0, u16 arg1, s32 arg2) {
    u8 sp8[0xC];
    Head_800D4180 *w = (Head_800D4180 *)lbl_802F2A80;

    if (w->unk08 == 0xFFFF) {
        return 0;
    }
    switch (w->unk08) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                w->unk08 = 0;
                ((Head_800D4180 *)lbl_802F2A80)->unk20 = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                w->unk08 = 0xFFFF;
                ((Head_800D4180 *)lbl_802F2A80)->unk20 = 0;
                ((Head_800D4180 *)lbl_802F2A80)->unk12 = 0x2A;
            }
            break;
        }
        break;
    case 3:
        fn_800D37E8();
        break;
    case 4:
        fn_800D3548();
        break;
    case 5:
    case 6:
    case 7:
        if (fn_800BEBD8() == 0xFFFF) {
            switch (((Head_800D4180 *)lbl_802F2A80)->unk08) {
            case 5:
                if (fn_800BEBC8() == 0) {
                    fn_800D3B24_yes();
                } else {
                    ((Head_800D4180 *)lbl_802F2A80)->unk08 = 0;
                    ((Head_800D4180 *)lbl_802F2A80)->unk20 = 0;
                }
                break;
            case 6:
                if (fn_800BEBC8() == 0) {
                    fn_800D3B24_yes();
                } else {
                    ((Head_800D4180 *)lbl_802F2A80)->unk08 = 0;
                    ((Head_800D4180 *)lbl_802F2A80)->unk20 = 0;
                }
                break;
            case 7:
                ((Head_800D4180 *)lbl_802F2A80)->unk08 = 0;
                ((Head_800D4180 *)lbl_802F2A80)->unk20 = 0;
                break;
            }
        }
        break;
    case 8:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                w->unk08 = 9;
                ((Head_800D4180 *)lbl_802F2A80)->unk20 = 0;
            }
            break;
        }
        break;
    case 9:
        switch (arg0) {
        case 0xFFFF:
            if (fn_800B7338() == 0xFFFF) {
                {
                    Head_800D4180 *h = (Head_800D4180 *)lbl_802F2A80;
                    Elem5C_800D4180 *it;
                    s32 a;

                    a = h->unk00;
                    it = (Elem5C_800D4180 *)((u8 *)h + 0x6C);
                    h->unk08 = 0xA;
                    ((Head_800D4180 *)lbl_802F2A80)->unk20 = 0;
                    fn_800AFA54(a, it, 0, 1);
                    fn_800AFA54(a, &it[181], 0, 0);
                }
                fn_800D4180_tail();
                fn_800B7054();
            }
            break;
        }
        break;
    case 0xA:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                fn_800CCF10(w->unk00, (u8 *)w + 0x6C, w->unk0C, sp8);
                fn_800BB4AC(sp8);
                ((Head_800D4180 *)lbl_802F2A80)->unk08 = 0;
                ((Head_800D4180 *)lbl_802F2A80)->unk20 = 0;
            }
            break;
        }
        break;
    case 0xB:
        if (fn_800F9F34() == 0xFFFF) {
            ((Head_800D4180 *)lbl_802F2A80)->unk08 = 0;
            ((Head_800D4180 *)lbl_802F2A80)->unk20 = 0;
        }
        break;
    }
    return ((Head_800D4180 *)lbl_802F2A80)->unk08 == (u16)0xFFFF;
}

void fn_800D406C(void) {
    if (*(u16 *)(lbl_802F2A80 + 8) != 0xFFFF) {
        fn_800AF5A0(*(s32 *)lbl_802F2A80, lbl_802F2A80 + 0x6C, lbl_802F2A80 + 0x44B4, 0, 0,
                    *(s32 *)(lbl_802F2A80 + 0x18));
        fn_800B40CC();
        if (*(u16 *)(lbl_802F2A80 + 8) != 9) {
            fn_800B3A08();
            fn_800B39A0(*(s32 *)lbl_802F2A80, lbl_802F2A80 + 0x6C, lbl_802F2A80 + 0x44B4,
                        lbl_802F2A80 + 0x655C, lbl_802F2A80 + 0x713C);
            fn_800BF830();
            fn_800BF358();
            fn_800B8258(0);
            fn_800BD0C0();
        }
        switch (*(u16 *)(lbl_802F2A80 + 8)) {
        case 5:
        case 6:
        case 7:
            fn_800BEC7C();
            break;
        default:
            if (*(s16 *)(lbl_802F2A80 + 0xA9A4) > 0) {
                fn_800BB978();
            }
            break;
        }
        switch (*(u16 *)(lbl_802F2A80 + 8)) {
        case 9:
            fn_800B73F0();
            break;
        }
        if (*(u16 *)(lbl_802F2A80 + 8) == 0xB) {
            fn_800F9FD8();
        }
        *(s32 *)(lbl_802F2A80 + 0x1C) += 1;
        *(s32 *)(lbl_802F2A80 + 0x20) += 1;
    }
}

void fn_800D4180(u8 *arg0, Init_800D4180 *arg1) {
    u8 *w;

    w = arg0;
    lbl_802F2A80 = w;
    ((Head_800D4180 *)w)->unk00 = arg1->unk00;
    ((Head_800D4180 *)lbl_802F2A80)->unk04 = arg1->unk04;
    ((Head_800D4180 *)lbl_802F2A80)->unk08 = 1;
    ((Head_800D4180 *)lbl_802F2A80)->unk0E = arg1->unk08;
    ((Head_800D4180 *)lbl_802F2A80)->unk10 = arg1->unk0A;
    ((Head_800D4180 *)lbl_802F2A80)->unk12 = 0xFFFF;
    ((Head_800D4180 *)lbl_802F2A80)->unk14 = arg1->unk0C;
    ((Head_800D4180 *)lbl_802F2A80)->unk15 = 0;
    ((Head_800D4180 *)lbl_802F2A80)->unk18 = arg1->unk10;
    ((Head_800D4180 *)lbl_802F2A80)->unk1C = 0;
    ((Head_800D4180 *)lbl_802F2A80)->unk20 = 0;
    lbl_802F2A80[0xAD68] = 0;
    fn_80062A78(lbl_802F2A80 + 0x24, 0xA, 4);
    fn_800B3B90(*(s32 *)lbl_802F2A80, lbl_802F2A80 + 0x6C, lbl_802F2A80 + 0x44B4, lbl_802F2A80 + 0x655C, lbl_802F2A80 + 0x713C);
    {
        Head_800D4180 *h = (Head_800D4180 *)lbl_802F2A80;
        Elem5C_800D4180 *it;
        s32 a;

        a = h->unk00;
        it = (Elem5C_800D4180 *)((u8 *)h + 0x6C);
        h->unk08 = 1;
        *(s32 *)(lbl_802F2A80 + 0x20) = 0;
        fn_800AFA54(a, it, 0, 1);
        fn_800AFA54(a, &it[181], 0, 0);
    }
    {
        Elem2C_800D4180 *q;
        s32 a;

        a = *(s32 *)lbl_802F2A80;
        q = (Elem2C_800D4180 *)(lbl_802F2A80 + 0x63FC);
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
        Head_800D4180 *m = (Head_800D4180 *)lbl_802F2A80;

        m->unk0A = 0;
        *(s16 *)(lbl_802F2A80 + 0xA9A6) = 0;
        { s16 a = m->unk0A; m->unk0C = (a - *(s16 *)(lbl_802F2A80 + 0xA9A6)) * 3 + 0x2E; }
        fn_800CCF10(m->unk00, lbl_802F2A80 + 0x6C, m->unk0C, sp8);
        fn_800BB4AC(sp8);
    }
    fn_800D2764();
    fn_800D4180_tail();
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
} Pad_800D44F8;

typedef struct {
    u8 pad0[0x44];
    Pad_800D44F8 unk44;
    u8 pad45;
    Pad_800D44F8 unk46;
} Input_800D44F8;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800D44F8;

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
} Head_800D44F8;

typedef struct {
    u8 pad[0x5C];
} Elem5C_800D44F8;

typedef struct {
    u8 pad[0x2C];
} Elem2C_800D44F8;

typedef struct {
    u8 pad[0xB0];
} Slot_800D44F8;

extern s32 fn_800BB678(void);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800B9EDC(void);
extern void fn_800BCBB4(void);
extern void fn_800C1CD4(void);
extern void fn_800BB410(void);
extern void fn_800B3F60(void);
extern void fn_8009AB70(s32, s32, s32, s32);
extern s32 fn_800C13B4(s32);
extern void fn_800C1520(s32, s32);
extern void fn_800BE5B4(u8, s32, s32, s32, s32);
extern s32 fn_80061E54(void);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB2D8(void *);
extern void fn_800BF63C(s32);
extern void fn_80061DAC(void *);
extern void fn_80061D40(void *);
extern void fn_800F9D64(u8, void *, s32);

static inline void fn_800D44F8_close(u16 st) {
    Head_800D44F8 *h = (Head_800D44F8 *)lbl_802F2A88;
    s32 a;
    Elem5C_800D44F8 *it;
    Elem2C_800D44F8 *q;
    s32 i;

    a = h->unk00;
    it = (Elem5C_800D44F8 *)((u8 *)h + 0x6C);
    h->unk08 = st;
    q = (Elem2C_800D44F8 *)((u8 *)h + 0x740);
    ((Head_800D44F8 *)lbl_802F2A88)->unk20 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, &it[4], 2, 0);
    fn_800AFA54(a, &it[8], 2, 0);
    fn_800AFA54(a, &it[12], 2, 0);
    for (i = 0; i < 19; i++, q++) {
        fn_800AF9F4(a, q, 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800B9EDC();
    fn_800BCBB4();
    fn_800C1CD4();
    fn_800BB410();
}

static inline void fn_800D44F8_move(s16 d) {
    Head_800D44F8 *w;
    s16 sel;
    u8 sp8[0xC];

    w = (Head_800D44F8 *)lbl_802F2A88;
    sel = w->unk0A;
    if (fn_800BB678() != 0) {
        return;
    }
    sel += d;
    if (sel < 0) {
        sel = 3;
    } else if (sel >= 4) {
        sel = 0;
    }
    if (w->unk0A == sel) {
        return;
    }
    w->unk0A = sel;
    {
        u16 v;

        switch (sel) {
        case 0:
            v = 0;
            break;
        case 1:
            v = 4;
            break;
        case 2:
            v = 8;
            break;
        case 3:
            v = 0xC;
            break;
        default:
            v = 0;
            break;
        }
        w->unk0C = v;
    }
    fn_800CCF10(w->unk00, lbl_802F2A88 + 0x6C, w->unk0C, sp8);
    fn_800BB2D8(sp8);
    {
        s32 m;

        switch (sel) {
        case 0:
            if (fn_80061E54() != 0) {
                m = 2;
            } else {
                m = 0x4E;
            }
            break;
        case 1:
            m = 3;
            break;
        case 2:
            m = 4;
            break;
        case 3:
            m = 7;
            break;
        default:
            m = 2;
            break;
        }
        fn_800BF63C(m);
    }
    {
        Slot_800D44F8 *s = (Slot_800D44F8 *)(lbl_802F2A88 + 0x740);
        s32 i;

        for (i = 0; i < 4; i++) {
            if (i == sel) {
                fn_80061DAC(&s[i]);
            } else {
                fn_80061D40(&s[i]);
            }
        }
    }
}

void fn_800D44F8(Event_800D44F8 *arg0, Input_800D44F8 *arg1) {
    s32 c;

    if (arg0->unkC & 0x200) {
        fn_800D44F8_close(2);
        if (((Head_800D44F8 *)lbl_802F2A88)->unk0E == 0xFFFF) {
            fn_800B3F60();
        }
        fn_8009AB70(0x26, 0x5A, 0x3F, 0);
        return;
    }
    if (arg1->unk46.b1) {
        fn_800C1520(fn_800C13B4(1), 0);
        return;
    }
    if (arg1->unk46.b2) {
        fn_800C1520(fn_800C13B4(-1), 0);
        return;
    }
    if (fn_800BB678() != 0) {
        return;
    }
    c = arg0->unkC;
    if (c & 0x100) {
        switch (((Head_800D44F8 *)lbl_802F2A88)->unk0A) {
        case 0:
            if (fn_80061E54() != 0) {
                fn_800D44F8_close(3);
            } else {
                fn_800D44F8_close(4);
            }
            break;
        case 1:
            fn_800D44F8_close(5);
            break;
        case 2:
            fn_800D44F8_close(6);
            break;
        case 3:
            ((Head_800D44F8 *)lbl_802F2A88)->unk08 = 7;
            ((Head_800D44F8 *)lbl_802F2A88)->unk20 = 0;
            fn_800BE5B4(((Head_800D44F8 *)lbl_802F2A88)->unk14, 3, 0x67, 3, 0);
            break;
        }
        fn_8009AB70(0x27, 0x5A, 0x3F, 0);
    } else if (arg1->unk44.b5) {
        fn_800D44F8_move(-1);
    } else if (arg1->unk44.b4) {
        fn_800D44F8_move(1);
    } else if (c & 0x10) {
        ((Head_800D44F8 *)lbl_802F2A88)->unk08 = 0xA;
        ((Head_800D44F8 *)lbl_802F2A88)->unk20 = 0;
        fn_800F9D64(((Head_800D44F8 *)lbl_802F2A88)->unk14, 0, 0);
    }
}

s32 fn_800D4CF4(void) {
    return 0xA88;
}

extern void fn_80061EE0(void *, void *);
extern void fn_800BE424(s32);
extern void fn_800BEBE8(void);
extern void fn_800F9F44(void);

void fn_800D4CFC(u8 *arg0) {
    switch (*(u16 *)(lbl_802F2A88 + 8)) {
    case 0xFFFF:
        return;
    case 8:
    case 9:
        break;
    default:
        fn_80061EE0(lbl_802F2A88 + 0x24, arg0);
        switch (*(u16 *)(lbl_802F2A88 + 8)) {
        case 0:
            fn_800D44F8((Event_800D44F8 *)arg0, (Input_800D44F8 *)(lbl_802F2A88 + 0x24));
            break;
        case 7:
            if (*(u16 *)(arg0 + 0xC) & 0x200) {
                fn_800BE424(1);
            } else {
                fn_800BEBE8();
            }
            break;
        case 0xA:
            fn_800F9F44();
            break;
        }
        break;
    }
}


extern s32 fn_800BEBD8(void);
extern s32 fn_800BEBC8(void);
extern void fn_800807A0(s32);
extern s32 fn_800F9F34(void);
extern u8 lbl_80211B80[];

s32 fn_800D4DC4(u16 arg0, u16 arg1, s32 arg2) {
    Head_800D44F8 *w = (Head_800D44F8 *)lbl_802F2A88;

    if (w->unk08 == 0xFFFF) {
        return 0;
    }
    switch (w->unk08) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                w->unk08 = 0;
                ((Head_800D44F8 *)lbl_802F2A88)->unk20 = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                w->unk08 = 0xFFFF;
                ((Head_800D44F8 *)lbl_802F2A88)->unk20 = 0;
                ((Head_800D44F8 *)lbl_802F2A88)->unk12 = 0x2A;
            }
            break;
        }
        break;
    case 3:
    case 4:
    case 5:
    case 6:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                switch (w->unk08) {
                case 3:
                    w->unk12 = 5;
                    break;
                case 4:
                    w->unk12 = 6;
                    break;
                case 5:
                    w->unk12 = 0xB;
                    break;
                case 6:
                    w->unk12 = 0xE;
                    break;
                }
                ((Head_800D44F8 *)lbl_802F2A88)->unk08 = 0xFFFF;
                ((Head_800D44F8 *)lbl_802F2A88)->unk20 = 0;
            }
            break;
        }
        break;
    case 7:
        if (fn_800BEBD8() == 0xFFFF) {
            switch (((Head_800D44F8 *)lbl_802F2A88)->unk08) {
            case 7:
                switch (fn_800BEBC8()) {
                case 0:
                    ((Head_800D44F8 *)lbl_802F2A88)->unk08 = 8;
                    ((Head_800D44F8 *)lbl_802F2A88)->unk20 = 0;
                    fn_800807A0(1);
                    break;
                case 1:
                    ((Head_800D44F8 *)lbl_802F2A88)->unk08 = 0;
                    ((Head_800D44F8 *)lbl_802F2A88)->unk20 = 0;
                    break;
                case 2:
                    ((Head_800D44F8 *)lbl_802F2A88)->unk08 = 9;
                    ((Head_800D44F8 *)lbl_802F2A88)->unk20 = 0;
                    lbl_80211B80[3] = lbl_80211B80[2];
                    fn_800807A0(1);
                    break;
                }
                break;
            }
        }
        break;
    case 0xA:
        if (fn_800F9F34() == 0xFFFF) {
            ((Head_800D44F8 *)lbl_802F2A88)->unk08 = 0;
            ((Head_800D44F8 *)lbl_802F2A88)->unk20 = 0;
        }
        break;
    }
    return ((Head_800D44F8 *)lbl_802F2A88)->unk08 == (u16)0xFFFF;
}


extern u8 *lbl_802F2A88;
extern void fn_800BA42C(void);
extern void fn_800C2248(void);

void fn_800D5038(void) {
    if (*(u16 *)(lbl_802F2A88 + 8) != 0xFFFF) {
        switch (*(u16 *)(lbl_802F2A88 + 8)) {
        case 8:
        case 9:
            break;
        default:
            fn_800AF5A0(*(s32 *)lbl_802F2A88, lbl_802F2A88 + 0x6C, lbl_802F2A88 + 0x740, 0, 0, *(s32 *)(lbl_802F2A88 + 0x18));
            break;
        }
        fn_800B40CC();
        fn_800B3A08();
        fn_800B39A0(*(s32 *)lbl_802F2A88, lbl_802F2A88 + 0x6C, lbl_802F2A88 + 0x740, 0, 0);
        fn_800BF830();
        fn_800BF358();
        fn_800BA42C();
        fn_800BD0C0();
        fn_800C2248();
        switch (*(u16 *)(lbl_802F2A88 + 8)) {
        case 7:
            fn_800BEC7C();
            break;
        default:
            fn_800BB978();
            break;
        }
        if (*(u16 *)(lbl_802F2A88 + 8) == 0xA) {
            fn_800F9FD8();
        }
        *(s32 *)(lbl_802F2A88 + 0x1C) += 1;
        *(s32 *)(lbl_802F2A88 + 0x20) += 1;
    }
}
