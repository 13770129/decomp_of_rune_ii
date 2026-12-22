
#include "types.h"

extern void fn_800AF5A0(s32, void *, void *, s32, s32, s32);
extern void fn_800B39A0(s32, void *, void *, s32, s32);
extern void fn_800B3A08(void);
extern void fn_800B40CC(void);
extern void fn_800BF358(void);
extern void fn_800BF830(void);
extern void fn_800BB978(void);
extern u8 *lbl_802F2B30;
extern u8 *lbl_802F2B28;
extern s32 fn_800E0820(void);
extern u8 *fn_8006F8F0(u8);
extern int rand(void);
extern void fn_800E0A80(void);
const char lbl_802F54F0[] = "%d";
extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern s32 fn_8007E3EC(s32, s32);
extern void fn_8007E45C(s32, s32);
extern void fn_80045060(u16);
extern void fn_8002572C(u16);
extern void fn_800B3FDC(void);
extern u8 fn_8006F534(u8);
extern int sprintf(char *, const char *, ...);
extern void fn_80061EE0(void *, void *);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB2D8(void *);
extern s32 fn_800BB678(void);
extern void fn_800BF63C(s32);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800BB410(void);

extern u8 fn_80025BDC(void);
extern s32 fn_80024DF8(void);
extern void fn_80024D78(void);
extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_800B3F60(void);
extern void fn_800EE380(u8);
extern void fn_800EE6CC(u8);

static inline void Back_800EE814(void) {
    s32 o;
    u8 *a;
    u8 *b;

    lbl_802F2B28[0x236] = 0;
    o = *(s32 *)lbl_802F2B28;
    a = lbl_802F2B28 + 0x6C;
    b = lbl_802F2B28 + 0x180;
    *(u16 *)(lbl_802F2B28 + 8) = 2;
    *(s32 *)(lbl_802F2B28 + 0x20) = 0;
    fn_800AFA54(o, a, 2, 1);
    fn_800AF9F4(o, b, 2, 0);
    if (*(u16 *)(lbl_802F2B28 + 0xE) == 0xFFFF) {
        fn_800B3F60();
    }
}

static inline s32 Up_800EE814(u8 v) {
    if ((fn_8007E3EC(0x28, 1) == 0 && v >= 1) || (fn_8007E3EC(0x28, 2) == 0 && v >= 10) ||
        (fn_8007E3EC(0x28, 3) == 0 && v >= 20) || (fn_8007E3EC(0x28, 4) == 0 && v >= 30) ||
        (fn_8007E3EC(0x28, 5) == 0 && v >= 50) || (fn_8007E3EC(0x28, 6) == 0 && v >= 70) ||
        (fn_8007E3EC(0x28, 7) == 0 && v >= 80) || (fn_8007E3EC(0x28, 8) == 0 && v >= 90) ||
        (fn_8007E3EC(0x28, 9) == 0 && v >= 100)) {
        return 1;
    }
    return 0;
}

void fn_800EE814(u8 *pad, u8 *arg1) {
    u8 *e;

    switch (lbl_802F2B28[0x236]) {
    case 1:
        if (*(u16 *)(pad + 0xC) & 0x100) {
            fn_8002572C(*(u16 *)(lbl_802F2B28 + 0x234));
            if (fn_80025BDC() != 3) {
                break;
            }
            e = fn_8006F8F0(lbl_802F2B28[0x14]);
            switch (*(u16 *)(lbl_802F2B28 + 0x234)) {
            case 0x10:
                if (e[0x26] != 0) {
                    e[0x27] += e[0x26];
                    e[0x26] = 0;
                    sprintf((char *)lbl_802F2B28 + 0x238, lbl_802F54F0, fn_8006F534(lbl_802F2B28[0x14]));
                    *(char **)(lbl_802F2B28 + 0x170) = (char *)lbl_802F2B28 + 0x238;
                    fn_8009AB70(0x23, 0x5A, 0x3F, 0);
                }
                if (Up_800EE814(e[0x27])) {
                    *(u16 *)(lbl_802F2B28 + 0x234) = 0x12;
                    lbl_802F2B28[0x236] = 2;
                    lbl_802F2B28[0x237] = 10;
                    break;
                }
                if (e[0x27] < 10) {
                    *(u16 *)(lbl_802F2B28 + 0x234) = 0x14;
                } else if (e[0x27] < 20) {
                    *(u16 *)(lbl_802F2B28 + 0x234) = 0x15;
                } else if (e[0x27] < 30) {
                    *(u16 *)(lbl_802F2B28 + 0x234) = 0x16;
                } else if (e[0x27] < 50) {
                    *(u16 *)(lbl_802F2B28 + 0x234) = 0x17;
                } else if (e[0x27] < 70) {
                    *(u16 *)(lbl_802F2B28 + 0x234) = 0x18;
                } else if (e[0x27] < 80) {
                    *(u16 *)(lbl_802F2B28 + 0x234) = 0x19;
                } else if (e[0x27] < 90) {
                    *(u16 *)(lbl_802F2B28 + 0x234) = 0x1A;
                } else if (e[0x27] < 100) {
                    *(u16 *)(lbl_802F2B28 + 0x234) = 0x1B;
                } else {
                    *(u16 *)(lbl_802F2B28 + 0x234) = rand() % 2 + 0xE;
                }
                lbl_802F2B28[0x236] = 2;
                lbl_802F2B28[0x237] = 10;
                break;
            case 0x12:
                fn_800EE380(e[0x27]);
                *(u16 *)(lbl_802F2B28 + 8) = 5;
                *(s32 *)(lbl_802F2B28 + 0x20) = 0;
                break;
            case 0x1C:
                switch (fn_80024DF8()) {
                case 0:
                    if (e[0x26] != 0) {
                        *(u16 *)(lbl_802F2B28 + 0x234) = 0x10;
                    } else {
                        *(u16 *)(lbl_802F2B28 + 0x234) = 0x11;
                    }
                    lbl_802F2B28[0x236] = 2;
                    lbl_802F2B28[0x237] = 10;
                    break;
                case 1:
                    fn_800EE6CC(e[0x27]);
                    break;
                default:
                    Back_800EE814();
                    break;
                }
                fn_8009AB70(0x27, 0x5A, 0x3F, 0);
                break;
            default:
                *(u16 *)(lbl_802F2B28 + 0x234) = 0x1C;
                lbl_802F2B28[0x236] = 2;
                lbl_802F2B28[0x237] = 10;
                break;
            }
        } else if ((*(u16 *)(pad + 0xC) & 0x200) && *(u16 *)(lbl_802F2B28 + 0x234) == 0x1C) {
            fn_80024D78();
            Back_800EE814();
        }
        break;
    case 2:
        if (--lbl_802F2B28[0x237] == 0) {
            fn_80045060(*(u16 *)(lbl_802F2B28 + 0x234));
            fn_8002572C(*(u16 *)(lbl_802F2B28 + 0x234));
            lbl_802F2B28[0x236] = 1;
        }
        break;
    }
}

s32 fn_800EED6C(void) {
    return 0x240;
}

void fn_800EED74(u8 *arg0) {
    u8 v;

    if (*(u16 *)(lbl_802F2B28 + 8) != 0xFFFF) {
        fn_80061EE0(lbl_802F2B28 + 0x24, arg0);
        switch (*(u16 *)(lbl_802F2B28 + 8)) {
        case 0:
            fn_800EE814(arg0, lbl_802F2B28 + 0x24);
            break;
        case 5:
            if (fn_800E0820() == 1) {
                v = fn_8006F8F0(lbl_802F2B28[0x14])[0x27];
                if (v < 10) {
                    *(u16 *)(lbl_802F2B28 + 0x234) = 0x14;
                } else if (v < 20) {
                    *(u16 *)(lbl_802F2B28 + 0x234) = 0x15;
                } else if (v < 30) {
                    *(u16 *)(lbl_802F2B28 + 0x234) = 0x16;
                } else if (v < 50) {
                    *(u16 *)(lbl_802F2B28 + 0x234) = 0x17;
                } else if (v < 70) {
                    *(u16 *)(lbl_802F2B28 + 0x234) = 0x18;
                } else if (v < 80) {
                    *(u16 *)(lbl_802F2B28 + 0x234) = 0x19;
                } else if (v < 90) {
                    *(u16 *)(lbl_802F2B28 + 0x234) = 0x1A;
                } else if (v < 100) {
                    *(u16 *)(lbl_802F2B28 + 0x234) = 0x1B;
                } else {
                    *(u16 *)(lbl_802F2B28 + 0x234) = rand() % 2 + 0xE;
                }
                lbl_802F2B28[0x236] = 2;
                lbl_802F2B28[0x237] = 10;
                *(u16 *)(lbl_802F2B28 + 8) = 0;
                *(s32 *)(lbl_802F2B28 + 0x20) = 0;
            }
            break;
        }
    }
}

s32 fn_800EEF10(u16 arg0, u16 arg1, s32 arg2) {
    if (*(u16 *)(lbl_802F2B28 + 8) == 0xFFFF) {
        return 0;
    }
    switch (*(u16 *)(lbl_802F2B28 + 8)) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                *(u16 *)(lbl_802F2B28 + 8) = 0;
                *(s32 *)(lbl_802F2B28 + 0x20) = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                *(u16 *)(lbl_802F2B28 + 8) = 0xFFFF;
                *(s32 *)(lbl_802F2B28 + 0x20) = 0;
                *(u16 *)(lbl_802F2B28 + 0x12) = 7;
            }
            break;
        }
        break;
    case 3:
    case 4:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                switch (*(u16 *)(lbl_802F2B28 + 8)) {
                case 3:
                    *(u16 *)(lbl_802F2B28 + 0x12) = 1;
                    break;
                case 4:
                    *(u16 *)(lbl_802F2B28 + 0x12) = 2;
                    break;
                }
                *(u16 *)(lbl_802F2B28 + 8) = 0xFFFF;
                *(s32 *)(lbl_802F2B28 + 0x20) = 0;
            }
            break;
        }
        break;
    }
    return *(u16 *)(lbl_802F2B28 + 8) == 0xFFFF;
}

void fn_800EF054(void) {
    u8 *p;
    u32 t;

    if (*(u16 *)(lbl_802F2B28 + 8) != 0xFFFF) {
        fn_800AF5A0(*(s32 *)lbl_802F2B28, lbl_802F2B28 + 0x6C, lbl_802F2B28 + 0x180,
                    (s32)(lbl_802F2B28 + 0x204), 0, *(s32 *)(lbl_802F2B28 + 0x18));
        p = lbl_802F2B28;
        t = *(u32 *)(p + 0x1C) % 12;
        if (t < 3) {
            *(u16 *)(p + 0x214) = 0x2B05;
        } else if (t < 6) {
            *(u16 *)(p + 0x214) = 0x2B06;
        } else if (t < 9) {
            *(u16 *)(p + 0x214) = 0x2B07;
        } else if (t < 12) {
            *(u16 *)(p + 0x214) = 0x2B06;
        }
        fn_800B3A08();
        fn_800B39A0(*(s32 *)lbl_802F2B28, lbl_802F2B28 + 0x6C, lbl_802F2B28 + 0x180,
                    (s32)(lbl_802F2B28 + 0x204), 0);
        if (*(u16 *)(lbl_802F2B28 + 8) == 5) {
            fn_800E0A80();
        }
        *(s32 *)(lbl_802F2B28 + 0x1C) += 1;
        *(s32 *)(lbl_802F2B28 + 0x20) += 1;
    }
}

typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    u16 unk0A;
    u8 unk0C;
    u8 unk0D;
    s32 unk10;
} Init_800EE814;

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
} Head_800EE814;

void fn_800EF15C(u8 *arg0, Init_800EE814 *arg1) {
    lbl_802F2B28 = arg0;
    ((Head_800EE814 *)arg0)->unk00 = arg1->unk00;
    ((Head_800EE814 *)lbl_802F2B28)->unk04 = arg1->unk04;
    ((Head_800EE814 *)lbl_802F2B28)->unk08 = 1;
    ((Head_800EE814 *)lbl_802F2B28)->unk0E = arg1->unk08;
    ((Head_800EE814 *)lbl_802F2B28)->unk10 = arg1->unk0A;
    ((Head_800EE814 *)lbl_802F2B28)->unk12 = 0xFFFF;
    ((Head_800EE814 *)lbl_802F2B28)->unk14 = arg1->unk0C;
    ((Head_800EE814 *)lbl_802F2B28)->unk15 = 0;
    ((Head_800EE814 *)lbl_802F2B28)->unk18 = arg1->unk10;
    ((Head_800EE814 *)lbl_802F2B28)->unk1C = 0;
    ((Head_800EE814 *)lbl_802F2B28)->unk20 = 0;
    fn_80062A78(lbl_802F2B28 + 0x24, 0xA, 4);
    fn_800B3B90(*(s32 *)lbl_802F2B28, lbl_802F2B28 + 0x6C, lbl_802F2B28 + 0x180, lbl_802F2B28 + 0x204, 0);
    {
        Head_800EE814 *h = (Head_800EE814 *)lbl_802F2B28;
        s32 a = h->unk00;
        u8 *p1 = (u8 *)h + 0x6C;
        u8 *p2 = (u8 *)h + 0x180;

        h->unk08 = 1;
        *(s32 *)(lbl_802F2B28 + 0x20) = 0;
        fn_800AFA54(a, p1, 0, 1);
        fn_800AF9F4(a, p2, 0, 0);
    }
    if (fn_8007E3EC(0x28, 0) != 0) {
        *(u16 *)(lbl_802F2B28 + 0x234) = 3;
    } else {
        *(u16 *)(lbl_802F2B28 + 0x234) = 2;
        fn_8007E45C(0x28, 0);
    }
    lbl_802F2B28[0x236] = 1;
    fn_80045060(*(u16 *)(lbl_802F2B28 + 0x234));
    fn_8002572C(*(u16 *)(lbl_802F2B28 + 0x234));
    fn_800B3FDC();
    sprintf((char *)(lbl_802F2B28 + 0x238), lbl_802F54F0, fn_8006F534(lbl_802F2B28[0x14]));
    *(u8 **)(lbl_802F2B28 + 0x170) = lbl_802F2B28 + 0x238;
}

s32 fn_800EF314(void) {
    return 0x204;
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
} Bits_800EE814;

typedef struct {
    s32 unk0;
    u8 pad4[0x4];
    u16 unk8;
    s16 unkA;
    u16 unkC;
    u8 padE[0x20 - 0xE];
    s32 unk20;
    u8 pad24[0x68 - 0x24];
    Bits_800EE814 unk68;
} Work20_800EE814;

static inline void fn_800EE814_move20(Work20_800EE814 *w, s32 d) {
    u8 sp[0xC];
    s16 sel;
    u16 c;

    sel = w->unkA;
    if (fn_800BB678() == 0) {
        sel += d;
        if (sel < 0) {
            sel = 0;
        } else if (sel >= 1) {
            sel = 0;
        }
        if (w->unkA != sel) {
            w->unkA = sel;
            switch (sel) {
            case 0:
                c = 0;
                break;
            default:
                c = 0;
                break;
            }
            w->unkC = c;
            fn_800CCF10(w->unk0, lbl_802F2B30 + 0x6C, w->unkC, sp);
            fn_800BB2D8(sp);
            fn_800BF63C(0);
        }
    }
}

static inline void fn_800EE814_decide20(Work20_800EE814 *w, u16 st) {
    s32 a;
    u8 *p1;
    u8 *p2;

    a = w->unk0;
    p1 = (u8 *)w + 0x6C;
    p2 = (u8 *)w + 0x180;
    w->unk8 = st;
    *(s32 *)(lbl_802F2B30 + 0x20) = 0;
    fn_800AFA54(a, p1, 2, 1);
    fn_800AF9F4(a, p2, 2, 0);
    fn_800BF68C();
    fn_800BF164();
    fn_800BB410();
}

/* NONMATCHING (fn_800EF31C): arg0 should get its own reg (r29) apart from sel (r30), and p2 apart from w; regalloc only */
static inline void fn_800EE814_input20(u8 *arg0) {
    Work20_800EE814 *w;

    w = (Work20_800EE814 *)lbl_802F2B30;
    switch (w->unk8) {
    case 0:
        if (w->unk68.b5) {
            fn_800EE814_move20(w, -1);
        } else if (w->unk68.b4) {
            fn_800EE814_move20(w, 1);
        } else {
            if (*(u16 *)(arg0 + 0xC) & 0x100) {
                fn_800EE814_decide20(w, 3);
            } else if (*(u16 *)(arg0 + 0xC) & 0x200) {
                fn_800EE814_decide20(w, 2);
            }
        }
        break;
    }
}

static inline void fn_800EE814_decide20b(Work20_800EE814 *w, u16 st) {
    s32 a;
    u8 *p2;
    u8 *p1;

    a = w->unk0;
    p2 = (u8 *)w + 0x180;
    p1 = (u8 *)w + 0x6C;
    w->unk8 = st;
    *(s32 *)(lbl_802F2B30 + 0x20) = 0;
    fn_800AFA54(a, p1, 2, 1);
    fn_800AF9F4(a, p2, 2, 0);
    fn_800BF68C();
    fn_800BF164();
    fn_800BB410();
}

void fn_800EF31C(u8 *arg0)
{
  int new_var;
  Work20_800EE814 *w;
  if ((*((u16 *) (lbl_802F2B30 + 8))) != 0xFFFF)
  {
    fn_80061EE0(lbl_802F2B30 + 0x24, arg0);
    w = (Work20_800EE814 *) lbl_802F2B30;
    switch (w->unk8)
    {
      case 0:
        if (w->unk68.b5)
      {
        fn_800EE814_move20(w, -1);
      }
      else
        if (w->unk68.b4)
      {
        fn_800EE814_move20(w, 1);
      }
      else
        if ((*((u16 *) (arg0 + 0xC))) & 0x100)
      {
        s32 a = w->unk0;
        u8 *p1 = ((u8 *) w) + 0x6C;
        u8 *p2 = ((u8 *) w) + 0x180;
        new_var = a;
        w->unk8 = 3;
        *((s32 *) (lbl_802F2B30 + 0x20)) = 0;
        fn_800AFA54(new_var, p1, 2, 1);
        fn_800AF9F4(new_var, p2, 2, 0);
        fn_800BF68C();
        fn_800BF164();
        fn_800BB410();
      }
      else
        if ((*((u16 *) (arg0 + 0xC))) & 0x200)
      {
        fn_800EE814_decide20b(w, 2);
      }
        break;

    }

  }
}



s32 fn_800EF570(u16 arg0, u16 arg1, s32 arg2) {
    if (*(u16 *)(lbl_802F2B30 + 8) == 0xFFFF) {
        return 0;
    }
    switch (*(u16 *)(lbl_802F2B30 + 8)) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                *(u16 *)(lbl_802F2B30 + 8) = 0;
                *(s32 *)(lbl_802F2B30 + 0x20) = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                *(u16 *)(lbl_802F2B30 + 8) = 0xFFFF;
                *(s32 *)(lbl_802F2B30 + 0x20) = 0;
                *(u16 *)(lbl_802F2B30 + 0x12) = 7;
            }
            break;
        }
        break;
    case 3:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                *(u16 *)(lbl_802F2B30 + 0x12) = 1;
                *(u16 *)(lbl_802F2B30 + 8) = 0xFFFF;
                *(s32 *)(lbl_802F2B30 + 0x20) = 0;
            }
            break;
        }
        break;
    }
    return *(u16 *)(lbl_802F2B30 + 8) == 0xFFFF;
}

void fn_800EF690(void) {
    if (*(u16 *)(lbl_802F2B30 + 8) != 0xFFFF) {
        fn_800AF5A0(*(s32 *)lbl_802F2B30,
                    &lbl_802F2B30[0x6C],
                    &lbl_802F2B30[0x180],
                    0, 0,
                    *(s32 *)&lbl_802F2B30[0x18]);
        fn_800B40CC();
        fn_800B3A08();
        fn_800B39A0(*(s32 *)lbl_802F2B30,
                    &lbl_802F2B30[0x6C],
                    &lbl_802F2B30[0x180],
                    0, 0);
        fn_800BF830();
        fn_800BF358();
        fn_800BB978();
        *(s32 *)&lbl_802F2B30[0x1C] += 1;
        *(s32 *)&lbl_802F2B30[0x20] += 1;
    }
}


