#include "types.h"

extern u8 *lbl_802F2A38;

typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
} Pad_800C5F08;

typedef struct {
    u8 pad0[0x44];
    Pad_800C5F08 unk44;
    u8 pad45;
    Pad_800C5F08 unk46;
} Input_800C5F08;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800C5F08;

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
} Head_800C5F08;

typedef struct {
    u8 pad[0x5C];
} Elem5C_800C5F08;

typedef struct {
    u8 pad[0x2C];
} Elem2C_800C5F08;

typedef struct {
    u8 pad[0xB0];
} Slot_800C5F08;

extern s32 fn_800BB678(void);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800B9EDC(void);
extern void fn_800BCBB4(void);
extern void fn_800DFF64(void);
extern void fn_800C1CD4(void);
extern void fn_800BB410(void);
extern void fn_800B3F60(void);
extern void fn_8009AB70(s32, s32, s32, s32);
extern s32 fn_800C13B4(s32);
extern void fn_800C1520(s32, s32);
extern void fn_800BE894(u8, s32, s32, s32);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB2D8(void *);
extern void fn_800BF63C(s32);
extern void fn_80061DAC(void *);
extern void fn_80061D40(void *);
extern void fn_800F9D64(u8, void *, s32);

typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    u16 unk0A;
    u8 unk0C;
    u8 unk0D;
    s32 unk10;
} Init_800C5AE8;

typedef struct {
    f32 x, y, z;
} Vec_800C5AE8;

typedef struct {
    Vec_800C5AE8 v;
    f32 pad;
} VecPad_800C5AE8;

typedef struct {
    u8 pad0[0x18];
    Vec_800C5AE8 scale;
    u8 pad24[0x4C - 0x24];
    const char *unk4C;
    u8 pad50[0x5C - 0x50];
} Row_800C5AE8;

typedef struct {
    s32 a;
    s32 b;
} Pairs_800C5AE8;

typedef struct {
    u8 pad[0xB0];
} Slot_800C5AE8;

extern u8 *lbl_802F2A30;
__declspec(section ".rodata") VecPad_800C5AE8 lbl_8015DEB8 = { { 1.0f, 0.0f, 1.0f }, 0.0f };
const Pairs_800C5AE8 lbl_802F50A0 = { 1, 0x00030003 };

extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, s32, s32);
extern u8 fn_8006E24C(u8);
extern void fn_800BB4AC(void *);
extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);
extern const char *fn_8004C248(s32, s32);

/* lbl_8015DEB8 is non-const (kept in .rodata): a const source let CW reorder the Vec copy stores */
void fn_800C5AE8(u8 *arg0, Init_800C5AE8 *arg1) {
    u8 sp1C[0xC];
    Vec_800C5AE8 v;
    Pairs_800C5AE8 pairs;
    Row_800C5AE8 *it;
    Slot_800C5AE8 *sl;
    s32 a;
    s32 i;
    s16 sel;
    Head_800C5F08 *w;
    lbl_802F2A30 = arg0;
    ((Head_800C5F08 *)arg0)->unk00 = arg1->unk00;
    ((Head_800C5F08 *)lbl_802F2A30)->unk04 = arg1->unk04;
    ((Head_800C5F08 *)lbl_802F2A30)->unk08 = 1;
    ((Head_800C5F08 *)lbl_802F2A30)->unk0E = arg1->unk08;
    ((Head_800C5F08 *)lbl_802F2A30)->unk10 = arg1->unk0A;
    ((Head_800C5F08 *)lbl_802F2A30)->unk12 = 0xFFFF;
    ((Head_800C5F08 *)lbl_802F2A30)->unk14 = arg1->unk0C;
    ((Head_800C5F08 *)lbl_802F2A30)->unk15 = 0;
    ((Head_800C5F08 *)lbl_802F2A30)->unk18 = arg1->unk10;
    ((Head_800C5F08 *)lbl_802F2A30)->unk1C = 0;
    ((Head_800C5F08 *)lbl_802F2A30)->unk20 = 0;
    fn_80062A78(lbl_802F2A30 + 0x24, 0xA, 4);
    fn_800B3B90(*(s32 *)lbl_802F2A30, lbl_802F2A30 + 0x6C, lbl_802F2A30 + 0xB90, 0, 0);
    {
        Head_800C5F08 *w = (Head_800C5F08 *)lbl_802F2A30;
        u16 c;

        w->unk0A = fn_8006E24C(w->unk14);
        switch (w->unk0A) {
        case 0:
            c = 0;
            break;
        case 1:
            c = 4;
            break;
        default:
            c = 0;
            break;
        }
        w->unk0C = c;
        fn_800CCF10(w->unk00, lbl_802F2A30 + 0x6C, w->unk0C, sp1C);
        fn_800BB4AC(sp1C);
        {
            sl = (Slot_800C5AE8 *)(lbl_802F2A30 + 0xB90);
            sel = w->unk0A;

            for (i = 0; i < 2; i++) {
                if (i == sel) {
                    fn_80061DAC(&sl[i]);
                } else {
                    fn_80061D40(&sl[i]);
                }
            }
        }
    }
    {
        Head_800C5F08 *h = (Head_800C5F08 *)lbl_802F2A30;

        a = h->unk00;
        it = (Row_800C5AE8 *)((u8 *)h + 0x6C);
        h->unk08 = 1;
        ((Head_800C5F08 *)lbl_802F2A30)->unk20 = 0;
        fn_800AFA54(a, &it[8], 0, 1);
        fn_800AFA54(a, it, 0, 0);
        fn_800AFA54(a, &it[4], 0, 0);
        fn_800AFA54(a, &it[9], 0, 0);
        fn_800AFA54(a, &it[12], 0, 0);
        fn_800AFA54(a, &it[15], 0, 0);
        fn_800AFA54(a, &it[18], 0, 0);
        fn_800AFA54(a, &it[21], 0, 0);
        fn_800AFA54(a, &it[28], 0, 0);
        if (((Head_800C5F08 *)lbl_802F2A30)->unk0A == 0) {
            fn_800AFA54(a, &it[24], 0, 0);
        } else {
            it[24].scale = v = lbl_8015DEB8.v;
        }
    }
    pairs = lbl_802F50A0;
    if (fn_800B40BC() != 0) {
        fn_800B3FDC();
    }
    fn_800BF72C(0x1F, 0x28);
    fn_800BF204(&pairs, 2);
    {
        Head_800C5F08 *w = (Head_800C5F08 *)lbl_802F2A30;
        Row_800C5AE8 *it = (Row_800C5AE8 *)((u8 *)w + 0x6C);
        s16 sel = w->unk0A;
        s32 a = w->unk00;

        if (sel == 0) {
            it[11].unk4C = fn_8004C248(0xF, 0x6B);
            it[14].unk4C = fn_8004C248(0xF, 0x6C);
            it[17].unk4C = fn_8004C248(0xF, 0x6A);
            it[20].unk4C = fn_8004C248(0xF, 0x69);
            it[23].unk4C = fn_8004C248(0xF, 0x67);
            it[26].unk4C = fn_8004C248(0xF, 0x66);
            it[27].unk4C = fn_8004C248(0xF, 0x65);
            it[30].unk4C = fn_8004C248(0xF, 0x64);
            fn_800AFA54(a, &it[24], 0, 0);
        } else {
            it[11].unk4C = fn_8004C248(0xF, 0x66);
            it[14].unk4C = fn_8004C248(0xF, 0x6C);
            it[17].unk4C = fn_8004C248(0xF, 0x6A);
            it[20].unk4C = fn_8004C248(0xF, 0x69);
            it[23].unk4C = fn_8004C248(0xF, 0x67);
            it[26].unk4C = 0;
            it[27].unk4C = 0;
            it[30].unk4C = fn_8004C248(0xF, 0x64);
            fn_800AFA54(a, &it[24], 2, 0);
        }
    }
}

static inline void fn_800C5F08_close(u16 st) {
    Head_800C5F08 *h = (Head_800C5F08 *)lbl_802F2A38;
    s32 a;
    Elem5C_800C5F08 *it;
    Elem2C_800C5F08 *q;
    s32 i;

    a = h->unk00;
    it = (Elem5C_800C5F08 *)((u8 *)h + 0x6C);
    h->unk08 = st;
    q = (Elem2C_800C5F08 *)((u8 *)h + 0x90C);
    ((Head_800C5F08 *)lbl_802F2A38)->unk20 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, &it[4], 2, 0);
    fn_800AFA54(a, &it[8], 2, 0);
    fn_800AFA54(a, &it[12], 2, 0);
    fn_800AFA54(a, &it[16], 2, 0);
    for (i = 0; i < 24; i++, q++) {
        fn_800AF9F4(a, q, 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800B9EDC();
    fn_800BCBB4();
    fn_800DFF64();
    fn_800C1CD4();
    fn_800BB410();
}

static inline void fn_800C5F08_move(s16 d) {
    Head_800C5F08 *w;
    s16 sel;
    u8 sp8[0xC];

    w = (Head_800C5F08 *)lbl_802F2A38;
    sel = w->unk0A;
    if (fn_800BB678() != 0) {
        return;
    }
    sel += d;
    if (*(u16 *)(lbl_802F2A38 + 0xD2E) != 0xFFFF) {
        if (sel < 0) {
            sel = 4;
        } else if (sel >= 5) {
            sel = 0;
        }
    } else {
        if (sel <= 0) {
            sel = 4;
        } else if (sel >= 5) {
            sel = 1;
        }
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
        case 4:
            v = 0x10;
            break;
        default:
            v = 0;
            break;
        }
        w->unk0C = v;
    }
    fn_800CCF10(w->unk00, lbl_802F2A38 + 0x6C, w->unk0C, sp8);
    fn_800BB2D8(sp8);
    {
        s32 m;

        switch (sel) {
        case 0:
            m = 1;
            break;
        case 1:
            m = 2;
            break;
        case 2:
            m = 3;
            break;
        case 3:
            m = 4;
            break;
        case 4:
            m = 5;
            break;
        default:
            m = 1;
            break;
        }
        fn_800BF63C(m);
    }
    {
        Slot_800C5F08 *s = (Slot_800C5F08 *)(lbl_802F2A38 + 0x90C);
        s32 i;

        for (i = 0; i < 5; i++) {
            if (i == sel) {
                fn_80061DAC(&s[i]);
            } else {
                fn_80061D40(&s[i]);
            }
        }
    }
}

void fn_800C5F08(Event_800C5F08 *arg0, Input_800C5F08 *arg1) {
    s32 c;

    if (arg0->unkC & 0x200) {
        fn_800C5F08_close(2);
        if (((Head_800C5F08 *)lbl_802F2A38)->unk0E == 0xFFFF) {
            fn_800B3F60();
        }
        fn_8009AB70(0x26, 0x5A, 0x3F, 0);
        return;
    }
    if (arg1->unk46.b1 && *(u16 *)(lbl_802F2A38 + 0xD2E) != 0xFFFF) {
        fn_800C1520(fn_800C13B4(1), 0);
        return;
    }
    if (arg1->unk46.b2 && *(u16 *)(lbl_802F2A38 + 0xD2E) != 0xFFFF) {
        fn_800C1520(fn_800C13B4(-1), 0);
        return;
    }
    if (fn_800BB678() != 0) {
        return;
    }
    c = arg0->unkC;
    if (c & 0x100) {
        switch (((Head_800C5F08 *)lbl_802F2A38)->unk0A) {
        case 0:
            ((Head_800C5F08 *)lbl_802F2A38)->unk08 = 6;
            ((Head_800C5F08 *)lbl_802F2A38)->unk20 = 0;
            fn_800BE894(((Head_800C5F08 *)lbl_802F2A38)->unk14, 1, 1, 0);
            break;
        case 1:
            fn_800C5F08_close(3);
            break;
        case 2:
            fn_800C5F08_close(4);
            break;
        case 3:
            fn_800C5F08_close(5);
            break;
        case 4:
            ((Head_800C5F08 *)lbl_802F2A38)->unk08 = 7;
            ((Head_800C5F08 *)lbl_802F2A38)->unk20 = 0;
            fn_800BE894(((Head_800C5F08 *)lbl_802F2A38)->unk14, 2, 1, 0);
            break;
        }
        fn_8009AB70(0x27, 0x5A, 0x3F, 0);
    } else if (arg1->unk44.b5) {
        fn_800C5F08_move(-1);
    } else if (arg1->unk44.b4) {
        fn_800C5F08_move(1);
    } else if (c & 0x10) {
        ((Head_800C5F08 *)lbl_802F2A38)->unk08 = 0xA;
        ((Head_800C5F08 *)lbl_802F2A38)->unk20 = 0;
        fn_800F9D64(((Head_800C5F08 *)lbl_802F2A38)->unk14, 0, 0);
    }
}

s32 fn_800C675C(void) {
    return 0xD30;
}

extern void fn_80061EE0(void *, void *);
extern void fn_800BEBE8(void);
extern void fn_800F9F44(void);

void fn_800C6764(u8 *arg0) {
    switch (*(u16 *)(lbl_802F2A38 + 8)) {
    case 0xFFFF:
        return;
    case 8:
    case 9:
        break;
    default:
        fn_80061EE0(lbl_802F2A38 + 0x24, arg0);
        switch (*(u16 *)(lbl_802F2A38 + 8)) {
        case 0:
            fn_800C5F08((Event_800C5F08 *)arg0, (Input_800C5F08 *)(lbl_802F2A38 + 0x24));
            break;
        case 6:
        case 7:
            fn_800BEBE8();
            break;
        case 0xA:
            fn_800F9F44();
            break;
        }
        break;
    }
}


extern u8 *lbl_802F2A38;
extern void fn_800AF5A0(s32, void *, void *, s32, s32, s32);
extern void fn_800B39A0(s32, void *, void *, s32, s32);
extern s32 fn_800BEBD8(void);
extern s32 fn_800BEBC8(void);
extern void fn_800AA68C(void);
extern void fn_800AA64C(void);
extern s32 fn_800F9F34(void);

s32 fn_800C681C(u16 arg0, u16 arg1, s32 arg2) {
    Head_800C5F08 *w = (Head_800C5F08 *)lbl_802F2A38;

    if (w->unk08 == 0xFFFF) {
        return 0;
    }
    switch (w->unk08) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                w->unk08 = 0;
                ((Head_800C5F08 *)lbl_802F2A38)->unk20 = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                w->unk08 = 0xFFFF;
                ((Head_800C5F08 *)lbl_802F2A38)->unk20 = 0;
                ((Head_800C5F08 *)lbl_802F2A38)->unk12 = 0x2A;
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
                switch (w->unk08) {
                case 3:
                    w->unk12 = 2;
                    break;
                case 4:
                    w->unk12 = 0xB;
                    break;
                case 5:
                    w->unk12 = 0xE;
                    break;
                }
                ((Head_800C5F08 *)lbl_802F2A38)->unk08 = 0xFFFF;
                ((Head_800C5F08 *)lbl_802F2A38)->unk20 = 0;
            }
            break;
        }
        break;
    case 6:
    case 7:
        if (fn_800BEBD8() == 0xFFFF) {
            switch (((Head_800C5F08 *)lbl_802F2A38)->unk08) {
            case 6:
                if (fn_800BEBC8() == 0) {
                    ((Head_800C5F08 *)lbl_802F2A38)->unk08 = 8;
                    ((Head_800C5F08 *)lbl_802F2A38)->unk20 = 0;
                    fn_800AA68C();
                } else {
                    ((Head_800C5F08 *)lbl_802F2A38)->unk08 = 0;
                    ((Head_800C5F08 *)lbl_802F2A38)->unk20 = 0;
                }
                break;
            case 7:
                if (fn_800BEBC8() == 0) {
                    ((Head_800C5F08 *)lbl_802F2A38)->unk08 = 9;
                    ((Head_800C5F08 *)lbl_802F2A38)->unk20 = 0;
                    fn_800AA64C();
                } else {
                    ((Head_800C5F08 *)lbl_802F2A38)->unk08 = 0;
                    ((Head_800C5F08 *)lbl_802F2A38)->unk20 = 0;
                }
                break;
            }
        }
        break;
    case 0xA:
        if (fn_800F9F34() == 0xFFFF) {
            ((Head_800C5F08 *)lbl_802F2A38)->unk08 = 0;
            ((Head_800C5F08 *)lbl_802F2A38)->unk20 = 0;
        }
        break;
    }
    return ((Head_800C5F08 *)lbl_802F2A38)->unk08 == (u16)0xFFFF;
}

extern void fn_800B3A08(void);
extern void fn_800B40CC(void);
extern void fn_800BF830(void);
extern void fn_800BF358(void);
extern void fn_800BA42C(void);
extern void fn_800BD0C0(void);
extern void fn_800C2248(void);
extern void fn_800E00F0(void);
extern void fn_800BEC7C(void);
extern void fn_800BB978(void);
extern void fn_800F9FD8(void);

void fn_800C6A84(void) {
    if (*(u16 *)(lbl_802F2A38 + 8) != 0xFFFF) {
        switch (*(u16 *)(lbl_802F2A38 + 8)) {
        case 8:
        case 9:
            break;
        default:
            fn_800AF5A0(*(s32 *)lbl_802F2A38, lbl_802F2A38 + 0x6C, lbl_802F2A38 + 0x90C, 0, 0, *(s32 *)(lbl_802F2A38 + 0x18));
            break;
        }
        fn_800B40CC();
        fn_800B3A08();
        fn_800B39A0(*(s32 *)lbl_802F2A38, lbl_802F2A38 + 0x6C, lbl_802F2A38 + 0x90C, 0, 0);
        fn_800BF830();
        fn_800BF358();
        fn_800BA42C();
        fn_800BD0C0();
        if (*(u16 *)(lbl_802F2A38 + 0xD2E) != 0xFFFF) {
            fn_800C2248();
        } else {
            fn_800E00F0();
        }
        switch (*(u16 *)(lbl_802F2A38 + 8)) {
        case 6:
        case 7:
            fn_800BEC7C();
            break;
        default:
            fn_800BB978();
            break;
        }
        if (*(u16 *)(lbl_802F2A38 + 8) == 0xA) {
            fn_800F9FD8();
        }
        *(s32 *)(lbl_802F2A38 + 0x1C) += 1;
        *(s32 *)(lbl_802F2A38 + 0x20) += 1;
    }
}
