#include "types.h"

extern void fn_800AF5A0(s32, void *, void *, s32, s32, s32);
extern void fn_800B39A0(s32, void *, void *, void *, s32);
extern void fn_800B3A08(void);
extern void fn_800B40CC(void);
extern void fn_800BB978(void);
extern void fn_800BF358(void);
extern void fn_800BF830(void);
extern u8 *lbl_802F2B68;
#define G lbl_802F2B68

extern void fn_80061EE0(void *, void *);
extern void fn_800AFA54(s32, void *, s32, s32);
extern s32 fn_8009AB70(u16, u8, u8, s16);
extern void fn_800EFA9C(u8);
extern void fn_800EFA3C(u8);
extern void fn_800EFA6C(u8);
extern void fn_800EFACC(u8);
extern void fn_800EF944(s32, u8);
void fn_800F61F8(void *, void *);
void fn_800F5D18(void);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800BB410(void);
extern s32 fn_800BB678(void);
extern void fn_800BB2D8(void *);
extern void fn_800BF63C(s32);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_80061DAC(void *);
extern void fn_80061D40(void *);
extern s32 fn_800F5AF4(s16, s32);

typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
} PadBits;

typedef struct {
    u8 pad0[0x44];
    PadBits p0;
    u8 pad45[0x8C - 0x45];
    PadBits p1;
} PadIn;

typedef struct {
    u8 pad0[0xC];
    u16 trig0;
    u8 pad0E[0x1C - 0xE];
    u16 trig1;
} PadEv;

typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    s16 unk0A;
    u16 unk0C;
    u16 unk0E;
    u16 unk10;
    u16 unk12;
    u8 pad14[0x20 - 0x14];
    s32 unk20;
} Head;

typedef struct {
    u8 pad[0x5C];
} Elem5C;

typedef struct {
    u8 pad[0x2C];
} Elem2C;

typedef struct {
    u8 pad[0xB0];
} SlotB0;

typedef struct {
    u8 r, g, b, a;
} Color;

typedef struct {
    Color c[4];
    u8 pad10[0x2C - 0x10];
} ColEnt;

#define W ((Color){0xFF, 0xFF, 0xFF, 0xFF})
#define D ((Color){0x80, 0x80, 0x80, 0x80})

void fn_800F5D18(void) {
    ColEnt *q = (ColEnt *)(G + 0x2054);
    s32 i;

    switch ((s8)G[0x34F4]) {
    case 0:
        q[20].c[0] = W; q[20].c[1] = W; q[20].c[2] = W; q[20].c[3] = W;
        q[22].c[0] = D; q[22].c[1] = D; q[22].c[2] = D; q[22].c[3] = D;
        q[24].c[0] = D; q[24].c[1] = D; q[24].c[2] = D; q[24].c[3] = D;
        break;
    case 1:
        q[20].c[0] = D; q[20].c[1] = D; q[20].c[2] = D; q[20].c[3] = D;
        q[22].c[0] = W; q[22].c[1] = W; q[22].c[2] = W; q[22].c[3] = W;
        q[24].c[0] = D; q[24].c[1] = D; q[24].c[2] = D; q[24].c[3] = D;
        break;
    case 2:
        q[20].c[0] = D; q[20].c[1] = D; q[20].c[2] = D; q[20].c[3] = D;
        q[22].c[0] = D; q[22].c[1] = D; q[22].c[2] = D; q[22].c[3] = D;
        q[24].c[0] = W; q[24].c[1] = W; q[24].c[2] = W; q[24].c[3] = W;
        break;
    }
    if ((s8)G[0x34F6] != 0) {
        q[26].c[0] = W; q[26].c[1] = W; q[26].c[2] = W; q[26].c[3] = W;
        q[28].c[0] = D; q[28].c[1] = D; q[28].c[2] = D; q[28].c[3] = D;
    } else {
        q[26].c[0] = D; q[26].c[1] = D; q[26].c[2] = D; q[26].c[3] = D;
        q[28].c[0] = W; q[28].c[1] = W; q[28].c[2] = W; q[28].c[3] = W;
    }
    if ((s8)G[0x34F7] != 0) {
        q[30].c[0] = W; q[30].c[1] = W; q[30].c[2] = W; q[30].c[3] = W;
        q[32].c[0] = D; q[32].c[1] = D; q[32].c[2] = D; q[32].c[3] = D;
    } else {
        q[30].c[0] = D; q[30].c[1] = D; q[30].c[2] = D; q[30].c[3] = D;
        q[32].c[0] = W; q[32].c[1] = W; q[32].c[2] = W; q[32].c[3] = W;
    }
    for (i = 0; i < (s8)G[0x34F8]; i++) {
        q[35 + i].c[0] = W; q[35 + i].c[1] = W; q[35 + i].c[2] = W; q[35 + i].c[3] = W;
    }
    for (; i < 20; i++) {
        q[35 + i].c[0] = D; q[35 + i].c[1] = D; q[35 + i].c[2] = D; q[35 + i].c[3] = D;
    }
    for (i = 0; i < (s8)G[0x34F9]; i++) {
        q[56 + i].c[0] = W; q[56 + i].c[1] = W; q[56 + i].c[2] = W; q[56 + i].c[3] = W;
    }
    for (; i < 20; i++) {
        q[56 + i].c[0] = D; q[56 + i].c[1] = D; q[56 + i].c[2] = D; q[56 + i].c[3] = D;
    }
}

static inline void Close(u16 st) {
    Head *h = (Head *)G;
    s32 a;
    Elem5C *it;
    Elem2C *q;
    s32 i;

    a = h->unk00;
    it = (Elem5C *)((u8 *)h + 0xB4);
    h->unk08 = st;
    q = (Elem2C *)((u8 *)h + 0x2054);
    ((Head *)G)->unk20 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, &it[4], 2, 0);
    fn_800AFA54(a, &it[8], 2, 0);
    fn_800AFA54(a, &it[12], 2, 0);
    fn_800AFA54(a, &it[16], 2, 0);
    fn_800AFA54(a, &it[20], 2, 0);
    fn_800AFA54(a, &it[22], 2, 0);
    fn_800AFA54(a, &it[24], 2, 0);
    fn_800AFA54(a, &it[26], 2, 0);
    fn_800AFA54(a, &it[28], 2, 0);
    fn_800AFA54(a, &it[30], 2, 0);
    fn_800AFA54(a, &it[32], 2, 0);
    fn_800AFA54(a, &it[34], 2, 0);
    fn_800AFA54(a, &it[55], 2, 0);
    for (i = 0; i < 0x58; i++, q++) {
        fn_800AF9F4(a, q, 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800BB410();
}

static inline void Move(s16 d) {
    Head *w;
    s16 sel;
    u8 sp8[0xC];

    w = (Head *)G;
    sel = w->unk0A;
    if (fn_800BB678() != 0) {
        return;
    }
    sel += d;
    if (sel < 0) {
        sel = 4;
    } else if (sel >= 5) {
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
        case 4:
            v = 0x10;
            break;
        default:
            v = 0;
            break;
        }
        w->unk0C = v;
    }
    fn_800CCF10(w->unk00, G + 0xB4, w->unk0C, sp8);
    fn_800BB2D8(sp8);
    {
        s32 m;

        switch (sel) {
        case 0:
            m = 0x48;
            break;
        case 1:
            m = 0x46;
            break;
        case 2:
            m = 0x47;
            break;
        case 3:
            m = 0x49;
            break;
        case 4:
            m = 0x4A;
            break;
        default:
            m = 0x48;
            break;
        }
        fn_800BF63C(m);
    }
    {
        SlotB0 *s = (SlotB0 *)(G + 0x2054);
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

void fn_800F61F8(void *arg0, void *arg1) {
    PadEv *ev = arg0;
    PadIn *in = arg1;

    if ((ev->trig0 & 0x200) || (ev->trig1 & 0x200)) {
        Close(2);
        fn_8009AB70(0x26, 0x5A, 0x3F, 0);
        return;
    }
    if (fn_800BB678() != 0) {
        return;
    }
    if (in->p0.b7 || in->p1.b7) {
        Move(-1);
    } else if (in->p0.b6 || in->p1.b6) {
        Move(1);
    } else if (in->p0.b5 || in->p1.b5) {
        if (fn_800F5AF4(((Head *)G)->unk0A, -1) != 0) {
            fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
        }
    } else if (in->p0.b4 || in->p1.b4) {
        if (fn_800F5AF4(((Head *)G)->unk0A, 1) != 0) {
            fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
        }
    } else if ((ev->trig0 & 0x800) || (ev->trig1 & 0x800)) {
        G[0x34F5] = 0;
        G[0x34F6] = 0;
        G[0x34F7] = 0;
        G[0x34F4] = 0;
        G[0x34F8] = 1;
        G[0x34F9] = 1;
        fn_800F5D18();
        fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
    }
}

s32 fn_800F67C4(void) {
    return 0x3524;
}

void fn_800F67CC(u8 *arg0) {
    s32 i;

    if (*(u16 *)(G + 8) == 0xFFFF) {
        return;
    }
    for (i = 0; i < 2; i++) {
        fn_80061EE0(G + 0x24 + i * 0x48, &arg0[i * 0x10]);
    }
    switch (*(u16 *)(G + 8)) {
    case 0:
        fn_800F61F8(arg0, G + 0x24);
        break;
    case 4:
        if ((*(u16 *)(arg0 + 0xC) & 0x300) || (*(u16 *)(arg0 + 0x1C) & 0x300)) {
            {
                u8 *h = G;
                s32 a = *(s32 *)h;
                u8 *it = h + 0x1C60;
                *(u16 *)(h + 8) = 5;
                *(s32 *)(G + 0x20) = 0;
                fn_800AFA54(a, it, 2, 1);
            }
            fn_8009AB70(0x26, 0x5A, 0x3F, 0);
        }
        break;
    }
}

s32 fn_800F68C0(u16 arg0, u16 arg1, s32 arg2) {
    if (*(u16 *)(G + 8) == 0xFFFF) {
        return 0;
    }
    switch (*(u16 *)(G + 8)) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                *(u16 *)(G + 8) = 0;
                *(s32 *)(G + 0x20) = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                *(u16 *)(G + 8) = 0xFFFF;
                *(s32 *)(G + 0x20) = 0;
                *(u16 *)(G + 0x12) = 0x15;
            }
            break;
        }
        break;
    case 3:
        switch (arg0) {
        case 0x4D:
            if (arg2 == 0 && arg1 == 1) {
                *(u16 *)(G + 8) = 4;
                *(s32 *)(G + 0x20) = 0;
            }
            break;
        }
        break;
    case 5:
        switch (arg0) {
        case 0x4D:
            if (arg2 == 0 && arg1 == 2) {
                *(u16 *)(G + 8) = 0;
                *(s32 *)(G + 0x20) = 0;
                {
                    u8 *h = G;
                    *(u16 *)(h + 0x1C5C) |= 1;
                    *(u16 *)(h + 0x1CB8) |= 1;
                }
            }
            break;
        }
        break;
    }
    if (*(u16 *)(G + 8) == 0xFFFF) {
        fn_800EFA9C(G[0x34F5]);
        fn_800EFA3C(G[0x34F6]);
        fn_800EFA6C(G[0x34F7]);
        fn_800EFACC(G[0x34F4]);
        fn_800EF944(0, G[0x34F8]);
        fn_800EF944(1, G[0x34F9]);
        return 1;
    }
    return 0;
}

void fn_800F6A8C(void) {
    u16 temp_r0;

    if (*(u16 *)(lbl_802F2B68 + 8) != 0xFFFF) {
        fn_800AF5A0(*(s32 *)lbl_802F2B68,
                    &lbl_802F2B68[0xB4],
                    &lbl_802F2B68[0x2054],
                    0, 0,
                    *(s32 *)&lbl_802F2B68[0x18]);
        fn_800B40CC();
        fn_800B3A08();
        fn_800B39A0(*(s32 *)lbl_802F2B68,
                    &lbl_802F2B68[0xB4],
                    &lbl_802F2B68[0x2054],
                    &lbl_802F2B68[0x2F74],
                    0);
        fn_800BF830();
        fn_800BF358();
        temp_r0 = *(u16 *)(lbl_802F2B68 + 8);
        if ((s32)temp_r0 >= 6 || (s32)temp_r0 < 3) {
            fn_800BB978();
        }
        *(s32 *)&lbl_802F2B68[0x1C] += 1;
        *(s32 *)&lbl_802F2B68[0x20] += 1;
    }
}
