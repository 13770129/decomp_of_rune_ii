#include "types.h"

typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    u16 unk0A;
    u8 unk0C;
    u8 unk0D;
    s32 unk10;
} Init_800D511C;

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
} Head_800D511C;

typedef struct {
    u8 pad[0x170];
} Elem170_800D511C;

typedef struct {
    u8 pad[0xB0];
} ElemB0_800D511C;

typedef struct {
    s32 v[4];
} Pairs4_800D511C;

extern u8 *lbl_802F2A88;
extern u8 fn_8006900C(void);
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
extern s32 fn_80061E54(void);
extern void fn_800BA07C(u8, void *);
extern void fn_800BCC54(u8, void *);
extern void fn_800C1D78(void *, u16);

#define W_800D511C ((u8 *)lbl_802F2A88)

static inline void InitHeader(u8 *w, const Init_800D511C *a) {
    s32 v;

    v = a->unk00; ((Head_800D511C *)w)->unk00 = v;
    v = (s32)a->unk04; ((Head_800D511C *)W_800D511C)->unk04 = (u8 *)v;
    ((Head_800D511C *)W_800D511C)->unk08 = 1;
    v = a->unk08; ((Head_800D511C *)W_800D511C)->unk0E = v;
    v = a->unk0A; ((Head_800D511C *)W_800D511C)->unk10 = v;
    ((Head_800D511C *)W_800D511C)->unk12 = 0xFFFF;
    ((Head_800D511C *)W_800D511C)->unk14 = a->unk0C;
    ((Head_800D511C *)W_800D511C)->unk15 = 0;
    ((Head_800D511C *)W_800D511C)->unk18 = a->unk10;
    ((Head_800D511C *)W_800D511C)->unk1C = 0;
    ((Head_800D511C *)W_800D511C)->unk20 = 0;
}
void fn_800D511C(u8 *arg0, Init_800D511C *arg1) {
    u8 *w = arg0;
    arg0 = 0;
    lbl_802F2A88 = w;
    InitHeader(w, arg1);
    *(u16 *)(W_800D511C + 0xA84) = fn_8006900C();
    fn_80062A78(W_800D511C + 0x24, 0xA, 4);
    fn_800B3B90(*(s32 *)W_800D511C, W_800D511C + 0x6C, W_800D511C + 0x740, 0, 0);
    {
        Head_800D511C *h = (Head_800D511C *)W_800D511C;
        Elem170_800D511C *it = (Elem170_800D511C *)((u8 *)h + 0x6C);
        s32 a = h->unk00;

        h->unk08 = 1;
        *(s32 *)(W_800D511C + 0x20) = 0;
        fn_800AFA54(a, it, 0, 1);
        fn_800AFA54(a, &it[1], 0, 0);
        fn_800AFA54(a, &it[2], 0, 0);
        fn_800AFA54(a, &it[3], 0, 0);
    }
    {
        Head_800D511C *m = (Head_800D511C *)W_800D511C;
        u8 sp18[0xC];

        switch (arg1->unk0A) {
        case 5:
            m->unk0A = 0;
            break;
        case 6:
            m->unk0A = 0;
            break;
        case 0xB:
            m->unk0A = 1;
            break;
        case 0xE:
            m->unk0A = 2;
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
            default:
                k = 0;
                break;
            }
            m->unk0C = k;
        }
        fn_800CCF10(m->unk00, W_800D511C + 0x6C, m->unk0C, sp18);
        fn_800BB4AC(sp18);
        {
            ElemB0_800D511C *b = (ElemB0_800D511C *)(W_800D511C + 0x740);
            s32 i;
            s16 sel = m->unk0A;

            for (i = 0; i < 4; i++) {
                if (i == sel) {
                    fn_80061DAC(&b[i]);
                } else {
                    fn_80061D40(&b[i]);
                }
            }
        }
        {
        Head_800D511C *n = (Head_800D511C *)lbl_802F2A88;
        {
            Pairs4_800D511C p = { { 0x00000001, 0x00020002, 0x00030003, 0x00070004 } };
            s32 k;

            if (fn_800B40BC() != 0) {
                fn_800B3FDC();
            }
            switch (n->unk0A) {
            case 0:
                if (fn_80061E54() != 0) {
                    k = 2;
                } else {
                    k = 0x4E;
                }
                break;
            case 1:
                k = 3;
                break;
            case 2:
                k = 4;
                break;
            case 3:
                k = 7;
                break;
            default:
                k = 2;
                break;
            }
            fn_800BF72C(1, k);
            fn_800BF204(&p, 4);
        }
        fn_800BA07C(n->unk14, (u8 *)n + 0x62C);
        fn_800BCC54(n->unk14, (u8 *)n + 0x688);
        fn_800C1D78((u8 *)n + 0x6E4, *(u16 *)(W_800D511C + 0xA84));
        }
    }
}



extern u8 lbl_80266704[];
extern s32 fn_8004C248();
extern void *fn_80068EF4(void);
extern void *fn_80068F64(void);

s32 fn_800D548C(s32 arg0) {
    switch (arg0) {
    case 0:
        return 0x2B2A;
    case 1:
        return 0x2B2B;
    case 2:
        return 0x2B2C;
    default:
        return 0xFFFF;
    }
}

s32 fn_800D54D4(u8 arg0) {
    switch (arg0) {
    case 0:
        return 0x2B2D;
    case 1:
        return 0x2B2E;
    case 2:
        return 0x2B2F;
    case 3:
        return 0x2B30;
    case 4:
        return 0x2B31;
    case 5:
        return 0xFFFF;
    default:
        return 0xFFFF;
    }
}

void fn_800D554C(u32 arg0) {
    fn_8004C248(9, (u16)arg0);
}

s32 fn_800D5578(s32 arg0, s32 arg1) {
    u8 *p;

    p = fn_80068EF4();
    if (p == NULL || arg1 > 2) {
        return 0;
    }
    p += arg1 * 0x48;
    if (p[0x32] != 0) {
        return 1;
    }
    return (*(u32 *)(p + 0x2C) == 0) ? 2 : 0;
}

void fn_800D55F0(u32 arg0) {
    fn_8004C248(8, (u16)arg0);
}

void fn_800D561C(u32 arg0) {
    fn_8004C248(0x16, (u16)arg0);
}

s32 fn_800D5648(s32 arg0, s32 arg1) {
    u8 *p;
    u16 var_r0;

    p = fn_80068EF4();
    if (p == NULL || arg1 > 2) {
        return 0;
    }
    p += arg1 * 0x48;
    if (p[0x32] != 0) {
        var_r0 = 0xC;
    } else if (*(u32 *)(p + 0x2C) == 0) {
        var_r0 = 0xD;
    } else {
        var_r0 = 0xB;
    }
    return fn_8004C248(0xF, var_r0);
}

void fn_800D56CC(u32 arg0, s32 arg1) {
    if (arg1 == 0) {
        fn_8004C248(0x14, (u16)arg0);
        return;
    }
    fn_8004C248(0x15, (u16)arg0);
}

u8 fn_800D570C(s32 arg0, s32 arg1) {
    typedef struct {
        u8 unk00[0x43];
        u8 unk43;
        u8 unk44[0x04];
    } UnkStruct;
    UnkStruct *temp_r3;

    temp_r3 = fn_80068EF4();
    if ((temp_r3 == NULL) || (arg1 > 2)) {
        return 0;
    }
    temp_r3 += arg1;
    return temp_r3->unk43;
}

s32 fn_800D575C(s32 arg0, s32 arg1) {
    typedef struct {
        u8 unk00[0x2C];
        s32 unk2C;
        u8 unk30[0x18];
    } UnkStruct;
    UnkStruct *temp_r3;

    temp_r3 = fn_80068EF4();
    if ((temp_r3 == NULL) || (arg1 > 2)) {
        return 0;
    }
    temp_r3 += arg1;
    return temp_r3->unk2C;
}

s32 fn_800D57AC(void) {
    void *temp_r3;

    temp_r3 = fn_80068EF4();
    if (temp_r3 == NULL) {
        return 0;
    }
    return *(s32 *)((char *)temp_r3 + 0xC8);
}

s32 fn_800D57E0(void) {
    void *temp_r3;

    temp_r3 = fn_80068EF4();
    if (temp_r3 == NULL) {
        return 0;
    }
    return *(s32 *)((char *)temp_r3 + 0xC4);
}

s32 fn_800D5814(s32 arg0, s32 arg1) {
    u8 *p;

    p = fn_80068F64();
    if (p == NULL || arg1 > 2) {
        return 0;
    }
    p += arg1 * 0x48;
    if (p[0x32] != 0) {
        return 1;
    }
    return (*(u32 *)(p + 0x2C) == 0) ? 2 : 0;
}

void fn_800D588C(u32 arg0) {
    fn_8004C248(7, (u16)arg0);
}

void fn_800D58B8(u32 arg0) {
    fn_8004C248(0x13, (u16)arg0);
}

s32 fn_800D58E4(s32 arg0, s32 arg1) {
    u8 *p;
    u16 var_r0;

    p = fn_80068F64();
    if (p == NULL || arg1 > 2) {
        return 0;
    }
    p += arg1 * 0x48;
    if (p[0x32] != 0) {
        var_r0 = 0xC;
    } else if (*(u32 *)(p + 0x2C) == 0) {
        var_r0 = 0xD;
    } else {
        var_r0 = 0xB;
    }
    return fn_8004C248(0xF, var_r0);
}

void fn_800D5968(u32 arg0, s32 arg1) {
    if (arg1 == 0) {
        fn_8004C248(0x11, (u16)arg0);
        return;
    }
    fn_8004C248(0x12, (u16)arg0);
}

u8 fn_800D59A8(s32 arg0, s32 arg1) {
    typedef struct {
        u8 unk00[0x43];
        u8 unk43;
        u8 unk44[0x04];
    } UnkStruct;
    UnkStruct *temp_r3;

    temp_r3 = fn_80068F64();
    if ((temp_r3 == NULL) || (arg1 > 2)) {
        return 0;
    }
    temp_r3 += arg1;
    return temp_r3->unk43;
}

s32 fn_800D59F8(s32 arg0, s32 arg1) {
    typedef struct {
        u8 unk00[0x2C];
        s32 unk2C;
        u8 unk30[0x18];
    } UnkStruct;
    UnkStruct *temp_r3;

    temp_r3 = fn_80068F64();
    if ((temp_r3 == NULL) || (arg1 > 2)) {
        return 0;
    }
    temp_r3 += arg1;
    return temp_r3->unk2C;
}

u16 fn_800D5A48(s32 arg0, s32 arg1) {
    typedef struct {
        u8 unk00[0x92];
        u16 unk92;
    } UnkStruct;
    s32 *temp_r3;

    temp_r3 = fn_80068F64();
    if ((temp_r3 == NULL) || (arg1 > 4)) {
        return 0;
    }
    temp_r3 += arg1;
    return ((UnkStruct *)temp_r3)->unk92;
}

u16 fn_800D5A98(s32 arg0, s32 arg1) {
    typedef struct {
        u8 unk00[0x90];
        u16 unk90;
    } UnkStruct;
    s32 *temp_r3;

    temp_r3 = fn_80068F64();
    if ((temp_r3 == NULL) || (arg1 > 4)) {
        return 0;
    }
    temp_r3 += arg1;
    return ((UnkStruct *)temp_r3)->unk90;
}

void fn_800D5AE8(u32 arg0) {
    fn_8004C248(0x17, (u16)arg0);
}

u16 fn_800D5B14(void) {
    void *temp_r3;

    temp_r3 = fn_80068F64();
    if (temp_r3 == NULL) {
        return 0;
    }
    return *(u16 *)((char *)temp_r3 + 0xE4);
}

u16 fn_800D5B48(void) {
    void *temp_r3;

    temp_r3 = fn_80068F64();
    if (temp_r3 == NULL) {
        return 0;
    }
    return *(u16 *)((char *)temp_r3 + 0xE6);
}

s32 fn_800D5B7C(void) {
    typedef struct {
        u8 unk00[0xC4];
        u32 unkC4;
        u8 unkC8[0x16];
        u16 unkDE;
        u8 unkE0[0x31];
        u8 unk111;
    } UnkStruct;
    UnkStruct *temp_r3;
    u8 temp_r0;

    temp_r3 = fn_80068F64();
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r0 = temp_r3->unk111;
    switch (temp_r0) {
    case 0:
    case 1:
    case 4:
        return (temp_r3->unkC4 * temp_r3->unkDE) / 30;
    default:
        return 0;
    }
}

s32 fn_800D5BF4(void) {
    void *temp_r3;

    temp_r3 = fn_80068F64();
    if (temp_r3 == NULL) {
        return 0;
    }
    return *(s32 *)((char *)temp_r3 + 0xC8);
}

u8 fn_800D5C28(void) {
    void *temp_r3;

    temp_r3 = fn_80068F64();
    if (temp_r3 == NULL) {
        return 0;
    }
    return *(u8 *)((char *)temp_r3 + 0xE8);
}

u8 fn_800D5C5C(void) {
    void *temp_r3;

    temp_r3 = fn_80068F64();
    if (temp_r3 == NULL) {
        return 0;
    }
    return *(u8 *)((char *)temp_r3 + 0x111);
}

u8 fn_800D5C90(void) {
    void *temp_r3;

    temp_r3 = fn_80068F64();
    if (temp_r3 == NULL) {
        return 0;
    }
    return *(u8 *)((char *)temp_r3 + 0xDD);
}

u16 fn_800D5CC4(void) {
    void *temp_r3;

    temp_r3 = fn_80068F64();
    if (temp_r3 == NULL) {
        return 0;
    }
    return *(u16 *)((char *)temp_r3 + 0xC2);
}

u8 fn_800D5CF8(void) {
    void *temp_r3;

    temp_r3 = fn_80068F64();
    if (temp_r3 == NULL) {
        return 0;
    }
    return *(u8 *)((char *)temp_r3 + 0xE2);
}

u16 fn_800D5D2C(void) {
    typedef struct {
        u8 unk00[0xC4];
        u32 unkC4;
        u8 unkC8[0x16];
        u16 unkDE;
        u8 unkE0[0x31];
        u8 unk111;
    } UnkStruct;
    UnkStruct *temp_r3;
    u8 temp_r0;

    temp_r3 = fn_80068F64();
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r0 = temp_r3->unk111;
    switch (temp_r0) {
    case 0:
    case 1:
    case 4:
        return (u16)temp_r3->unkC4;
    case 2:
    case 3:
        return temp_r3->unkE0[1];
    default:
        return 0;
    }
}

s32 fn_800D5D98(void) {
    void *temp_r3;
    u8 temp_r0;
    u16 var_r0;

    temp_r3 = fn_80068F64();
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r0 = *(u8 *)((char *)temp_r3 + 0x111);
    switch ((s32)temp_r0) {
    case 0:
        var_r0 = 0x1A;
        break;
    case 1:
        var_r0 = 0x1B;
        break;
    case 3:
        var_r0 = 0x1C;
        break;
    case 2:
        var_r0 = 0x1D;
        break;
    case 4:
        var_r0 = 0x1E;
        break;
    default:
        return 0;
    }
    return fn_8004C248(0xF, var_r0);
}

s32 fn_800D5E34(void) {

    void *temp_r3;
    u8 temp_r0;
    u16 var_r0;

    temp_r3 = fn_80068F64();
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r0 = *(u8 *)((char *)temp_r3 + 0xDD);
    switch ((s32)temp_r0) {
    case 0:
        var_r0 = 0x14;
        break;
    case 1:
        var_r0 = 0x15;
        break;
    case 2:
        var_r0 = 0x16;
        break;
    case 3:
        var_r0 = 0x17;
        break;
    case 4:
        var_r0 = 0x18;
        break;
    case 5:
        var_r0 = 0x19;
        break;
    default:
        return 0;
    }
    return fn_8004C248(0xF, var_r0);
}

s32 fn_800D5EE0(void) {
    u8 *p = lbl_80266704;
    s32 a = p[0x180] != 0;
    s32 b = (u8)p[0x480] != 0;

    if (a == 0) {
        return 1;
    }
    return b ? 3 : 2;
}

s32 fn_800D5F30(void) {
    return lbl_80266704[0x400] != 0;
}

void fn_800D5F4C(u16 arg0, u8 arg1) {
    fn_8004C248(0x18, (arg0 - 1) * 6 + 1 + arg1, arg1);
}

void fn_800D5F88(u32 arg0) {
    fn_8004C248(0, (u16)arg0);
}

void fn_800D5FB4(u32 arg0) {
    fn_8004C248(4, (u16)arg0);
}

void fn_800D5FE0(u32 arg0) {
    fn_8004C248(3, (u16)arg0);
}
