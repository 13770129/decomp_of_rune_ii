#include "types.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
} Cmd_8008B420;

typedef struct {
    f32 x, y, z;
} Vec_8008B420;

typedef struct {
    Vec_8008B420 pos;
    u8 padC[0x3C - 0xC];
    void *unk3C;
    u8 pad40[0x60 - 0x40];
    f32 unk60;
    f32 unk64;
    f32 unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[0x88 - 0x78];
    f32 unk88;
    u8 pad8C[0x90 - 0x8C];
    u8 unk90;
    u8 pad91[0xA0 - 0x91];
    s16 unkA0;
    s8 unkA2;
    u8 padA3[0x110 - 0xA3];
} Obj_8008B420;

typedef struct {
    s32 unk0;
    s32 unk4;
    f32 unk8;
    s32 unkC;
    f32 unk10;
    s32 unk14;
    f32 unk18;
    s32 unk1C;
    f32 unk20;
    s32 unk24;
    f32 unk28;
    s32 unk2C;
} CmdF_8008B420;

typedef struct {
    u8 pad0[0xC4];
    u32 unkC4;
    u8 padC8[0xE3 - 0xC8];
    u8 unkE3;
    u8 padE4[0xE6 - 0xE4];
    u16 unkE6;
} Stats_8008B420;

typedef struct {
    u8 pad0[0x111];
    u8 unk111;
    u8 pad112[0x278 - 0x112];
    Stats_8008B420 *unk278;
} Work_8008B420;

#define PLAYER_8008B420 ((Obj_8008B420 *)(lbl_80211C18 + 0x1A900))

typedef struct {
    u8 v;
    u8 pad1;
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 rest : 5;
    u8 pad3;
    u32 bits[15];
} Ent40_8008B420;

typedef struct {
    u8 pad0[0xB8];
    s16 unkB8;
} Actor_8008B420;

typedef struct {
    Actor_8008B420 *a;
    u8 pad4[0xC];
} Slot_8008B420;

extern u8 lbl_80211C18[];
extern u8 lbl_8023EC78[];
extern Ent40_8008B420 lbl_80266704[];
extern Slot_8008B420 lbl_802661D0[];
extern u8 lbl_802659F4[];
extern u8 lbl_80211B80[];
extern u8 lbl_802F2840;
extern u8 lbl_802665D0[];
extern Work_8008B420 *fn_800163DC(void *);
extern Work_8008B420 *fn_80016428(void *);
extern void fn_8006AB34(s32, u16, s32);
extern void fn_8006AE04(s32, u16, s32);
extern int rand(void);
extern u16 fn_8000F848(s32);
extern Obj_8008B420 *fn_80059304(s32, s32);

#define OBJ_8008B420(i) ((Obj_8008B420 *)(lbl_80211C18 + ((i) + 0x64) * 0x110))

extern void fn_80006174(void *, u16, u8, u8, u16);
extern void fn_8000853C(void *);
extern void fn_800A17C4(void *, u16);
extern u8 *fn_8007E0E4(void *, s32);
extern void fn_8008D460(s32 *, s32);
extern void fn_80058B7C(void *, s32);
extern void fn_80077818(void *, s32, s32);
extern void fn_8007B62C(void);
extern u32 fn_80075C4C(void *);
extern void fn_80075BA0(void *);
extern void fn_80041750(void *, s32);
extern void fn_8007B998(u8, void *, s32);
extern s32 fn_80083268(void);
extern void fn_80082B90(u8, u16, s32, void *);
extern void fn_800807A0(s32);
extern void fn_8009AB70(u16, u8, s32, s32);
extern void fn_8009B3D0(void);
extern void fn_8009B678(void);
extern void fn_800C9C38(void);
extern void fn_8007105C(s32, s32);
extern s32 fn_80071094(s32, s32);
extern void fn_800710D4(s32, s32);
extern s32 fn_8007110C(s32, s32);


void fn_8008B420(Cmd_8008B420 *c) {
    s32 id = c->unk10;
    Obj_8008B420 *o = OBJ_8008B420(c->unk8);

    o->pos = *(Vec_8008B420 *)(lbl_80211C18 + 0x1A900);
    o->unk60 = o->pos.x - 1000.0f;
    o->unk64 = 1000.0f + o->pos.x;
    o->unk68 = o->pos.y - 1000.0f;
    o->unk6C = 1000.0f + o->pos.y;
    o->unk70 = o->pos.z - 1000.0f;
    o->unk74 = 1000.0f + o->pos.z;
    fn_80006174(o, 1, 1, 1, 0);
    fn_8000853C(o);
    fn_800A17C4(o, id + 0x1388);
    c->unk0 = 0;
}

void fn_8008B514(Cmd_8008B420 *c) {
    u8 *p = fn_8007E0E4(OBJ_8008B420(c->unk8), c->unk8);

    if (p != NULL) {
        p[7] = 0;
    }
    c->unk0 = 0;
}

void fn_8008B570(Cmd_8008B420 *c) {
    u8 *p = fn_8007E0E4(OBJ_8008B420(c->unk8), c->unk8);

    if (p != NULL) {
        p[7] = 1;
    }
    c->unk0 = 0;
}

void fn_8008B5CC(Cmd_8008B420 *c) {
    if ((u32)OBJ_8008B420(c->unk8)->unk3C < (u32)(lbl_8023EC78 + 0x1C20)) {
        fn_8008D460(&c->unkC, 0);
    } else {
        fn_8008D460(&c->unkC, 1);
    }
    c->unk0 = 0;
}

void fn_8008B648(Cmd_8008B420 *c) {
    Obj_8008B420 *o = OBJ_8008B420(c->unk8);
    s32 a = c->unk10;
    s32 b = c->unk18;

    fn_80006174(o, (u16)a, 1, 2, (u16)b);
    fn_8000853C(o);
    c->unk0 = 0;
}

void fn_8008B6C0(Cmd_8008B420 *c) {
    Obj_8008B420 *o = OBJ_8008B420(c->unk8);

    o->pos = *(Vec_8008B420 *)(lbl_80211C18 + 0x1A900);
    o->unk60 = o->pos.x - 1000.0f;
    o->unk64 = 1000.0f + o->pos.x;
    o->unk68 = o->pos.y - 1000.0f;
    o->unk6C = 1000.0f + o->pos.y;
    o->unk70 = o->pos.z - 1000.0f;
    o->unk74 = 1000.0f + o->pos.z;
    fn_80006174(o, 1, 1, 1, 0);
    fn_8000853C(o);
    c->unk0 = 0;
}

void fn_8008B798(Cmd_8008B420 *c) {
    (lbl_80211C18 + c->unk8 * 0x110)[0x6AD2] = 0;
    c->unk0 = 0;
}

void fn_8008B7BC(Cmd_8008B420 *c) {
    (lbl_80211C18 + c->unk8 * 0x110)[0x6AD2] = 1;
    c->unk0 = 0;
}

void fn_8008B7E4(Cmd_8008B420 *c) {
    s32 *p = (s32 *)fn_8007E0E4(OBJ_8008B420(c->unk8), c->unk8);

    if (p != NULL) {
        *p = 0;
    }
    c->unk0 = 0;
}

void fn_8008B840(Cmd_8008B420 *c) {
    (lbl_80211C18 + c->unk8 * 0x110)[0x6AE7] = 1;
    c->unk0 = 0;
}

void fn_8008B868(Cmd_8008B420 *c) {
    fn_80058B7C(OBJ_8008B420(c->unk8), c->unk8);
    c->unk0 = 0;
}

void fn_8008B8B4(Cmd_8008B420 *c) {
    Obj_8008B420 *o = OBJ_8008B420(c->unk8);
    s32 a = c->unk10;
    s32 b = c->unk18;

    fn_80006174(o, (u16)a, 1, 1, (u16)b);
    fn_8000853C(o);
    c->unk0 = 0;
}

void fn_8008B92C(Cmd_8008B420 *c) {
    fn_80077818(OBJ_8008B420(c->unk8), c->unk10, c->unk8);
    c->unk0 = 0;
}

void fn_8008B97C(Cmd_8008B420 *c) {
    fn_8007B62C();
    lbl_802F2840 = 0;
    c->unk0 = 0;
}

void fn_8008B9B4(Cmd_8008B420 *c) {
    void *p = lbl_80211C18 + 0x1A900;

    if (fn_80075C4C(p) != 0) {
        if (lbl_802F2840 == 0) {
            fn_80075BA0(p);
            lbl_802F2840 = 1;
            fn_8008D460(&c->unk4, 1);
        } else {
            fn_8008D460(&c->unk4, 0);
        }
    } else {
        fn_8008D460(&c->unk4, 0);
    }
    c->unk0 = 0;
}

void fn_8008BA54(Cmd_8008B420 *c) {
    fn_80041750(lbl_80211C18 + (c->unk8 + 0x192) * 0x110, c->unk8);
    c->unk0 = 0;
}

void fn_8008BAA0(Cmd_8008B420 *c) {
    Obj_8008B420 *pl = PLAYER_8008B420;

    fn_80006174(pl, c->unk8, 1, 1, c->unk10);
    c->unk0 = 0;
}

void fn_8008BAFC(Cmd_8008B420 *c) {
    s32 i = c->unk8;

    fn_80006174(lbl_802661D0[i].a, 1, 1, 1, 0);
    fn_8000853C(lbl_802661D0[i].a);
    lbl_802661D0[i].a->unkB8 = 6;
    c->unk0 = 0;
}

void fn_8008BB78(Cmd_8008B420 *c) {
    void *o;
    s32 id = c->unk8;

    if (c->unk10 != -1) {
        o = OBJ_8008B420(c->unk10);
    } else {
        o = NULL;
    }
    fn_8007B998(id, o, 1);
    c->unk0 = 0;
}

void fn_8008BBE0(Cmd_8008B420 *c) {
    void *o;
    s32 id = c->unk8;

    if (c->unk10 != -1) {
        o = OBJ_8008B420(c->unk10);
    } else {
        o = NULL;
    }
    fn_8007B998(id, o, 0);
    c->unk0 = 0;
}

void fn_8008BC48(Cmd_8008B420 *c) {
    if (fn_80083268() == 0) {
        fn_8008D460(&c->unk4, 1);
    } else {
        fn_8008D460(&c->unk4, 0);
    }
    c->unk0 = 0;
}

void fn_8008BCA0(Cmd_8008B420 *c) {
    fn_80082B90(lbl_80211B80[2], c->unk8, 0, lbl_80211C18 + c->unk10 * 0x110);
    c->unk0 = 0;
}

void fn_8008BD00(Cmd_8008B420 *c) {
    fn_80075BA0(lbl_80211C18 + 0x1A900);
    fn_800807A0(1);
    c->unk0 = 0;
}

void fn_8008BD4C(Cmd_8008B420 *c) {
    fn_8009AB70(c->unk8, c->unk10, 0x3F, 0);
    c->unk0 = 0;
}

void fn_8008BD98(Cmd_8008B420 *c) {
    fn_8008D460(&c->unk4, *(s32 *)(lbl_80211B80 + 0x3C));
    c->unk0 = 0;
}

void fn_8008BDDC(Cmd_8008B420 *c) {
    fn_8009B3D0();
    c->unk0 = 0;
}

void fn_8008BE10(Cmd_8008B420 *c) {
    fn_8009B678();
    c->unk0 = 0;
}

void fn_8008BE44(Cmd_8008B420 *c) {
    fn_80075BA0(lbl_80211C18 + 0x1A900);
    fn_800C9C38();
    c->unk0 = 0;
}

void fn_8008BE8C(Cmd_8008B420 *c) {
    s32 n = c->unk8;

    lbl_802659F4[0x5B] |= 1 << n;
    c->unk0 = 0;
}

void fn_8008BEB8(Cmd_8008B420 *c) {
    lbl_80211B80[3] = c->unk8;
    c->unk0 = 0;
}

void fn_8008BED4(Cmd_8008B420 *c) {
    s32 i;

    for (i = 0; i < 0x5A; i++) {
        lbl_80266704[i].b6 = 0;
    }
    c->unk0 = 0;
}

void fn_8008BF14(Cmd_8008B420 *c) {
    s32 k = c->unk8;
    s32 i;

    for (i = 0; i < 0x5A; i++) {
        if (i != k) {
            lbl_80266704[i].b6 = 1;
        }
    }
    c->unk0 = 0;
}

void fn_8008BF60(Cmd_8008B420 *c) {
    fn_8007105C(0, c->unk8);
    c->unk0 = 0;
}

void fn_8008BF9C(Cmd_8008B420 *c) {
    fn_8008D460(&c->unkC, fn_80071094(0, c->unk8));
    c->unk0 = 0;
}

void fn_8008BFE4(Cmd_8008B420 *c) {
    fn_800710D4(0, c->unk8);
    c->unk0 = 0;
}

void fn_8008C020(Cmd_8008B420 *c) {
    fn_8008D460(&c->unkC, fn_8007110C(0, c->unk8));
    c->unk0 = 0;
}

/* NONMATCHING (93.7%): addressing: orig keeps &e->flags (e+2) in r6 and stores through 0(r6) */
typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 rest : 5;
} Bits_8008B420;

void fn_8008C068(Cmd_8008B420 *c) {
    Bits_8008B420 *e = (Bits_8008B420 *)((u8 *)&lbl_80266704[c->unk8] + 2);

    if (!e->b7) {
        e->b5 = 1;
        e->b7 = 1;
    }
    c->unk0 = 0;
}

void fn_8008C0B0(Cmd_8008B420 *c) {
    fn_8008D460(&c->unkC, lbl_80266704[c->unk8].b7);
    c->unk0 = 0;
}

void fn_8008C104(Cmd_8008B420 *c) {
    s32 i = c->unk8;

    lbl_80266704[i].v = c->unk10;
    c->unk0 = 0;
}

void fn_8008C128(Cmd_8008B420 *c) {
    fn_8008D460(&c->unkC, lbl_80266704[c->unk8].v);
    c->unk0 = 0;
}

void fn_8008C174(Cmd_8008B420 *c) {
    s32 i = c->unk8;
    lbl_80266704[i].bits[c->unk10 >> 5] &= ~(1 << (c->unk10 & 0x1F));
    c->unk0 = 0;
}

void fn_8008C1C0(Cmd_8008B420 *c) {
    s32 i = c->unk8;
    lbl_80266704[i].bits[c->unk10 >> 5] |= 1 << (c->unk10 & 0x1F);
    c->unk0 = 0;
}

void fn_8008C208(Cmd_8008B420 *c) {
    if ((1 << (c->unk10 & 0x1F)) & lbl_80266704[c->unk8].bits[c->unk10 >> 5]) {
        fn_8008D460(&c->unk14, 1);
    } else {
        fn_8008D460(&c->unk14, 0);
    }
    c->unk0 = 0;
}

void fn_8008C290(void) {
}

void fn_8008C294(void) {
}

void fn_8008C298(void) {
}

void fn_8008C29C(void) {
}

void fn_8008C2A0(void) {
}

void fn_8008C2A4(void) {
}

void fn_8008C2A8(void) {
}

void fn_8008C2AC(void) {
}

void fn_8008C2B0(void) {
}

void fn_8008C2B4(void) {
}

void fn_8008C2B8(void) {
}

void fn_8008C2BC(Cmd_8008B420 *c) {
    s32 i = c->unk8;
    fn_8008D460(&c->unkC, (lbl_802665D0 + i)[8]);
    c->unk0 = 0;
}

void fn_8008C308(Cmd_8008B420 *c) {
    s32 v = *(u16 *)(lbl_802665D0 + 2) - c->unk8;

    if (v < 0) {
        v = 0;
    }
    if (v > 0xFFFF) {
        v = 0xFFFF;
    }
    *(u16 *)(lbl_802665D0 + 2) = v;
    c->unk0 = 0;
}

void fn_8008C348(Cmd_8008B420 *c) {
    s32 n = c->unk8;
    s32 v = *(u16 *)(lbl_802665D0 + 2) + n;

    if (v < 0) {
        v = 0;
    }
    if (v > 0xFFFF) {
        v = 0xFFFF;
    }
    *(u16 *)(lbl_802665D0 + 2) = v;
    c->unk0 = 0;
}

void fn_8008C388(Cmd_8008B420 *c) {
    s32 v = c->unk8;

    if (v < 0) {
        v = 0;
    }
    if (v > 0xFFFF) {
        v = 0xFFFF;
    }
    *(u16 *)(lbl_802665D0 + 2) = v;
    c->unk0 = 0;
}

void fn_8008C3C4(Cmd_8008B420 *c) {
    fn_8008D460(&c->unk4, *(u16 *)(lbl_802665D0 + 2));
    c->unk0 = 0;
}

void fn_8008C408(Cmd_8008B420 *c) {
    s32 i = c->unk8;
    fn_8008D460(&c->unkC, (lbl_802659F4 + i)[0x54]);
    c->unk0 = 0;
}

void fn_8008C454(void) {
}

void fn_8008C458(void) {
}

void fn_8008C45C(void) {
}

void fn_8008C460(void) {
}

void fn_8008C464(void) {
}

void fn_8008C468(void) {
}

void fn_8008C46C(void) {
}

void fn_8008C470(void) {
}

void fn_8008C474(Cmd_8008B420 *c) {
    fn_8006AB34(0, c->unk8, 1);
    c->unk0 = 0;
}

void fn_8008C4B8(Cmd_8008B420 *c) {
    fn_8006AE04(0, c->unk8, 1);
    c->unk0 = 0;
}

void fn_8008C4FC(void) {
}

void fn_8008C500(Cmd_8008B420 *c) {
    fn_8008D460(&c->unk4, fn_800163DC(PLAYER_8008B420)->unk278->unkE6);
    c->unk0 = 0;
}

void fn_8008C554(void) {
}

void fn_8008C558(void) {
}

void fn_8008C55C(Cmd_8008B420 *c) {
    s32 n = c->unk8;
    Stats_8008B420 *st = fn_800163DC(PLAYER_8008B420)->unk278;

    st->unkE6 -= n;
    c->unk0 = 0;
}

void fn_8008C5BC(Cmd_8008B420 *c) {
    s32 n = c->unk8;
    Stats_8008B420 *st = fn_800163DC(PLAYER_8008B420)->unk278;

    st->unkE6 += n;
    c->unk0 = 0;
}

void fn_8008C61C(Cmd_8008B420 *c) {
    s32 n = c->unk8;
    Stats_8008B420 *st = fn_800163DC(PLAYER_8008B420)->unk278;

    st->unkE6 = n;
    c->unk0 = 0;
}

void fn_8008C674(Cmd_8008B420 *c) {
    fn_8008D460(&c->unk4, fn_800163DC(PLAYER_8008B420)->unk278->unkE6);
    c->unk0 = 0;
}

void fn_8008C6C8(Cmd_8008B420 *c) {
    Obj_8008B420 *pl;
    s32 v;
    s32 n;

    pl = PLAYER_8008B420;
    n = c->unk8;
    v = fn_800163DC(pl)->unk278->unkE3;
    v -= n;
    if (v <= 0) {
        v = 1;
    }
    {
        Stats_8008B420 *st = fn_800163DC(pl)->unk278;
        st->unkE3 = v;
    }
    c->unk0 = 0;
}

void fn_8008C750(Cmd_8008B420 *c) {
    Obj_8008B420 *pl;
    s32 v;
    s32 n;

    pl = PLAYER_8008B420;
    n = c->unk8;
    v = fn_800163DC(pl)->unk278->unkE3;
    v += n;
    if (v <= 0) {
        v = 1;
    }
    {
        Stats_8008B420 *st = fn_800163DC(pl)->unk278;
        st->unkE3 = v;
    }
    c->unk0 = 0;
}

void fn_8008C7D8(Cmd_8008B420 *c) {
    Obj_8008B420 *pl = PLAYER_8008B420;
    s32 m;

    pl->unkA2 -= c->unk8;
    m = fn_800163DC(pl)->unk278->unkE3;
    if (m < pl->unkA2) {
        pl->unkA2 = m;
    }
    if (pl->unkA2 < 0) {
        pl->unkA2 = 0;
    }
    c->unk0 = 0;
}

void fn_8008C868(Cmd_8008B420 *c) {
    Obj_8008B420 *pl = PLAYER_8008B420;
    s32 m;

    {
        s32 n = c->unk8;
        pl->unkA2 += n;
    }
    m = fn_800163DC(pl)->unk278->unkE3;
    if (m < pl->unkA2) {
        pl->unkA2 = m;
    }
    if (pl->unkA2 < 0) {
        pl->unkA2 = 0;
    }
    c->unk0 = 0;
}

void fn_8008C8F8(Cmd_8008B420 *c) {
    Obj_8008B420 *pl;
    s32 m;

    PLAYER_8008B420->unkA2 = c->unk8;
    pl = PLAYER_8008B420;
    m = fn_800163DC(pl)->unk278->unkE3;
    if (m < pl->unkA2) {
        pl->unkA2 = m;
    }
    if (pl->unkA2 < 0) {
        pl->unkA2 = 0;
    }
    c->unk0 = 0;
}

void fn_8008C980(Cmd_8008B420 *c) {
    fn_8008D460(&c->unk4, PLAYER_8008B420->unkA2);
    c->unk0 = 0;
}

void fn_8008C9CC(Cmd_8008B420 *c) {
    s32 n = c->unk8;
    Stats_8008B420 *st = fn_800163DC(PLAYER_8008B420)->unk278;

    st->unkC4 -= n;
    if (st->unkC4 == 0) {
        st->unkC4 = 1;
    }
    c->unk0 = 0;
}

void fn_8008CA40(Cmd_8008B420 *c) {
    s32 n = c->unk8;
    Stats_8008B420 *st = fn_800163DC(PLAYER_8008B420)->unk278;

    st->unkC4 += n;
    if (st->unkC4 == 0) {
        st->unkC4 = 1;
    }
    c->unk0 = 0;
}

void fn_8008CAB4(Cmd_8008B420 *c) {
    Obj_8008B420 *pl = PLAYER_8008B420;
    s32 m;

    pl->unkA0 = pl->unkA0 - c->unk8;
    m = fn_800163DC(pl)->unk278->unkC4;
    if (m < pl->unkA0) {
        pl->unkA0 = m;
    }
    if (pl->unkA0 <= 0) {
        pl->unkA0 = 1;
    }
    c->unk0 = 0;
}

void fn_8008CB40(Cmd_8008B420 *c) {
    Obj_8008B420 *pl = PLAYER_8008B420;
    s32 m;

    pl->unkA0 = pl->unkA0 - c->unk8;
    m = fn_800163DC(pl)->unk278->unkC4;
    if (m < pl->unkA0) {
        pl->unkA0 = m;
    }
    if (pl->unkA0 < 0) {
        pl->unkA0 = 0;
    }
    c->unk0 = 0;
}

void fn_8008CBCC(Cmd_8008B420 *c) {
    Obj_8008B420 *pl = PLAYER_8008B420;
    s32 m;

    {
        s32 n = c->unk8;
        pl->unkA0 += n;
    }
    m = fn_800163DC(pl)->unk278->unkC4;
    if (m < pl->unkA0) {
        pl->unkA0 = m;
    }
    if (pl->unkA0 < 0) {
        pl->unkA0 = 0;
    }
    c->unk0 = 0;
}

void fn_8008CC58(Cmd_8008B420 *c) {
    Obj_8008B420 *pl;
    s32 m;

    PLAYER_8008B420->unkA0 = c->unk8;
    pl = PLAYER_8008B420;
    m = fn_800163DC(pl)->unk278->unkC4;
    if (m < pl->unkA0) {
        pl->unkA0 = m;
    }
    if (pl->unkA0 < 0) {
        pl->unkA0 = 0;
    }
    c->unk0 = 0;
}

void fn_8008CCDC(Cmd_8008B420 *c) {
    fn_8008D460(&c->unk4, PLAYER_8008B420->unkA0);
    c->unk0 = 0;
}

void fn_8008CD24(Cmd_8008B420 *c) {
    s32 lo = c->unk8;
    s32 range = c->unk10 - lo;
    s32 v;

    if (range != 0) {
        v = rand() % range;
        v += lo;
    } else {
        v = 0;
    }
    fn_8008D460(&c->unk14, v);
    c->unk0 = 0;
}

void fn_8008CD98(CmdF_8008B420 *c) {
    f32 x = c->unk8;
    f32 y = c->unk10;
    f32 z = c->unk18;
    f32 r = c->unk20;
    f32 h = c->unk28;
    Obj_8008B420 *o = (Obj_8008B420 *)(lbl_80211C18 + 0x1F580);
    s32 i;
    s32 hit = 0;

    for (i = 0; i < 0x1E; i++, o++) {
        if (o->unk90 != 0) {
            u8 t = fn_80016428(o)->unk111;

            if (t == 0 || t == 1) {
                f32 dy = o->pos.y - y;

                if (!(dy > h) && !(dy < -o->unk88)) {
                    f32 dx = o->pos.x - x;
                    f32 dz = o->pos.z - z;

                    if (dx * dx + dz * dz < r * r) {
                        hit = 1;
                        break;
                    }
                }
            }
        }
    }
    fn_8008D460(&c->unk2C, hit);
    c->unk0 = 0;
}

/* NONMATCHING (98.9%): FPR alloc only: dy should get f6 and player z f2 (ours dy f2, z f6); hoisted-locals schedule matches */
void fn_8008CEF0(CmdF_8008B420 *c) {
    f32 x = c->unk8;
    f32 z = c->unk18;
    f32 r = c->unk20;
    f32 h = c->unk28;
    f32 px = PLAYER_8008B420->pos.x;
    f32 dy = PLAYER_8008B420->pos.y - c->unk10;
    f32 pz = PLAYER_8008B420->pos.z;

    if (dy > h || dy < -PLAYER_8008B420->unk88) {
        fn_8008D460(&c->unk2C, 0);
    } else {
        f32 dx = px - x;
        f32 dz = pz - z;

        if (dx * dx + dz * dz < r * r) {
            fn_8008D460(&c->unk2C, 1);
        } else {
            fn_8008D460(&c->unk2C, 0);
        }
    }

    c->unk0 = 0;
}


void fn_8008CFB0(CmdF_8008B420 *c) {
    f32 z = c->unk18;
    f32 x = c->unk8;
    f32 pz = (PLAYER_8008B420 + 1)->pos.z;
    f32 px = (PLAYER_8008B420 + 1)->pos.x;
    f32 py = (PLAYER_8008B420 + 1)->pos.y;
    f32 dx = px - x;
    f32 dz = pz - z;
    f32 y = c->unk10;
    f32 dy = py - y;
    f32 r = c->unk20;

    if (dx * dx + dy * dy + dz * dz < r * r) {
        fn_8008D460(&c->unk24, 1);
    } else {
        fn_8008D460(&c->unk24, 0);
    }
    c->unk0 = 0;
}


void fn_8008D048(Cmd_8008B420 *c) {
    fn_8008D460(&c->unk4, lbl_80211B80[0x10] == 2);
    c->unk0 = 0;
}

void fn_8008D0A0(Cmd_8008B420 *c) {
    u16 id = fn_8000F848(0);

    if ((s32)id == 0xFFFF) {
        fn_8008D460(&c->unk4, 0);
    } else {
        fn_8008D460(&c->unk4, id);
    }
    c->unk0 = 0;
}

void fn_8008D100(CmdF_8008B420 *c) {
    s32 hit = 0;
    Obj_8008B420 *o = (Obj_8008B420 *)(lbl_80211C18 + 0x1AB20);
    s32 i = 0;
    f32 x = c->unk8;
    f32 y = c->unk10;
    f32 z = c->unk18;
    f32 r = c->unk20;

    for (; i < 0x46; i++, o++) {
        if (o->unk90 != 0) {
            f32 dy = o->pos.y - y;
            f32 dx = o->pos.x - x;
            f32 dz = o->pos.z - z;

            if (dz * dz + (dx * dx + dy * dy) < r * r) {
                hit = 1;
                break;
            }
        }
    }
    fn_8008D460(&c->unk24, hit);
    c->unk0 = 0;
}

void fn_8008D1B8(CmdF_8008B420 *c) {
    f32 x = c->unk8;
    f32 y = c->unk10;
    f32 z = c->unk18;
    f32 r = c->unk20;
    Obj_8008B420 *o = (Obj_8008B420 *)(lbl_80211C18 + 0x1F580);
    s32 i;
    s32 hit = 0;

    for (i = 0; i < 0x1E; i++, o++) {
        if (o->unk90 != 0) {
            u8 t = fn_80016428(o)->unk111;

            if (t == 0 || t == 1) {
                f32 dy = o->pos.y - y;
                f32 dx = o->pos.x - x;
                f32 dz = o->pos.z - z;

                if (dz * dz + (dx * dx + dy * dy) < r * r) {
                    hit = 1;
                    break;
                }
            }
        }
    }
    fn_8008D460(&c->unk24, hit);
    c->unk0 = 0;
}

/* NONMATCHING (97.9%): FPR alloc only, same as fn_8008CFB0 (twin) */
static inline f32 delta(f32 a, f32 b) {
    return a - b;
}

void fn_8008D2E8(CmdF_8008B420 *c)
{
  f32 x = c->unk8;
  f32 new_var;
  f32 y = c->unk10;
  f32 z = c->unk18;
  f32 r = c->unk20;
  f32 dy;
  f32 new_var2;

  f32 dx = delta(((Obj_8008B420 *) (lbl_80211C18 + 0x1A900))->pos.x, x);
  f32 dz = delta(((Obj_8008B420 *) (lbl_80211C18 + 0x1A900))->pos.z, z);
  new_var2 = ((Obj_8008B420 *) (lbl_80211C18 + 0x1A900))->pos.y;
  dy = delta(new_var2, y);
 do { } while (0);

  new_var = dz;
  dy = delta(new_var2, y);
  if (((new_var * new_var) + ((dx * dx) + (dy * dy))) < (r * r))
  {
    fn_8008D460(&c->unk24, 1);
  }
  else
  {
    fn_8008D460(&c->unk24, 0);
  }
  c->unk0 = 0;
}


void fn_8008D380(Cmd_8008B420 *c) {
    if (fn_80059304(4, c->unk8)->unkA0 <= 0) {
        fn_8008D460(&c->unkC, 1);
    } else {
        fn_8008D460(&c->unkC, 0);
    }
    c->unk0 = 0;
}

void fn_8008D3E4(Cmd_8008B420 *c) {
    if (fn_80059304(4, c->unk8)->unk90 == 0) {
        fn_8008D460(&c->unkC, 1);
    } else {
        fn_8008D460(&c->unkC, 0);
    }
    c->unk0 = 0;
}

void fn_8008D448(void) {
}

void fn_8008D44C(void) {
}

void fn_8008D450(void) {
}

void fn_8008D454(void) {
}

void fn_8008D458(void) {
}

void fn_8008D45C(void) {
}
