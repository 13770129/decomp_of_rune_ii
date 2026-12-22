#include "types.h"

extern void fn_800AF5A0(s32, void *, void *, s32, s32, s32);
extern void fn_800B39A0(s32, void *, void *, s32, s32);
extern void fn_800B3A08(void);
extern void fn_800B40CC(void);
extern void fn_800BF358(void);
extern void fn_800BF830(void);
extern void fn_800E2A1C(void);
extern void fn_800F9FD8(void);
extern u8 *lbl_802F2AD8;

typedef struct {
    f32 x, y, z;
} Vec_800E2BB8;

typedef struct {
    Vec_800E2BB8 pos;
    u8 padC[0x170 - 0xC];
} Elem170_800E2BB8;

typedef struct {
    Vec_800E2BB8 pos;
    u8 padC[0x30 - 0xC];
} Mtx30_800E2BB8;

typedef struct {
    u8 pad0[0x58];
    u16 unk58;
    u8 pad5A[0x5C - 0x5A];
} Elem5C_800E2BB8;

typedef struct {
    u8 pad[0x2C];
} Elem2C_800E2BB8;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800E2BB8;

typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
} Pad_800E2BB8;

typedef struct {
    u8 pad0[0x68];
    Pad_800E2BB8 unk68;
} WorkPad_800E2BB8;

typedef struct {
    Vec_800E2BB8 pos;
    f32 unkC;
    f32 unk10;
    s16 unk14;
} Marker_800E2BB8;

typedef struct {
    u8 pad0[0xC];
    f32 unkC;
    f32 unk10;
} Node_800E2BB8;

extern void fn_800AFA54(s32, void *, u16, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_80061EE0(void *, void *);
extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800F9D64(u8, void *, s32);
extern s32 fn_800F9F44(void);

s32 fn_800E2BB8(s16 d) {
    s16 old;
    u8 *it;
    s32 a;
    Mtx30_800E2BB8 *m;
    s32 i;
    u8 *g = lbl_802F2AD8;

    a = *(s32 *)g;
    it = g + 0xC8;
    old = *(s16 *)(g + 0x43E4);
    m = (Mtx30_800E2BB8 *)(((s32 *)a)[6] + 0x90);
    m = (Mtx30_800E2BB8 *)((u8 *)a + (s32)m);

    if (d == -1 && old > 0 && ((s8 *)g)[0x43E6] == 0) {
        for (i = 0; i < 0x1E; i++, it += 0x170, m++) {
            m->pos = ((Elem170_800E2BB8 *)it)->pos;
            m->pos.y += 32.0f;
            fn_800AFA54(a, it, i + 3, 1);
        }
        if (*(s16 *)(lbl_802F2AD8 + 0x43E4) == 1) {
            it = lbl_802F2AD8 + 0x2BE8;
            ((Elem5C_800E2BB8 *)it)[0].unk58 |= 1;
            ((Elem5C_800E2BB8 *)it)[1].unk58 |= 1;
            ((Elem5C_800E2BB8 *)it)[2].unk58 |= 1;
        }
        if (*(s16 *)(lbl_802F2AD8 + 0x43E4) == 6) {
            it = lbl_802F2AD8 + 0x2CFC;
            ((Elem5C_800E2BB8 *)it)[0].unk58 &= ~1;
            ((Elem5C_800E2BB8 *)it)[1].unk58 &= ~1;
            ((Elem5C_800E2BB8 *)it)[2].unk58 &= ~1;
        }
        *(s16 *)(lbl_802F2AD8 + 0x43E4) -= 1;
        lbl_802F2AD8[0x43E6] = 1;
    }
    if (d == 1 && *(s16 *)(lbl_802F2AD8 + 0x43E4) < 6 && ((s8 *)lbl_802F2AD8)[0x43E6] == 0) {
        for (i = 0; i < 0x1E; i++, it += 0x170, m++) {
            m->pos = ((Elem170_800E2BB8 *)it)->pos;
            m->pos.y -= 32.0f;
            fn_800AFA54(a, it, i + 3, 1);
        }
        if (*(s16 *)(lbl_802F2AD8 + 0x43E4) == 0) {
            it = lbl_802F2AD8 + 0x2BE8;
            ((Elem5C_800E2BB8 *)it)[0].unk58 &= ~1;
            ((Elem5C_800E2BB8 *)it)[1].unk58 &= ~1;
            ((Elem5C_800E2BB8 *)it)[2].unk58 &= ~1;
        }
        if (*(s16 *)(lbl_802F2AD8 + 0x43E4) == 5) {
            it = lbl_802F2AD8 + 0x2CFC;
            ((Elem5C_800E2BB8 *)it)[0].unk58 |= 1;
            ((Elem5C_800E2BB8 *)it)[1].unk58 |= 1;
            ((Elem5C_800E2BB8 *)it)[2].unk58 |= 1;
        }
        *(s16 *)(lbl_802F2AD8 + 0x43E4) += 1;
        lbl_802F2AD8[0x43E6] = 1;
    }
    return old != *(s16 *)(lbl_802F2AD8 + 0x43E4);
}

s32 fn_800E2E28(void) {
    return 0x43E8;
}

static inline void fn_800E2E30_open(void) {
    u8 *h = lbl_802F2AD8;
    s32 a;
    u8 *it;
    Elem2C_800E2BB8 *q;
    s32 i;

    a = *(s32 *)h;
    it = h + 0x6C;
    *(u16 *)(h + 8) = 2;
    q = (Elem2C_800E2BB8 *)(h + 0x2E10);
    *(s32 *)(lbl_802F2AD8 + 0x20) = 0;
    fn_800AFA54(a, it, 2, 1);
    for (i = 0; i < 0x7F; i++, q++) {
        fn_800AF9F4(a, q, 2, 0);
    }
}

void fn_800E2E30(Event_800E2BB8 *arg0) {
    u8 *g = lbl_802F2AD8;

    if (*(u16 *)(g + 8) == 0xFFFF) {
        return;
    }
    fn_80061EE0(g + 0x24, arg0);
    g = lbl_802F2AD8;
    switch (*(u16 *)(g + 8)) {
    case 0:
        if (((WorkPad_800E2BB8 *)g)->unk68.b7) {
            if (fn_800E2BB8(-1) != 0) {
                fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
            }
        } else if (((WorkPad_800E2BB8 *)g)->unk68.b6) {
            if (fn_800E2BB8(1) != 0) {
                fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
            }
        } else if (arg0->unkC & 0x200) {
            fn_800E2E30_open();
            fn_800BF68C();
            fn_800BF164();
            fn_8009AB70(0x26, 0x5A, 0x3F, 0);
        } else if (arg0->unkC & 0x10) {
            u8 sp8[0xC];
            Marker_800E2BB8 mk;
            s32 a = *(s32 *)lbl_802F2AD8;
            Node_800E2BB8 *nd = (Node_800E2BB8 *)((u8 *)a + ((s32 *)a)[5]);

            fn_800CCF10(a, lbl_802F2AD8 + 0x6C, 0, sp8);
            mk.pos = *(Vec_800E2BB8 *)sp8;
            mk.unkC = nd->unkC;
            mk.unk10 = nd->unk10;
            mk.unk14 = 0x5B;
            fn_800F9D64(lbl_802F2AD8[0x14], &mk, 1);
            *(u16 *)(lbl_802F2AD8 + 8) = 3;
            *(s32 *)(lbl_802F2AD8 + 0x20) = 0;
        }
        break;
    case 3:
        if (fn_800F9F44() != 0) {
            *(u16 *)(lbl_802F2AD8 + 8) = 0;
            *(s32 *)(lbl_802F2AD8 + 0x20) = 0;
        }
        break;
    }
}


s32 fn_800E3034(u16 arg0, u16 arg1, s32 arg2) {
    if (*(u16 *)(lbl_802F2AD8 + 8) == 0xFFFF) {
        return 0;
    }
    switch (*(u16 *)(lbl_802F2AD8 + 8)) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                *(u16 *)(lbl_802F2AD8 + 8) = 0;
                *(s32 *)(lbl_802F2AD8 + 0x20) = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                *(u16 *)(lbl_802F2AD8 + 8) = 0xFFFF;
                *(s32 *)(lbl_802F2AD8 + 0x20) = 0;
                *(u16 *)(lbl_802F2AD8 + 0x12) = 0x2A;
            }
            break;
        }
        break;
    case 0:
        switch (arg0) {
        case 1:
            if (arg2 == 0 && arg1 == 3) {
                lbl_802F2AD8[0x43E6] = 0;
            }
            break;
        }
        break;
    }
    return *(u16 *)(lbl_802F2AD8 + 8) == 0xFFFF;
}

void fn_800E313C(void) {
    if (*(u16 *)(lbl_802F2AD8 + 8) != 0xFFFF) {
        fn_800AF5A0(*(s32 *)lbl_802F2AD8,
                    &lbl_802F2AD8[0x6C],
                    &lbl_802F2AD8[0x2E10],
                    0, 0,
                    *(s32 *)&lbl_802F2AD8[0x18]);
        fn_800B40CC();
        fn_800B3A08();
        fn_800E2A1C();
        fn_800B39A0(*(s32 *)lbl_802F2AD8,
                    &lbl_802F2AD8[0x6C],
                    &lbl_802F2AD8[0x2E10],
                    0, 0);
        fn_800BF830();
        fn_800BF358();
        if (*(u16 *)(lbl_802F2AD8 + 8) == 3) {
            fn_800F9FD8();
        }
        *(s32 *)&lbl_802F2AD8[0x1C] += 1;
        *(s32 *)&lbl_802F2AD8[0x20] += 1;
    }
}
