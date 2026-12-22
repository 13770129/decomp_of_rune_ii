#include "types.h"

typedef struct {
    u32 used;
    u32 addr;
    u32 size;
    u32 len;
} Pool_80056AB4;

typedef struct {
    u32 unk0;
    void *unk4;
    u32 unk8;
} Ent_8028A378;

typedef struct {
    u32 unk0;
    u8 pad4[0x20];
} Ent_8023EC78;

static u8 lbl_802113A0[0x12C][2];
u32 lbl_802115F8[0x12C];
static Pool_80056AB4 lbl_80211AA8[10];
u32 lbl_802F27E8[2];

extern s32 DVDGetDriveStatus(void);
extern s32 lbl_802F27C0;
extern u32 fn_8007E578();
extern u32 fn_8007E518();
extern s32 fn_800D6938();
extern void fn_8009CD48(void);
extern void GXDrawDone(void);
extern void VISetBlack(BOOL);
extern void VIFlush(void);
extern void VIWaitForRetrace(void);
extern BOOL DVDCheckDisk();
extern void OSResetSystem(int, u32, BOOL);
extern Ent_8028A378 lbl_8028A378[];
extern Ent_8023EC78 lbl_8023EC78[];
extern u8 lbl_80211B80[];
extern u8 lbl_80266704[];
extern u32 lbl_80210A40[];
extern u32 lbl_80210590[];
extern u32 lbl_80210EF0[];
extern u8 *lbl_802F2750;
extern void fn_800A11AC(Ent_8028A378 *);
extern void fn_800A1280(Ent_8028A378 *);
extern void fn_800A120C(Ent_8028A378 *, s32);
extern void fn_80058F38(Ent_8023EC78 *);
extern void fn_80059078(Ent_8023EC78 *);
extern void fn_80058F78(Ent_8023EC78 *, s32);
extern void fn_80047928(s32, u32, u16, s32);
extern void *memcpy(void *, const void *, u32);
extern void DCStoreRange(void *, u32);
extern u32 fn_800060A0(u32);
extern void fn_80006074(u32);

s32 fn_80056AB4(void) {
    s32 status;

    status = DVDGetDriveStatus();
    switch (status) {
    case 5:
        lbl_802F27C0 = 5;
        break;
    case 4:
        lbl_802F27C0 = 4;
        break;
    case 6:
        lbl_802F27C0 = 6;
        break;
    case 11:
        lbl_802F27C0 = 11;
        break;
    case -1:
        lbl_802F27C0 = -1;
        break;
    case 0:
        lbl_802F27C0 = 0;
        break;
    }
    return lbl_802F27C0 != 0;
}

static inline void Free_80056AB4(u32 addr) {
    u32 i = lbl_802F27E8[0];
    Pool_80056AB4 *p = &lbl_80211AA8[i];

    for (; i < 10; i++, p++) {
        if (p->used != 0 && p->addr == addr) {
            p->used = 0;
            return;
        }
    }
}

/* NONMATCHING: 98.5%, regalloc: base/index CSE temps (pool base r31 vs r30, i r27 vs r26, i*4 / base+0x258 swapped) */
static inline void ResetEntry_80056B4C(u16 i) {
    Ent_8028A378 *a;
    Ent_8023EC78 *b;
    u32 addr;

    if (lbl_802113A0[i][0] == 0)
        return;

    a = &lbl_8028A378[i + 0x20];
    b = &lbl_8023EC78[i + 0x13A];
    addr = lbl_802115F8[i];

    fn_800A11AC(a);
    a->unk4 = 0;
    fn_80058F38(b);
    b->unk0 = 0;
    Free_80056AB4(addr);
    lbl_802113A0[i][0] = 0;
    lbl_802115F8[i] = 0;
    lbl_802113A0[i][1] = 0;
}

static inline void ResetEntry_80056B4C_v4(u16 i) {
    Ent_8028A378 *a;
    Ent_8023EC78 *b;
    u32 addr;
    u32 *w;

    if (lbl_802113A0[i][0] == 0)
        return;

    a = &lbl_8028A378[i + 0x20];
    b = &lbl_8023EC78[i + 0x13A];
    w = &lbl_802115F8[i];
    addr = *w;

    fn_800A11AC(a);
    a->unk4 = 0;
    fn_80058F38(b);
    b->unk0 = 0;
    Free_80056AB4(addr);
    lbl_802113A0[i][0] = 0;
    *w = 0;
    lbl_802113A0[i][1] = 0;
}

void fn_80056B4C(void) {
    u16 i;

    for (i = 0; i < 0x12C; i++)
        ResetEntry_80056B4C_v4(i);
}




void fn_80056C5C(u16 i) {
    if (i != 0) {
        if (--lbl_802113A0[i][0] == 0) {
            u32 addr;
            Ent_8023EC78 *b;
            Ent_8028A378 *a;

            a = &lbl_8028A378[i + 0x20];
            addr = lbl_802115F8[i];
            b = &lbl_8023EC78[i + 0x13A];

            fn_800A11AC(a);
            a->unk4 = 0;
            fn_80058F38(b);
            b->unk0 = 0;
            Free_80056AB4(addr);
            lbl_802115F8[i] = 0;
            lbl_802113A0[i][1] = 0;
        }
    }
}

void fn_80056D5C(u16 i) {
    if (i != 0) {
        if (++lbl_802113A0[i][0] <= 1) {
            if (lbl_80211B80[2] != 0x29 && lbl_80211B80[2] != 0x2A) {
                fn_80047928(4, lbl_80210A40[i], i, 0);
            } else {
                fn_80047928(4, lbl_80210590[i], i, 0);
            }
        }
    }
}

s32 fn_80056E04(void) {
    u32 i;

    for (i = 0; i < 0x12C; i++) {
        if (lbl_802113A0[i][0] != 0 && lbl_802113A0[i][1] == 0) {
            return 0;
        }
    }
    return 1;
}

u8 fn_80056E50(u16 i) {
    return lbl_802113A0[i][1];
}

void fn_80056E68(u16 i) {
    Ent_8028A378 *a = &lbl_8028A378[i + 0x20];
    u8 *d = (u8 *)lbl_802115F8[i];
    Ent_8023EC78 *b;

    b = &lbl_8023EC78[i + 0x13A];
    a->unk4 = d + *(u32 *)(d + 8);
    b->unk0 = (u32)(d + *(u32 *)(d + 0xC));
    fn_800A1280(a);
    fn_80059078(b);
    lbl_802113A0[i][1] = 1;
}

void fn_80056F0C(void) {
    u32 i;

    for (i = 0; i < 0x12C; i++) {
        lbl_802113A0[i][0] = 0;
        lbl_802113A0[i][1] = 0;
    }
    lbl_802113A0[0][1] = 1;
}

void fn_80056F50(void) {
    Pool_80056AB4 *p = lbl_80211AA8;
    u32 i;

    for (i = 0; i < 10; i++, p++) {
        if (p->addr != 0) {
            fn_80006074(p->addr);
            p->addr = 0;
        }
    }
}

void fn_80056FB8(u32 addr) {
    Free_80056AB4(addr);
}

void fn_80057180(Pool_80056AB4 *src);

u32 fn_80057008(u32 len) {
    u32 i = lbl_802F27E8[0];
    Pool_80056AB4 *p = &lbl_80211AA8[i];
    u32 r = 0;

    for (; i < 10; i++, p++) {
        if (p->size >= len && p->used == 0) {
            r = p->addr;
            p->len = len;
            p->used = 1;
            break;
        }
    }
    if (i == 10) {
        i = lbl_802F27E8[0];
        p = &lbl_80211AA8[i];
        for (; i < 10; i++, p++) {
            if (p->size >= len) {
                fn_80057180(p);
                r = p->addr;
                p->len = len;
                break;
            }
        }
    }
    return r;
}

void fn_800570E0(u32 to, u32 from) {
    s32 i;
    s32 d;

    Ent_8023EC78 *b;
    Ent_8028A378 *a;

    for (i = 0; i < 0x12C; i++) {
        u32 *e = &lbl_802115F8[i];
        if (*e == from) {
            *e = to;
            break;
        }
    }
    a = &lbl_8028A378[i + 0x20];
    d = to - from;
    b = &lbl_8023EC78[i + 0x13A];
    fn_800A120C(a, d);
    fn_80058F78(b, d);
}

void fn_80057180(Pool_80056AB4 *src) {
    Pool_80056AB4 *p;
    u32 i;

    i = lbl_802F27E8[0];
    p = &lbl_80211AA8[i];

    for (; i < 10; i++, p++) {
        if (p->size >= src->len && p->used == 0) {
            memcpy((void *)p->addr, (void *)src->addr, src->len);
            DCStoreRange((void *)p->addr, src->len);
            fn_800570E0(p->addr, src->addr);
            p->len = src->len;
            p->used = 1;
            break;
        }
    }
    if (i == 10) {
        i = lbl_802F27E8[0];
        p = &lbl_80211AA8[i];
        for (; i < 10; i++, p++) {
            if (p->size >= src->len) {
                fn_80057180(p);
                memcpy((void *)p->addr, (void *)src->addr, src->len);
                DCStoreRange((void *)p->addr, src->len);
                fn_800570E0(p->addr, src->addr);
                p->len = src->len;
                break;
            }
        }
    }
}

static inline void SetBase_80056AB4(u8 m) {
    if (m != 0x29 && m != 0x2A) {
        if (m == 1 && (lbl_80266704[0x40] == 0 || (m == 0x16 && lbl_80266704[0x580] == 0))) {
            lbl_802F27E8[0] = 5;
        } else {
        switch (lbl_802F2750[0x310]) {
        case 0:
            lbl_802F27E8[0] = 10;
            break;
        case 1:
            lbl_802F27E8[0] = 5;
            break;
        case 2:
            lbl_802F27E8[0] = 1;
            break;
        }
        }
    } else {
        lbl_802F27E8[0] = 8;
    }
}

/* NONMATCHING: 95.8%, SetBase compares lack the per-use clrlwi and lbl_80266704 re-materialization; sort loop v/t in r0/r5 swapped; Clear loop base via addi r0 + mr */
static inline u32 SiftSize_80057468(Pool_80056AB4 *q, s32 n, u32 v) {
    u32 t;

    for (; n >= 0; n--, q--) {
        t = q->size;

        if (t < v) {
            q->size = v;
            v = t;
            n--;
            q--;
            break;
        }
    }

    for (; n >= 0; n--, q--) {
        t = q->size;
        q->size = v;
        v = t;
    }

    return v;
}

static inline void ClearAll_80056AB4(Pool_80056AB4 *q) {
    u32 k;

    for (k = 0; k < 10; k++, q++) {
        q->used = 0;
        q->addr = 0;
        q->size = 0;
        q->len = 0;
    }

    for (k = 0; k < 0x12C; k++) {
        lbl_802115F8[k] = 0;
    }
}

void fn_80057468(void) {
    Pool_80056AB4 *p, *q;
    u32 i, k, v;

    if (lbl_80211B80[7] == 0) {
        u8 m = lbl_80211B80[2];

        if (m != 0x29 && m != 0x2A) {
            if ((m == 1 && lbl_80266704[0x40] == 0) ||
                (m == 0x16 && lbl_80266704[0x580] == 0)) {
                lbl_802F27E8[0] = 5;
            } else {
                switch (lbl_802F2750[0x310]) {
                case 0:
                    lbl_802F27E8[0] = 10;
                    break;
                case 1:
                    lbl_802F27E8[0] = 5;
                    break;
                case 2:
                    lbl_802F27E8[0] = 1;
                    break;
                }
            }
        } else {
            lbl_802F27E8[0] = 8;
        }
    } else {
        lbl_802F27E8[0] = 0;
    }

    ClearAll_80056AB4(lbl_80211AA8);

    for (i = 0; i < 0x12C; i++) {
        v = lbl_80210EF0[i];

        if (v != 0) {
            v = SiftSize_80057468(&lbl_80211AA8[9], 9, v);
        }
    }

    {
        u32 start = lbl_802F27E8[0];
        p = &lbl_80211AA8[start];
        i = start;

        for (; i < 10; i++, p++) {
            p->used = 0;
            p->addr = fn_800060A0(p->size);
        }
    }
}



s32 fn_80057698(void) {
    if (fn_8007E578() == 1U || fn_8007E518() == 1U) {
        do { } while (fn_800D6938(0) == -1 || fn_800D6938(1) == -1);
        fn_8009CD48();
        GXDrawDone();
        VISetBlack(TRUE);
        VIFlush();
        VIWaitForRetrace();
        if (DVDCheckDisk() == 1) {
            OSResetSystem(FALSE, 0x80000000, FALSE);
        } else {
            OSResetSystem(TRUE, 0x80000000, FALSE);
        }
        return 1;
    }
    return 0;
}
