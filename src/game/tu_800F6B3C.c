#include "types.h"

typedef struct Work {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ u8 *unk04;
    /* 0x08 */ u16 unk08;
    /* 0x0A */ u8 pad0A[0x4];
    /* 0x0E */ u16 unk0E;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ u8 unk14;
    /* 0x15 */ u8 unk15;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
} Work; /* size 0x24 */

typedef struct WorkInit {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ u8 *unk04;
    /* 0x08 */ u16 unk08;
    /* 0x0A */ u16 unk0A;
    /* 0x0C */ u8 unk0C;
    /* 0x0D */ u8 unk0D;
    /* 0x10 */ s32 unk10;
} WorkInit;

Work *lbl_802F2B70;
extern void fn_80061748(void);
extern void fn_800616B0(void);
extern s32 fn_8006168C(void);
extern void fn_80061964(u8, s32);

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
} Head_800F6B3C;

typedef struct {
    u8 pad0[0x58];
    u16 unk58;
    u8 pad5A[0x5C - 0x5A];
} Elem5C_800F6B3C;

typedef struct {
    u8 pad[0xB0];
} ElemB0_800F6B3C;

typedef struct {
    u8 pad[0x48];
} Elem48_800F6B3C;

typedef struct {
    u8 pad0[0x24];
    Elem48_800F6B3C arr[2];
} Big_800F6B3C;

typedef struct {
    u16 unk0;
    u8 pad2[0x10 - 0x2];
} Elem10_800F6B3C;

typedef struct {
    s32 v[3];
} Pairs3_800F6B3C;

extern u8 *lbl_802F2B68;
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
extern u8 fn_800EFC48(void);
extern u8 fn_800EFC28(void);
extern u8 fn_800EFC38(void);
extern s32 fn_800EFC70(void);
extern s32 fn_800EFB58(s32);
extern s32 fn_800EFC58(s8);
extern int sprintf(char *, const char *, ...);
extern char *strcpy(char *, const char *);
extern void fn_800F5D18(void);
extern s32 fn_80068E84(u16);
extern s32 fn_80068DBC(u16);

const char lbl_802F5730[] = "%d";
const char lbl_802F5734[4] = "\x81\x87";

#define W_800F6B3C ((u8 *)lbl_802F2B68)

static inline u16 fn_800F6B3C_pos(s16 sel) {
    switch (sel) {
    case 0:
        return 0;
    case 1:
        return 4;
    case 2:
        return 8;
    case 3:
        return 0xC;
    case 4:
        return 0x10;
    default:
        return 0;
    }
}

void fn_800F6B3C(u8 *arg0, WorkInit *arg1) {
    u8 *w = arg0;

    lbl_802F2B68 = w;
    ((Head_800F6B3C *)w)->unk00 = arg1->unk00;
    ((Head_800F6B3C *)W_800F6B3C)->unk04 = arg1->unk04;
    ((Head_800F6B3C *)W_800F6B3C)->unk08 = 1;
    ((Head_800F6B3C *)W_800F6B3C)->unk0E = arg1->unk08;
    ((Head_800F6B3C *)W_800F6B3C)->unk10 = arg1->unk0A;
    ((Head_800F6B3C *)W_800F6B3C)->unk12 = 0xFFFF;
    ((Head_800F6B3C *)W_800F6B3C)->unk14 = arg1->unk0C;
    ((Head_800F6B3C *)W_800F6B3C)->unk15 = 0;
    ((Head_800F6B3C *)W_800F6B3C)->unk18 = arg1->unk10;
    ((Head_800F6B3C *)W_800F6B3C)->unk1C = 0;
    ((Head_800F6B3C *)W_800F6B3C)->unk20 = 0;
    {
        s32 i;

        for (i = 0; i < 2; i++) {
            fn_80062A78(&((Big_800F6B3C *)W_800F6B3C)->arr[i], 0xA, 4);
        }
    }
    fn_800B3B90(*(s32 *)W_800F6B3C, W_800F6B3C + 0xB4, W_800F6B3C + 0x2054, W_800F6B3C + 0x2F74, 0);
    {
        Head_800F6B3C *h = (Head_800F6B3C *)W_800F6B3C;
        Elem5C_800F6B3C *it = (Elem5C_800F6B3C *)((u8 *)h + 0xB4);
        s32 a = h->unk00;

        h->unk08 = 1;
        *(s32 *)(W_800F6B3C + 0x20) = 0;
        fn_800AFA54(a, it, 0, 1);
        fn_800AFA54(a, &it[4], 0, 0);
        fn_800AFA54(a, &it[8], 0, 0);
        fn_800AFA54(a, &it[12], 0, 0);
        fn_800AFA54(a, &it[16], 0, 0);
        fn_800AFA54(a, &it[20], 0, 0);
        fn_800AFA54(a, &it[22], 0, 0);
        fn_800AFA54(a, &it[24], 0, 0);
        fn_800AFA54(a, &it[26], 0, 0);
        fn_800AFA54(a, &it[28], 0, 0);
        fn_800AFA54(a, &it[30], 0, 0);
        fn_800AFA54(a, &it[32], 0, 0);
        fn_800AFA54(a, &it[34], 0, 0);
        fn_800AFA54(a, &it[55], 0, 0);
    }
    {
        Head_800F6B3C *m = (Head_800F6B3C *)W_800F6B3C;
        u8 sp14[0xC];

        m->unk0A = 0;
        m->unk0C = fn_800F6B3C_pos(m->unk0A);
        fn_800CCF10(m->unk00, W_800F6B3C + 0xB4, m->unk0C, sp14);
        fn_800BB4AC(sp14);
        {
            ElemB0_800F6B3C *b = (ElemB0_800F6B3C *)(W_800F6B3C + 0x2054);
            s16 sel = m->unk0A;
            s32 i;

            for (i = 0; i < 5; i++) {
                if (i == sel) {
                    fn_80061DAC(&b[i]);
                } else {
                    fn_80061D40(&b[i]);
                }
            }
        }
        m = (Head_800F6B3C *)lbl_802F2B68;
        {
            Pairs3_800F6B3C p = { { 0x00000001, 0x00030005, 0x00060011 } };
            s32 k;

            if (fn_800B40BC() != 0) {
                fn_800B3FDC();
            }
            switch (m->unk0A) {
            case 0:
                k = 0x48;
                break;
            case 1:
                k = 0x46;
                break;
            case 2:
                k = 0x47;
                break;
            case 3:
                k = 0x49;
                break;
            case 4:
                k = 0x4A;
                break;
            default:
                k = 0x48;
                break;
            }
            fn_800BF72C(0x1D, k);
            fn_800BF204(&p, 3);
        }
    }
    {
        u8 *q = W_800F6B3C;

        W_800F6B3C[0x34F5] = fn_800EFC48();
        W_800F6B3C[0x34F6] = fn_800EFC28();
        W_800F6B3C[0x34F7] = fn_800EFC38();
        ((s8 *)W_800F6B3C)[0x34F4] = fn_800EFC70();
        ((s8 *)W_800F6B3C)[0x34F8] = fn_800EFB58(0);
        ((s8 *)W_800F6B3C)[0x34F9] = fn_800EFB58(1);
        sprintf((char *)(W_800F6B3C + 0x350C), lbl_802F5730, fn_800EFC58(0));
        sprintf((char *)(W_800F6B3C + 0x3514), lbl_802F5730, fn_800EFC58(1));
        strcpy((char *)(W_800F6B3C + 0x351C), lbl_802F5734);
        *(u8 **)(q + 0x88C) = W_800F6B3C + 0x350C;
        *(u8 **)(q + 0x944) = W_800F6B3C + 0x3514;
        *(u8 **)(q + 0x9FC) = W_800F6B3C + 0x351C;
    }
    fn_800F5D18();
    {
        u16 *ids = (u16 *)(W_800F6B3C + 0x34FC);
        s32 i;
        s32 n;

        for (i = n = 0; i < 300; i++) {
            if (fn_80068E84(i) != 0 && fn_80068DBC(i) == 0) {
                ids[(s16)n] = i;
                n++;
                if ((s16)n >= 8) {
                    break;
                }
            }
        }
        *(s16 *)(W_800F6B3C + 0x34FA) = n;
    }
    {
        s32 j;
        u16 *ids;
        Elem10_800F6B3C *t;
        Elem5C_800F6B3C *e;

        e = (Elem5C_800F6B3C *)(W_800F6B3C + 0x1D74);
        t = (Elem10_800F6B3C *)(W_800F6B3C + 0x3474);
        ids = (u16 *)(W_800F6B3C + 0x34FC);

        for (j = 0; j < *(s16 *)(W_800F6B3C + 0x34FA); j++) {
            t[j].unk0 = ids[j] + 5000;
            e[j].unk58 &= ~1;
        }
        for (; j < 8; j++) {
            e[j].unk58 |= 1;
        }
    }
    *(u16 *)(W_800F6B3C + 0x1C5C) |= 1;
    *(u16 *)(W_800F6B3C + 0x1CB8) |= 1;
}

/* u16 parameter: the inlined switch re-clears it (clrlwi.) */
static inline void fn_800F6B3C_commit(u16 st) {
    u8 *d;

    switch (st) {
    case 0:
        d = lbl_802F2B70->unk04;
        *d = lbl_802F2B70->unk14;
        lbl_802F2B70->unk15 = 1;
        break;
    }
}

s32 fn_800F70BC(void) {
    return 0x24;
}


void fn_800F70C4(void) {
    if (lbl_802F2B70->unk08 != 0xFFFF) {
        switch (lbl_802F2B70->unk08) {
        case 0:
            fn_800616B0();
            break;
        }
    }
}

s32 fn_800F7100(u16 arg0) {
    if (lbl_802F2B70->unk08 == 0xFFFF) {
        return 0;
    }
    switch (lbl_802F2B70->unk08) {
    case 0:
        if (arg0 == 0xFFFF && fn_8006168C() != 0) {
            fn_800F6B3C_commit(lbl_802F2B70->unk08);
            lbl_802F2B70->unk08 = 0xFFFF;
            lbl_802F2B70->unk20 = 0;
            lbl_802F2B70->unk12 = 0x15;
        }
        break;
    }
    return lbl_802F2B70->unk08 == 0xFFFF;
}

void fn_800F71CC(void) {
    if (lbl_802F2B70->unk08 != 0xFFFF) {
        fn_80061748();
        lbl_802F2B70->unk1C = (s32) (lbl_802F2B70->unk1C + 1);
        lbl_802F2B70->unk20 = (s32) (lbl_802F2B70->unk20 + 1);
    }
}

void fn_800F721C(Work *arg0, WorkInit *arg1) {
    Work *w = arg0;
    lbl_802F2B70 = w;
    w->unk00 = arg1->unk00;
    lbl_802F2B70->unk04 = arg1->unk04;
    lbl_802F2B70->unk08 = 0;
    lbl_802F2B70->unk0E = arg1->unk08;
    lbl_802F2B70->unk10 = arg1->unk0A;
    lbl_802F2B70->unk12 = 0xFFFF;
    lbl_802F2B70->unk14 = arg1->unk0C;
    lbl_802F2B70->unk15 = 0;
    lbl_802F2B70->unk18 = arg1->unk10;
    lbl_802F2B70->unk1C = 0;
    lbl_802F2B70->unk20 = 0;
    if (arg1->unk0D != 0) {
        lbl_802F2B70->unk14 = *arg1->unk04;
    } else {
        lbl_802F2B70->unk14 = 0;
    }
    fn_80061964(lbl_802F2B70->unk14, 0xF);
}
