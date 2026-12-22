#include "types.h"


typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u32 unk0;
    u8 pad4[4];
    u16 unk8;
    u8 padA[0x16];
    void *unk20;
} Ent77;

typedef struct {
    Vec3f unk0;
    u8 padC[0xC];
    Vec3f unk18;
    Vec3f unk24;
    Vec3f unk30;
    Ent77 *unk3C;
    u8 pad40[4];
    u8 *unk44;
    u16 unk48;
    u8 unk4A;
    u8 pad4B[5];
    Vec3f unk50;
    u8 pad5C[4];
    f32 unk60[6];
    u8 pad78[0xC];
    f32 unk84;
    f32 unk88;
    u8 pad8C[4];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93;
    u8 unk94;
    u8 unk95;
    u8 unk96;
    u8 pad97[5];
    u8 unk9C;
    u8 pad9D[2];
    u8 unk9F;
    s16 unkA0;
    u8 unkA2;
    u8 unkA3;
    u8 padA4[2];
    u8 unkA6;
    u8 unkA7;
    u8 padA8[8];
    u32 unkB0;
    u8 padB4[2];
    u8 unkB6;
    u8 padB7;
    s16 unkB8;
    s16 unkBA;
    s16 unkBC;
    s16 unkBE;
    s16 unkC0;
    s16 unkC2;
    s16 unkC4;
    s16 unkC6;
    u8 padC8[0xC];
    s16 unkD4;
    u8 padD6[0x12];
    s32 unkE8;
    u32 unkEC;
    u8 padF0[0x20];
} Obj77;

typedef struct {
    u8 pad0[0x2E8];
    Obj77 *unk2E8;
} Ctx77;

typedef struct {
    void *unk0;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    f32 unk8;
    f32 unkC;
} Link77;

typedef struct {
    u32 unk0;
    u32 bits[15];
} Bits77;

typedef struct {
    u8 pad0[0xE1];
    u8 unkE1;
} Res77;

extern Ent77 lbl_8023EC78[];
extern Link77 lbl_802661D0[0x40];
extern Bits77 lbl_80266704[];
extern u8 lbl_80211B80[];
extern void fn_80058B7C(Obj77 *);
extern void fn_80058C0C(Obj77 *, Ent77 *);
extern Res77 *fn_80016428(Obj77 *);
extern void fn_80006174(Obj77 *, u16, s32, s32, s32);
extern u32 fn_80016388(Obj77 *);
extern Ctx77 *fn_80074518(Obj77 *, s32);
extern void fn_8002626C(void);
extern void fn_80026234(void);
extern Obj77 *lbl_802F2768;

typedef struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 *unk18;
    Obj77 *unk1C;
} Cam77;

extern Cam77 lbl_802660D8[];
extern void fn_8009700C(u32, Cam77 *, s32);
extern f32 fn_8000B9C4(Obj77 *, Vec3f *);
extern f32 fn_8000BBF8(f32, f32);
extern f32 fn_8000BB78(f32, f32, f32);
extern void fn_80045240(Obj77 *, s32);
extern void fn_80045060(u32);
extern void fn_8002572C(u32);
typedef struct {
    Obj77 *unk0;
    u8 pad4[0xC];
} G77;
extern G77 lbl_80266198;
extern Link77 *lbl_802F2844;
extern void fn_800A17C4(Obj77 *, u16);
extern void fn_80024BE0(void *);
extern void fn_80075BA0(Obj77 *);
extern void fn_8000853C(Obj77 *);

/* .sdata2 constants shared with the asm bodies (and later C) are named, in address order; C reads
   them as name[0] so CW does not fold them into anonymous @N pool entries */
typedef struct {
    u8 b[5];
} S5_77;
static const S5_77 lbl_802F4358 = {{0x00, 0x1C, 0x43, 0x22, 0x45}};
const f32 lbl_802F4360[1] = {16.0f};
const f32 lbl_802F4364[1] = {0.20943952f};

typedef struct {
    u8 pad0[0xA];
    u16 unkA;
} Flag77;

typedef struct {
    u8 pad0[0x14];
    u32 unk14;
    u32 unk18;
    u32 unk1C;
    u8 pad20[6];
    u8 unk26;
} Prog77;

extern Flag77 *fn_80067E80(u8, u16);
extern void fn_8000AEBC(u8 *, s32);
extern Prog77 lbl_802659F4;

typedef struct { s16 v[5]; } Tbl6E_800774A8;
typedef struct { u32 v[12]; } Tbl6F_800774A8;
static const Tbl6E_800774A8 k_6E_800774A8 = {{0, 0xA6, 0xAC, 0xCC, 0x0E}};
static const Tbl6F_800774A8 k_6F_800774A8 = {{100, 200, 300, 500, 700, 1000, 1500, 100, 2000, 3000, 5000, 5000}};

void fn_800774A8(void) {
    u8 ok[4];
    u8 has[4];
    u8 ord[4];
    u8 st = (lbl_80266704[3].bits[1] >> 28) & 7;
    u8 tbl[9] = {0x00, 0x1B, 0x20, 0x21, 0x24, 0x27, 0x28, 0x29, 0x2A};
    u8 b;
    s32 i;

    if (st == 0) {
        b = 0;
        if (fn_80067E80(0, 0xD8)->unkA != 0 && fn_80067E80(0, 0xD9)->unkA != 0 && fn_80067E80(0, 0xDA)->unkA != 0) {
            b = 1;
        }
        ok[0] = b;
        has[0] = fn_80067E80(0, 0xA6)->unkA != 0;
        b = 0;
        if (fn_80067E80(0, 0x47)->unkA != 0 && fn_80067E80(0, 0x2)->unkA != 0) {
            b = 1;
        }
        ok[1] = b;
        has[1] = fn_80067E80(0, 0xAC)->unkA != 0;
        b = 0;
        if (fn_80067E80(0, 0xC)->unkA != 0 && fn_80067E80(0, 0xCF)->unkA != 0) {
            b = 1;
        }
        ok[2] = b;
        has[2] = fn_80067E80(0, 0xCC)->unkA != 0;
        b = 0;
        if (fn_80067E80(0, 0xC)->unkA != 0 && fn_80067E80(0, 0x46)->unkA != 0) {
            b = 1;
        }
        ok[3] = b;
        has[3] = fn_80067E80(0, 0xE)->unkA != 0;
        fn_8000AEBC(ord, 4);
        ((Obj77 *)lbl_802F2844->unk0)->unkBA = 0;
        for (i = 0; i < 4; i++) {
            if (has[ord[i]] == 0 && ok[ord[i]] == 1) {
                ((Obj77 *)lbl_802F2844->unk0)->unkBA = ord[i] + 1;
                lbl_802F2844->unk4 = tbl[((Obj77 *)lbl_802F2844->unk0)->unkBA];
                break;
            }
        }
        if (((Obj77 *)lbl_802F2844->unk0)->unkBA == 0) {
            for (i = 0; i < 4; i++) {
                if (ok[ord[i]] == 1) {
                    ((Obj77 *)lbl_802F2844->unk0)->unkBA = ord[i] + 1;
                    lbl_802F2844->unk4 = tbl[((Obj77 *)lbl_802F2844->unk0)->unkBA];
                    break;
                }
            }
            if (((Obj77 *)lbl_802F2844->unk0)->unkBA == 0) {
                lbl_802F2844->unk4 = tbl[ord[0] + 5];
            }
        }
    } else if (lbl_802659F4.unk18 < lbl_802659F4.unk1C) {
        lbl_802F2844->unk4 = 0x1E;
    } else {
        lbl_802F2844->unk4 = 0x1F;
        ((Obj77 *)lbl_802F2844->unk0)->unkBA = 10;
    }
    fn_80045060(lbl_802F2844->unk4 + 1);
    fn_8002572C(lbl_802F2844->unk4 + 1);
    lbl_80211B80[0xA] = 9;
    fn_80024BE0(lbl_802F2844->unk0);
}

void fn_80077818(Obj77 *o, s32 n) {
    Ent77 *e = &lbl_8023EC78[n + 100];
    Vec3f a;
    Vec3f b;
    Vec3f c;
    u8 b94;
    u8 b95;
    u8 b96;
    u8 b9C;

    if (e->unk0 != 0) {
        a = o->unk0;
        b = o->unk18;
        c = o->unk24;
        b94 = o->unk94;
        b95 = o->unk95;
        b96 = o->unk96;
        b9C = o->unk9C;
        fn_80058B7C(o);
        fn_80058C0C(o, e);
        o->unk0 = a;
        o->unk18 = b;
        o->unk24 = c;
        o->unk94 = b94;
        o->unk95 = b95;
        o->unk96 = b96;
        o->unk9C = b9C;
    }
}

extern s32 fn_8000F8E4(s32);
extern u8 *fn_800163DC(void *);
extern Obj77 lbl_80211C18[];
extern u8 lbl_802F2840;

static inline void mcSetBit(u8 s, u32 bit) {
    lbl_80266704[s].bits[bit >> 5] |= 1 << (bit & 0x1F);
}

static inline void mcOrBits(u8 s, u32 m) {
    lbl_80266704[s].bits[0] |= m;
}

static inline Link77 *findLink(Obj77 *o) {
    Link77 *l;

    for (l = lbl_802661D0; l != &lbl_802661D0[0x40]; l++) {
        if (l->unk0 == o) {
            return l;
        }
    }
    return NULL;
}

void fn_80077920(Obj77 *o) {
    Ent77 *e = &o->unk3C[100];
    Link77 *l;
    Res77 *r;
    Vec3f a;
    Vec3f b;
    Vec3f c;
    u8 b94;
    u8 b95;
    u8 b96;
    u8 b9C;
    u8 f;

    if (o->unk3C < &lbl_8023EC78[200] && e->unk0 != 0) {
        l = findLink(o);
        if (l != NULL && l->unk5 == 0x78) {
            mcSetBit(lbl_80211B80[2], l->unk6);
        }
        a = o->unk0;
        b = o->unk18;
        c = o->unk24;
        b94 = o->unk94;
        b95 = o->unk95;
        b96 = o->unk96;
        b9C = o->unk9C;
        r = fn_80016428(o);
        if (r != NULL) {
            f = r->unkE1;
        } else {
            f = 0;
        }
        fn_80058B7C(o);
        fn_80058C0C(o, e);
        o->unk0 = a;
        o->unk18 = b;
        o->unk24 = c;
        o->unk94 = b94;
        o->unk95 = b95;
        o->unk96 = b96;
        o->unk9C = b9C;
        o->unk3C->unk20 = r;
        if (f == 0) {
            o->unkA7 = 1;
        }
        fn_80006174(o, 1, 1, 1, 0);
        fn_8000853C(o);
    }
}

static inline void drawAbove(Obj77 *o, Obj77 *ref) {
    u8 save = o->unk4A;

    o->unk0.y = 400.0f + ref->unk0.y;
    o->unk4A = 4;
    fn_8000853C(o);
    o->unk4A = save;
}

void fn_80077B14(Obj77 *o) {
    Obj77 *def = &lbl_80211C18[400];
    Obj77 *t = def;
    Obj77 *p;
    Obj77 *q;
    u8 *w;

    switch (o->unkBA) {
    case 0:
        p = &lbl_80211C18[o->unkBC + 100];
        fn_80006174(p, 1, 1, 1, 0);
        fn_8000853C(p);
        o->unkBA = 1;
        if (lbl_802F2768 != NULL) {
            fn_8002626C();
        }
        break;
    case 1:
        p = &lbl_80211C18[o->unkBC + 100];
        if (lbl_802F2768 != NULL && lbl_802F2768->unk91 > 13) {
            lbl_802F2768->unk91 -= 13;
            if (lbl_802F2768->unk91 < 13) {
                lbl_802F2768->unk91 = 0;
            }
        }
        if (fn_80016388(p) == 1) {
            p = &lbl_80211C18[o->unkC0 + 100];
            fn_80006174(p, o->unkC2, 1, 1, 0);
            fn_8000853C(p++);
            fn_80006174(p, o->unkC2, 1, 1, 0);
            fn_8000853C(p++);
            fn_80006174(p, o->unkC2, 1, 1, 0);
            fn_8000853C(p);
            o->unkBA = 2;
            if (lbl_802F2768 != NULL) {
                lbl_802F2768->unk0 = o->unk30;
            }
        }
        break;
    case 2:
        p = &lbl_80211C18[o->unkC0 + 100];
        q = fn_80074518(def, o->unkC0)->unk2E8;
        if (q != NULL) {
            t = q;
        }
        drawAbove(t, p);
        if (lbl_802F2768 != NULL) {
            if (lbl_802F2768->unk91 < 0xF2) {
                lbl_802F2768->unk91 += 13;
                if (lbl_802F2768->unk91 > 0xF2) {
                    lbl_802F2768->unk91 = 0xFF;
                }
            }
            drawAbove(lbl_802F2768, p);
        }
        if (fn_80016388(p) == 1) {
            p = &lbl_80211C18[o->unkBE + 100];
            fn_80006174(p, 2, 1, 1, 0);
            fn_8000853C(p);
            w = (u8 *)fn_8000F8E4(0);
            if (w == NULL) {
                w = (u8 *)def;
            }
            w = fn_800163DC(w);
            lbl_802F2840 = 0;
            w[0x288] = 0;
            o->unkBA = 3;
            if (lbl_802F2768 != NULL) {
                fn_80026234();
            }
        }
        break;
    }
}

void fn_80077E10(Obj77 *o, s32 n) {
    o->unkB8 = 0x11;
    o->unkBA = 0;
    switch (n) {
    case 0:
        o->unkBC = 0x86;
        o->unkBE = 0x85;
        o->unkC0 = 0x82;
        o->unkC2 = 2;
        o->unk30.x = -38338.0f;
        o->unk30.y = 400.0f;
        o->unk30.z = 28160.0f;
        break;
    case 1:
        o->unkBC = 0x85;
        o->unkBE = 0x86;
        o->unkC0 = 0x82;
        o->unkC2 = 1;
        o->unk30.x = -38338.0f;
        o->unk30.y = -9600.0f;
        o->unk30.z = 28160.0f;
        break;
    case 2:
        o->unkBC = 0x48;
        o->unkBE = 0x49;
        o->unkC0 = 0x45;
        o->unkC2 = 4;
        o->unk30.x = -41465.0f;
        o->unk30.y = -9600.0f;
        o->unk30.z = -47798.0f;
        break;
    case 3:
        o->unkBC = 0x49;
        o->unkBE = 0x48;
        o->unkC0 = 0x45;
        o->unkC2 = 3;
        o->unk30.x = -41465.0f;
        o->unk30.y = -29600.0f;
        o->unk30.z = -47798.0f;
        break;
    case 4:
        o->unkBC = 0x4D;
        o->unkBE = 0x4E;
        o->unkC0 = 0x4A;
        o->unkC2 = 2;
        o->unk30.x = 18641.0f;
        o->unk30.y = -19600.0f;
        o->unk30.z = -47976.0f;
        break;
    case 5:
        o->unkBC = 0x4E;
        o->unkBE = 0x4D;
        o->unkC0 = 0x4A;
        o->unkC2 = 1;
        o->unk30.x = 18641.0f;
        o->unk30.y = -29600.0f;
        o->unk30.z = -47976.0f;
        break;
    }
}

const f32 lbl_802F4390[1] = {0.08726647f};
const f32 lbl_802F4394[1] = {100.0f};
const f32 lbl_802F4398[1] = {1000.0f};

extern f32 fn_8000B924(f32);
extern f32 fn_8000BA48(Obj77 *, Obj77 *);
extern u32 fn_8004F3B8(Obj77 *);
extern int rand(void);

void fn_80077FBC(Obj77 *o) {
    Obj77 *pl = &lbl_80211C18[400];
    f32 dist = fn_8000BA48(pl, o);
    f32 ang;
    s16 k;

    if (o->unkBC == 0) {
        if (dist < o->unkBE) {
            o->unkBC = 1;
            o->unkBA = 0;
            k = o->unkC2;
            o->unkC4 = k + rand() % k;
        }
        return;
    }
    ang = fn_8000B924(fn_8000BBF8(pl->unk0.x - o->unk0.x, pl->unk0.z - o->unk0.z));
    switch (o->unk48) {
    case 1:
        if (dist > o->unkC0) {
            fn_80006174(o, 2, 1, 2, 5);
        } else if (o->unkC6 == 1) {
            if (++o->unkBA == o->unkC4) {
                o->unkBA = 0;
                k = o->unkC2;
                o->unkC4 = k + rand() % k;
                fn_80006174(o, 3, 1, 1, 5);
            }
        }
        break;
    case 2:
        if (dist <= o->unkC0 && fn_80016388(o) != 0) {
            fn_80006174(o, 1, 1, 2, 5);
            o->unkBA = 0;
            k = o->unkC2;
            o->unkC4 = k + rand() % k;
        }
        o->unk18.y = fn_8000BB78(o->unk18.y, ang, lbl_802F4390[0]);
        break;
    case 3:
        if (fn_80016388(o) != 0) {
            fn_80006174(o, 4, 1, 2, 0);
        }
        break;
    case 4:
        if (dist > o->unkC0 || ++o->unkBA == o->unkC4) {
            fn_80006174(o, 5, 1, 1, 0);
            o->unkBA = 0;
            k = o->unkC2;
            o->unkC4 = k + rand() % k;
        }
        break;
    case 5:
        if (fn_80016388(o) != 0) {
            fn_80006174(o, 1, 1, 2, 0);
            o->unkBA = 0;
        }
        break;
    }
    o->unk0.y -= lbl_802F4394[0];
    o->unkB0 = fn_8004F3B8(o);
    o->unk60[0] = o->unk0.x - lbl_802F4398[0];
    o->unk60[1] = lbl_802F4398[0] + o->unk0.x;
    o->unk60[2] = o->unk0.y - lbl_802F4398[0];
    o->unk60[3] = lbl_802F4398[0] + o->unk0.y;
    o->unk60[4] = o->unk0.z - lbl_802F4398[0];
    o->unk60[5] = lbl_802F4398[0] + o->unk0.z;
}

const f32 lbl_802F43A8[1] = {15000.0f};

extern void *memset(void *, s32, u32);
extern s32 fn_80092440(Obj77 *, s16 *);
extern void fn_800926B8(s32);

void fn_80078368(Obj77 *o) {
    Obj77 *p0 = &lbl_80211C18[400];
    Obj77 *p1 = &lbl_80211C18[401];
    u8 *g = lbl_80211B80;
    f32 d0;
    f32 d1;
    u32 mode;
    s16 e[16];

    if (g[7] == 0 && !(lbl_80266704[7].bits[0] & 0x80000)) {
        return;
    }
    d0 = fn_8000BA48(p0, o);
    d1 = fn_8000BA48(p1, o);
    if (g[7] != 0) {
        if (d0 <= lbl_802F43A8[0] || d1 <= lbl_802F43A8[0]) {
            mode = 0;
        } else if (d0 > lbl_802F43A8[0] && d1 > lbl_802F43A8[0]) {
            mode = 1;
        } else {
            mode = 2;
        }
    } else if (d0 <= lbl_802F43A8[0]) {
        mode = 0;
    } else {
        mode = 1;
    }
    switch (o->unkBA) {
    case 0:
        if (mode == 0) {
            memset(e, 0, 0x20);
            e[0] = 0;
            e[7] = 0x54;
            fn_80092440(o, e);
            o->unkBA = 1;
            o->unkBC = 0;
        }
        break;
    case 1:
        if (++o->unkBC == 0x5A) {
            memset(e, 0, 0x20);
            e[0] = 0;
            e[7] = 0x55;
            o->unkE8 = fn_80092440(o, e);
            o->unkBA = 2;
            o->unkBC = 0;
        }
        break;
    case 2:
        if (o->unkBC++ % 90 == 0 && mode == 1) {
            fn_800926B8(o->unkE8);
            o->unkE8 = 0;
            memset(e, 0, 0x20);
            e[0] = 0;
            e[7] = 0x56;
            fn_80092440(o, e);
            o->unkBA = 3;
            o->unkBC = 0;
        }
        break;
    case 3:
        if (++o->unkBC == 0x3C) {
            o->unkBA = 0;
            o->unkBC = 0;
        }
        break;
    }
}

s32 fn_800785F8(u32 id) {
    Cam77 *c = lbl_802660D8;
    s32 i = 0;
    s32 n = 0;

    for (; i < 6; i++, c++) {
        if (c->unk1C != NULL && c->unk1C->unkEC == id) {
            fn_8009700C(id, c, 0);
            n++;
        }
    }
    return n;
}

/* named copies of .sdata2 constants / externs referenced by the asm body below */
extern u8 lbl_801783A0[];
const f32 lbl_802F43AC[1] = {100000000.0f};
const f32 lbl_802F43B0[1] = {2250000.0f};
const f32 lbl_802F43B4[1] = {0.0f};
const f64 lbl_802F43B8[1] = {0.5};
const f64 lbl_802F43C0[1] = {3.0};
const f32 lbl_802F43C8[1] = {0.1745329350233078f};
const f32 lbl_802F43CC[1] = {10000.0f};
const f32 lbl_802F43D0[1] = {0.7853981852531433f};
const f32 lbl_802F43D4[1] = {0.03490658476948738f};
const f32 lbl_802F43D8[1] = {0.01745329238474369f};
const f32 lbl_802F43DC[1] = {1.0471975803375244f};
const f32 lbl_802F43E0[1] = {651.8986206054688f};
const f32 lbl_802F43E4[1] = {8192.5f};
extern double cos(double);
extern void fn_80009F10();
extern void fn_8000BADC();
extern void fn_80054140();
extern void fn_80099504();
extern void fn_8009AB70();
extern double sin(double);
extern void tan();

/* original is hand-written asm (paired singles / GQR) */
asm void fn_80078690() {
    nofralloc
    stwu r1, -0x140(r1)
    mflr r0
    stw r0, 0x144(r1)
    stfd f31, 0x130(r1)
    psq_st f31, 0x138(r1), 0, 0
    stfd f30, 0x120(r1)
    psq_st f30, 0x128(r1), 0, 0
    stfd f29, 0x110(r1)
    psq_st f29, 0x118(r1), 0, 0
    stfd f28, 0x100(r1)
    psq_st f28, 0x108(r1), 0, 0
    stfd f27, 0xf0(r1)
    psq_st f27, 0xf8(r1), 0, 0
    stfd f26, 0xe0(r1)
    psq_st f26, 0xe8(r1), 0, 0
    stfd f25, 0xd0(r1)
    psq_st f25, 0xd8(r1), 0, 0
    stfd f24, 0xc0(r1)
    psq_st f24, 0xc8(r1), 0, 0
    stfd f23, 0xb0(r1)
    psq_st f23, 0xb8(r1), 0, 0
    stfd f22, 0xa0(r1)
    psq_st f22, 0xa8(r1), 0, 0
    stfd f21, 0x90(r1)
    psq_st f21, 0x98(r1), 0, 0
    stfd f20, 0x80(r1)
    psq_st f20, 0x88(r1), 0, 0
    stfd f19, 0x70(r1)
    psq_st f19, 0x78(r1), 0, 0
    stfd f18, 0x60(r1)
    psq_st f18, 0x68(r1), 0, 0
    stfd f17, 0x50(r1)
    psq_st f17, 0x58(r1), 0, 0
    stfd f16, 0x40(r1)
    psq_st f16, 0x48(r1), 0, 0
    stfd f15, 0x30(r1)
    psq_st f15, 0x38(r1), 0, 0
    stmw r27, 0x1c(r1)
    mr r28, r3
    lis r4, lbl_802660D8@ha
    lwz r5, 0xec(r3)
    addi r0, r4, lbl_802660D8@l
    lha r4, 0xba(r3)
    cmplwi r5, 0x0
    slwi r4, r4, 5
    add r31, r0, r4
    beq L_80078850
    lfs f0, 0x8(r5)
    lfs f10, 0x8(r31)
    lfs f13, 0x0(r5)
    fsubs f20, f0, f10
    lfs f0, 0x0(r31)
    lfs f10, lbl_802F4398(r2)
    fsubs f19, f13, f0
    lfs f0, 0x4(r5)
    fmuls f13, f20, f20
    fadds f0, f10, f0
    lfs f10, 0x4(r31)
    lfs f22, lbl_802F43B4(r2)
    fmadds f24, f19, f19, f13
    fsubs f21, f0, f10
    fcmpo cr0, f24, f22
    ble L_800787DC
    frsqrte f0, f24
    lfd f10, lbl_802F43B8(r2)
    lfd f13, lbl_802F43C0(r2)
    fmul f22, f0, f0
    fmul f0, f10, f0
    fnmsub f22, f24, f22, f13
    fmul f0, f0, f22
    fmul f22, f0, f0
    fmul f0, f10, f0
    fnmsub f22, f24, f22, f13
    fmul f0, f0, f22
    fmul f22, f0, f0
    fmul f10, f10, f0
    fnmsub f0, f24, f22, f13
    fmul f0, f10, f0
    fmul f0, f24, f0
    frsp f0, f0
    stfs f0, 0x8(r1)
    lfs f0, 0x8(r1)
    b L_800787E0
L_800787DC:
    fmr f0, f24
L_800787E0:
    fmr f2, f0
    fneg f1, f21
    bl fn_8000BBF8
    fmr f0, f1
    lfs f1, 0xc(r31)
    lfs f3, lbl_802F43C8(r2)
    fmr f2, f0
    bl fn_8000BADC
    stfs f1, 0xc(r31)
    fmr f1, f19
    fmr f2, f20
    bl fn_8000BBF8
    fmr f0, f1
    lfs f1, 0x10(r31)
    lfs f3, lbl_802F43C8(r2)
    fmr f2, f0
    bl fn_8000BADC
    lfs f0, lbl_802F43AC(r2)
    stfs f1, 0x10(r31)
    fcmpo cr0, f24, f0
    bgt L_80078844
    lwz r3, 0xec(r28)
    lbz r0, 0x90(r3)
    cmplwi r0, 0x0
    bne L_80078910
L_80078844:
    li r0, 0x0
    stw r0, 0xec(r28)
    b L_80078910
L_80078850:
    lha r4, 0xc4(r28)
    addi r4, r4, 0x1
    extsh r0, r4
    sth r4, 0xc4(r28)
    cmpwi r0, 0x48
    blt L_8007888C
    lfs f1, lbl_802F43CC(r2)
    li r4, 0x1
    li r5, 0x76e8
    li r6, 0x0
    li r7, 0x5a
    li r8, 0x0
    bl fn_80099504
    li r0, 0x0
    sth r0, 0xc4(r28)
L_8007888C:
    lfs f1, 0xc(r31)
    lfs f2, lbl_802F43D0(r2)
    lfs f3, lbl_802F43D4(r2)
    bl fn_8000BADC
    stfs f1, 0xc(r31)
    lha r0, 0xc2(r28)
    cmpwi r0, 0x0
    beq L_800788E0
    lfs f13, 0x10(r31)
    lfs f0, lbl_802F43D8(r2)
    lfs f10, lbl_802F43DC(r2)
    fadds f0, f13, f0
    stfs f0, 0x10(r31)
    lfs f0, 0x1c(r28)
    lfs f13, 0x10(r31)
    fadds f0, f10, f0
    fcmpo cr0, f13, f0
    ble L_80078910
    li r0, 0x0
    sth r0, 0xc2(r28)
    b L_80078910
L_800788E0:
    lfs f13, 0x10(r31)
    lfs f10, lbl_802F43D8(r2)
    lfs f0, lbl_802F43DC(r2)
    fsubs f10, f13, f10
    stfs f10, 0x10(r31)
    lfs f10, 0x1c(r28)
    lfs f13, 0x10(r31)
    fsubs f0, f10, f0
    fcmpo cr0, f13, f0
    bge L_80078910
    li r0, 0x1
    sth r0, 0xc2(r28)
L_80078910:
    li r8, 0x7
    lfs f23, lbl_802F43E4(r2)
    oris r8, r8, 0x7
    addi r3, r31, 0xc
    lwz r4, 0x18(r31)
    lfs f25, lbl_802F43B4(r2)
    lfs f18, lbl_802F43E0(r2)
    mtspr GQR2, r8
    ps_merge00 f23, f23, f23
    psq_l f1, 0x0(r3), 0, 0
    lfs f2, 0x14(r31)
    ps_merge00 f25, f25, f25
    ps_madds0 f1, f1, f18, f23
    ps_madds0 f2, f2, f18, f23
    psq_st f1, 0xc(r1), 0, 2
    psq_st f2, 0x10(r1), 1, 2
    lha r0, 0xc(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_800789BC
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_80078994
    subfic r0, r3, 0x800
    lis r5, lbl_801783A0@ha
    slwi r6, r0, 2
    slwi r0, r3, 2
    addi r3, r5, lbl_801783A0@l
    lfsx f0, r3, r6
    add r3, r3, r0
    lfs f26, -0x1000(r3)
    fneg f27, f0
    b L_80078A08
L_80078994:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r6, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f10, r3, r6
    lfsx f0, r3, r0
    fneg f27, f10
    fneg f26, f0
    b L_80078A08
L_800789BC:
    cmpwi r3, 0x400
    blt L_800789EC
    lis r5, lbl_801783A0@ha
    subfic r6, r3, 0x800
    addi r5, r5, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r5, r0
    slwi r0, r6, 2
    lfs f0, -0x1000(r3)
    lfsx f27, r5, r0
    fneg f26, f0
    b L_80078A08
L_800789EC:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r6, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f27, r3, r6
    lfsx f26, r3, r0
L_80078A08:
    lha r0, 0xe(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_80078A74
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_80078A4C
    subfic r0, r3, 0x800
    lis r5, lbl_801783A0@ha
    slwi r6, r0, 2
    slwi r0, r3, 2
    addi r3, r5, lbl_801783A0@l
    lfsx f0, r3, r6
    add r3, r3, r0
    lfs f31, -0x1000(r3)
    fneg f28, f0
    b L_80078AC0
L_80078A4C:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r6, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f10, r3, r6
    lfsx f0, r3, r0
    fneg f28, f10
    fneg f31, f0
    b L_80078AC0
L_80078A74:
    cmpwi r3, 0x400
    blt L_80078AA4
    lis r5, lbl_801783A0@ha
    subfic r6, r3, 0x800
    addi r5, r5, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r5, r0
    slwi r0, r6, 2
    lfs f0, -0x1000(r3)
    lfsx f28, r5, r0
    fneg f31, f0
    b L_80078AC0
L_80078AA4:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r6, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f28, r3, r6
    lfsx f31, r3, r0
L_80078AC0:
    lha r0, 0x10(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_80078B2C
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_80078B04
    subfic r0, r3, 0x800
    lis r5, lbl_801783A0@ha
    slwi r6, r0, 2
    slwi r0, r3, 2
    addi r3, r5, lbl_801783A0@l
    lfsx f0, r3, r6
    add r3, r3, r0
    lfs f29, -0x1000(r3)
    fneg f30, f0
    b L_80078B78
L_80078B04:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r6, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f10, r3, r6
    lfsx f0, r3, r0
    fneg f30, f10
    fneg f29, f0
    b L_80078B78
L_80078B2C:
    cmpwi r3, 0x400
    blt L_80078B5C
    lis r5, lbl_801783A0@ha
    subfic r6, r3, 0x800
    addi r5, r5, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r5, r0
    slwi r0, r6, 2
    lfs f0, -0x1000(r3)
    lfsx f30, r5, r0
    fneg f29, f0
    b L_80078B78
L_80078B5C:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r6, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f30, r3, r6
    lfsx f29, r3, r0
L_80078B78:
    ps_sub f3, f25, f30
    psq_l f1, 0x0(r31), 0, 0
    ps_merge00 f30, f30, f25
    psq_l f2, 0x4(r31), 0, 0
    ps_merge00 f29, f29, f25
    ps_merge00 f11, f25, f26
    ps_merge00 f9, f25, f27
    ps_merge00 f31, f31, f31
    ps_madds0 f5, f11, f3, f29
    psq_l f3, 0x8(r31), 0, 0
    ps_madds0 f7, f11, f29, f30
    ps_muls0 f11, f9, f28
    ps_sub f4, f25, f27
    ps_mul f6, f27, f30
    ps_madd f11, f5, f31, f11
    ps_muls0 f15, f5, f28
    ps_muls0 f12, f26, f28
    psq_st f11, 0x0(r4), 0, 0
    ps_mul f8, f4, f29
    ps_muls0 f16, f6, f28
    ps_madd f12, f6, f31, f12
    psq_st f7, 0x10(r4), 0, 0
    ps_msub f15, f9, f31, f15
    ps_msub f16, f26, f31, f16
    ps_merge00 f8, f8, f2
    psq_st f15, 0x20(r4), 0, 0
    ps_merge00 f12, f12, f1
    ps_merge00 f16, f16, f3
    psq_st f8, 0x18(r4), 0, 0
    psq_st f12, 0x8(r4), 0, 0
    psq_st f16, 0x28(r4), 0, 0
    lfs f1, 0xc(r31)
    bl tan
    lfs f10, 0x4(r31)
    frsp f13, f1
    lfs f0, 0x4(r28)
    lfs f1, 0x10(r31)
    fsubs f0, f10, f0
    fdivs f21, f0, f13
    bl sin
    frsp f10, f1
    lfs f0, 0x0(r28)
    lfs f1, 0x10(r31)
    lfs f19, 0x4(r28)
    fmadds f18, f21, f10, f0
    bl cos
    frsp f10, f1
    lfs f0, 0x8(r28)
    lwz r0, 0xec(r28)
    cmplwi r0, 0x0
    fmadds f20, f21, f10, f0
    bne L_80078F18
    lis r3, lbl_80211C18@ha
    lfs f10, 0x0(r28)
    addi r4, r3, lbl_80211C18@l
    lfs f22, lbl_802F43AC(r2)
    addis r3, r4, 0x2
    lfs f21, -0x56f8(r3)
    addis r4, r4, 0x2
    lfsu f13, -0x5700(r4)
    fsubs f0, f21, f0
    fsubs f10, f13, f10
    fmuls f0, f0, f0
    fmadds f0, f10, f10, f0
    fcmpo cr0, f0, f22
    bge L_80078D90
    lfs f22, -0x56fc(r3)
    fsubs f10, f13, f18
    fsubs f0, f21, f20
    lfs f13, lbl_802F43B0(r2)
    fsubs f21, f22, f19
    fmuls f21, f21, f21
    fmadds f10, f10, f10, f21
    fmadds f0, f0, f0, f10
    fcmpo cr0, f0, f13
    bge L_80078D90
    stw r4, 0xec(r28)
    li r3, 0x76cb
    li r4, 0x78
    li r5, 0x3f
    li r6, 0x0
    bl fn_8009AB70
    lha r0, 0xbc(r28)
    cmpwi r0, -0x1
    beq L_80078CE0
    mulli r4, r0, 0x110
    lis r3, lbl_80211C18@ha
    addi r0, r3, lbl_80211C18@l
    add r3, r0, r4
    bl fn_80009F10
L_80078CE0:
    lha r3, 0xbe(r28)
    cmpwi r3, -0x1
    beq L_80078D88
    addi r0, r3, 0x64
    lis r3, lbl_80211C18@ha
    mulli r4, r0, 0x110
    addi r0, r3, lbl_80211C18@l
    add r29, r0, r4
    lbz r0, 0x90(r29)
    cmplwi r0, 0x0
    beq L_80078D88
    lhz r0, 0x48(r29)
    cmplwi r0, 0x1
    beq L_80078D88
    lis r3, lbl_8023EC78@ha
    lwz r4, 0x3c(r29)
    addi r3, r3, lbl_8023EC78@l
    addi r0, r3, 0x1c20
    cmplw r4, r0
    bge L_80078D88
    li r0, 0x1
    mr r3, r29
    sth r0, 0xa0(r29)
    li r4, 0x1
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    bl fn_80006174
    mr r3, r29
    bl fn_8000853C
    lha r5, 0xc0(r28)
    lis r3, lbl_80211C18@ha
    addi r0, r3, lbl_80211C18@l
    li r4, 0x1
    addi r3, r5, 0x64
    li r5, 0x1
    mulli r3, r3, 0x110
    li r6, 0x1
    li r7, 0x0
    add r29, r0, r3
    mr r3, r29
    bl fn_80006174
L_80078D88:
    li r0, 0x1
    b L_80078D94
L_80078D90:
    li r0, 0x0
L_80078D94:
    cmpwi r0, 0x0
    bne L_80078F18
    lis r3, lbl_80211C18@ha
    li r29, 0x0
    addi r3, r3, lbl_80211C18@l
    addis r30, r3, 0x2
    subi r30, r30, 0xa80
    b L_80078F10
L_80078DB4:
    lbz r0, 0x90(r30)
    cmplwi r0, 0x0
    beq L_80078F08
    lfs f22, 0x8(r30)
    lfs f0, 0x8(r28)
    lfs f21, 0x0(r30)
    fsubs f10, f22, f0
    lfs f13, 0x0(r28)
    lfs f0, lbl_802F43AC(r2)
    fsubs f13, f21, f13
    fmuls f10, f10, f10
    fmadds f10, f13, f13, f10
    fcmpo cr0, f10, f0
    bge L_80078EFC
    lfs f0, 0x4(r30)
    fsubs f13, f21, f18
    fsubs f10, f22, f20
    lfs f21, lbl_802F43B0(r2)
    fsubs f0, f0, f19
    fmuls f0, f0, f0
    fmadds f0, f13, f13, f0
    fmadds f0, f10, f10, f0
    fcmpo cr0, f0, f21
    bge L_80078EFC
    stw r30, 0xec(r28)
    li r3, 0x76cb
    li r4, 0x78
    li r5, 0x3f
    li r6, 0x0
    bl fn_8009AB70
    lha r0, 0xbc(r28)
    cmpwi r0, -0x1
    beq L_80078E4C
    mulli r4, r0, 0x110
    lis r3, lbl_80211C18@ha
    addi r0, r3, lbl_80211C18@l
    add r3, r0, r4
    bl fn_80009F10
L_80078E4C:
    lha r3, 0xbe(r28)
    cmpwi r3, -0x1
    beq L_80078EF4
    addi r0, r3, 0x64
    lis r3, lbl_80211C18@ha
    mulli r4, r0, 0x110
    addi r0, r3, lbl_80211C18@l
    add r27, r0, r4
    lbz r0, 0x90(r27)
    cmplwi r0, 0x0
    beq L_80078EF4
    lhz r0, 0x48(r27)
    cmplwi r0, 0x1
    beq L_80078EF4
    lis r3, lbl_8023EC78@ha
    lwz r4, 0x3c(r27)
    addi r3, r3, lbl_8023EC78@l
    addi r0, r3, 0x1c20
    cmplw r4, r0
    bge L_80078EF4
    li r0, 0x1
    mr r3, r27
    sth r0, 0xa0(r27)
    li r4, 0x1
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    bl fn_80006174
    mr r3, r27
    bl fn_8000853C
    lha r5, 0xc0(r28)
    lis r3, lbl_80211C18@ha
    addi r0, r3, lbl_80211C18@l
    li r4, 0x1
    addi r3, r5, 0x64
    li r5, 0x1
    mulli r3, r3, 0x110
    li r6, 0x1
    li r7, 0x0
    add r27, r0, r3
    mr r3, r27
    bl fn_80006174
L_80078EF4:
    li r0, 0x1
    b L_80078F00
L_80078EFC:
    li r0, 0x0
L_80078F00:
    cmpwi r0, 0x1
    beq L_80078F18
L_80078F08:
    addi r29, r29, 0x1
    addi r30, r30, 0x110
L_80078F10:
    cmpwi r29, 0x1e
    blt L_80078DB4
L_80078F18:
    lis r3, lbl_80211C18@ha
    addi r0, r3, lbl_80211C18@l
    mr r27, r0
    b L_80078F84
L_80078F28:
    lbz r0, 0x90(r27)
    cmplwi r0, 0x0
    beq L_80078F80
    lfs f13, 0x0(r27)
    lfs f10, lbl_802F43A8(r2)
    fsubs f0, f13, f10
    fcmpo cr0, f18, f0
    blt L_80078F80
    fadds f0, f10, f13
    fcmpo cr0, f18, f0
    bgt L_80078F80
    lfs f13, 0x8(r27)
    fsubs f0, f13, f10
    fcmpo cr0, f20, f0
    blt L_80078F80
    fadds f0, f10, f13
    fcmpo cr0, f20, f0
    bgt L_80078F80
    mr r3, r31
    mr r5, r27
    addi r4, r31, 0xc
    bl fn_80054140
L_80078F80:
    addi r27, r27, 0x110
L_80078F84:
    lis r3, lbl_80211C18@ha
    addi r9, r3, lbl_80211C18@l
    addi r0, r9, 0x6a40
    cmplw r27, r0
    bne L_80078F28
    lwz r6, 0x1c(r31)
    lha r3, 0xbe(r6)
    addi r0, r3, 0x64
    mulli r0, r0, 0x110
    add r3, r9, r0
    lbz r0, 0x90(r3)
    cmplwi r0, 0x0
    beq L_80079000
    lhz r0, 0x48(r3)
    cmplwi r0, 0x1
    bne L_80079000
    lis r4, lbl_8023EC78@ha
    lwz r5, 0x3c(r3)
    addi r3, r4, lbl_8023EC78@l
    addi r0, r3, 0x1c20
    cmplw r5, r0
    blt L_80079000
    lha r3, 0xc0(r6)
    li r4, 0x2
    li r5, 0x1
    li r6, 0x1
    addi r0, r3, 0x64
    li r7, 0x0
    mulli r0, r0, 0x110
    add r3, r9, r0
    bl fn_80006174
L_80079000:
    psq_l f31, 0x138(r1), 0, 0
    lfd f31, 0x130(r1)
    psq_l f30, 0x128(r1), 0, 0
    lfd f30, 0x120(r1)
    psq_l f29, 0x118(r1), 0, 0
    lfd f29, 0x110(r1)
    psq_l f28, 0x108(r1), 0, 0
    lfd f28, 0x100(r1)
    psq_l f27, 0xf8(r1), 0, 0
    lfd f27, 0xf0(r1)
    psq_l f26, 0xe8(r1), 0, 0
    lfd f26, 0xe0(r1)
    psq_l f25, 0xd8(r1), 0, 0
    lfd f25, 0xd0(r1)
    psq_l f24, 0xc8(r1), 0, 0
    lfd f24, 0xc0(r1)
    psq_l f23, 0xb8(r1), 0, 0
    lfd f23, 0xb0(r1)
    psq_l f22, 0xa8(r1), 0, 0
    lfd f22, 0xa0(r1)
    psq_l f21, 0x98(r1), 0, 0
    lfd f21, 0x90(r1)
    psq_l f20, 0x88(r1), 0, 0
    lfd f20, 0x80(r1)
    psq_l f19, 0x78(r1), 0, 0
    lfd f19, 0x70(r1)
    psq_l f18, 0x68(r1), 0, 0
    lfd f18, 0x60(r1)
    psq_l f17, 0x58(r1), 0, 0
    lfd f17, 0x50(r1)
    psq_l f16, 0x48(r1), 0, 0
    lfd f16, 0x40(r1)
    psq_l f15, 0x38(r1), 0, 0
    lfd f15, 0x30(r1)
    lmw r27, 0x1c(r1)
    lwz r0, 0x144(r1)
    mtlr r0
    addi r1, r1, 0x140
    blr
}


void fn_8007909C(Obj77 *o, s16 k) {
    Cam77 *c;

    o->unkB8 = 0xC;
    o->unkBA = k;
    o->unkC4 = 0;
    switch (k) {
    case 0:
        o->unkBC = 0x22;
        o->unkBE = 0x1E;
        o->unkC0 = 0xA5;
        break;
    case 1:
        o->unkBC = 9;
        o->unkBE = 3;
        o->unkC0 = 0x3F;
        break;
    case 2:
        o->unkBC = 0xB;
        o->unkBE = 0x2C;
        o->unkC0 = 0x53;
        break;
    case 3:
        o->unkBC = 0x13;
        o->unkBE = 0x13;
        o->unkC0 = 0x3E;
        break;
    case 4:
        o->unkBC = 0xC;
        o->unkBE = 0xE;
        o->unkC0 = 0xA2;
        break;
    case 5:
        o->unkBC = 0x14;
        o->unkBE = -1;
        o->unkC0 = -1;
        break;
    }
    fn_8000853C(o);
    c = &lbl_802660D8[o->unkBA];
    c->unk18 = (f32 *)(o->unk44 + 0x30);
    c->unk0 = c->unk18[3];
    c->unk4 = c->unk18[7];
    c->unk8 = c->unk18[11];
    c->unkC = lbl_802F43D0[0];
    c->unk10 = o->unk18.y;
    c->unk14 = lbl_802F43B4[0];
    c->unk1C = o;
    if (o->unkBE != -1) {
        Obj77 *p = &lbl_80211C18[o->unkBE + 100];

        p->unkA0 = 0;
    }
}

void fn_80079238(Obj77 *o) {
    u32 found = 0;
    Vec3f a;
    Vec3f b;
    Obj77 *p;

    if (o->unk48 == 0 || fn_80016388(o) != 0) {
        if (o->unkBC == 0) {
            a = lbl_80211C18[311].unk0;
            b = lbl_80211C18[265].unk0;
        } else {
            a = lbl_80211C18[227].unk0;
        }
        for (p = &lbl_80211C18[400]; p != &lbl_80211C18[502]; p++) {
            if (p->unk90 != 0) {
                if (fn_8000B9C4(p, &a) < 1800.0f) {
                    found = 1;
                    break;
                }
                if (o->unkBC != 1 && fn_8000B9C4(p, &b) < 1800.0f) {
                    found = 1;
                    break;
                }
            }
        }
        if (o->unkBA == 0 && found == 1) {
            fn_80006174(o, 1, 1, 1, 0);
            o->unkBA = 1;
        } else if (o->unkBA == 1 && found == 0) {
            fn_80006174(o, 2, 1, 1, 0);
            o->unkBA = 0;
        }
    }
}

void fn_800793F0(Obj77 *o) {
    Obj77 *d = &lbl_80211C18[400];

    d->unk18.y = fn_8000BB78(d->unk18.y, fn_8000BBF8(o->unk0.x - d->unk0.x, o->unk0.z - d->unk0.z), lbl_802F43C8[0]);
    if (lbl_802F2844->unk5 == 0xCA) {
        if (++o->unkBA == 100) {
            lbl_80266198.unk0 = o + 1;
            lbl_80266198.unk0->unkB8 = 5;
            fn_80006174(lbl_80266198.unk0, 1, 1, 1, 0);
            fn_80045240(lbl_80266198.unk0, 0);
            lbl_80266198.unk0->unkBC = 0;
        }
    }
    if (fn_80016388(o) != 0) {
        switch (lbl_802F2844->unk5) {
        case 0xCA:
            fn_80045060(lbl_802F2844->unk4);
            fn_8002572C(lbl_802F2844->unk4);
            lbl_80211B80[0xA] = 9;
            break;
        case 0x66:
            fn_80045060(lbl_802F2844->unk4 + 1000);
            fn_8002572C(lbl_802F2844->unk4 + 1000);
            lbl_80211B80[0xA] = 9;
            break;
        case 0x6C:
            fn_80045060(lbl_802F2844->unk4 + 4000);
            fn_8002572C(lbl_802F2844->unk4 + 4000);
            lbl_80211B80[0xA] = 9;
            break;
        case 0x65:
            fn_80045060(lbl_802F2844->unk4 + 2000);
            fn_8002572C(lbl_802F2844->unk4 + 2000);
            lbl_80211B80[0xA] = 9;
            break;
        case 0x67:
            fn_80045060(lbl_802F2844->unk4 + 3000);
            fn_8002572C(lbl_802F2844->unk4 + 3000);
            lbl_80211B80[0xA] = 9;
            break;
        }
        o->unkB8 = 0x14;
    }
}

extern void fn_8004511C(Obj77 *, s32);
extern void fn_80045310(Obj77 *, s32);
extern u32 fn_80075C4C(Obj77 *);

/* .sdata2 0x802F43EC-0x802F4410 are this function's literals; the dead initializers (r = 500.0f,
   e = 6.283184f) put them in pool order. Literals (not named arrays) let CW fuse the wrap into fnmsubs. */
void fn_80079618(Obj77 *o) {
    Obj77 *pl = &lbl_80211C18[400];
    f32 dx = pl->unk0.x - o->unk0.x;
    f32 dy = pl->unk0.y - o->unk0.y;
    f32 dz = pl->unk0.z - o->unk0.z;
    f32 d2;
    f32 r = 500.0f;
    f32 a, e;

    o->unk92 = 0;
    d2 = dx * dx + dz * dz;
    fn_8004511C(o, 0);
    if (lbl_80211B80[0] != 0) {
        o->unk92 = 1;
        return;
    }
    switch (o->unkBA) {
    case 0:
        if (d2 < 400000000.0f) {
            fn_80006174(o, 3, 1, 1, 5);
            o->unk84 = 500.0f;
            o->unk88 = lbl_802F4398[0];
            o->unkA6 = 1;
            o->unkBA = 1;
        }
        break;
    case 1:
        if (fn_80016388(o) != 0) {
            o->unk48 = 0;
            if (rand() % 100 < 0x46) {
                fn_80006174(o, 3, 1, 1, 0);
            } else {
                fn_80006174(o, 2, 1, 1, 0);
                o->unk30.y = 0.06981317f * ((f32)(rand() % 100) / lbl_802F4394[0] - 0.5f);
            }
        }
        switch (o->unk48) {
        case 2:
            if (o->unk30.x > 1.0f) {
                o->unk30.x -= 1.0f;
            } else {
                o->unk30.x = lbl_802F43B4[0];
            }
            o->unk18.y += o->unk30.y;
            a = o->unk18.y;
            e = 6.283184f;
            e = 3.141592f + a;
            if (e >= lbl_802F43B4[0]) {
                r = a - 6.283184f * (s32)(e / 6.283184f);
            } else {
                r = 6.283184f + (a - 6.283184f * (s32)(e / 6.283184f));
            }
            o->unk18.y = r;
            break;
        case 3:
            if (o->unk30.x < 39.0f) {
                o->unk30.x += 1.0f;
            } else {
                o->unk30.x = 40.0f;
            }
            break;
        }
        o->unk0.x += o->unk30.x * (f32)sin(o->unk18.y);
        o->unk0.z += o->unk30.x * (f32)cos(o->unk18.y);
        o->unk0.y -= lbl_802F4394[0];
        fn_8004F3B8(o);
        o->unk60[0] = o->unk0.x - lbl_802F4398[0];
        o->unk60[1] = lbl_802F4398[0] + o->unk0.x;
        o->unk60[2] = o->unk0.y - lbl_802F4398[0];
        o->unk60[3] = lbl_802F4398[0] + o->unk0.y;
        o->unk60[4] = o->unk0.z - lbl_802F4398[0];
        o->unk60[5] = lbl_802F4398[0] + o->unk0.z;
        if (lbl_802F2840 == 0 && d2 < 1000000.0f && dy < o->unk88 && dy > -pl->unk88 && fn_80075C4C(pl) != 0) {
            o->unk48 = 0;
            fn_80006174(o, 2, 1, 2, 5);
            lbl_802F2844 = findLink(o);
            fn_80045060(lbl_802F2844->unk4);
            fn_8002572C(lbl_802F2844->unk4);
            lbl_80211B80[0xA] = 9;
            lbl_80266198.unk0 = o;
            fn_80075BA0(pl);
            lbl_802F2840 = 1;
            o->unkB8 = 3;
            fn_8009AB70(0x22, 0x5A, 0x3F, 0);
        }
        break;
    }
    if (++o->unkBC >= 0x1E) {
        fn_80045310(o, 0);
        o->unkBC = 0;
    }
    fn_8004511C(o, 0);
}

static inline f32 SqrtF77(f32 x) {
    volatile f32 y;
    if (x > lbl_802F43B4[0]) {
        double guess = __frsqrte((double)x);
        guess = lbl_802F43B8[0] * guess * (lbl_802F43C0[0] - guess * guess * x);
        guess = lbl_802F43B8[0] * guess * (lbl_802F43C0[0] - guess * guess * x);
        guess = lbl_802F43B8[0] * guess * (lbl_802F43C0[0] - guess * guess * x);
        y = (f32)(x * guess);
        return y;
    }
    return x;
}

void fn_80079ADC(Obj77 *o) {
    Obj77 *pl = &lbl_80211C18[400];
    f32 dx = pl->unk0.x - o->unk0.x;
    f32 dz = pl->unk0.z - o->unk0.z;
    f32 d2;
    f32 d;
    u8 *t;

    o->unk18.y = fn_8000BB78(o->unk18.y, fn_8000BBF8(dx, dz), lbl_802F43C8[0]);
    switch (o->unk48) {
    case 1:
        if (fn_80016388(o) != 0) {
            fn_80006174(o, 2, 1, 2, 0);
            if (o->unkB8 == 3) {
                fn_8009AB70(0x22, 0x5A, 0x3F, 0);
                fn_80045060(lbl_802F2844->unk4);
                fn_8002572C(lbl_802F2844->unk4);
                lbl_80211B80[0xA] = 9;
            }
        }
        break;
    case 3:
        d2 = dx * dx + dz * dz;
        if (d2 > 3600.0f) {
            d = SqrtF77(d2);
            o->unk0.x += 60.0f * (dx / d);
            o->unk0.z += 60.0f * (dz / d);
            if (o->unk91 == 0xFF) {
                fn_8009AB70(0x23, 0x5A, 0x3F, 0);
            }
            if (d / 60.0f < 60.0f && o->unk91 > 8) {
                o->unk91 -= 8;
            }
        } else if (o->unk91 > 8) {
            o->unk91 -= 8;
        } else {
            lbl_802659F4.unk26++;
            fn_80058B7C(o);
            t = (u8 *)fn_8000F8E4(0);
            if (t == NULL) {
                t = (u8 *)pl;
            }
            t = fn_800163DC(t);
            lbl_802F2840 = 0;
            t[0x288] = 0;
        }
        break;
    }
    if (++o->unkBC >= 0x1E) {
        fn_80045310(o, 0);
        o->unkBC = 0;
    }
    fn_8004511C(o, 0);
}

extern void fn_8007105C(s32, s32);

void fn_80079D90(u8 a, u8 b) {
    if (a == 0x1 && b == 0x6) {
        fn_8007105C(0, 0x14);
    } else if (a == 0x3 && b == 0x9) {
        fn_8007105C(0, 0x1);
    } else if (a == 0x4 && b == 0x9) {
        fn_8007105C(0, 0x26);
    } else if (a == 0x5 && b == 0x9) {
        fn_8007105C(0, 0x2A);
    } else if (a == 0x6 && b == 0xA) {
        fn_8007105C(0, 0xA);
    } else if (a == 0x7 && b == 0xB) {
        fn_8007105C(0, 0x33);
    } else if (a == 0x11 && b == 0xD) {
        fn_8007105C(0, 0x19);
    } else if (a == 0x8 && b == 0xC) {
        fn_8007105C(0, 0x9);
    } else if (a == 0x9 && b == 0xA) {
        fn_8007105C(0, 0x17);
    } else if (a == 0xA && b == 0xC) {
        fn_8007105C(0, 0x8);
    } else if (a == 0xB && b == 0x8) {
        fn_8007105C(0, 0x31);
    } else if (a == 0xC && b == 0x4) {
        fn_8007105C(0, 0x20);
    } else if (a == 0x12 && b == 0x9) {
        fn_8007105C(0, 0x3);
    } else if (a == 0xD && b == 0xA) {
        fn_8007105C(0, 0x6);
    } else if (a == 0xE && b == 0xA) {
        fn_8007105C(0, 0xD);
    } else if (a == 0xF && b == 0xA) {
        fn_8007105C(0, 0x7);
    } else if (a == 0x10 && b == 0x4) {
        fn_8007105C(0, 0x18);
    } else if (a == 0x14 && b == 0x8) {
        fn_8007105C(0, 0x15);
    } else if (a == 0x15 && b == 0xA) {
        fn_8007105C(0, 0xC);
    } else if (a == 0x16 && b == 0xC) {
        fn_8007105C(0, 0x24);
    } else if (a == 0x17 && b == 0x3) {
        fn_8007105C(0, 0x34);
    } else if (a == 0x18 && b == 0x3) {
        fn_8007105C(0, 0x11);
    } else if (a == 0x19 && b == 0xB) {
        fn_8007105C(0, 0x22);
    } else if (a == 0x1B && b == 0xB) {
        fn_8007105C(0, 0x4);
    }
}

extern void fn_800541B4(void);
extern void fn_80019810(Obj77 *);
extern s32 fn_80056E04(void);
extern void fn_8000FBB4(s32);
extern void fn_80061964(s32, s32);
extern void fn_80083724(s8);
extern void fn_8008E6D0(u8);
extern void fn_80082B90(s32, s32, s32, Obj77 *);
extern void fn_80006D20(Obj77 *);

static inline void Pick77(void) {
    u8 k = (lbl_80266704[3].bits[1] >> 24) & 0xF;
    u8 tbl[12] = {0x2B, 0x2E, 0x31, 0x32, 0x33, 0x34, 0x35, 0x36, 0x37, 0x38, 0x39, 0x3A};
    lbl_802F2844->unk4 = tbl[k];
    ((Obj77 *)lbl_802F2844->unk0)->unkBA = 1;
    fn_80045060(lbl_802F2844->unk4 + 1);
    fn_8002572C(lbl_802F2844->unk4 + 1);
    lbl_80211B80[0xA] = 9;
    fn_80024BE0(lbl_802F2844->unk0);
}

static inline Obj77 *findNear(Obj77 *o, Obj77 *end) {
    Obj77 *p;

    for (p = lbl_80211C18; p != end; p++) {
        if (p->unk90 != 0 && !(o->unk0.x < p->unk0.x - lbl_802F43CC[0]) && !(o->unk0.x > lbl_802F43CC[0] + p->unk0.x) &&
            !(o->unk0.z < p->unk0.z - lbl_802F43CC[0]) && !(o->unk0.z > lbl_802F43CC[0] + p->unk0.z)) {
            return p;
        }
    }
    return NULL;
}

static inline Obj77 *findFree(Obj77 *base) {
    Obj77 *p;

    for (p = &lbl_80211C18[399]; p >= base; p--) {
        if (p->unk90 == 0) {
            return p;
        }
    }
    return NULL;
}

static inline void B800_inl(u32 snd, u8 id, Obj77 *o) {
    o->unk0 = lbl_80211C18[400].unk0;
    o->unk0.y += 500.0f;
    o->unk60[0] = o->unk0.x - lbl_802F4398[0];
    o->unk60[1] = lbl_802F4398[0] + o->unk0.x;
    o->unk60[2] = o->unk0.y - lbl_802F4398[0];
    o->unk60[3] = lbl_802F4398[0] + o->unk0.y;
    o->unk60[4] = o->unk0.z - lbl_802F4398[0];
    o->unk60[5] = lbl_802F4398[0] + o->unk0.z;
    lbl_80266198.unk0 = o;
    lbl_802F2844 = &lbl_802661D0[62];
    lbl_802F2844->unk0 = o;
    lbl_802F2844->unk4 = id;
    lbl_802F2844->unk5 = 0x6A;
    lbl_802F2844->unk7 = 0;
    fn_80006174(lbl_80266198.unk0, 3, 1, 1, 0);
    fn_8000853C(lbl_80266198.unk0);
    lbl_80266198.unk0->unkB8 = 7;
    fn_800A17C4(lbl_80266198.unk0, lbl_802F2844->unk4 + 5000);
    if (snd == 0) {
        fn_80045060(lbl_802F2844->unk4 + 1000);
        fn_8002572C(lbl_802F2844->unk4 + 1000);
        lbl_80211B80[0xA] = 9;
    } else {
        fn_80045060(snd);
        fn_8002572C(snd);
        lbl_80211B80[0xA] = 9;
    }
}

/* NONMATCHING: 99.6%, regalloc: the &lbl_80211C18[400] loop bound (pl) gets r27, orig r29; the cached
   lbl_80211B80 bases in cases 1/9 and the findFree result take r28/r29 (orig r27/r28/r27). Also findNear loads
   10000.0f into f2 (orig f1; a literal instead of lbl_802F43CC[0] fixes it but would duplicate the pool entry),
   (case 0x6F now matches via the shared Pick77 helper). perm.py on o/base/pl/p/t, no pl variable, block-scope
   lbl_80211B80 pointer: no gain. Case 0xD single-case switch (beq; b zero) and e[0]-before-e[7] fixed. */
static inline Obj77 *findNearR(Obj77 *o, Obj77 *end) {
    Obj77 *p = lbl_80211C18;

    while (p != end) {
        if (p->unk90 != 0) {
            f32 px = p->unk0.x;
            register f32 r = lbl_802F43CC[0];
            if (!(o->unk0.x < px - r) && !(o->unk0.x > r + px) &&
                !(o->unk0.z < p->unk0.z - r) && !(o->unk0.z > r + p->unk0.z)) {
                return p;
            }
        }
        p++;
    }
    return NULL;
}

static inline void ResetTemp(Obj77 *pl) {
    u8 *t = (u8 *)fn_8000F8E4(0);
    if (t == NULL) t = (u8 *)pl;
    t = fn_800163DC(t);
    lbl_802F2840 = 0;
    t[0x288] = 0;
}

static inline void B800_inl_src(u32 snd, u8 id, Obj77 *o, Obj77 *src) {
    o->unk0 = src->unk0;
    o->unk0.y += 500.0f;
    o->unk60[0] = o->unk0.x - lbl_802F4398[0];
    o->unk60[1] = lbl_802F4398[0] + o->unk0.x;
    o->unk60[2] = o->unk0.y - lbl_802F4398[0];
    o->unk60[3] = lbl_802F4398[0] + o->unk0.y;
    o->unk60[4] = o->unk0.z - lbl_802F4398[0];
    o->unk60[5] = lbl_802F4398[0] + o->unk0.z;
    lbl_80266198.unk0 = o;
    lbl_802F2844 = &lbl_802661D0[62];
    lbl_802F2844->unk0 = o;
    lbl_802F2844->unk4 = id;
    lbl_802F2844->unk5 = 0x6A;
    lbl_802F2844->unk7 = 0;
    fn_80006174(lbl_80266198.unk0, 3, 1, 1, 0);
    fn_8000853C(lbl_80266198.unk0);
    lbl_80266198.unk0->unkB8 = 7;
    fn_800A17C4(lbl_80266198.unk0, lbl_802F2844->unk4 + 5000);
    if (snd == 0) {
        fn_80045060(lbl_802F2844->unk4 + 1000);
        fn_8002572C(lbl_802F2844->unk4 + 1000);
        lbl_80211B80[0xA] = 9;
    } else {
        fn_80045060(snd);
        fn_8002572C(snd);
        lbl_80211B80[0xA] = 9;
    }
}

void fn_8007A168(void) {
    Obj77 *o;
    Obj77 *base;
    Obj77 *pl;
    Obj77 *p;

    if (lbl_80211B80[0] == 3) return;
    fn_800541B4();
    base = &lbl_80211C18[100];
    for (o = base; o != (pl = &lbl_80211C18[400]); o++) {
        if (o->unk90 == 0) continue;
        fn_80019810(o);
        if (o->unkA7 != 0) {
            o->unk91 -= 2;
            if (o->unk91 < 10) fn_80058B7C(o);
        }
        switch (o->unkB8) {
        case 1:
            if (lbl_80211B80[0xA] != 9) {
                switch (o->unkBA) {
                case 10:
                    if (fn_80056E04() != 0) { fn_8000FBB4(0); o->unkBA = 0; }
                    break;
                case 0:
                    if (fn_80016388(o) != 0) { lbl_80211B80[0xA] = 7; fn_80061964(0, 1); o->unkBA = 1; }
                    break;
                case 1:
                    ResetTemp(pl);
                    o->unkB8 = 0;
                    fn_80006174(o, 2, 1, 1, 0);
                    break;
                }
            }
            break;
        case 2:
            if (lbl_80211B80[0xA] != 9 && fn_80016388(o) != 0) {
                fn_80009F10(findNearR(o, base));
                o->unkB8 = 0x14;
                o->unkB6 = 1;
                o->unkA7 = 1;
                ResetTemp(pl);
            }
            break;
        case 3:
        case 5:
            fn_80079ADC(o);
            break;
        case 4:
            if (lbl_80211B80[0xA] != 9) fn_80079618(o);
            break;
        case 6:
            if (lbl_80211B80[0xA] != 9) fn_800793F0(o);
            break;
        case 7:
            switch (o->unk48) {
            case 1:
            case 3:
                if (fn_80016388(o) != 0) fn_80006174(o, 2, 1, 2, 0);
                break;
            case 2:
                if (lbl_80211B80[0xA] != 9) {
                    o->unk91 -= 8;
                    if (o->unk91 <= 8) fn_80058B7C(o);
                }
                break;
            }
            break;
        case 8:
            switch (o->unk48) {
            case 1:
                if (fn_80016388(o) != 0) fn_80006174(o, 2, 1, 2, 0);
                break;
            case 2:
                if (lbl_80211B80[0xA] != 9) {
                    o->unk91 -= 8;
                    if (o->unk91 <= 8) fn_80058B7C(o);
                }
                break;
            }
            break;
        case 9:
            if (lbl_80211B80[0xA] != 9 && ++o->unkBE > 10) {
                switch (o->unkC0) {
                case 0:
                    fn_80045060(o->unkBC + 1);
                    fn_8002572C(o->unkBC + 1);
                    lbl_80211B80[0xA] = 9;
                    break;
                case 1:
                    fn_80045060(o->unkBC + 1000);
                    fn_8002572C(o->unkBC + 1000);
                    lbl_80211B80[0xA] = 9;
                    break;
                case 2:
                    fn_80045060(o->unkBC + 2000);
                    fn_8002572C(o->unkBC + 2000);
                    lbl_80211B80[0xA] = 9;
                    break;
                case 3:
                    p = findFree(base);
                    fn_80058C0C(p, &lbl_8023EC78[154]);
                    B800_inl_src(0, o->unkBC, p, pl);
                    break;
                }
                o->unkB8 = 0x14;
            }
            break;
        case 10:
            if (lbl_80211B80[0xA] != 9) fn_80079238(o);
            break;
        case 100:
            fn_80078368(o);
            break;
        case 0xE:
            if (lbl_80211B80[0xA] != 9) {
                f32 d;
                s16 e[16];
                d = fn_8000BA48(pl, o);
                if (--o->unkBA == 0) {
                    if (d < lbl_802F43A8[0]) {
                        memset(e, 0, 0x20);
                        e[0] = o->unkC0;
                        e[7] = o->unkC2;
                        if (e[7] == 0x311) e[7] += (s16)(rand() % 3);
                        fn_80092440(o, e);
                        o->unkBA = o->unkBC + rand() % o->unkBE;
                    } else o->unkBA = 1;
                }
            }
            break;
        case 0xF:
            fn_80077FBC(o);
            break;
        case 0x10:
            if (lbl_80211B80[0xA] != 9) {
                switch (o->unkBA) {
                case 0:
                    if (fn_80016388(o) == 1) { fn_80082B90(0xB, 0, 0, &lbl_80211C18[53]); o->unkBA = 1; }
                    break;
                case 1:
                    if (lbl_80211B80[0] == 7) o->unkBA++;
                    break;
                case 2:
                    if (lbl_80211B80[0] != 7) {
                        fn_80045060(lbl_802F2844->unk4);
                        fn_8002572C(lbl_802F2844->unk4);
                        lbl_80211B80[0xA] = 9;
                        o->unkB8 = 0x14;
                    }
                    break;
                }
            }
            break;
        case 0x11:
            if (lbl_80211B80[0xA] != 9) fn_80077B14(o);
            break;
        case 0x12:
            if (lbl_80211B80[0xA] != 9) {
                switch (o->unkBA) {
                case 0:
                    if (lbl_80211B80[0] == 7) o->unkBA++;
                    break;
                case 1:
                    if (lbl_80211B80[0] != 7) {
                        if (o == &lbl_80211C18[158]) {
                            Link77 *l = findLink(&lbl_80211C18[157]);
                            if (l != NULL) l->unk0 = NULL;
                        }
                        mcSetBit(lbl_80211B80[2], lbl_802F2844->unk6);
                        lbl_802F2844->unk0 = NULL;
                        ResetTemp(pl);
                        o->unkB8 = 0;
                    }
                    break;
                }
            }
            break;
        case 0xD:
            if (lbl_80211B80[0xA] != 9) {
                switch (o->unkBA) {
                case 0:
                    {
                        s16 v;
                        switch ((s32)lbl_80211B80[2]) {
                        case 6:
                            if (pl->unk0.x - pl->unk84 > lbl_80211C18[6].unk60[0] && pl->unk0.x + pl->unk84 < lbl_80211C18[6].unk60[1] &&
                                pl->unk0.z - pl->unk84 > lbl_80211C18[6].unk60[4] && pl->unk0.z + pl->unk84 < lbl_80211C18[6].unk60[5]) {
                                v = 1;
                                break;
                            }
                            if (pl->unk0.x - pl->unk84 > lbl_80211C18[14].unk60[0] && pl->unk0.x + pl->unk84 < lbl_80211C18[14].unk60[1] &&
                                pl->unk0.z - pl->unk84 > lbl_80211C18[14].unk60[4] && pl->unk0.z + pl->unk84 < lbl_80211C18[14].unk60[5]) {
                                v = 1;
                                break;
                            }
                        default:
                            v = 0;
                        }
                        o->unkBC = v;
                        if (o->unkBC != 0) { fn_80083724(o->unkBC); lbl_802F2840 = 1; o->unkBA++; }
                    }
                    break;
                case 1:
                    if (lbl_80211B80[0] == 7) o->unkBA++;
                    break;
                case 2:
                    if (lbl_80211B80[0] != 7) { ResetTemp(pl); o->unkB8 = 0; }
                    break;
                }
            }
            break;
        case 0x13:
            if (lbl_80211B80[0xA] != 9) {
                if (o->unk50.x < lbl_802F4360[0]) o->unk18.y = fn_8000BB78(o->unk18.y, o->unk30.y, lbl_802F4364[0]);
                if (o->unk18.y == o->unk30.y) {
                    o->unkB8 = 0;
                    switch (o->unkBE) {
                    case 1:
                        lbl_802F2840 = 0;
                        fn_8008E6D0(o->unkC0);
                        break;
                    case 0x6E:
                        fn_800774A8();
                        break;
                    case 0x6F:
                        Pick77();
                        break;
                    default:
                        fn_80045060((u8)o->unkBC);
                        fn_8002572C((u8)o->unkBC);
                        lbl_80211B80[0xA] = 9;
                        fn_80024BE0(o);
                        break;
                    }
                }
            }
            break;
        case 0xB:
            break;
        }
        if (o->unk48 != 0) { fn_80006D20(o); fn_8000853C(o); }
        switch (o->unkB8) {
        case 0xC:
            if (lbl_80211B80[0xA] != 9) fn_80078690(o);
            break;
        }
    }
}


typedef struct {
    u8 pad0[0x27];
    u8 unk27;
} Save77;

extern void fn_80009E80(Obj77 *, s32, s32, f32);
extern Save77 *fn_8006F8F0(s32);

static inline void Reload77(Obj77 *o, s32 n) {
    Ent77 *e = &lbl_8023EC78[n + 100];
    Vec3f a;
    Vec3f b;
    Vec3f c;
    u8 b94;
    u8 b95;
    u8 b96;
    u8 b9C;

    if (e->unk0 != 0) {
        a = o->unk0;
        b = o->unk18;
        c = o->unk24;
        b94 = o->unk94;
        b95 = o->unk95;
        b96 = o->unk96;
        b9C = o->unk9C;
        fn_80058B7C(o);
        fn_80058C0C(o, e);
        o->unk0 = a;
        o->unk18 = b;
        o->unk24 = c;
        o->unk94 = b94;
        o->unk95 = b95;
        o->unk96 = b96;
        o->unk9C = b9C;
    }
}

void fn_8007AE40(void) {
    Obj77 *base = &lbl_80211C18[100];
    Obj77 *p = base;
    Link77 *l;
    Save77 *sv;
    s32 i;
    s32 n;
    u8 buf[12];

    switch (lbl_80211B80[2]) {
    case 1:
        if (*(u8 *)&lbl_80266704[lbl_80211B80[2]] != 0) {
            fn_80009E80(&lbl_80211C18[15], 0, 0, lbl_802F43B4[0]);
            fn_80009E80(&lbl_80211C18[7], 0, 0, 0.3f);
            fn_80009E80(&lbl_80211C18[11], 0, 0, 0.3f);
            for (l = lbl_802661D0; l != &lbl_802661D0[0x40]; l++) {
                if (l->unk0 == &lbl_80211C18[153] || l->unk0 == &lbl_80211C18[180] || l->unk0 == &lbl_80211C18[181] ||
                    l->unk0 == &lbl_80211C18[206]) {
                    l->unk0 = NULL;
                }
            }
            fn_80058B7C(&lbl_80211C18[153]);
            fn_80058B7C(&lbl_80211C18[180]);
            fn_80058B7C(&lbl_80211C18[181]);
            fn_80058B7C(&lbl_80211C18[206]);
        } else {
            for (l = lbl_802661D0; l != &lbl_802661D0[0x40]; l++) {
                if (l->unk0 == &lbl_80211C18[238]) {
                    l->unk0 = NULL;
                }
            }
        }
        break;
    case 0:
    case 2:
        p = &lbl_80211C18[260];
        p->unkB8 = 10;
        p->unkBA = 0;
        p->unkBC = 0;
        p = &lbl_80211C18[267];
        p->unkB8 = 10;
        p->unkBA = 0;
        p->unkBC = 1;
        break;
    case 3:
        p = &lbl_80211C18[185];
        p->unkB8 = 0xF;
        p->unkBA = 0;
        p->unkBC = 0;
        p->unkBE = 3000;
        p->unkC0 = 1500;
        p->unkC2 = 240;
        p->unkC4 = 0;
        p->unkC6 = 1;
        p->unk84 = 400.0f;
        p->unk88 = 500.0f;
        break;
    case 4:
        p = &lbl_80211C18[164];
        fn_8007909C(p, 0);
        p = &lbl_80211C18[210];
        fn_8007909C(p, 1);
        p = &lbl_80211C18[211];
        fn_8007909C(p, 2);
        p = &lbl_80211C18[115];
        fn_8007909C(p, 3);
        p = &lbl_80211C18[116];
        fn_8007909C(p, 4);
        p = &lbl_80211C18[117];
        fn_8007909C(p, 5);
        break;
    case 6:
        for (p = base; p != &lbl_80211C18[400]; p++) {
            if (p->unk90 != 0 && p->unk3C->unk8 == 0x16) {
                p->unkB8 = 0xE;
                p->unkBC = 400;
                p->unkBE = 200;
                p->unkBA = p->unkBC + rand() % p->unkBE;
                p->unkC0 = 0;
                p->unkC2 = 0x311;
                p->unkA3 = 2;
            }
        }
        break;
    case 7:
        if (lbl_80266704[7].bits[0] & 0x80000) {
            p = &lbl_80211C18[168];
            Reload77(p, 51);
        }
        break;
    case 8:
        for (p = base; p != &lbl_80211C18[400]; p++) {
            if (p->unk90 != 0 && (p->unk3C->unk8 == 0x25 || p->unk3C->unk8 == 0x26 || p->unk3C->unk8 == 0x27 ||
                                  p->unk3C->unk8 == 0x2E)) {
                p->unk9F = 1;
            }
        }
        break;
    case 10:
        if (lbl_80266704[lbl_80211B80[2]].bits[0] & 0x100000) {
            p = &lbl_80211C18[153];
            fn_80058B7C(p);
        }
        break;
    case 11:
        if (*(u8 *)&lbl_80266704[lbl_80211B80[2]] != 0) {
            p = &lbl_80211C18[103];
            findLink(p)->unk0 = NULL;
            base->unk18.y = 1.570796f;
            lbl_80211C18[102].unk18.y = -1.570796f;
        }
        break;
    case 12:
        p = &lbl_80211C18[234];
        fn_80006174(p, 1, 1, 1, 0);
        break;
    case 14:
        for (p = base; p != &lbl_80211C18[400]; p++) {
            if (p->unk90 != 0 && p->unk3C->unk8 == 0x23) {
                p->unk9F = 1;
            }
        }
        break;
    case 18:
        p = &lbl_80211C18[169];
        p->unk0.y = -10000.0f;
        p = &lbl_80211C18[173];
        fn_80006174(p, 1, 1, 1, 0);
        p = &lbl_80211C18[177];
        fn_80006174(p, 1, 1, 1, 0);
        p = &lbl_80211C18[307];
        p->unk92 = 1;
        p = &lbl_80211C18[308];
        p->unk92 = 1;
        break;
    case 40:
        sv = fn_8006F8F0(0);
        for (p = base; p < &lbl_80211C18[119]; p++) {
            p->unk92 = 1;
        }
        fn_8000AEBC(buf, 9);
        n = sv->unk27 % 10;
        for (i = 0; i < n; i++) {
            lbl_80211C18[buf[i] + 100].unk92 = 0;
        }
        fn_8000AEBC(buf, 9);
        n = sv->unk27 / 10 % 10;
        for (i = 0; i < n; i++) {
            lbl_80211C18[buf[i] + 109].unk92 = 0;
        }
        n = sv->unk27 / 100;
        if (n != 0) {
            lbl_80211C18[118].unk92 = 0;
        }
        break;
    }
    for (p = base; p != &lbl_80211C18[400]; p++) {
        if (p->unk90 != 0) {
            switch (p->unk3C->unk8) {
            case 0x33:
                p->unkB8 = 100;
                p->unkBA = 0;
                break;
            }
        }
    }
}

void fn_8007B62C(void) {
    u8 *var_r3;
    u8 *temp_r3;

    var_r3 = (u8 *)fn_8000F8E4(0);
    if (var_r3 == NULL) {
        var_r3 = (u8 *)&lbl_80211C18[400];
    }
    temp_r3 = (u8 *)fn_800163DC(var_r3);
    lbl_802F2840 = 0;
    temp_r3[0x288] = 0;
}

void fn_8007B678(u32 snd, u8 id, Obj77 *o) {
    o->unk0 = lbl_80211C18[400].unk0;
    o->unk60[0] = o->unk0.x - lbl_802F4398[0];
    o->unk60[1] = lbl_802F4398[0] + o->unk0.x;
    o->unk60[2] = o->unk0.y - lbl_802F4398[0];
    o->unk60[3] = lbl_802F4398[0] + o->unk0.y;
    o->unk60[4] = o->unk0.z - lbl_802F4398[0];
    o->unk60[5] = lbl_802F4398[0] + o->unk0.z;
    lbl_80266198.unk0 = o;
    lbl_802F2844 = &lbl_802661D0[62];
    lbl_802F2844->unk0 = o;
    lbl_802F2844->unk4 = id;
    lbl_802F2844->unk5 = 0x68;
    lbl_802F2844->unk7 = 0;
    fn_80006174(lbl_80266198.unk0, 1, 1, 1, 0);
    fn_8000853C(lbl_80266198.unk0);
    lbl_80266198.unk0->unkB8 = 8;
    fn_800A17C4(lbl_80266198.unk0, lbl_802F2844->unk4 + 5000);
    if (snd == 0) {
        fn_80045060(lbl_802F2844->unk4 + 2000);
        fn_8002572C(lbl_802F2844->unk4 + 2000);
        lbl_80211B80[0xA] = 9;
    } else {
        fn_80045060(snd);
        fn_8002572C(snd);
        lbl_80211B80[0xA] = 9;
    }
}

void fn_8007B800(u32 snd, u8 id, Obj77 *o) {
    o->unk0 = lbl_80211C18[400].unk0;
    o->unk0.y += 500.0f;
    o->unk60[0] = o->unk0.x - lbl_802F4398[0];
    o->unk60[1] = lbl_802F4398[0] + o->unk0.x;
    o->unk60[2] = o->unk0.y - lbl_802F4398[0];
    o->unk60[3] = lbl_802F4398[0] + o->unk0.y;
    o->unk60[4] = o->unk0.z - lbl_802F4398[0];
    o->unk60[5] = lbl_802F4398[0] + o->unk0.z;
    lbl_80266198.unk0 = o;
    lbl_802F2844 = &lbl_802661D0[62];
    lbl_802F2844->unk0 = o;
    lbl_802F2844->unk4 = id;
    lbl_802F2844->unk5 = 0x6A;
    lbl_802F2844->unk7 = 0;
    fn_80006174(lbl_80266198.unk0, 3, 1, 1, 0);
    fn_8000853C(lbl_80266198.unk0);
    lbl_80266198.unk0->unkB8 = 7;
    fn_800A17C4(lbl_80266198.unk0, lbl_802F2844->unk4 + 5000);
    if (snd == 0) {
        fn_80045060(lbl_802F2844->unk4 + 1000);
        fn_8002572C(lbl_802F2844->unk4 + 1000);
        lbl_80211B80[0xA] = 9;
    } else {
        fn_80045060(snd);
        fn_8002572C(snd);
        lbl_80211B80[0xA] = 9;
    }
}

void fn_8007B998(u8 id, Obj77 *o, s32 alt) {
    lbl_80266198.unk0 = o;
    lbl_802F2844 = &lbl_802661D0[62];
    lbl_802F2844->unk0 = o;
    lbl_802F2844->unk4 = id;
    lbl_802F2844->unk5 = alt ? 3 : 2;
    lbl_802F2844->unk7 = 0;
    fn_80045060(lbl_802F2844->unk4);
    fn_8002572C(lbl_802F2844->unk4);
    lbl_80211B80[0xA] = 9;
    if (lbl_802F2844->unk0 != NULL) {
        fn_80024BE0(lbl_802F2844->unk0);
    }
    lbl_802F2840 = 1;
    fn_80075BA0(&lbl_80211C18[400]);
}

extern u16 fn_80006014(s32);
extern u32 fn_80024B08(void);
extern u8 fn_80025BDC(void);
extern u32 fn_80024DF8(void);
extern void fn_80024D78(void);
extern void fn_80050FE8(s32);
extern void fn_80050FD8(void);
extern void fn_8006AE04(s32, s32, s32);
extern void fn_8006727C(s32, u16, s32);
extern void fn_800710D4(s32, s32);
extern s8 fn_8001617C(Obj77 *);
extern void fn_8006F5E4(s32, s32);
extern void fn_80051048(u32);
extern u32 fn_8006F5AC(s32);
extern void fn_80024B80(Obj77 *);

#define TAIL77()                                                                                                \
    {                                                                                                           \
        u8 *t = (u8 *)fn_8000F8E4(0);                                                                           \
        if (t == NULL) {                                                                                        \
            t = (u8 *)&lbl_80211C18[400];                                                                       \
        }                                                                                                       \
        t = fn_800163DC(t);                                                                                     \
        lbl_802F2840 = 0;                                                                                       \
        t[0x288] = 0;                                                                                           \
    }

#define TAIL77B()                                                                                               \
    if (lbl_802F2844->unk0 != NULL) {                                                                           \
        fn_80024B80(lbl_802F2844->unk0);                                                                        \
        ((Obj77 *)lbl_802F2844->unk0)->unkD4 = 1;                                                               \
    }

/* NONMATCHING: 98.1%, regalloc/scheduling in cases 0x6E/0x6F only: 0x6E's object pointer is r11 in the
   original (ours r3) and the s16 table copy uses lwzu (orig addi + lwz); the 5-byte .sdata2 copy and the
   lbl_802659F4/bits update are scheduled differently; 0x6F's object pointer reuses r4 (ours r5) and the
   0x30-byte table words load into r28/r30 swapped. Block-scope locals per case, s16 ba local, a cached
   object pointer for the four field stores and an inline helper for the bit-or fixed the rest.
   2026-10-21 (cloud): no gain from v/tbl decl order, `&=`, a bits pointer, a k index temp, the unkB8 store through
   lbl_802F2844, or the table as a (static const) S5 struct copy (still lwzu). Plan: the original keeps o in r11
   live across all copy temps (r3-r10) and table base in r4 (no lwzu), so o is probably reloaded/used after the
   copy. Tried the ba==10 body as a static inline (o / o+ba / no params): no gain. Next: ba as an s32 local.
   Pass 5 (now 99.2%, 31 lines): no gain from non-const named .rodata copy sources (S10/S48 structs), tbl/k decl
   order, k as a separate read, and ba==10 inline variants (k local, `&=`, bc temp, pointer param, s32 v). */
static inline void store_menu_6E(Obj77 *o, s16 bc, u32 c0) {
    o->unkB8 = 9;
    o->unkBC = bc;
    o->unkBE = 0;
    o->unkC0 = c0;
}

static inline void store_menu_6F(Obj77 *o, s16 bc) {
    o->unkB8 = 9;
    o->unkBC = bc;
    o->unkBE = 0;
    o->unkC0 = 0;
}

void fn_8007BA58(void) {
    u32 pad;
    u32 sel;
    u32 j;

    pad = fn_80006014(0);
    {
        u8 *t = (u8 *)fn_8000F8E4(0);
        if (t == NULL) {
            t = (u8 *)&lbl_80211C18[400];
        }
        fn_800163DC(t);
    }
    fn_8007A168();
    if (!(pad & 0x300)) {
        return;
    }
    if (pad & 0x100) {
        if (fn_80024B08() != 0) {
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
        }
        fn_8002572C(lbl_802F2844->unk4);
        if (fn_80025BDC() != 3) {
            if (lbl_802F2844->unk5 == 0x98 && ++((Obj77 *)lbl_802F2844->unk0)->unkBC == 2) {
                fn_80050FE8(600);
            }
            return;
        }
        sel = fn_80024DF8();
    } else if (pad & 0x200) {
        fn_80024D78();
        sel = -1;
        if (lbl_802F2844->unk5 == 0x98) {
            fn_80050FE8(600);
        }
    }
    switch (lbl_802F2844->unk5) {
    case 0:
        lbl_802F2844->unk0 = NULL;
        break;
    case 0xC8:
    case 0xC9:
        fn_80006174(lbl_802F2844->unk0, 3, 1, 2, 5);
        mcSetBit(lbl_80211B80[2], lbl_802F2844->unk6);
        fn_80079D90(lbl_80211B80[2], lbl_802F2844->unk6);
        lbl_802F2844->unk0 = NULL;
        break;
    case 0xCA:
        fn_80006174((Obj77 *)lbl_802F2844->unk0 + 1, 3, 1, 2, 5);
        mcSetBit(lbl_80211B80[2], lbl_802F2844->unk6);
        fn_80079D90(lbl_80211B80[2], lbl_802F2844->unk6);
        lbl_802F2844->unk0 = NULL;
        break;
    case 0x66:
    case 0x6A:
        fn_8006AE04(0, lbl_802F2844->unk4, 1);
        mcSetBit(lbl_80211B80[2], lbl_802F2844->unk6);
        lbl_802F2844->unk0 = NULL;
        TAIL77()
        break;
    case 0x6C:
        fn_8006727C(0, lbl_802F2844->unk4 + 0x120, 1);
        mcSetBit(lbl_80211B80[2], lbl_802F2844->unk6);
        lbl_802F2844->unk0 = NULL;
        TAIL77()
        break;
    case 0x65:
    case 0x68:
        fn_800710D4(0, lbl_802F2844->unk4);
        mcSetBit(lbl_80211B80[2], lbl_802F2844->unk6);
        lbl_802F2844->unk0 = NULL;
        TAIL77()
        break;
    case 0x67: {
        Obj77 *pl = &lbl_80211C18[400];
        s32 amt;
        s8 cur;
        s8 got;

        pl = &lbl_80211C18[400];
        got = fn_8001617C(pl);
        cur = pl->unkA2;
        amt = lbl_802F2844->unk4 * 10;
        if (cur < got) {
            if (got - cur < amt) {
                pl->unkA2 = got;
                amt -= got - cur;
            } else {
                pl->unkA2 += amt;
                amt = 0;
            }
        }
        if (amt != 0) {
            fn_8006F5E4(0, amt);
            fn_80051048(lbl_802659F4.unk14);
        }
        mcSetBit(lbl_80211B80[2], lbl_802F2844->unk6);
        lbl_802F2844->unk0 = NULL;
        {
            u8 *t = (u8 *)fn_8000F8E4(0);
            if (t == NULL) {
                t = (u8 *)pl;
            }
            t = fn_800163DC(t);
            lbl_802F2840 = 0;
            t[0x288] = 0;
        }
        break;
    }
    case 0x97:
        if (sel == 0) {
            Cam77 *c;
            s32 i;
            Obj77 *o;

            for (i = 0, c = lbl_802660D8; i < 6; i++, c++) {
                if (c->unk1C->unkBE != -1) {
                    o = &lbl_80211C18[c->unk1C->unkBE + 100];
                    if (o->unk90 != 0 && o->unk48 == 1 && o->unk3C < &lbl_8023EC78[200]) {
                        o->unkA0 = 0;
                        fn_80006174(o, 2, 1, 1, 0);
                        fn_8000853C(o);
                        o = &lbl_80211C18[c->unk1C->unkC0 + 100];
                        fn_80006174(o, 2, 1, 1, 0);
                        fn_8000853C(o);
                    }
                }
            }
            fn_8009AB70(0x76CA, 0x5A, 0x3F, 0);
        }
        TAIL77()
        break;
    case 0x98:
        TAIL77()
        lbl_802F2844->unk0 = NULL;
        fn_80050FD8();
        break;
    case 0x9D:
        if (sel == 0) {
            if (lbl_802F2844->unk0 == &lbl_80211C18[157]) {
                fn_80082B90(0xA, 1, 0, &lbl_80211C18[43]);
            } else {
                fn_80082B90(0xA, 2, 0, &lbl_80211C18[51]);
            }
            ((Obj77 *)lbl_802F2844->unk0)->unkB8 = 0x12;
            ((Obj77 *)lbl_802F2844->unk0)->unkBA = 0;
        } else {
            TAIL77()
        }
        break;
    case 0x6E: {
        Obj77 *o = lbl_802F2844->unk0;
        Obj77 *p;
        s16 ba = o->unkBA;
        if (ba == 10) {
            u32 k = (lbl_80266704[3].bits[1] >> 28) & 7;
            Tbl6E_800774A8 tbl = k_6E_800774A8;
            lbl_80266704[3].bits[1] &= ~0x70000000;
            store_menu_6E(o, tbl.v[k], 3);
            ((Obj77 *)lbl_802F2844->unk0)->unkBA = 0;
        } else if (ba != 0) {
            if (sel == 0) {
                S5_77 t2 = lbl_802F4358;
                switch (ba) {
                case 1:
                    fn_8006727C(0, 0xD8, -1);
                    fn_8006727C(0, 0xD9, -1);
                    fn_8006727C(0, 0xDA, -1);
                    break;
                case 2:
                    fn_8006727C(0, 0x47, -1);
                    fn_8006727C(0, 0x2, -1);
                    break;
                case 3:
                    fn_8006727C(0, 0xC, -1);
                    fn_8006727C(0, 0xCF, -1);
                    break;
                case 4:
                    fn_8006727C(0, 0xC, -1);
                    fn_8006727C(0, 0x46, -1);
                    break;
                }
                {
                    Link77 *g = lbl_802F2844;
                    lbl_802659F4.unk1C = lbl_802659F4.unk18 + 54000;
                    lbl_80266704[3].bits[1] |= ((Obj77 *)g->unk0)->unkBA << 28;
                    p = g->unk0;
                    store_menu_6E(p, t2.b[p->unkBA], 0);
                }
            } else {
                store_menu_6E(o, 0x1D, 0);
            }
            ((Obj77 *)lbl_802F2844->unk0)->unkBA = 0;
        } else {
            TAIL77()
            TAIL77B()
        }
        break;
    }
    case 0x6F: {
        Obj77 *o = lbl_802F2844->unk0;
        Obj77 *p;
        if (o->unkBA == 1) {
            if (sel == 0) {
                u32 k;
                Tbl6F_800774A8 tbl = k_6F_800774A8;
                k = lbl_80266704[3].bits[1] << 4 >> 28;
                if (fn_8006F5AC(0) >= tbl.v[k]) {
                    fn_8006F5E4(0, -tbl.v[k]);
                    fn_80051048(lbl_802659F4.unk14);
                    fn_8006AE04(0, 0x12B, 1);
                    if (k != 0) {
                        p = lbl_802F2844->unk0;
                        store_menu_6F(p, 0x2F);
                    } else {
                        p = lbl_802F2844->unk0;
                        store_menu_6F(p, 0x2C);
                    }
                    if (k < 11) {
                        lbl_80266704[3].bits[1] &= ~0x0F000000;
                        lbl_80266704[3].bits[1] |= (k + 1) << 24;
                    }
                } else {
                    p = lbl_802F2844->unk0;
                    store_menu_6F(p, 0x47);
                }
            } else {
                store_menu_6F(o, 0x2D);
            }
            ((Obj77 *)lbl_802F2844->unk0)->unkBA = 0;
        } else {
            TAIL77()
            TAIL77B()
        }
        break;
    }
    case 0x9B: {
        Obj77 *o = lbl_802F2844->unk0;
        if (o->unkBA == 1 && sel != (u32)-1) {
            if (sel == 0) {
                o->unkB8 = 9;
                o->unkBC = 3;
                o->unkBE = 0;
                o->unkC0 = 0;
                mcOrBits(lbl_80211B80[2], 0x20000);
            } else {
                o->unkB8 = 9;
                o->unkBC = 4;
                o->unkBE = 0;
                o->unkC0 = 0;
                mcOrBits(lbl_80211B80[2], 0x40000);
            }
            ((Obj77 *)lbl_802F2844->unk0)->unkBA = 0;
        } else {
            TAIL77()
            TAIL77B()
        }
        break;
    }
    case 0x9C: {
        Obj77 *o = lbl_802F2844->unk0;
        if (o->unkBA == 1 && sel != (u32)-1) {
            if (sel == 0) {
                o->unkB8 = 9;
                o->unkBC = 8;
                o->unkBE = 0;
                o->unkC0 = 0;
                mcOrBits(lbl_80211B80[2], 0x80000);
            } else {
                o->unkB8 = 9;
                o->unkBC = 9;
                o->unkBE = 0;
                o->unkC0 = 0;
                mcOrBits(lbl_80211B80[2], 0x100000);
            }
            ((Obj77 *)lbl_802F2844->unk0)->unkBA = 0;
        } else {
            TAIL77()
            TAIL77B()
        }
        break;
    }
    case 2:
    case 3:
    case 0x99:
        if (lbl_802F2844->unk5 != 3) {
            TAIL77()
        }
        TAIL77B()
        break;
    case 1:
    case 0x69:
    case 0x6B:
        break;
    }
    for (j = 0; j < 4; j++) {
        ((Obj77 **)&lbl_80266198)[j] = NULL;
    }
    lbl_80211B80[0xA] = 0;
}




typedef struct {
    u8 b0;
    u8 pad1;
    u8 f7 : 1;
    u8 f6 : 1;
    u8 f5 : 1;
    u8 fpad : 5;
    u8 pad3[0x3D];
} Flg77;

extern s32 fn_80016304(Obj77 *, s32);
extern s16 fn_80016240(Obj77 *);
extern void fn_8004D330(s32, s32, Obj77 *);
extern void fn_8007F850(Obj77 *, s32);
extern void fn_800748D8(Obj77 *);
extern void fn_80009410(void);
extern void fn_800093D0(void);

static inline u32 Face77(Link77 *l, Obj77 *pl) {
    Obj77 *o;
    Obj77 *e;

    if (((Obj77 *)l->unk0)->unk48 != 1) {
        return 0;
    }
    if (fn_80016304(l->unk0, 0xD) == 0) {
        return 0;
    }
    ((Obj77 *)l->unk0)->unkB8 = 0x13;
    ((Obj77 *)l->unk0)->unkBC = l->unk4;
    ((Obj77 *)l->unk0)->unkBE = l->unk5;
    ((Obj77 *)l->unk0)->unkC0 = l->unk6;
    ((Obj77 *)l->unk0)->unkC2 = ((Obj77 *)l->unk0)->unk48;
    ((Obj77 *)l->unk0)->unkEC = (u32)pl;
    o = l->unk0;
    e = (Obj77 *)o->unkEC;
    ((Obj77 *)l->unk0)->unk30.y = fn_8000B924(fn_8000BBF8(e->unk0.x - o->unk0.x, e->unk0.z - o->unk0.z));
    o = l->unk0;
    if (o->unk18.y > o->unk30.y) {
        fn_80006174(o, 0xD, 1, 1, 0);
    } else {
        fn_80006174(o, 0xE, 1, 1, 0);
    }
    return 1;
}

static inline u32 mcBits(u8 s) {
    return lbl_80266704[s].bits[0];
}

/* Two consecutive default-labelled cases (2, 3) inside the 1..0x61 gap give the original `blt default; b default`
   leaf (as OSGetFontEncode's VI_PAL.. labels do); a single extra label becomes a pivot or flips the branch. */
s32 fn_8007C910(Obj77 *arg0) {
    u8 *t = fn_800163DC(arg0);
    Link77 *l;
    Obj77 *pl;
    s32 d;

    if (lbl_802F2844 == NULL || fn_80025BDC() != 0) {
        return 0;
    }
    if (t[0x288] == 1) {
        return 0;
    }
    if (arg0->unkA0 <= 0) {
        return 0;
    }
    if (fn_80075C4C(arg0) == 0) {
        return 0;
    }
    if (arg0->unkC0 != 0) {
        return 0;
    }
    if ((*(u8 **)(t + 0x278))[0xDC] == 0xB) {
        if (t[0] == 6) {
            return 0;
        }
    } else if (t[0] == 8) {
        return 0;
    }
    if (*(u32 *)(t + 0x10C) & 0x100) {
        l = lbl_802F2844;
        switch (l->unk5) {
        case 1:
            if (Face77(l, &lbl_80211C18[400])) {
                lbl_80266198.unk0 = lbl_802F2844->unk0;
                lbl_802F2840 = 1;
                fn_80075BA0(&lbl_80211C18[400]);
            } else {
                fn_8008E6D0(lbl_802F2844->unk6);
            }
            break;
        case 0x64:
            if (((Obj77 *)l->unk0)->unk48 != 2 || fn_80016388(l->unk0) != 0) {
                d = fn_80016240(arg0) - arg0->unkA0;
                fn_80006174(lbl_802F2844->unk0, 1, 1, 1, 0);
                ((Obj77 *)lbl_802F2844->unk0)->unkB8 = 1;
                pl = &lbl_80211C18[400];
                ((Obj77 *)lbl_802F2844->unk0)->unkBA = 0;
                fn_8007F850(pl, 0x64);
                fn_8009AB70(0x24, 0x5A, 0x3F, 0);
                fn_8004D330(1, d, arg0);
                fn_80075BA0(pl);
                lbl_802F2840 = 1;
                ((Obj77 *)lbl_802F2844->unk0)->unkBA = 10;
            }
            break;
        case 0x62:
            fn_80009410();
            break;
        case 0x63:
            fn_800093D0();
            break;
        case 0xC8:
            fn_80075BA0(arg0);
            lbl_80266198.unk0 = lbl_802F2844->unk0;
            lbl_80266198.unk0->unkB8 = 3;
            fn_80006174(lbl_80266198.unk0, 1, 1, 1, 0);
            fn_80045240(lbl_80266198.unk0, 0);
            lbl_80266198.unk0->unkBC = 0;
            lbl_802F2840 = 1;
            break;
        case 0xCA:
            fn_800748D8(arg0);
            fn_80006174(lbl_802F2844->unk0, 1, 1, 1, 0);
            ((Obj77 *)lbl_802F2844->unk0)->unkB8 = 6;
            lbl_802F2840 = 1;
            break;
        case 0x66:
        case 0x6C:
            fn_800748D8(arg0);
            fn_80006174(lbl_802F2844->unk0, 1, 1, 1, 0);
            ((Obj77 *)lbl_802F2844->unk0)->unkB8 = 6;
            lbl_80266198.unk0 = (Obj77 *)lbl_802F2844->unk0 + 1;
            fn_80006174(lbl_80266198.unk0, 1, 1, 1, 0);
            lbl_80266198.unk0->unkB8 = 7;
            if (lbl_802F2844->unk5 == 0x6C) {
                fn_800A17C4(lbl_80266198.unk0, lbl_802F2844->unk4 + 0x14A8);
            } else {
                fn_800A17C4(lbl_80266198.unk0, lbl_802F2844->unk4 + 5000);
            }
            lbl_802F2840 = 1;
            break;
        case 0x6A:
            fn_80075BA0(arg0);
            lbl_80266198.unk0 = lbl_802F2844->unk0;
            fn_80006174(lbl_80266198.unk0, 3, 1, 1, 0);
            lbl_80266198.unk0->unkB8 = 7;
            fn_800A17C4(lbl_80266198.unk0, lbl_802F2844->unk4 + 5000);
            fn_80045060(lbl_802F2844->unk4 + 1000);
            fn_8002572C(lbl_802F2844->unk4 + 1000);
            lbl_80211B80[0xA] = 9;
            lbl_802F2840 = 1;
            break;
        case 0x65:
            fn_800748D8(arg0);
            fn_80006174(lbl_802F2844->unk0, 1, 1, 1, 0);
            ((Obj77 *)lbl_802F2844->unk0)->unkB8 = 6;
            lbl_80266198.unk0 = (Obj77 *)lbl_802F2844->unk0 + 1;
            fn_80006174(lbl_80266198.unk0, 1, 1, 1, 0);
            lbl_80266198.unk0->unkB8 = 8;
            lbl_802F2840 = 1;
            break;
        case 0x67:
            fn_800748D8(arg0);
            fn_80006174(lbl_802F2844->unk0, 1, 1, 1, 0);
            ((Obj77 *)lbl_802F2844->unk0)->unkB8 = 6;
            lbl_80266198.unk0 = (Obj77 *)lbl_802F2844->unk0 + 1;
            fn_80006174(lbl_80266198.unk0, 1, 1, 1, 0);
            lbl_80266198.unk0->unkB8 = 8;
            lbl_802F2840 = 1;
            break;
        case 0x96:
            if (l->unk0 == &lbl_80211C18[154]) {
                fn_80006174(&lbl_80211C18[140], 1, 1, 1, 0);
                fn_80006174(&lbl_80211C18[141], 1, 1, 1, 0);
            } else if (l->unk0 == &lbl_80211C18[208]) {
                if (*(u8 *)&lbl_80266704[lbl_80211B80[2]] != 0) {
                    fn_80006174(&lbl_80211C18[200], 1, 1, 1, 0);
                    fn_80006174(&lbl_80211C18[201], 1, 1, 1, 0);
                } else {
                    fn_80006174(&lbl_80211C18[200], 2, 1, 1, 0);
                    fn_80006174(&lbl_80211C18[201], 2, 1, 1, 0);
                }
            } else if (l->unk0 == &lbl_80211C18[209]) {
                if (*(u8 *)&lbl_80266704[lbl_80211B80[2]] != 0) {
                    fn_80006174(&lbl_80211C18[198], 2, 1, 1, 0);
                    fn_80006174(&lbl_80211C18[199], 2, 1, 1, 0);
                } else {
                    fn_80006174(&lbl_80211C18[198], 1, 1, 1, 0);
                    fn_80006174(&lbl_80211C18[199], 1, 1, 1, 0);
                    fn_80009F10(&lbl_80211C18[14]);
                }
            } else if (l->unk0 == &lbl_80211C18[223]) {
                if (*(u8 *)&lbl_80266704[lbl_80211B80[2]] != 0) {
                    fn_80006174(&lbl_80211C18[212], 1, 1, 1, 0);
                    fn_80006174(&lbl_80211C18[213], 1, 1, 1, 0);
                } else {
                    fn_80006174(&lbl_80211C18[212], 2, 1, 1, 0);
                    fn_80006174(&lbl_80211C18[213], 2, 1, 1, 0);
                }
            }
            lbl_802F2844->unk0 = NULL;
            break;
        case 0x98:
            fn_80006174(l->unk0, 1, 1, 1, 0);
            ((Obj77 *)lbl_802F2844->unk0)->unkB8 = 0x10;
            ((Obj77 *)lbl_802F2844->unk0)->unkBA = 0;
            ((Obj77 *)lbl_802F2844->unk0)->unkBC = 0;
            fn_80075BA0(arg0);
            lbl_802F2840 = 1;
            break;
        case 0x99:
            if (*(u8 *)&lbl_80266704[lbl_80211B80[2]] == 0) {
                f32 dz = lbl_802F2768->unk0.z - ((Obj77 *)l->unk0)->unk0.z;
                f32 dx = lbl_802F2768->unk0.x - ((Obj77 *)l->unk0)->unk0.x;
                if (dx * dx + dz * dz < 64000000.0f) {
                    s32 i;
                    fn_80082B90(0xB, 1, 0, &lbl_80211C18[4]);
                    fn_80075BA0(&lbl_80211C18[400]);
                    lbl_802F2840 = 1;
                    ((Flg77 *)lbl_80266704)[12].f7 = 1;
                    ((Flg77 *)lbl_80266704)[11].b0 = 1;
                    ((Flg77 *)lbl_80266704)[12].f5 = 1;
                    for (i = 0; i < 0x5A; i++) {
                        if (i != 0xC && i != 0x12) {
                            ((Flg77 *)lbl_80266704)[i].f6 = 1;
                        }
                    }
                } else {
                    fn_80045060(l->unk4);
                    fn_8002572C(lbl_802F2844->unk4);
                    lbl_80211B80[0xA] = 9;
                    fn_80075BA0(&lbl_80211C18[400]);
                    lbl_802F2840 = 1;
                }
            }
            break;
        case 0x9A:
            fn_80077E10(l->unk0, l->unk4);
            fn_80075BA0(arg0);
            lbl_802F2840 = 1;
            break;
        case 0x9D:
            fn_80045060(l->unk4);
            fn_8002572C(lbl_802F2844->unk4);
            lbl_80211B80[0xA] = 9;
            fn_80075BA0(&lbl_80211C18[400]);
            lbl_802F2840 = 1;
            break;
        case 0x6E:
            lbl_80266198.unk0 = l->unk0;
            pl = &lbl_80211C18[400];
            lbl_802F2840 = 1;
            fn_80075BA0(pl);
            if (!Face77(lbl_802F2844, pl)) {
                fn_800774A8();
            }
            break;
        case 0x6F:
            lbl_80266198.unk0 = l->unk0;
            pl = &lbl_80211C18[400];
            lbl_802F2840 = 1;
            fn_80075BA0(pl);
            if (!Face77(lbl_802F2844, pl)) {
                Pick77();
            }
            break;
        case 0x9B:
            if (mcBits(lbl_80211B80[2]) & 0x20000) {
                l->unk4 = 4;
                ((Obj77 *)lbl_802F2844->unk0)->unkBA = 0;
            } else {
                ((Obj77 *)l->unk0)->unkBA = 1;
            }
            lbl_80266198.unk0 = lbl_802F2844->unk0;
            fn_80045060(lbl_802F2844->unk4);
            fn_8002572C(lbl_802F2844->unk4);
            lbl_80211B80[0xA] = 9;
            fn_80024BE0(lbl_802F2844->unk0);
            lbl_802F2840 = 1;
            fn_80075BA0(&lbl_80211C18[400]);
            break;
        case 0x9C:
            if (mcBits(lbl_80211B80[2]) & 0x80000) {
                l->unk4 = 9;
                ((Obj77 *)lbl_802F2844->unk0)->unkBA = 0;
            } else {
                ((Obj77 *)l->unk0)->unkBA = 1;
            }
            lbl_80266198.unk0 = lbl_802F2844->unk0;
            fn_80045060(lbl_802F2844->unk4);
            fn_8002572C(lbl_802F2844->unk4);
            lbl_80211B80[0xA] = 9;
            fn_80024BE0(lbl_802F2844->unk0);
            lbl_802F2840 = 1;
            fn_80075BA0(&lbl_80211C18[400]);
            break;
        case 2:
        case 3:
        case 0x97:
        default:
            ((Obj77 *)l->unk0)->unkBA = 0;
            lbl_80266198.unk0 = lbl_802F2844->unk0;
            pl = &lbl_80211C18[400];
            lbl_802F2840 = 1;
            fn_80075BA0(pl);
            if (!Face77(lbl_802F2844, pl)) {
                fn_80045060(lbl_802F2844->unk4);
                fn_8002572C(lbl_802F2844->unk4);
                lbl_80211B80[0xA] = 9;
                fn_80024BE0(lbl_802F2844->unk0);
            }
            break;
        }
    }
    return 0;
}

#define AWRAP77(a)                                                                                              \
    ((3.141592f + (a)) >= lbl_802F43B4[0] ? (a) - 6.283184f * (s32)((3.141592f + (a)) / 6.283184f)             \
                                          : 6.283184f + ((a) - 6.283184f * (s32)((3.141592f + (a)) / 6.283184f)))

#define FACING77(L, FAIL)                                                                    \
    {                                                                                        \
        Obj77 *t = (L)->unk0;                                                                \
        f32 a;                                                                               \
        f32 dx = t->unk0.x - o->unk0.x;                                                      \
        f32 dy = t->unk0.y - o->unk0.y;                                                      \
        f32 dz = t->unk0.z - o->unk0.z;                                                      \
        f32 nz;                                                                              \
        if ((dy < lbl_802F43B4[0] ? -dy : dy) > 2000.0f || dx * dx + dz * dz > (L)->unk8) {  \
            FAIL;                                                                            \
        }                                                                                    \
        a = AWRAP77(fn_8000BBF8(dx, dz) - o->unk18.y);                                       \
        if (a < lbl_802F43B4[0]) {                                                           \
            a = -a;                                                                          \
        }                                                                                    \
        if (a > 1.308997f) {                                                                 \
            FAIL;                                                                            \
        }                                                                                    \
        dx = -dx;                                                                            \
        nz = -dz;                                                                            \
        a = AWRAP77(fn_8000BBF8(dx, nz) - ((Obj77 *)(L)->unk0)->unk18.y);                    \
        if (a < lbl_802F43B4[0]) {                                                           \
            a = -a;                                                                          \
        }                                                                                    \
        if (a > (L)->unkC) {                                                                 \
            FAIL;                                                                            \
        }                                                                                    \
    }

/* second copy: same body, different declaration order (register allocation differs per caller) */
#define FACING77B(L, FAIL)                                                                   \
    {                                                                                        \
        Obj77 *t = (L)->unk0;                                                                \
        f32 a;                                                                               \
        f32 dz, dy, dx;                                                                      \
        f32 nz;                                                                              \
        dx = t->unk0.x - o->unk0.x;                                                          \
        dy = t->unk0.y - o->unk0.y;                                                          \
        dz = t->unk0.z - o->unk0.z;                                                          \
        if ((dy < lbl_802F43B4[0] ? -dy : dy) > 2000.0f || dx * dx + dz * dz > (L)->unk8) {  \
            FAIL;                                                                            \
        }                                                                                    \
        a = AWRAP77(fn_8000BBF8(dx, dz) - o->unk18.y);                                       \
        if (a < lbl_802F43B4[0]) {                                                           \
            a = -a;                                                                          \
        }                                                                                    \
        if (a > 1.308997f) {                                                                 \
            FAIL;                                                                            \
        }                                                                                    \
        dx = -dx;                                                                            \
        nz = -dz;                                                                            \
        a = AWRAP77(fn_8000BBF8(dx, nz) - ((Obj77 *)(L)->unk0)->unk18.y);                    \
        if (a < lbl_802F43B4[0]) {                                                           \
            a = -a;                                                                          \
        }                                                                                    \
        if (a > (L)->unkC) {                                                                 \
            FAIL;                                                                            \
        }                                                                                    \
    }

extern void fn_8004506C(u8);

s32 fn_8007DA20(Obj77 *o) {
    Link77 *l;

    if (lbl_802F2840 != 0) {
        return 0;
    }
    if (fn_80075C4C(o) == 0) {
        return 0;
    }
    if (o->unkC0 != 0) {
        return 0;
    }
    if (lbl_802F2844 == NULL) {
        for (l = lbl_802661D0; l != &lbl_802661D0[0x40]; l++) {
            if (l->unk0 != NULL && l->unk7 == 0) {
                FACING77(l, continue)
                fn_8004506C(l->unk5);
                lbl_802F2844 = l;
                return 1;
            }
        }
        return 0;
    }
    if (lbl_802F2844->unk0 == NULL) {
        lbl_802F2844 = NULL;
        return 0;
    }
    FACING77B(lbl_802F2844, lbl_802F2844 = NULL; return 0)
    fn_8004506C(lbl_802F2844->unk5);
    return 1;
}

Link77 *fn_8007E0E4(void *o) {
    Link77 *l;

    for (l = lbl_802661D0; l != &lbl_802661D0[0x40]; l++) {
        if (l->unk0 == o) {
            return l;
        }
    }
    return NULL;
}

s32 fn_8007E128(void) {
    s32 n = 0;
    Link77 *l;

    for (l = lbl_802661D0; l != &lbl_802661D0[0x40]; l++) {
        if (l->unk0 != NULL && (l->unk5 == 0xC8 || l->unk5 == 0xC9 || l->unk5 == 0xCA)) {
            n++;
        }
    }
    return n;
}
