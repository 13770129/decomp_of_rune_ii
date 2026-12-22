#include "types.h"

typedef struct {
    s16 unk0;
    s16 unk2;
    s32 unk4;
} unkStruct;

typedef struct {
    u16 unk0;
    u16 unk2;
    s32 unk4;
} EntU_80096C34;

typedef struct {
    u8 pad0[0x12];
    u16 next;
    u8 pad14;
    u8 sub;
} Desc_80096C34;

typedef struct {
    u32 data;
    u32 unk4;
    u16 prev;
    u16 from;
    u8 mode;
    u8 sub;
    u8 padE[2];
    void (*cb)(s16, s16, s32);
} Param_80096C34;

typedef struct {
    void *unk0;
    u32 unk4[6];
    Desc_80096C34 *unk1C;
    u32 unk20;
    u8 unk24;
    u8 pad25;
    u16 unk26;
    u16 unk28;
    u16 unk2A;
    u32 unk2C;
    u32 unk30;
    void (*fnI[6])(Desc_80096C34 *, Param_80096C34 *);
    void (*fnA[6])(void);
    s32 (*fnB[6])(u16, u16, s32);
    void (*fnC[6])(void *);
    u32 pad94;
} Menu_80096C34;

typedef struct {
    u16 unk0;
    u16 unk2;
    void *unk4;
    u8 tex[0x20];
    struct Obj_80096C34 *unk28;
    f32 unk2C;
    f32 unk30;
    f32 unk34;
} Tex_80096C34;

typedef struct Obj_80096C34 {
    f32 x;
    f32 y;
    f32 z;
    u8 padC[0x60 - 0xC];
    f32 unk60;
    f32 unk64;
    u8 pad68[0x70 - 0x68];
    f32 unk70;
    f32 unk74;
    u8 pad78[0x8C - 0x78];
    f32 unk8C;
} Obj_80096C34;

extern void *fn_80005FB8(s32);
extern void fn_80006074(void *);
extern void *fn_800060A0(u32);
extern void *memset(void *, s32, u32);
extern u32 GXGetTexBufferSize(u16, u16, u32, u8, u8);
extern void GXInitTexObj(void *, void *, u16, u16, s32, s32, s32, u8);
extern void GXInitTexObjUserData(void *, u32);
extern void fn_80083350(void);
extern void fn_80061610(void);

typedef struct {
    f32 x, y, z;
} Vec_80096C34;

typedef struct {
    u8 r, g, b, a;
} Color_80096C34;

extern void GXSetChanMatColor(s32, Color_80096C34);

__declspec(section ".rodata") Vec_80096C34 lbl_8015D5B8 = {0.0f, 1.0f, 0.0f};
__declspec(section ".rodata") Vec_80096C34 lbl_8015D5C4 = {-0.1f, 0.995f, 0.0f};
u8 lbl_802F2540[8] = {0x1E, 0x21, 0x24, 0x27, 0x2A, 0x2D, 0x30, 0x33};
u8 lbl_802F2548[8] = {0, 1, 2, 3, 4, 5, 6, 7};
const char lbl_8015D5D0[] = "Shop_jp.mel";
const char lbl_8015D5DC[] = "game/menu";

extern Tex_80096C34 lbl_8027E1C8[24];
#pragma cplusplus on
static u16 lbl_8027E708[16];
static EntU_80096C34 lbl_8027E728[8];
static Menu_80096C34 lbl_8027E768;
f32 lbl_802F28C8;
u32 lbl_802F28CC;
s32 lbl_802F28D0;
s32 lbl_802F28D4;
#pragma cplusplus reset
void fn_80096C34_bss(void);
#define HIT_80096C34(o, p) (!((o)->unk60 > (p)->x + 4.0f * (p)->unk8C) && !((o)->unk64 < (p)->x - 4.0f * (p)->unk8C) && !((o)->unk70 > (p)->z + 4.0f * (p)->unk8C) && !((o)->unk74 < (p)->z - 4.0f * (p)->unk8C))

static inline f32 SqrtF_80096C34(f32 x) {
    static const double _half = .5;
    static const double _three = 3.0;
    volatile f32 y;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        y = (f32)(x * guess);
        x = y;
    }
    return x;
}

static inline void Sq2(f32 *px) {
    static const double _half = .5;
    static const double _three = 3.0;
    volatile f32 y;
    f32 x = *px;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        y = (f32)(x * guess);
        *px = y;
    }
}
extern f32 lbl_8016E918[12];
extern void GXLoadTexObj(void *, u32);
extern void fn_800A1694(s32, u32);
extern void fn_800586A8(void *, void *, f32);
extern void fn_800587E8(void *, void *, f32);
extern void fn_80058928(void *, void *, f32, f32, f32);
extern f32 fn_8000BBF8(f32, f32);
extern void PSMTXConcat(void *, void *, void *);
extern void GXLoadTexMtxImm(void *, u32, s32);
void fn_80096C34(Obj_80096C34 *o, f32 (*m)[4], u8 skip);

s32 fn_80096F6C(Obj_80096C34 *o);


typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 pad3[0x40 - 3];
} Mode_80096C34;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Cnt_80096C34;

typedef struct {
    u8 pad0[0x48];
    u16 unk48;
    u8 pad4A[0x50 - 0x4A];
    f32 unk50;
    u8 pad54[0x5C - 0x54];
    f32 unk5C;
    u8 pad60[0x8C - 0x60];
    f32 unk8C;
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93;
    u8 unk94;
    u8 pad95[0xAC - 0x95];
    u8 unkAC;
    u8 padAD[0x110 - 0xAD];
} Unit110_80096C34;

extern Mode_80096C34 lbl_80211B80;
extern u8 lbl_80211C18[];
extern Cnt_80096C34 *lbl_802F2700;
extern u8 *lbl_802F2750;
extern void fn_8007FF00(void);
extern void GXSetScissor(u32, u32, u32, u32);
extern void GXSetZMode(s32, s32, s32);
extern void GXSetBlendMode(s32, s32, s32, s32);
extern void GXSetChanCtrl(s32, s32, s32, s32, s32, s32, s32);
extern void GXSetViewport(f32, f32, f32, f32, f32, f32);
extern u32 fn_80023ACC(void *, f32);
extern s32 fn_800785F8(void *);
void fn_8009700C(Unit110_80096C34 *o, void *eye, u32 mode);

static inline void Cast_80096C34(Unit110_80096C34 *o) {
    if (lbl_80211B80.unk2 != 4) {
        fn_8009700C(o, lbl_802F2750 + 0x314, 0);
    } else if (fn_800785F8(o) == 0) {
        fn_8009700C(o, lbl_802F2750 + 0x314, 0);
    }
}

extern u8 *lbl_802F24C8;
extern void GXSetChanMatColor(s32, Color_80096C34);
extern void C_MTXFrustum(void *, f32, f32, f32, f32, f32, f32);
extern void GXSetProjection(void *, s32);
extern void C_MTXLookAt(void *, void *, const Vec_80096C34 *, void *);
extern void fn_80020338(void *);
extern void GXSetTexCopySrc(u16, u16, u16, u16);
extern void GXSetTexCopyDst(u16, u16, s32, u8);
extern void GXCopyTex(void *, u8);
extern void fn_80117780(void);
void fn_8009700C(Unit110_80096C34 *o, void *eye, u32 mode);




static inline void ClearTex_80096C34(void) {
    Tex_80096C34 *t = lbl_8027E1C8;
    u32 k;

    for (k = 0; k < 24; k++, t++) {
        t->unk0 = 0;
    }
}
void fn_80097454(void);

void fn_800978DC(void);

void fn_80097934(void);

void fn_800979F0(s16 arg0, s16 arg1, s32 arg2);

s32 fn_80097A24(void);


static inline u16 GetPrev_80096C34(s32 c) {
    if (c <= 1) {
        return 0xFFFF;
    }
    return lbl_8027E708[c - 2];
}

static inline u16 Nav_80096C34(u16 next) {
    do {
        if (next == 0xFFFF) {
            next = 0xFFFF;
            break;
        }
        if (next == 0xD) {
            if (lbl_802F28D0 <= 0) {
                next = 0xFFFF;
                break;
            }
            lbl_8027E708[--lbl_802F28D0] = next = 0xFFFF;
            if (lbl_802F28D0 <= 0) {
                return next;
            }
            next = lbl_8027E708[lbl_802F28D0 - 1];
            break;
        }
        if (next > 6) {
            next = (u16)(next - 7);
            while (lbl_802F28D0 > 0) {
                lbl_8027E708[--lbl_802F28D0] = 0xFFFF;
                if (next == lbl_8027E708[lbl_802F28D0 - 1]) {
                    return next;
                }
            }
            next = 0xFFFF;
            break;
        }
        if (lbl_802F28D0 >= 16) {
            return next;
        }
        lbl_8027E708[lbl_802F28D0++] = next;
    } while (0);
    return next;
}
s32 fn_80097ABC(void);


static inline void ResetMenu_80096C34(void) {
    lbl_8027E768.unk28 = 0;
    lbl_8027E768.unk2A = 0;
    lbl_8027E768.unk24 = 0;
    lbl_8027E768.unk26 = 0;
    lbl_8027E768.unk2C = 0;
    lbl_8027E768.unk30 = 0;
}

static inline void Reset_80096C34(void) {
    memset(lbl_8027E728, 0, 0x40);
    lbl_802F28D4 = 0;
    memset(lbl_8027E708, 0xFFFF, 0x20);
    lbl_802F28D0 = 0;
}
void fn_80097DC4(u8 mode, u16 id);

void fn_80097F78(void);


extern void DVDChangeDir(const char *);
extern void fn_80017D70(const char *, void *);
extern u32 fn_800EB774(void);
extern u32 fn_800E4BE8(void);
extern u32 fn_800ED16C(void);
extern u32 fn_800E6A38(void);
extern u32 fn_800E8424(void);
extern u32 fn_800EA2FC(void);
extern void fn_800EB9E4(Desc_80096C34 *, Param_80096C34 *);
extern void fn_800E53C8(Desc_80096C34 *, Param_80096C34 *);
extern void fn_800EDA60(Desc_80096C34 *, Param_80096C34 *);
extern void fn_800E744C(Desc_80096C34 *, Param_80096C34 *);
extern void fn_800E8B88(Desc_80096C34 *, Param_80096C34 *);
extern void fn_800EACD4(Desc_80096C34 *, Param_80096C34 *);
extern void fn_800EB94C(void);
extern void fn_800E52E0(void);
extern void fn_800ED948(void);
extern void fn_800E7348(void);
extern void fn_800E8A88(void);
extern void fn_800EABC8(void);
extern s32 fn_800EB7E0(u16, u16, s32);
extern s32 fn_800E4C80(u16, u16, s32);
extern s32 fn_800ED228(u16, u16, s32);
extern s32 fn_800E6AE8(u16, u16, s32);
extern s32 fn_800E84BC(u16, u16, s32);
extern s32 fn_800EA3C0(u16, u16, s32);
extern void fn_800EB77C(void *);
extern void fn_800E4BF0(void *);
extern void fn_800ED178(void *);
extern void fn_800E6A40(void *);
extern void fn_800E842C(void *);
extern void fn_800EA304(void *);


static inline void SetHdr_80096C34(u32 *hdr) {
    u32 *o;
    u32 i;

    lbl_8027E768.unk0 = hdr;
    o = hdr + 2;
    for (i = 0; i < 6; i++, o++) {
        lbl_8027E768.unk4[i] = (u32)hdr + *o;
    }
}
void fn_80098028(void);


typedef struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    s32 unk4;
    u8 unk8[0x8C - 0x8];
    u16 unk8C;
    u8 pad8E[2];
} Slot_80096C34;

typedef struct {
    u8 pad0[0x33C0];
    Slot_80096C34 slots[32];
} Fx_80096C34;

extern Fx_80096C34 lbl_8027E800;
extern void fn_8009AB24(void *);
extern void fn_80099424(void *);
void fn_80098330(u16 id);


typedef struct {
    u8 pad0[0xDC];
    u8 unkDC;
} Info_80096C34;

typedef struct {
    u8 pad0[0xB0];
    u32 unkB0;
} Unit_80096C34;

extern Info_80096C34 *fn_80016428(void *);
s32 fn_80098438(Unit_80096C34 *u, u16 id, u16 *out);

Slot_80096C34 *fn_8009889C(void);



Slot_80096C34 *fn_8009889C(void) {
    Slot_80096C34 *p;

    for (p = lbl_8027E800.slots; p != &lbl_8027E800.slots[32]; p++) {
        if (p->unk0 == 0) {
            return p;
        }
    }
    return NULL;
}


s32 fn_80098438(Unit_80096C34 *u, u16 id, u16 *out) {
    Info_80096C34 *inf = fn_80016428(u);
    u32 f;

    if (inf == NULL) {
        return 0;
    }
    if (inf->unkDC != 0xB) {
        return 0;
    }
    f = u->unkB0;
    if ((f & 0x20) || (f & 0x400)) {
        switch (id) {
        case 0x9CAE:
            *out = 0x9CCF;
            return 1;
        case 0x9CAF:
            *out = 0x9CD0;
            return 1;
        case 0x9CB2:
            *out = 0x9CC9;
            return 1;
        case 0x9CB3:
            *out = 0x9CCA;
            return 1;
        case 0x9CC1:
            *out = 0x9CD3;
            return 1;
        case 0xAC4E:
            *out = 0xAC6F;
            return 1;
        case 0xAC4F:
            *out = 0xAC70;
            return 1;
        case 0xAC52:
            *out = 0xAC69;
            return 1;
        case 0xAC53:
            *out = 0xAC6A;
            return 1;
        case 0xAC61:
            *out = 0xAC73;
            return 1;
        }
    } else if (f & 0x40) {
        switch (id) {
        case 0x9CAE:
        case 0x9CB2:
            *out = 0x9CCD;
            return 1;
        case 0x9CAF:
        case 0x9CB3:
            *out = 0x9CCE;
            return 1;
        case 0xAC4E:
        case 0xAC52:
            *out = 0xAC6D;
            return 1;
        case 0xAC4F:
        case 0xAC53:
            *out = 0xAC6E;
            return 1;
        }
    } else if (f & 0x1000) {
        switch (id) {
        case 0x9CAE:
        case 0x9CB2:
            *out = 0x9CD7;
            return 1;
        case 0x9CAF:
        case 0x9CB3:
            *out = 0x9CD8;
            return 1;
        case 0xAC4E:
        case 0xAC52:
            *out = 0xAC77;
            return 1;
        case 0xAC4F:
        case 0xAC53:
            *out = 0xAC78;
            return 1;
        }
    } else if (f & 0x800) {
        switch (id) {
        case 0x9CAE:
        case 0x9CB2:
            *out = 0x9CDF;
            return 1;
        case 0x9CAF:
        case 0x9CB3:
            *out = 0x9CE0;
            return 1;
        case 0xAC4E:
        case 0xAC52:
            *out = 0xAC7F;
            return 1;
        case 0xAC4F:
        case 0xAC53:
            *out = 0xAC80;
            return 1;
        }
    }
    return 0;
}

void fn_80098330(u16 id) {
    s32 i;

    for (i = 0; i < 32; i++) {
        u8 st = lbl_8027E800.slots[i].unk0;

        if (st != 0 && lbl_8027E800.slots[i].unk8C == id && lbl_8027E800.slots[i].unk1 == 0) {
            if (st == 1) {
                fn_8009AB24(&lbl_8027E800.slots[i].unk4);
                lbl_8027E800.slots[i].unk0 = 0;
                lbl_8027E800.slots[i].unk2 = 0;
                lbl_8027E800.slots[i].unk4 = -1;
            } else if (st == 2) {
                fn_8009AB24(&lbl_8027E800.slots[i].unk4);
                fn_80099424(lbl_8027E800.slots[i].unk8);
                lbl_8027E800.slots[i].unk0 = 0;
                lbl_8027E800.slots[i].unk2 = 0;
                lbl_8027E800.slots[i].unk4 = -1;
            }
            lbl_8027E800.slots[i].unk1 = 0;
            lbl_8027E800.slots[i].unk8C = 0;
        }
    }
}

void fn_80098028(void) {
    u32 *hdr;
    u32 sz[6];
    u32 *o;
    u32 i;
    s32 k;
    u32 max2;
    u32 max;

    DVDChangeDir(lbl_8015D5DC);
    memset(&lbl_8027E768, 0, 0x94);
    fn_80017D70(lbl_8015D5D0, &hdr);
    SetHdr_80096C34(hdr);
    max = 0;
    sz[0] = (fn_800EB774() + 0x1F) & ~0x1F;
    sz[1] = (fn_800E4BE8() + 0x1F) & ~0x1F;
    sz[2] = (fn_800ED16C() + 0x1F) & ~0x1F;
    sz[3] = (fn_800E6A38() + 0x1F) & ~0x1F;
    sz[4] = (fn_800E8424() + 0x1F) & ~0x1F;
    sz[5] = (fn_800EA2FC() + 0x1F) & ~0x1F;
    for (k = 0; k < 6; k++) {
        if (max < sz[k]) {
            max = sz[k];
        }
    }
    sz[0] = 0x20;
    sz[1] = 0x20;
    sz[2] = 0x20;
    sz[3] = 0x20;
    sz[4] = 0x20;
    sz[5] = 0x20;
    for (k = 0; k < 6; k++) {
        max2 = max;
        if (max < sz[k]) {
            max2 = sz[k];
        }
    }
    lbl_8027E768.unk1C = (Desc_80096C34 *)fn_800060A0(max + max2);
    lbl_8027E768.unk20 = (u32)lbl_8027E768.unk1C + max;
    lbl_8027E768.fnI[0] = fn_800EB9E4;
    lbl_8027E768.fnA[0] = fn_800EB94C;
    lbl_8027E768.fnB[0] = fn_800EB7E0;
    lbl_8027E768.fnC[0] = fn_800EB77C;
    lbl_8027E768.fnI[1] = fn_800E53C8;
    lbl_8027E768.fnA[1] = fn_800E52E0;
    lbl_8027E768.fnB[1] = fn_800E4C80;
    lbl_8027E768.fnC[1] = fn_800E4BF0;
    lbl_8027E768.fnI[2] = fn_800EDA60;
    lbl_8027E768.fnA[2] = fn_800ED948;
    lbl_8027E768.fnB[2] = fn_800ED228;
    lbl_8027E768.fnC[2] = fn_800ED178;
    lbl_8027E768.fnI[3] = fn_800E744C;
    lbl_8027E768.fnA[3] = fn_800E7348;
    lbl_8027E768.fnB[3] = fn_800E6AE8;
    lbl_8027E768.fnC[3] = fn_800E6A40;
    lbl_8027E768.fnI[4] = fn_800E8B88;
    lbl_8027E768.fnA[4] = fn_800E8A88;
    lbl_8027E768.fnB[4] = fn_800E84BC;
    lbl_8027E768.fnC[4] = fn_800E842C;
    lbl_8027E768.fnI[5] = fn_800EACD4;
    lbl_8027E768.fnA[5] = fn_800EABC8;
    lbl_8027E768.fnB[5] = fn_800EA3C0;
    lbl_8027E768.fnC[5] = fn_800EA304;
    fn_80061610();
    ResetMenu_80096C34();
    Reset_80096C34();
    DVDChangeDir("../..");
}

void fn_80097F78(void) {
    Menu_80096C34 *m;
    s32 i;

    if (lbl_8027E768.unk0 != NULL) {
        fn_80006074(lbl_8027E768.unk0);
        lbl_8027E768.unk0 = NULL;
    }
    for (i = 0; i < 6; i++) {
        lbl_8027E768.unk4[i] = 0;
    }
    m = &lbl_8027E768;
    if (m->unk1C != NULL) {
        fn_80006074(m->unk1C);
        m->unk1C = NULL;
    }
    lbl_8027E768.unk20 = 0;
    memset(&lbl_8027E768, 0, 0x94);
}

void fn_80097DC4(u8 mode, u16 id) {
    Param_80096C34 prm;

    if (id >= 6 || mode >= 2) {
        lbl_8027E768.unk26 = 2;
        lbl_8027E768.unk30 = 0;
        fn_80083350();
        return;
    }
    ResetMenu_80096C34();
    lbl_8027E768.unk24 = mode;
    lbl_8027E768.unk28 = id;
    lbl_8027E768.unk2A = id;
    fn_80061610();
    Reset_80096C34();
    if (id != 0xFFFF && id != 0xD) {
        if (id > 6) {
            u16 n = id - 7;

            while (lbl_802F28D0 > 0) {
                lbl_8027E708[--lbl_802F28D0] = 0xFFFF;
                if (n == lbl_8027E708[lbl_802F28D0 - 1]) {
                    break;
                }
            }
        } else {
            lbl_8027E708[lbl_802F28D0++] = id;
        }
    }
    prm.data = lbl_8027E768.unk4[id];
    prm.unk4 = lbl_8027E768.unk20;
    prm.prev = 0xFFFF;
    prm.from = 0xFFFF;
    prm.mode = mode;
    prm.sub = 0;
    prm.cb = fn_800979F0;
    lbl_8027E768.fnI[id](lbl_8027E768.unk1C, &prm);
}

s32 fn_80097ABC(void) {
    s32 any;
    s32 i;
    s32 (*h)(u16, u16, s32);
    u16 next;
    Desc_80096C34 *d;
    Param_80096C34 prm;

    if (lbl_8027E768.unk0 == NULL) {
        return 1;
    }
    switch (lbl_8027E768.unk26) {
    case 1:
        lbl_8027E768.unk26 = 0;
        lbl_8027E768.unk30 = 0;
        break;
    case 2:
        return 1;
    case 0:
        break;
    }
    lbl_8027E768.fnA[lbl_8027E768.unk28]();
    h = lbl_8027E768.fnB[lbl_8027E768.unk28];
    for (i = any = 0; i < lbl_802F28D4; i++) {
        if (h(lbl_8027E728[i].unk0, lbl_8027E728[i].unk2, lbl_8027E728[i].unk4) != 0) {
            any = 1;
        }
    }
    lbl_802F28D4 = 0;
    if (h(0xFFFF, 0xFFFF, 0) != 0) {
        any = 1;
    }
    lbl_8027E768.unk2C++;
    lbl_8027E768.unk30++;
    if (any != 0) {
        d = lbl_8027E768.unk1C;
        next = Nav_80096C34(d->next);
        if (next == 0xFFFF) {
            lbl_8027E768.unk26 = 2;
            lbl_8027E768.unk30 = 0;
            fn_80083350();
        } else {
            prm.data = lbl_8027E768.unk4[next];
            prm.unk4 = lbl_8027E768.unk20;
            prm.prev = GetPrev_80096C34(lbl_802F28D0);
            prm.from = lbl_8027E768.unk28;
            prm.mode = lbl_8027E768.unk24;
            prm.sub = d->sub;
            prm.cb = fn_800979F0;
            lbl_8027E768.unk28 = next;
            lbl_8027E768.fnI[next](lbl_8027E768.unk1C, &prm);
            lbl_8027E768.unk26 = 1;
            lbl_8027E768.unk30 = 0;
        }
    }
    return 0;
}

s32 fn_80097A24(void) {
    void *p = fn_80005FB8(lbl_8027E768.unk24);

    if (lbl_8027E768.unk0 == NULL) {
        return 1;
    }
    switch (lbl_8027E768.unk26) {
    case 1:
        return 0;
    case 2:
        return 1;
    case 0:
        break;
    }
    lbl_8027E768.fnC[lbl_8027E768.unk28](p);
    return 0;
}

void fn_800979F0(s16 arg0, s16 arg1, s32 arg2) {
    s32 idx = lbl_802F28D4;

    if (idx < 8) {
        unkStruct *rec = &((unkStruct *)lbl_8027E728)[idx];

        lbl_802F28D4 = idx + 1;
        rec->unk0 = arg0;
        rec->unk2 = arg1;
        rec->unk4 = arg2;
    }
}

void fn_80097934(void) {
    Tex_80096C34 *t = lbl_8027E1C8;
    u32 i;
    u32 size = GXGetTexBufferSize(0x100, 0x100, 1, 0, 0);

    for (i = 0; i < 24; i++, t++) {
        t->unk0 = 0;
        t->unk4 = fn_800060A0(size);
        GXInitTexObj(t->tex, t->unk4, 0x100, 0x100, 1, 0, 0, 0);
        GXInitTexObjUserData(t->tex, i + 0x9C40);
    }
}

void fn_800978DC(void) {
    Tex_80096C34 *t = lbl_8027E1C8;
    u32 i;

    for (i = 0; i < 24; i++, t++) {
        fn_80006074(t->unk4);
    }
}

void fn_80097454(void) {
    Cnt_80096C34 *cnt = lbl_802F2700;
    Unit110_80096C34 *o;
    u32 i;

    lbl_802F28C8 += 0.034906585f;
    if (lbl_802F28C8 > 3.141592f) {
        lbl_802F28C8 -= 6.283184f;
    }
    fn_8007FF00();
    ClearTex_80096C34();
    lbl_802F28CC = 0;
    GXSetScissor(0, 0, 0x100, 0x100);
    GXSetZMode(1, 1, 1);
    GXSetBlendMode(0, 4, 5, 0);
    GXSetChanCtrl(4, 0, 0, 0, 1, 0, 2);
    GXSetViewport(0.0f, 0.0f, 256.0f, 256.0f, 0.0f, 1.0f);
    for (i = 0, o = (Unit110_80096C34 *)(lbl_80211C18 + 0x6A40); i < cnt->unkC; i++, o++) {
        if (o->unk90 != 0 && o->unk94 != 0 && fn_80023ACC(o, 30000.0f) != 1) {
            Cast_80096C34(o);
        }
    }
    if (lbl_80211B80.unk0 != 7) {
        for (i = 0, o = (Unit110_80096C34 *)(lbl_80211C18 + 0x1A900); i < 2; i++, o++) {
            if (o->unk90 != 0 && o->unk48 != 0x4D && o->unk48 != 0x50) {
                Cast_80096C34(o);
            }
        }
        for (i = 0, o = (Unit110_80096C34 *)(lbl_80211C18 + 0x1AB20); i < 100; i++, o++) {
            if (o->unk90 != 0 && o->unkAC == 0) {
                Cast_80096C34(o);
            }
        }
    } else {
        for (i = 0, o = (Unit110_80096C34 *)(lbl_80211C18 + 0x21560); i < 10; i++, o++) {
            if (o->unk90 != 0) {
                Cast_80096C34(o);
            }
        }
    }
    if (lbl_80211B80.unk0 == 0) {
        for (i = 0, o = (Unit110_80096C34 *)(lbl_80211C18 + 0x25740); i < 5; i++, o++) {
            if (o->unk90 != 0) {
                Cast_80096C34(o);
            }
        }
    }
    for (i = 0, o = (Unit110_80096C34 *)(lbl_80211C18 + 0x2C6D0); i < 8; i++, o++) {
        if (o->unk90 != 0) {
            Cast_80096C34(o);
        }
    }
}

/* NONMATCHING (100.0%, 7 lines): only the colour temp stack slots differ (c at 0x14 / arg copy at 0x10, orig swapped); decl order, block scope, inline helpers (all forms) tried */
void fn_8009700C(Unit110_80096C34 *o, void *eye, u32 mode)
{
  Vec_80096C34 *new_var;
  Tex_80096C34 *t = &lbl_8027E1C8[lbl_802F28CC];
  Vec_80096C34 up = lbl_8015D5B8;
  Vec_80096C34 up2 = lbl_8015D5C4;
  Vec_80096C34 *new_var2;
  f32 proj[4][4];
  u8 a;
  f32 dy, dx, dz, d;
  if (((o->unk90 == 0) || (o->unk92 != 0)) || (lbl_802F28CC >= 24))
  {
  }
  else
  {
    new_var2 = (Vec_80096C34 *) o;
    a = 0x40;
    if (mode == 1)
    {
      d = ((Vec_80096C34 *) o)->x - ((Vec_80096C34 *) eye)->x;
      dy = new_var2->y - ((Vec_80096C34 *) eye)->y;
      dz = ((Vec_80096C34 *) o)->z - ((Vec_80096C34 *) eye)->z;
      d = d * d + dy * dy + dz * dz;
      if (d >= 2.25e8f)
      {
        return;
      }
      Sq2(&d);
      a = 64.0f * ((15000.0f - d) / 15000.0f);
    }
    if (mode == 2)
    {
      a = a * (o->unk50 / o->unk5C);
    }
    if (mode == 3)
    {
      a = a * (1.0f - (o->unk50 / o->unk5C));
    }
    if (lbl_80211B80.unk0 != 7)
    {
      dz = ((Vec_80096C34 *) o)->z - (*((f32 *) (lbl_802F24C8 + 0xF8)));
      d = ((Vec_80096C34 *) o)->x - (*((f32 *) (lbl_802F24C8 + 0xF0)));
      d = d * d + dz * dz;
      if (d >= 9e8f)
      {
        return;
      }
      Sq2(&d);
      a = a * ((30000.0f - d) / 30000.0f);
    }
    if (a > 0x20)
    {
      a = 0x20;
    }
    if (o->unk94 != 2)
    {
      a = (a * o->unk91) / 256;
    }
    lbl_802F28CC++;
    t->unk0 = 1;
    t->unk2 = 0;
    new_var = (Vec_80096C34 *) o;
    t->unk28 = (Obj_80096C34 *) o;
    GXSetChanMatColor(4, (Color_80096C34){a, a, a, 0xFF});
    C_MTXFrustum(proj, 4.0f * o->unk8C, -(4.0f * o->unk8C), -(4.0f * o->unk8C), 4.0f * o->unk8C, 1.0f, 1e11f);
    GXSetProjection(proj, 1);
    t->unk2C = ((Vec_80096C34 *) eye)->x - ((Vec_80096C34 *) o)->x;
    t->unk30 = ((Vec_80096C34 *) eye)->y - new_var->y;
    t->unk34 = ((Vec_80096C34 *) eye)->z - ((Vec_80096C34 *) o)->z;
    if ((t->unk2C != 0.0f) || (t->unk34 != 0.0f))
    {
      C_MTXLookAt(lbl_802F24C8 + 0xB0, eye, &up, o);
    }
    else
    {
      C_MTXLookAt(lbl_802F24C8 + 0xB0, eye, &up2, o);
    }
    fn_80020338(o);
    GXSetTexCopySrc(0, 0, 0x100, 0x100);
    GXSetTexCopyDst(0x100, 0x100, 0x28, 0);
    GXCopyTex(t->unk4, 1);
    fn_80117780();
  }
}

s32 fn_80096F6C(Obj_80096C34 *o) {
    Tex_80096C34 *t;
    u32 i;
    s32 n;

    n = 0;
    t = lbl_8027E1C8;
    for (i = 0; i < 24; i++, t++) {
        if (t->unk0 != 0 && t->unk28 != o && HIT_80096C34(o, t->unk28)) {
            n++;
        }
    }
    return n;
}

void fn_80096C34(Obj_80096C34 *o, f32 (*m)[4], u8 skip) {
    f32 b[3][4];
    f32 a[3][4];
    Tex_80096C34 *t;
    u32 i;
    u8 n;

    n = 0;
    t = lbl_8027E1C8;
    for (i = 0; i < 24; i++, t++) {
        if (t->unk0 != 0 && t->unk28 != o && HIT_80096C34(o, t->unk28)) {
            if (skip != 0) {
                skip--;
                continue;
            }
            switch (t->unk2) {
            case 0:
                GXLoadTexObj(t->tex, lbl_802F2548[n]);
                break;
            case 1:
                fn_800A1694(0xFC8, lbl_802F2548[n]);
                break;
            case 2:
                fn_800A1694(0xFC9, lbl_802F2548[n]);
                break;
            case 3:
                fn_800A1694(0xFCA, lbl_802F2548[n]);
                break;
            case 4:
                fn_800A1694(0xFCB, lbl_802F2548[n]);
                break;
            case 5:
                fn_800A1694(0x9C3F, lbl_802F2548[n]);
                break;
            }
            if (t->unk2 != 0) {
                f32 sc = 0.2f / t->unk28->unk8C;

                lbl_8016E918[0] = lbl_8016E918[6] = sc;
                fn_800586A8(lbl_8016E918, a, lbl_802F28C8);
                fn_80058928(a, b, -t->unk28->x, -t->unk28->y, -t->unk28->z);
                PSMTXConcat(b, m, a);
            } else {
                f32 sc = 0.125f / t->unk28->unk8C;
                f32 d;

                lbl_8016E918[0] = lbl_8016E918[6] = sc;
                d = SqrtF_80096C34(t->unk2C * t->unk2C + t->unk34 * t->unk34);
                fn_800587E8(lbl_8016E918, b, fn_8000BBF8(t->unk30, d) - 1.570796f);
                fn_800586A8(b, a, fn_8000BBF8(-t->unk2C, t->unk34));
                fn_80058928(a, b, -t->unk28->x, -t->unk28->y, -t->unk28->z);
                PSMTXConcat(b, m, a);
            }
            GXLoadTexMtxImm(a, lbl_802F2540[n], 0);
            if (++n >= 8) {
                break;
            }
        }
    }
}

/* unreferenced, stripped at link: sets the pooled .bss first-use order and the .sdata2 pool order */
void fn_80096C34_bss(void) {
    f32 z = 0.0f; /* dead initializers: pool 0.0f / 1.0f first in .sdata2 */
    f32 one = 1.0f;

    lbl_8027E708[0] = 0;
    lbl_8027E728[0].unk0 = 0;
    lbl_8027E768.unk24 = 0;
}


