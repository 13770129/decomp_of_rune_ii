#include "types.h"

typedef struct {
    u8 r, g, b, a;
} Col_800D1A78;

typedef struct {
    u32 v[4];
} Keys_800D1A78;

typedef struct {
    u32 unk0;
    u16 *unk4;
    u16 unk8;
    u16 unkA;
    u8 unkC;
    u8 unkD;
    u8 padE[2];
    u32 unk10;
} Init_800D1A78;

typedef struct {
    u32 unk0;
    u32 unk4;
    u16 unk8;
    s16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u8 unk14;
    u8 unk15;
    u8 pad16[2];
    u32 unk18;
    u32 unk1C;
    u32 unk20;
    u8 unk24[0x6C - 0x24];
    u8 unk6C[0x688 - 0x6C];
    u8 unk688[0x1150 - 0x688];
    u8 unk1150[0x11AC - 0x1150];
    u8 unk11AC[0x1208 - 0x11AC];
    u8 unk1208[0x149C - 0x1208];
    Col_800D1A78 unk149C[4];
    u8 pad14AC[0x1A74 - 0x14AC];
    u8 unk1A74[0x1B84 - 0x1A74];
    u8 unk1B84[0x1D84 - 0x1B84];
    u16 unk1D84;
    s8 unk1D86;
    u8 pad1D87;
    u8 *unk1D88;
} Work_800D1A78;

extern Work_800D1A78 *lbl_802F2A70;
extern u16 fn_8006F584(u8);
extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(u32, void *, void *, void *, void *);
extern void fn_800AFA54(u32, void *, s32, s32);
extern void fn_800CCF10(u32, void *, u16, void *);
extern void fn_800BB4AC(void *);
extern void fn_80061DAC(void *);
extern void fn_80061D40(void *);
extern u8 *fn_8006A75C(u8, u16);
extern u16 fn_800682E0(u16);
extern s32 fn_800B40BC();
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);
extern void fn_800BCD50(u8, void *, u16);
extern void fn_800BD724(u8, void *, u16);
extern s32 fn_800690D0(u8, u16);

const Keys_800D1A78 lbl_8015E068 = { 0x00000001, 0x00020002, 0x00030003, 0x00070004 };
extern Col_800D1A78 lbl_802F52E8;
extern Col_800D1A78 lbl_802F52EC;
extern Col_800D1A78 lbl_802F52F0;
extern Col_800D1A78 lbl_802F52F4;

static inline void setc_800D1A78(Col_800D1A78 *d, Col_800D1A78 c) {
    *d = c;
}

static inline u16 sel_800D1A78(s16 v) {
    u16 c;

    switch (v) {
    case 0:
        c = 0;
        break;
    case 1:
        c = 4;
        break;
    case 2:
        c = 8;
        break;
    case 3:
        c = 0xC;
        break;
    default:
        c = 0;
        break;
    }
    return c;
}

static inline s32 bgm_800D1A78(s16 v) {
    s32 c;

    switch (v) {
    case 0:
        c = 0xA;
        break;
    case 1:
        c = 0xB;
        break;
    case 2:
        c = 0xC;
        break;
    case 3:
        c = 0xD;
        break;
    default:
        c = 0xA;
        break;
    }
    return c;
}

static inline void blk3_800D1A78(void) {
    u16 *ids;
    s32 i;
    u8 *q;
    u8 *p;
    u16 n;

    n = lbl_802F2A70->unk1D84;
    p = lbl_802F2A70->unk688;
    q = lbl_802F2A70->unk1B84;
    lbl_802F2A70->unk1D88 = fn_8006A75C(lbl_802F2A70->unk14, n);
    ids = (u16 *)(lbl_802F2A70->unk1D88 + 0x14);
    for (i = 0; i < 0x1E; i++, p += 0x5C, q += 0x10, ids++) {
        *(u16 *)q = fn_800682E0(*ids);
        if (*(u16 *)q == 0x1388) {
            *(u16 *)(p + 0x58) |= 1;
        } else {
            *(u16 *)(p + 0x58) &= ~1;
        }
    }
}


static inline void blk4_800D1A78(Keys_800D1A78 *kp) {
    u16 n;
    Work_800D1A78 *w;

    w = lbl_802F2A70;
    n = w->unk1D84;
    *kp = lbl_8015E068;
    if (fn_800B40BC() != 0) {
        fn_800B3FDC();
    }
    fn_800BF72C(2, bgm_800D1A78(w->unkA));
    fn_800BF204(kp, 4);
    if (w->unk10 != 2) {
        fn_800BCD50(w->unk14, w->unk1150, n);
        fn_800BD724(w->unk14, w->unk11AC, n);
    }
}

static inline void blk5_800D1A78(void) {
    Work_800D1A78 *w;
    u8 k;
    s32 cnt;
    s32 i;
    Col_800D1A78 c0;
    Col_800D1A78 c1;
    Col_800D1A78 c2;
    Col_800D1A78 c3;

    w = lbl_802F2A70;
    i = cnt = 0;
    k = w->unk14;
    for (; i < 8; i++) {
        if (fn_800690D0(k, i) != 0) {
            cnt++;
        }
    }
    lbl_802F2A70->unk1D86 = cnt;
    if ((s8)cnt <= 1) {
        w->unk149C[0] = c0 = lbl_802F52E8;
        w->unk149C[1] = c1 = lbl_802F52EC;
        w->unk149C[2] = c2 = lbl_802F52F0;
        w->unk149C[3] = c3 = lbl_802F52F4;
    }
}

void fn_800D1A78(Work_800D1A78 *arg0, Init_800D1A78 *arg1) {
    Keys_800D1A78 keys;
    u8 sp28[0x18];
    Work_800D1A78 *w0;

    w0 = arg0;
    lbl_802F2A70 = w0;
    w0->unk0 = arg1->unk0;
    lbl_802F2A70->unk4 = (u32)arg1->unk4;
    lbl_802F2A70->unk8 = 1;
    lbl_802F2A70->unkE = arg1->unk8;
    lbl_802F2A70->unk10 = arg1->unkA;
    lbl_802F2A70->unk12 = 0xFFFF;
    lbl_802F2A70->unk14 = arg1->unkC;
    lbl_802F2A70->unk15 = 0;
    lbl_802F2A70->unk18 = arg1->unk10;
    lbl_802F2A70->unk1C = 0;
    lbl_802F2A70->unk20 = 0;
    if (arg1->unkD != 0) {
        lbl_802F2A70->unk1D84 = *arg1->unk4;
    } else {
        lbl_802F2A70->unk1D84 = fn_8006F584(lbl_802F2A70->unk14);
    }
    fn_80062A78(lbl_802F2A70->unk24, 0xA, 4);
    fn_800B3B90(lbl_802F2A70->unk0, lbl_802F2A70->unk6C, lbl_802F2A70->unk1208, lbl_802F2A70->unk1A74, 0);
    {
        u32 r;
        u8 *b;
        Work_800D1A78 *w;

        w = lbl_802F2A70;
        b = w->unk6C;
        r = w->unk0;
        w->unk8 = 1;
        lbl_802F2A70->unk20 = 0;
        fn_800AFA54(r, b, 0, 1);
        fn_800AFA54(r, b + 0x170, 0, 0);
        fn_800AFA54(r, b + 0x2E0, 0, 0);
        fn_800AFA54(r, b + 0x450, 0, 0);
        if (w->unk10 != 2) {
            fn_800AFA54(r, b + 0x5C0, 0, 0);
        }
    }
    {
        s32 i;
        Work_800D1A78 *w;
        u8 *q;
        s16 sel;

        w = lbl_802F2A70;
        switch (arg1->unkA) {
        case 4:
            w->unkA = 0;
            break;
        case 7:
            w->unkA = 1;
            break;
        case 9:
            w->unkA = 2;
            break;
        default:
            w->unkA = 0;
            break;
        }
        w->unkC = sel_800D1A78(w->unkA);
        fn_800CCF10(w->unk0, lbl_802F2A70->unk6C, w->unkC, sp28);
        fn_800BB4AC(sp28);
        sel = w->unkA;
        q = lbl_802F2A70->unk1208;
        for (i = 0; i < 4; i++) {
            if (i == sel) {
                fn_80061DAC(q + i * 0xB0);
            } else {
                fn_80061D40(q + i * 0xB0);
            }
        }
    }
    blk3_800D1A78();
    blk4_800D1A78(&keys);
    blk5_800D1A78();
}


s32 fn_800D1F0C(void) {
    return 0x70;
}

struct struct_802F2A78 {
    u8 pad0[0x8];
    u16 unk8;
    u8 padA[0x12 - 0xA];
    u16 unk12;
    u8 pad14[0x1C - 0x14];
    u32 unk1C;
    u32 unk20;
};

extern struct struct_802F2A78 *lbl_802F2A78;

extern s32 fn_800C0E40(void);
extern void fn_800B40CC(void);
extern void fn_800BF830(void);
extern void fn_800BF358(void);
extern void fn_800C1130(void);
extern void fn_80061EE0(void *, void *);
extern void fn_800C0CAC(u8, u16);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800C0AEC(void);
extern void fn_800C0E50(void);

void fn_800D1F14(s32 arg0) {
    if (lbl_802F2A78->unk8 != 0xFFFF) {
        fn_80061EE0((u8 *)lbl_802F2A78 + 0x24, (void *)arg0);
        switch (lbl_802F2A78->unk8) {
        case 0:
            break;
        default:
            return;
        }
        if (fn_800C0E40() == 10) {
            fn_800C0CAC(*(u8 *)((u8 *)lbl_802F2A78 + 0x14), *(u16 *)((u8 *)lbl_802F2A78 + 0x6C));
            lbl_802F2A78->unk8 = 2;
            lbl_802F2A78->unk20 = 0;
            fn_800BF68C();
            fn_800BF164();
            fn_800C0AEC();
        } else {
            fn_800C0E50();
        }
    }
}

s32 fn_800D1FA8(u16 arg0) {
    if (lbl_802F2A78->unk8 == 0xFFFF) {
        return 0;
    }
    switch (lbl_802F2A78->unk8) {
    case 1:
        if (arg0 == 0xFFFF && fn_800C0E40() == 0) {
            lbl_802F2A78->unk8 = 0;
            lbl_802F2A78->unk20 = 0;
        }
        break;
    case 2:
        if (arg0 == 0xFFFF && fn_800C0E40() == 0xFFFF) {
            lbl_802F2A78->unk8 = 0xFFFF;
            lbl_802F2A78->unk20 = 0;
            lbl_802F2A78->unk12 = 0x2A;
        }
        break;
    }
    return lbl_802F2A78->unk8 == 0xFFFF;
}

void fn_800D2088(void) {
    if (lbl_802F2A78->unk8 != 0xFFFF) {
        fn_800B40CC();
        fn_800BF830();
        fn_800BF358();
        fn_800C1130();
        lbl_802F2A78->unk1C++;
        lbl_802F2A78->unk20++;
    }
}

__declspec(section ".sdata2") Col_800D1A78 lbl_802F52E8 = { 0x80, 0x80, 0x80, 0x80 };
__declspec(section ".sdata2") Col_800D1A78 lbl_802F52EC = { 0x80, 0x80, 0x80, 0x80 };
__declspec(section ".sdata2") Col_800D1A78 lbl_802F52F0 = { 0x80, 0x80, 0x80, 0x80 };
__declspec(section ".sdata2") Col_800D1A78 lbl_802F52F4 = { 0x80, 0x80, 0x80, 0x80 };
