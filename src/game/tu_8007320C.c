
#include "types.h"

extern f32 fn_8000BB78(f32, f32, f32);
extern s32 fn_80016304(void *, s32);
extern u32 fn_80016388(void *);
extern void fn_80075248(void *, void *, s32);
extern void fn_800752F8(void *, void *, s32);
extern void fn_8007533C(void *, void *, s32);
extern void fn_80006174(void *, s32, s32, s32, s32);
extern void fn_8000853C(void *);
extern void fn_80073180(void);
extern void fn_800731BC(void);

typedef struct {
    s16 unk0;
    s16 unk2;
} Pair;
extern Pair lbl_802F2830;

#define F(p, t, o) (*(t *)((u8 *)(p) + (o)))

extern s16 fn_80012A70(u8, u16, s32);
extern void fn_80056C5C(u16);
extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_8000F5FC(u8, u16);
extern u32 fn_80043368(void *, s32);

typedef struct {
    u8 pad0[0x6];
    u8 unk6;
    u8 pad7;
    s32 unk8;
    u8 *unkC;
    u8 *unk10;
    s32 unk14;
    u8 pad18[0x8];
} Slot;

typedef struct {
    u8 pad0[0x14];
    u16 unk14;
    u16 unk16;
    u8 pad18[0x4];
    Slot slots[1];
} Deck;

void fn_8007320C(u8 *arg0, u8 *arg1) {
    if (20.0f <= F(arg0, f32, 0x50) && F(arg0, f32, 0x50) < 30.0f) {
        if (arg1[0x2ec] == 0) {
            switch (F(arg0, u16, 0x48)) {
            case 0x1f:
                if ((F(arg1, u32, 0x10c) & 0x100) && fn_80016304(arg0, 0x20) != 0) {
                    fn_80075248(arg0, arg1, 0x20);
                    return;
                }
                if ((F(arg1, u32, 0x10c) & 0x200) && fn_80016304(arg0, 0x22) != 0) {
                    fn_80075248(arg0, arg1, 0x22);
                    return;
                }
                break;
            case 0x20:
                if ((F(arg1, u32, 0x10c) & 0x100) && fn_80016304(arg0, 0x21) != 0) {
                    fn_80075248(arg0, arg1, 0x21);
                    return;
                }
                if ((F(arg1, u32, 0x10c) & 0x200) && fn_80016304(arg0, 0x23) != 0) {
                    fn_80075248(arg0, arg1, 0x23);
                    return;
                }
                break;
            }
        }
    } else if (1.0f <= F(arg0, f32, 0x50) && F(arg0, f32, 0x50) < 20.0f) {
        if ((F(arg1, u32, 0x10c) & 0x100) || (F(arg1, u32, 0x10c) & 0x200)) {
            arg1[0x2ec] = 1;
        }
    }
    if (fn_80016388(arg0) == 1) {
        if (F(arg1, f32, 0x27c) < 256.0f) {
            fn_8007533C(arg0, arg1, 1);
        } else {
            fn_800752F8(arg0, arg1, 6);
        }
    }
}

typedef struct {
    u8 pad0[0x1C];
    f32 unk1C;
} Struct_800733CC_0;

typedef struct {
    u8 pad0[0x27C];
    f32 unk27C;
    f32 unk280;
} Struct_800733CC_1;

void fn_800733CC(Struct_800733CC_0 *arg0, Struct_800733CC_1 *arg1) {
    if (arg1->unk27C > 256.0f) {
        arg0->unk1C = fn_8000BB78(arg0->unk1C, arg1->unk280,
                                  0.34906587f);
    }
}

void fn_80073418(void) {

}

void fn_8007341C(void) {

}

void fn_80073420(void *arg0, u8 *arg1) {
    u32 i;

    fn_80006174(arg0, 1, 1, 2, 0);
    fn_8000853C(arg0);
    for (i = 0; i < 0x20; i++) {
        ((void **)(arg1 + 0x88))[i] = fn_8007341C;
    }
    *(void **)(arg1 + 0x88) = fn_80073418;
    *(void **)(arg1 + 0x8c) = fn_800733CC;
    *(void **)(arg1 + 0x98) = fn_8007320C;
    *(void **)(arg1 + 0xa0) = fn_800731BC;
    *(void **)(arg1 + 0xa4) = fn_80073180;
    lbl_802F2830.unk0 = 0;
    lbl_802F2830.unk2 = 0;
}

typedef struct {
    u8 pad0[0x2d4];
    Deck *unk2D4;
} Card;

typedef struct {
    u8 pad0[0x3c];
    s32 stat[6];
    u8 lvl[6];
    u8 pad5A[0x26];
} Player;

extern Player lbl_802659F4[];
extern u8 lbl_80211B80[];
extern void fn_80051008(u8, s32);
extern void fn_8006F7D8(u8);

void fn_800734E4(u8 arg0, u8 arg1, u16 arg2) {
    Player *pl;
    u8 old[6];
    u32 i;

    pl = &lbl_802659F4[arg0];
    if (lbl_80211B80[7] == 0) {
        pl->stat[arg1] += arg2 * (0x12 - pl->lvl[arg1]);
        switch (arg1) {
        case 0:
            pl->stat[1] -= arg2 * 2;
            pl->stat[2] -= arg2;
            pl->stat[3] -= arg2 * 2;
            pl->stat[4] -= arg2 * 2;
            pl->stat[5] -= arg2 * 2;
            break;
        case 1:
            pl->stat[0] -= arg2 * 2;
            pl->stat[2] -= arg2 * 2;
            pl->stat[3] -= arg2;
            pl->stat[4] -= arg2 * 2;
            pl->stat[5] -= arg2 * 2;
            break;
        case 2:
            pl->stat[0] -= arg2;
            pl->stat[1] -= arg2 * 2;
            pl->stat[3] -= arg2 * 2;
            pl->stat[4] -= arg2 * 2;
            pl->stat[5] -= arg2 * 2;
            break;
        case 3:
            pl->stat[0] -= arg2 * 2;
            pl->stat[1] -= arg2;
            pl->stat[2] -= arg2 * 2;
            pl->stat[4] -= arg2 * 2;
            pl->stat[5] -= arg2 * 2;
            break;
        case 4:
            pl->stat[0] -= arg2 * 2;
            pl->stat[1] -= arg2 * 2;
            pl->stat[2] -= arg2 * 2;
            pl->stat[3] -= arg2 * 2;
            pl->stat[5] -= arg2 * 4;
            break;
        case 5:
            pl->stat[0] -= arg2 * 2;
            pl->stat[1] -= arg2 * 2;
            pl->stat[2] -= arg2 * 2;
            pl->stat[3] -= arg2 * 2;
            pl->stat[4] -= arg2 * 4;
            break;
        }
        for (i = 0; i < 6; i++) {
            if (pl->stat[i] < 0) {
                pl->stat[i] = 0;
            } else if (pl->stat[i] > 99999) {
                pl->stat[i] = 99999;
            }
            old[i] = pl->lvl[i];
            if (pl->stat[i] < 500) {
                pl->lvl[i] = 1;
            } else if (pl->stat[i] < 1500) {
                pl->lvl[i] = 2;
            } else if (pl->stat[i] < 3000) {
                pl->lvl[i] = 3;
            } else if (pl->stat[i] < 5000) {
                pl->lvl[i] = 4;
            } else if (pl->stat[i] < 7500) {
                pl->lvl[i] = 5;
            } else if (pl->stat[i] < 10500) {
                pl->lvl[i] = 6;
            } else if (pl->stat[i] < 14000) {
                pl->lvl[i] = 7;
            } else {
                pl->lvl[i] = 8;
            }
            if (pl->lvl[i] > old[i]) {
                fn_80051008(i, 0);
            } else if (pl->lvl[i] < old[i]) {
                fn_80051008(i, 1);
            }
        }
        fn_8006F7D8(arg0);
    }
}

typedef struct {
    u8 *unk0;
    u8 pad4[0x1c];
    u8 unk20;
    u8 pad21[0x7];
    s16 unk28;
    u8 pad2A[0x14];
    u16 unk3E;
} Rec;

typedef struct {
    u8 *p;
    u8 pad[0x20];
} E24b;
typedef struct {
    u8 pad[0x2c48];
    E24b arr[1];
} BigEC78;
extern BigEC78 lbl_8023EC78;
extern u8 *lbl_802F24C8;
extern Rec *lbl_802F273C[2];
extern u8 fn_80018568(u8, u16);
extern Rec *fn_800187B0(u8, u16);
extern Rec *fn_80018724(u8, u16);
extern void *memset(void *, int, u32);
extern s32 fn_800758E0(u8);
extern void fn_80080050(void *, s16);
extern void fn_8004D330();
extern void fn_800743E8(void *, void *);
extern void fn_80017F3C(u8, Rec *);

typedef struct {
    s32 x, y, z;
} IVec;

s32 fn_80073864(u8 *arg0, Card *arg1) {
    s16 r;
    u8 *c;
    Rec *rec;
    u16 t;
    u8 *o;
    u32 i;
    u8 k;

    if (arg1->unk2D4->unk14 == 0xffff) {
        return 0;
    }
    r = fn_80012A70(arg0[0xa3], arg1->unk2D4->unk14, 1);
    c = lbl_8023EC78.arr[r].p;
    t = fn_80018568(arg0[0xa3], arg1->unk2D4->unk14);
    rec = fn_800187B0(arg0[0xa3], arg1->unk2D4->unk14);
    if (rec == NULL) {
        rec = fn_80018724(arg0[0xa3], arg1->unk2D4->unk14);
        memset((u8 *)rec + 0x28, 0, 0x94);
        rec->unk28 = r;
        rec->unk3E = 0xffff;
        fn_800734E4(arg0[0xa3], c[0xdd], t);
        F(arg1, u8, 0x201) = lbl_802659F4[arg0[0xa3]].pad5A[0];
        F(arg1, s32, 0x1ec) = fn_800758E0(arg0[0xa3]);
        arg1->unk2D4->slots[arg1->unk2D4->unk14].unk14 = 0;
    }
    if (t > F(arg0, s8, 0xa2)) {
        r = (t - F(arg0, s8, 0xa2)) * 5;
        if (F(arg0, s16, 0xa0) < r) {
            r = F(arg0, s16, 0xa0);
        }
        F(arg0, s16, 0xa0) -= r;
        fn_80080050(arg0, r);
        fn_8004D330(0, r, arg0);
        arg0[0xa2] = 0;
    } else {
        arg0[0xa2] -= t;
    }
    for (i = 0; i < 4; i++) {
        ((s32 *)(lbl_802F24C8 + 0x128))[i] = 0;
        ((s32 *)(lbl_802F24C8 + 0x138))[i] = 0;
    }
    o = rec->unk0;
    k = o[0x253];
    if (k == 0x19) {
        fn_80006174(arg0, 0x2f, 1, 1, 2);
        F(arg1, u8, 0) = 2;
        fn_800743E8(arg0, arg1);
        F(arg1, IVec, 0x2d8) = F(arg0, IVec, 0x0);
        rec->unk20 = 1;
    } else if (k == 0x20) {
        fn_80006174(arg0, 0x2e, 1, 1, 2);
        F(arg1, u8, 0) = 5;
        lbl_802F273C[arg0[0xa3]] = rec;
        fn_80017F3C(arg0[0xa3], rec);
    } else if (k == 0x27) {
        fn_80006174(arg0, 0x2e, 1, 1, 2);
        F(arg1, u8, 0) = 5;
        lbl_802F273C[arg0[0xa3]] = rec;
        fn_80017F3C(arg0[0xa3], rec);
    } else {
        switch (c[0xdc]) {
        case 1:
            fn_80006174(arg0, 0x29, 1, 1, 5);
            F(arg1, u8, 0) = 2;
            fn_800743E8(arg0, arg1);
            rec->unk20 = 1;
            break;
        case 10:
            fn_80006174(arg0, 0x2f, 1, 1, 2);
            F(arg1, u8, 0) = 2;
            fn_800743E8(arg0, arg1);
            F(arg1, IVec, 0x2d8) = F(arg0, IVec, 0x0);
            rec->unk20 = 1;
            break;
        case 2:
            fn_80006174(arg0, k != 0 ? 0x2d : 0x2b, 1, 1, 2);
            F(arg1, u8, 0) = 4;
            fn_800743E8(arg0, arg1);
            rec->unk20 = 1;
            break;
        case 3:
            fn_80006174(arg0, k != 0 ? 0x2d : 0x2c, 1, 1, 2);
            F(arg1, u8, 0) = 4;
            fn_800743E8(arg0, arg1);
            rec->unk20 = 1;
            break;
        case 4:
            fn_80006174(arg0, 0x2d, 1, 1, 2);
            F(arg1, u8, 0) = 4;
            fn_800743E8(arg0, arg1);
            rec->unk20 = 1;
            break;
        default:
            switch (o[0x251]) {
            case 4:
            case 5:
                fn_80006174(arg0, 0x29, 1, 1, 5);
                F(arg1, u8, 0) = 2;
                fn_800743E8(arg0, arg1);
                rec->unk20 = 1;
                break;
            default:
                fn_80006174(arg0, 0x2e, 1, 1, 2);
                F(arg1, u8, 0) = 5;
                lbl_802F273C[arg0[0xa3]] = rec;
                fn_80017F3C(arg0[0xa3], rec);
                break;
            }
            break;
        }
    }
    return 1;
}

s32 fn_80073D30(u8 *arg0, u8 *arg1) {
    s16 r;
    u8 *p;

    if (F(arg1, Deck *, 0x2d4)->unk14 == 0xffff) {
        return 0;
    }
    if ((s8)arg0[0xa2] > 0) {
        r = fn_80012A70(arg0[0xa3], F(arg1, Deck *, 0x2d4)->unk14, 1);
        fn_80006174(arg0, 0x2e, 1, 1, 5);
        arg1[0] = 5;
        arg0[0xa2]--;
        F(arg1, Deck *, 0x2d4)->unk16 = 1;
        p = F(arg1, Deck *, 0x2d4)->slots[F(arg1, Deck *, 0x2d4)->unk14].unk10;
        if (p != NULL) {
            p[0x26] = 1;
        }
        fn_80056C5C(r);
        return 1;
    }
    fn_8009AB70(0x2d, 0x50, 0x3f, 0);
    return 0;
}

s32 fn_80073E24(u8 *arg0, Card *arg1) {
    Deck *d;
    u8 *p;
    Slot *slot;
    s16 r;

    d = arg1->unk2D4;
    if (d->unk14 == 0xffff) {
        return 0;
    }
    slot = &d->slots[d->unk14];
    p = slot->unkC;
    r = fn_80012A70(arg0[0xa3], d->unk14, 1);
    if (p != NULL && p[0x90] != 0) {
        if (fn_80043368(p, 0) == 0) {
            return 0;
        }
    } else if (r >= 0) {
        r = fn_80012A70(arg0[0xa3], arg1->unk2D4->unk14, 2);
        if (r >= 0) {
            fn_80056C5C(r);
        }
    }
    fn_8000F5FC(arg0[0xa3], arg1->unk2D4->unk14);
    slot->unk6 = 1;
    slot->unk8 = 0;
    return 1;
}

