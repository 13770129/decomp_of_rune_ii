#include "types.h"

extern void fn_80006074(void *);

typedef struct {
    void *unk00;
    u8 unk04[0x14];
    void *unk18;
    u8 unk1C[0x08];
} Tu80058EDC;

extern Tu80058EDC lbl_8023EC78[];

typedef struct {
    u8 unk00[0x18];
    void *unk18;
} Tu80058F38;

typedef struct {
    u8 pad0[4];
    u16 unk4;
    u16 unk6;
} Sub_80058C0C;

typedef struct {
    f32 x, y, z;
} Vec_80058C0C;

typedef struct {
    u8 pad0[0xA];
    u16 unkA;
    u8 *unkC;
    u8 pad10[8];
    Sub_80058C0C **unk18;
    u32 unk1C;
} Mdl_80058C0C;

typedef struct {
    u8 pad0[0x24];
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    u8 pad30[0x3C - 0x30];
    Mdl_80058C0C *unk3C;
    Vec_80058C0C *unk40;
    void *unk44;
    s16 unk48;
    u8 unk4A;
    u8 unk4B;
    f32 unk4C;
    f32 unk50;
    f32 unk54;
    u8 pad58[4];
    f32 unk5C;
    u8 pad60[0x8C - 0x60];
    f32 unk8C;
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 unk94;
    u8 unk95;
    u8 unk96;
    u8 unk97;
    u8 unk98;
    u8 unk99;
    u8 unk9A;
    u8 unk9B;
    u8 unk9C;
    u8 unk9D;
    u8 pad9E;
    u8 unk9F;
    u8 padA0[5];
    u8 unkA5;
    u8 padA6;
    u8 unkA7;
    u8 padA8;
    u8 unkA9;
    u8 unkAA;
    u8 unkAB;
    u8 unkAC;
    u8 padAD[7];
    u8 unkB4;
    u8 padB5;
    u8 unkB6;
    u8 unkB7;
    s16 unkB8[12];
    s16 unkD0[4];
    s16 unkD8[12];
    u32 unkF0[8];
} Obj_80058C0C;

extern u8 lbl_80211B80[];
extern void *memset(void *, s32, u32);
extern void *fn_800060A0(s32);
extern void fn_80024A14(Obj_80058C0C *);

void fn_80058C0C(Obj_80058C0C *o, Mdl_80058C0C *m) {
    Sub_80058C0C *t;
    u32 i;
    u16 n;

    if (o->unk90 == 0) {
        o->unk90 = 1;
        (*(u32 *)(lbl_80211B80 + 0x1C))++;
    }
    o->unk3C = m;
    o->unk91 = 0xFF;
    memset(o, 0, 0xC);
    memset((u8 *)o + 0x18, 0, 0xC);
    o->unk24 = o->unk28 = o->unk2C = 1.0f;
    o->unk8C = 1500.0f;
    o->unk94 = 0;
    o->unk95 = 0;
    o->unk96 = 0;
    o->unk9B = 0;
    o->unkB6 = 0;
    o->unkA7 = 0;
    o->unk92 = 0;
    o->unk9D = 0;
    o->unkA9 = 0;
    o->unkB7 = 0;
    o->unkB4 = 0;
    o->unkA5 = 0;
    o->unk9C = 0;
    o->unkAA = 0;
    o->unk93 = 1;
    o->unkAC = 0;
    o->unk97 = 0;
    o->unk98 = 0;
    o->unk99 = 0;
    o->unk9A = 0;
    o->unk9F = 0;
    o->unkAB = 0xFF;
    for (i = 0; i < 12; i++) {
        o->unkB8[i] = 0;
    }
    for (i = 0; i < 8; i++) {
        o->unkD8[i] = 0;
        o->unkF0[i] = 0;
    }
    n = m->unkA;
    if (n != 0) {
        for (i = 0; i < n; i++) {
            if (o->unk3C->unk18[i] != NULL) {
                t = o->unk3C->unk18[i];
                break;
            }
        }
        o->unk44 = fn_800060A0(t->unk4 * 0x30);
        o->unk40 = fn_800060A0(t->unk4 * 0x2C);
        o->unk40->x = 0.0f;
        o->unk40->y = 0.0f;
        o->unk40->z = 0.0f;
        o->unk48 = 0;
        o->unk4A = 1;
        o->unk4B = 2;
        o->unk4C = 1.0f;
        o->unk50 = 0.0f;
        o->unk54 = 0.0f;
        o->unk5C = (s32)t->unk6;
    } else {
        o->unk44 = fn_800060A0(*(u32 *)(m->unkC + 8) * 0x30);
        o->unk40 = NULL;
        o->unk48 = 0;
    }
    if (m->unk1C != 0) {
        fn_80024A14(o);
    }
}

void fn_80058E70(void) {
    Tu80058EDC *e = lbl_8023EC78;
    u32 i;

    for (i = 0; i < 0x34D; i++, e++) {
        if (e->unk18 != NULL) {
            fn_80006074(e->unk18);
        }
        e->unk18 = NULL;
        e->unk00 = NULL;
    }
}

void fn_80058EDC(s32 arg0) {
    Tu80058EDC *self;

    self = &lbl_8023EC78[arg0];
    if (self->unk18 != NULL) {
        fn_80006074(self->unk18);
    }
    self->unk18 = NULL;
    fn_80006074(self->unk00);
    self->unk00 = NULL;
}

void fn_80058F38(Tu80058F38 *self) {
    if (self->unk18 != NULL) {
        fn_80006074(self->unk18);
    }
    self->unk18 = NULL;
}

typedef struct {
    u32 unk0;
    u8 unk4;
    u8 pad5[3];
    u16 unk8;
    u16 unkA;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 *unk18;
    u32 unk1C;
    u32 unk20;
} Mdl_80058F78;

extern void fn_8004BA3C(u32);
extern void fn_80050BE0(u32, u32);
extern void fn_8004B280(u32, u32);

void fn_80058F78(Mdl_80058F78 *m, u32 base) {
    u32 i;

    m->unk0 += base;
    m->unkC += base;
    fn_8004BA3C(m->unkC);
    if (m->unk10 != 0) {
        m->unk10 += base;
        fn_80050BE0(m->unk10, base);
    }
    if (m->unk14 != 0) {
        m->unk14 += base;
        fn_80050BE0(m->unk14, base);
    }
    if (m->unk1C != 0) {
        m->unk1C += base;
    }
    if (m->unkA != 0) {
        for (i = 0; i < m->unkA; i++) {
            if (m->unk18[i] != 0) {
                m->unk18[i] += base;
                fn_8004B280(m->unk18[i], base);
            }
        }
    }
}

typedef struct {
    u8 pad0[4];
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
    u32 unk1C[1];
} Hdr_80059078;

extern void fn_8004BADC(u32);
extern void fn_80050C34(u32);
extern void fn_8004B2F0(u32);
extern u32 *fn_80067E80(s32, u16);
extern void *fn_800060A0(s32);

void fn_80059078(Mdl_80058F78 *e) {
    Hdr_80059078 *h = (Hdr_80059078 *)e->unk0;
    s32 idx = e - (Mdl_80058F78 *)lbl_8023EC78;
    u32 i;

    if (idx < 100) {
        e->unk4 = 1;
        e->unk8 = idx;
    } else if (idx < 300) {
        e->unk4 = 2;
        e->unk8 = idx - 100;
    } else if (idx < 304) {
        e->unk4 = 3;
        e->unk8 = idx - 300;
    } else if (idx < 314) {
        e->unk4 = 4;
        e->unk8 = idx - 304;
    } else if (idx < 614) {
        e->unk4 = 5;
        e->unk8 = idx - 314;
    } else if (idx < 634) {
        e->unk4 = 6;
        e->unk8 = idx - 614;
    } else {
        e->unk4 = 7;
        e->unk8 = idx - 634;
    }
    if (h->unk4 <= 5) {
        e->unkA = 0;
    } else {
        e->unkA = h->unk4 - 5;
    }
    e->unkC = e->unk0 + h->unk8;
    fn_8004BADC(e->unkC);
    if (h->unkC != 0) {
        e->unk10 = e->unk0 + h->unkC;
        fn_80050C34(e->unk10);
    } else {
        e->unk10 = 0;
    }
    if (h->unk14 != 0 && e->unk4 != 7) {
        e->unk14 = e->unk0 + h->unk14;
        fn_80050C34(e->unk14);
    } else {
        e->unk14 = 0;
    }
    if (h->unk10 != 0) {
        e->unk1C = e->unk0 + h->unk10;
    } else {
        e->unk1C = 0;
    }
    if (e->unk4 == 5) {
        e->unk20 = *fn_80067E80(0, e->unk8);
    } else if (h->unk18 != 0) {
        e->unk20 = e->unk0 + h->unk18;
    } else {
        e->unk20 = 0;
    }
    if (e->unkA != 0) {
        e->unk18 = fn_800060A0(e->unkA * 4);
        for (i = 0; i < e->unkA; i++) {
            if (h->unk1C[i] != 0) {
                e->unk18[i] = e->unk0 + h->unk1C[i];
                fn_8004B2F0(e->unk18[i]);
            } else {
                e->unk18[i] = 0;
            }
        }
    }
}
