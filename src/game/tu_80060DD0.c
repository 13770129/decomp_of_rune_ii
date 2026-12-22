#include "types.h"

extern void *memset(void *, int, unsigned long);
extern BOOL DVDChangeDir(const char *dirname);
extern void fn_80017D70(const char *path, void *arg1);
extern void fn_8006E498(void);
extern u8 *fn_800060A0(u32);
extern void *fn_80005FB8(s32);

extern void fn_800B3F48(void);
extern void fn_800BF674(void);
extern void fn_800BF14C(void);
extern void fn_800B9EC4(void);
extern void fn_800B90D4(void);
extern void fn_800BCB9C(void);
extern void fn_800BD66C(void);
extern void fn_800B7F48(s32);
extern void fn_800E0670(void);
extern void fn_800B703C(void);
extern void fn_800BA798(void);
extern void fn_800C1CBC(void);
extern void fn_800DFF4C(void);
extern void fn_800C1384(void);
extern void fn_800B88D8(void);
extern void fn_800BE40C(void);
extern void fn_800E10F0(void);
extern void fn_800C0AD4(void);
extern void fn_800BB3F8(void);
extern void fn_800D6354(void);
extern void fn_800F9D4C(void);
extern u32 fn_800C675C(void);
extern u32 fn_800D4CF4(void);
extern u32 fn_800C4BD0(void);
extern u32 fn_800D1704(void);
extern u32 fn_800CFE44(void);
extern u32 fn_800D3A88(void);
extern u32 fn_800DF18C(void);
extern u32 fn_800D1F0C(void);
extern u32 fn_800D0814(void);
extern u32 fn_800DD418(void);
extern u32 fn_800DBDC0(void);
extern u32 fn_800C8928(void);
extern u32 fn_800E2E28(void);
extern u32 fn_800E20B8(void);
extern u32 fn_800C95AC(void);
extern u32 fn_800E38D0(void);
extern u32 fn_800E3488(void);
extern u32 fn_800C7E1C(void);
extern u32 fn_800C58EC(void);
extern u32 fn_800C36D0(void);
extern void fn_800B42A0(u32);
extern void fn_800BFA04(u32);
extern void fn_800BF580(u32);
extern void fn_800BA600(u32);
extern void fn_800B9738(u32);
extern void fn_800BD294(u32);
extern void fn_800BDB88(u32);
extern void fn_800B8438(u32);
extern void fn_800E0CBC(u32);
extern void fn_800B7624(u32);
extern void fn_800BAE78(u32);
extern void fn_800C2428(u32);
extern void fn_800E02C4(u32);
extern void fn_800C139C(u32);
extern void fn_800B8C4C(u32);
extern void fn_800BEEA0(u32);
extern void fn_800E15E8(u32);
extern void fn_800C1364(u32);
extern void fn_800BBC90(u32);
extern void fn_800D66CC(u32);
extern void fn_800FA1F0(u32);

typedef struct {
    u16 unk0;
    u16 unk2;
    s32 unk4;
} Ev;

typedef struct {
    s16 unk0;
    s16 unk2;
    s32 unk4;
} EvS;

typedef struct {
    u32 data;
    u32 unk4;
    u16 prev;
    u16 from;
    u8 mode;
    u8 sub;
    u8 padE[2];
    void (*cb)(s16, s16, s32);
} Param;

typedef struct {
    u8 pad0[0x12];
    u16 next;
    u8 pad14;
    u8 sub;
} Desc;

typedef struct {
    u32 *unk0;
    u32 unk4[0x14];
    u32 unk54[0x15];
    Desc *unkA8;
    u32 unkAC;
    u8 unkB0;
    u8 padB1;
    u16 unkB2;
    u16 unkB4;
    u16 unkB6;
    u32 unkB8;
    u32 unkBC;
    void (*fnI[0x14])(Desc *, Param *);
    void (*fnA[0x14])(void);
    s32 (*fnB[0x14])(u16, u16, s32);
    void (*fnC[0x14])(void *);
} Menu;

extern void fn_800C6B88(Desc *, Param *);
extern void fn_800C6A84(void);
extern s32 fn_800C681C(u16, u16, s32);
extern void fn_800C6764(void *);
extern void fn_800D511C(Desc *, Param *);
extern void fn_800D5038(void);
extern s32 fn_800D4DC4(u16, u16, s32);
extern void fn_800D4CFC(void *);
extern void fn_800C5024(Desc *, Param *);
extern void fn_800C4F54(void);
extern s32 fn_800C4C64(u16, u16, s32);
extern void fn_800C4BD8(void *);
extern void fn_800D1A78(Desc *, Param *);
extern void fn_800D19A0(void);
extern s32 fn_800D1798(u16, u16, s32);
extern void fn_800D170C(void *);
extern void fn_800D0528(Desc *, Param *);
extern void fn_800D0418(void);
extern s32 fn_800CFF50(u16, u16, s32);
extern void fn_800CFE50(void *);
extern void fn_800D4180(Desc *, Param *);
extern void fn_800D406C(void);
extern s32 fn_800D3B24(u16, u16, s32);
extern void fn_800D3A94(void *);
extern void fn_800DFA68(Desc *, Param *);
extern void fn_800DF94C(void);
extern s32 fn_800DF224(u16, u16, s32);
extern void fn_800DF198(void *);
extern void fn_800D20E4(Desc *, Param *);
extern void fn_800D2088(void);
extern s32 fn_800D1FA8(u16, u16, s32);
extern void fn_800D1F14(void *);
extern void fn_800D0A68(Desc *, Param *);
extern void fn_800D0A0C(void);
extern s32 fn_800D08D8(u16, u16, s32);
extern void fn_800D081C(void *);
extern void fn_800DD8CC(Desc *, Param *);
extern void fn_800DD7F4(void);
extern s32 fn_800DD4AC(u16, u16, s32);
extern void fn_800DD420(void *);
extern void fn_800DC790(Desc *, Param *);
extern void fn_800DC694(void);
extern s32 fn_800DBEB4(u16, u16, s32);
extern void fn_800DBDC8(void *);
extern void fn_800C8BEC(Desc *, Param *);
extern void fn_800C8B30(void);
extern s32 fn_800C89A8(u16, u16, s32);
extern void fn_800C8930(void *);
extern void fn_800E31E8(Desc *, Param *);
extern void fn_800E313C(void);
extern s32 fn_800E3034(u16, u16, s32);
extern void fn_800E2E30(void *);
extern void fn_800E2594(Desc *, Param *);
extern void fn_800E24DC(void);
extern s32 fn_800E22CC(u16, u16, s32);
extern void fn_800E20C0(void *);
extern void fn_800C981C(Desc *, Param *);
extern void fn_800C9784(void);
extern s32 fn_800C9618(u16, u16, s32);
extern void fn_800C95B4(void *);
extern void fn_800E3B58(Desc *, Param *);
extern void fn_800E3AF0(void);
extern s32 fn_800E3A38(u16, u16, s32);
extern void fn_800E38D8(void *);
extern void fn_800E378C(Desc *, Param *);
extern void fn_800E3724(void);
extern s32 fn_800E3660(u16, u16, s32);
extern void fn_800E3490(void *);
extern void fn_800C806C(Desc *, Param *);
extern void fn_800C7FD4(void);
extern s32 fn_800C7E88(u16, u16, s32);
extern void fn_800C7E24(void *);
extern void fn_800C5AE8(Desc *, Param *);
extern void fn_800C5A50(void);
extern s32 fn_800C5958(u16, u16, s32);
extern void fn_800C58F4(void *);
extern void fn_800C3FD4(Desc *, Param *);
extern void fn_800C3ECC(void);
extern s32 fn_800C3784(u16, u16, s32);
extern void fn_800C36DC(void *);


const char lbl_8015D2A8[] = "Menu_jp.mel";
const char lbl_8015D2B4[] = "game/menu";

static u16 lbl_8025FBA8[16];
static Ev lbl_8025FBC8[8];
static Menu lbl_8025FC08;
s32 lbl_802F2804;
s32 lbl_802F2800;

u16 fn_80060E3C(u16 next) {
    if (next == 0xFFFF) {
        return 0xFFFF;
    }
    if (next == 0x2A) {
        if (lbl_802F2800 <= 0) {
            return 0xFFFF;
        }
        lbl_8025FBA8[--lbl_802F2800] = next = 0xFFFF;
        if (lbl_802F2800 <= 0) {
            return next;
        }
        return lbl_8025FBA8[lbl_802F2800 - 1];
    }
    if (next == 0x29) {
        while (lbl_802F2800 > 0) {
            lbl_8025FBA8[--lbl_802F2800] = 0xFFFF;
            if (lbl_8025FBA8[lbl_802F2800 - 1] == 2) {
                lbl_8025FBA8[lbl_802F2800++] = 3;
                lbl_8025FBA8[lbl_802F2800++] = 4;
                return 4;
            }
        }
        return 0xFFFF;
    }
    if (next > 0x14) {
        next = (u16)(next - 0x15);
        while (lbl_802F2800 > 0) {
            lbl_8025FBA8[--lbl_802F2800] = 0xFFFF;
            if (next == lbl_8025FBA8[lbl_802F2800 - 1]) {
                return next;
            }
        }
        return 0xFFFF;
    }
    if (lbl_802F2800 >= 16) {
        return next;
    }
    lbl_8025FBA8[lbl_802F2800++] = next;
    return next;
}

void fn_80060FB4(s16 arg0, s16 arg1, s32 arg2) {
    s32 count;
    EvS *entry;

    count = lbl_802F2804;
    if (count < 8) {
        lbl_802F2804 = count + 1;
        entry = &((EvS *)lbl_8025FBC8)[count];
        entry->unk0 = arg0;
        entry->unk2 = arg1;
        entry->unk4 = arg2;
    }
}

void fn_80060FE8(void) {
    u32 sz[0x14];
    s32 k;
    u32 max;
    u32 max2;

    max = 0;
    sz[0] = (fn_800C675C() + 0x1F) & ~0x1F;
    sz[1] = (fn_800D4CF4() + 0x1F) & ~0x1F;
    sz[2] = (fn_800C4BD0() + 0x1F) & ~0x1F;
    sz[3] = (fn_800D1704() + 0x1F) & ~0x1F;
    sz[4] = (fn_800CFE44() + 0x1F) & ~0x1F;
    sz[5] = (fn_800D3A88() + 0x1F) & ~0x1F;
    sz[6] = (fn_800DF18C() + 0x1F) & ~0x1F;
    sz[7] = (fn_800D1F0C() + 0x1F) & ~0x1F;
    sz[8] = (fn_800D0814() + 0x1F) & ~0x1F;
    sz[9] = (fn_800DD418() + 0x1F) & ~0x1F;
    sz[10] = (fn_800DBDC0() + 0x1F) & ~0x1F;
    sz[11] = (fn_800C8928() + 0x1F) & ~0x1F;
    sz[12] = (fn_800E2E28() + 0x1F) & ~0x1F;
    sz[13] = (fn_800E20B8() + 0x1F) & ~0x1F;
    sz[14] = (fn_800C95AC() + 0x1F) & ~0x1F;
    sz[15] = (fn_800E38D0() + 0x1F) & ~0x1F;
    sz[16] = (fn_800E3488() + 0x1F) & ~0x1F;
    sz[17] = (fn_800C7E1C() + 0x1F) & ~0x1F;
    sz[18] = (fn_800C58EC() + 0x1F) & ~0x1F;
    sz[19] = (fn_800C36D0() + 0x1F) & ~0x1F;
    for (k = 0; k < 0x14; k++) {
        max = max < sz[k] ? sz[k] : max;
    }
    sz[0] = 0x20;
    sz[1] = 0x20;
    sz[2] = 0x20;
    sz[3] = 0x20;
    sz[4] = 0x20;
    sz[5] = 0x20;
    sz[6] = 0x20;
    sz[7] = 0x20;
    sz[8] = 0x20;
    sz[9] = 0x20;
    sz[10] = 0xC0;
    sz[11] = 0x20;
    sz[14] = 0x20;
    sz[17] = 0x20;
    sz[18] = 0x20;
    sz[19] = 0x20;
    for (k = 0; k < 0x14; k++) {
        max2 = max < sz[k] ? sz[k] : max;
    }
    lbl_8025FC08.unkA8 = (Desc *)fn_800060A0(max + max2);
    lbl_8025FC08.unkAC = (u32)lbl_8025FC08.unkA8 + max;
}

void fn_80061224(void) {
    lbl_8025FC08.fnI[0] = fn_800C6B88;
    lbl_8025FC08.fnA[0] = fn_800C6A84;
    lbl_8025FC08.fnB[0] = fn_800C681C;
    lbl_8025FC08.fnC[0] = fn_800C6764;
    lbl_8025FC08.fnI[1] = fn_800D511C;
    lbl_8025FC08.fnA[1] = fn_800D5038;
    lbl_8025FC08.fnB[1] = fn_800D4DC4;
    lbl_8025FC08.fnC[1] = fn_800D4CFC;
    lbl_8025FC08.fnI[2] = fn_800C5024;
    lbl_8025FC08.fnA[2] = fn_800C4F54;
    lbl_8025FC08.fnB[2] = fn_800C4C64;
    lbl_8025FC08.fnC[2] = fn_800C4BD8;
    lbl_8025FC08.fnI[3] = fn_800D1A78;
    lbl_8025FC08.fnA[3] = fn_800D19A0;
    lbl_8025FC08.fnB[3] = fn_800D1798;
    lbl_8025FC08.fnC[3] = fn_800D170C;
    lbl_8025FC08.fnI[4] = fn_800D0528;
    lbl_8025FC08.fnA[4] = fn_800D0418;
    lbl_8025FC08.fnB[4] = fn_800CFF50;
    lbl_8025FC08.fnC[4] = fn_800CFE50;
    lbl_8025FC08.fnI[5] = fn_800D4180;
    lbl_8025FC08.fnA[5] = fn_800D406C;
    lbl_8025FC08.fnB[5] = fn_800D3B24;
    lbl_8025FC08.fnC[5] = fn_800D3A94;
    lbl_8025FC08.fnI[6] = fn_800DFA68;
    lbl_8025FC08.fnA[6] = fn_800DF94C;
    lbl_8025FC08.fnB[6] = fn_800DF224;
    lbl_8025FC08.fnC[6] = fn_800DF198;
    lbl_8025FC08.fnI[7] = fn_800D20E4;
    lbl_8025FC08.fnA[7] = fn_800D2088;
    lbl_8025FC08.fnB[7] = fn_800D1FA8;
    lbl_8025FC08.fnC[7] = fn_800D1F14;
    lbl_8025FC08.fnI[8] = fn_800D0A68;
    lbl_8025FC08.fnA[8] = fn_800D0A0C;
    lbl_8025FC08.fnB[8] = fn_800D08D8;
    lbl_8025FC08.fnC[8] = fn_800D081C;
    lbl_8025FC08.fnI[9] = fn_800DD8CC;
    lbl_8025FC08.fnA[9] = fn_800DD7F4;
    lbl_8025FC08.fnB[9] = fn_800DD4AC;
    lbl_8025FC08.fnC[9] = fn_800DD420;
    lbl_8025FC08.fnI[10] = fn_800DC790;
    lbl_8025FC08.fnA[10] = fn_800DC694;
    lbl_8025FC08.fnB[10] = fn_800DBEB4;
    lbl_8025FC08.fnC[10] = fn_800DBDC8;
    lbl_8025FC08.fnI[11] = fn_800C8BEC;
    lbl_8025FC08.fnA[11] = fn_800C8B30;
    lbl_8025FC08.fnB[11] = fn_800C89A8;
    lbl_8025FC08.fnC[11] = fn_800C8930;
    lbl_8025FC08.fnI[12] = fn_800E31E8;
    lbl_8025FC08.fnA[12] = fn_800E313C;
    lbl_8025FC08.fnB[12] = fn_800E3034;
    lbl_8025FC08.fnC[12] = fn_800E2E30;
    lbl_8025FC08.fnI[13] = fn_800E2594;
    lbl_8025FC08.fnA[13] = fn_800E24DC;
    lbl_8025FC08.fnB[13] = fn_800E22CC;
    lbl_8025FC08.fnC[13] = fn_800E20C0;
    lbl_8025FC08.fnI[14] = fn_800C981C;
    lbl_8025FC08.fnA[14] = fn_800C9784;
    lbl_8025FC08.fnB[14] = fn_800C9618;
    lbl_8025FC08.fnC[14] = fn_800C95B4;
    lbl_8025FC08.fnI[15] = fn_800E3B58;
    lbl_8025FC08.fnA[15] = fn_800E3AF0;
    lbl_8025FC08.fnB[15] = fn_800E3A38;
    lbl_8025FC08.fnC[15] = fn_800E38D8;
    lbl_8025FC08.fnI[16] = fn_800E378C;
    lbl_8025FC08.fnA[16] = fn_800E3724;
    lbl_8025FC08.fnB[16] = fn_800E3660;
    lbl_8025FC08.fnC[16] = fn_800E3490;
    lbl_8025FC08.fnI[17] = fn_800C806C;
    lbl_8025FC08.fnA[17] = fn_800C7FD4;
    lbl_8025FC08.fnB[17] = fn_800C7E88;
    lbl_8025FC08.fnC[17] = fn_800C7E24;
    lbl_8025FC08.fnI[18] = fn_800C5AE8;
    lbl_8025FC08.fnA[18] = fn_800C5A50;
    lbl_8025FC08.fnB[18] = fn_800C5958;
    lbl_8025FC08.fnC[18] = fn_800C58F4;
    lbl_8025FC08.fnI[19] = fn_800C3FD4;
    lbl_8025FC08.fnA[19] = fn_800C3ECC;
    lbl_8025FC08.fnB[19] = fn_800C3784;
    lbl_8025FC08.fnC[19] = fn_800C36DC;
}


void fn_80061610(void) {
    fn_800B3F48();
    fn_800BF674();
    fn_800BF14C();
    fn_800B9EC4();
    fn_800B90D4();
    fn_800BCB9C();
    fn_800BD66C();
    fn_800B7F48(0);
    fn_800B7F48(1);
    fn_800E0670();
    fn_800B703C();
    fn_800BA798();
    fn_800C1CBC();
    fn_800DFF4C();
    fn_800C1384();
    fn_800B88D8();
    fn_800BE40C();
    fn_800E10F0();
    fn_800C0AD4();
    fn_800BB3F8();
    fn_800D6354();
    fn_800F9D4C();
}

static inline BOOL EqU16(u16 a, u16 b) {
    return a == b;
}

BOOL fn_8006168C(void) {
    return EqU16(2, lbl_8025FC08.unkB2);
}

s32 fn_800616B0(void) {
    void *p = fn_80005FB8(lbl_8025FC08.unkB0);

    if (lbl_8025FC08.unk0 == NULL) {
        return 1;
    }
    switch (lbl_8025FC08.unkB2) {
    case 1:
        return 0;
    case 2:
        return 1;
    case 0:
        break;
    }
    lbl_8025FC08.fnC[lbl_8025FC08.unkB4](p);
    return 0;
}

static inline u16 GetPrev(s32 c) {
    if (c <= 1) {
        return 0xFFFF;
    }
    return lbl_8025FBA8[c - 2];
}

s32 fn_80061748(void) {
    s32 any;
    s32 i;
    s32 (*h)(u16, u16, s32);
    u16 next;
    Param prm;

    if (lbl_8025FC08.unk0 == NULL) {
        return 1;
    }
    switch (lbl_8025FC08.unkB2) {
    case 1:
        lbl_8025FC08.unkB2 = 0;
        lbl_8025FC08.unkBC = 0;
        break;
    case 2:
        return 1;
    case 0:
        break;
    }
    lbl_8025FC08.fnA[lbl_8025FC08.unkB4]();
    h = lbl_8025FC08.fnB[lbl_8025FC08.unkB4];
    for (i = any = 0; i < lbl_802F2804; i++) {
        if (h(lbl_8025FBC8[i].unk0, lbl_8025FBC8[i].unk2, lbl_8025FBC8[i].unk4) != 0) {
            any = 1;
        }
    }
    lbl_802F2804 = 0;
    if (h(0xFFFF, 0xFFFF, 0) != 0) {
        any = 1;
    }
    lbl_8025FC08.unkB8++;
    lbl_8025FC08.unkBC++;
    if (any != 0) {
        next = fn_80060E3C(lbl_8025FC08.unkA8->next);
        if (next == 0xFFFF) {
            lbl_8025FC08.unkB2 = 2;
            lbl_8025FC08.unkBC = 0;
        } else {
            prm.data = lbl_8025FC08.unk4[next];
            prm.unk4 = lbl_8025FC08.unkAC;
            prm.prev = GetPrev(lbl_802F2800);
            prm.from = lbl_8025FC08.unkB4;
            prm.mode = lbl_8025FC08.unkB0;
            prm.sub = lbl_8025FC08.unkA8->sub;
            prm.cb = fn_80060FB4;
            lbl_8025FC08.unkB4 = next;
            lbl_8025FC08.fnI[next](lbl_8025FC08.unkA8, &prm);
            lbl_8025FC08.unkB2 = 1;
            lbl_8025FC08.unkBC = 0;
        }
    }
    return 0;
}

static inline void ResetMenu(void) {
    lbl_8025FC08.unkB4 = 0;
    lbl_8025FC08.unkB6 = 0;
    lbl_8025FC08.unkB0 = 0;
    lbl_8025FC08.unkB2 = 0;
    lbl_8025FC08.unkB8 = 0;
    lbl_8025FC08.unkBC = 0;
}

static inline void Reset(void) {
    memset(lbl_8025FBC8, 0, 0x40);
    lbl_802F2804 = 0;
    memset(lbl_8025FBA8, 0xFFFF, 0x20);
    lbl_802F2800 = 0;
}

void fn_80061964(u8 mode, u16 id) {
    Param prm;

    if (id >= 0x14 || mode >= 2) {
        lbl_8025FC08.unkB2 = 2;
        lbl_8025FC08.unkBC = 0;
        return;
    }
    ResetMenu();
    lbl_8025FC08.unkB0 = mode;
    lbl_8025FC08.unkB4 = id;
    lbl_8025FC08.unkB6 = id;
    Reset();
    fn_80060E3C(id);
    prm.data = lbl_8025FC08.unk4[id];
    prm.unk4 = lbl_8025FC08.unkAC;
    prm.prev = 0xFFFF;
    prm.from = 0xFFFF;
    prm.mode = mode;
    prm.sub = 0;
    prm.cb = fn_80060FB4;
    lbl_8025FC08.fnI[id](lbl_8025FC08.unkA8, &prm);
}

void fn_80061A98(void) {
    ResetMenu();
    Reset();
}

const char lbl_802F4118[6] = "../..";

static inline void SetHdr(u32 *hdr) {
    u32 *o;
    u32 i;

    lbl_8025FC08.unk0 = hdr;
    o = hdr + 2;
    for (i = 0; i < 0x14; i++, o++) {
        lbl_8025FC08.unk4[i] = (u32)hdr + *o;
    }
    for (i = 0; i < 0x15; i++, o++) {
        lbl_8025FC08.unk54[i] = (u32)hdr + *o;
    }
}

void fn_80061B18(void) {
    u32 *hdr;

    DVDChangeDir(lbl_8015D2B4);
    fn_8006E498();
    memset(&lbl_8025FC08, 0, 0x200);
    fn_80017D70(lbl_8015D2A8, &hdr);
    SetHdr(hdr);
    fn_80060FE8();
    fn_80061224();
    fn_800B42A0(lbl_8025FC08.unk54[0]);
    fn_800BFA04(lbl_8025FC08.unk54[1]);
    fn_800BF580(lbl_8025FC08.unk54[2]);
    fn_800BA600(lbl_8025FC08.unk54[3]);
    fn_800B9738(lbl_8025FC08.unk54[4]);
    fn_800BD294(lbl_8025FC08.unk54[5]);
    fn_800BDB88(lbl_8025FC08.unk54[6]);
    fn_800B8438(lbl_8025FC08.unk54[7]);
    fn_800E0CBC(lbl_8025FC08.unk54[8]);
    fn_800B7624(lbl_8025FC08.unk54[9]);
    fn_800BAE78(lbl_8025FC08.unk54[10]);
    fn_800C2428(lbl_8025FC08.unk54[11]);
    fn_800E02C4(lbl_8025FC08.unk54[12]);
    fn_800C139C(lbl_8025FC08.unk54[13]);
    fn_800B8C4C(lbl_8025FC08.unk54[14]);
    fn_800BEEA0(lbl_8025FC08.unk54[15]);
    fn_800E15E8(lbl_8025FC08.unk54[16]);
    fn_800C1364(lbl_8025FC08.unk54[17]);
    fn_800BBC90(lbl_8025FC08.unk54[18]);
    fn_800D66CC(lbl_8025FC08.unk54[19]);
    fn_800FA1F0(lbl_8025FC08.unk54[20]);
    ResetMenu();
    Reset();
    DVDChangeDir(lbl_802F4118);
}
