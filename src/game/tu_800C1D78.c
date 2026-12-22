#include "types.h"

extern u8 lbl_802A1778[];

typedef struct {
    u16 unk0;
    u16 unk2;
    s32 unk4;
} Ev_800C1D78;

typedef struct {
    s32 unk0;
    u16 unk4;
    u8 pad6[0x14 - 0x6];
    s32 unk14;
    s32 unk18;
} Glob_800C1D78;

typedef void (*Handler_800C1D78)(u16, u16, s32);

extern Ev_800C1D78 lbl_802A1738[8];
extern s32 lbl_802F2A18;
extern void *memset(void *, s32, u32);
extern void fn_800AF5A0(s32, void *, void *, s32, s32, void *);
extern void fn_800B3A08(void);
extern void fn_800B39A0(s32, void *, void *, s32, s32);
extern void fn_800C1AF4(void);
extern void fn_800C1AC0(u16, u16, s32);
extern void fn_800C1A84(u16, u16, s32);

extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern int sprintf(char *, const char *, ...);
extern char *fn_800D5F4C(u16, u8);
extern u32 fn_800D5F88(u16);
extern s32 fn_80061E8C(void);
extern void fn_800C1520(u16, s32);
extern u8 lbl_80211C18[];

typedef struct {
    f32 x, y, z;
} Vec_800C1D78;

const char lbl_802F5008[] = "%s";

#define G16_800C1D78(off) (*(u16 *)(lbl_802A1778 + (off)))
#define W_800C1D78(off) (*(s32 *)(it + (off)))

void fn_800C1D78(Vec_800C1D78 *arg0, u16 arg1) {
    Glob_800C1D78 *g = (Glob_800C1D78 *)lbl_802A1778;
    u8 *it = (u8 *)g + 0x1C;
    s32 a;
    u8 *q;
    char *s0;
    char *s1;
    char *s2;
    char *s3;
    char *s4;
    char *s5;
    u32 n;
    f32 *pf;

    g->unk4 = 1;
    *(Vec_800C1D78 *)((u8 *)g + 8) = *arg0;
    *(u16 *)((u8 *)g + 0x17D4C) = arg1;
    g->unk14 = 0;
    g->unk18 = 0;
    fn_800B3B90(g->unk0, it, q = (u8 *)g + 0x99EC, (u8 *)g + 0xE37C, (s32)((u8 *)g + 0xFE3C));
    a = ((Glob_800C1D78 *)lbl_802A1778)->unk0;
    *(Vec_800C1D78 *)it = *arg0;
    g->unk4 = 1;
    g->unk18 = 0;
    fn_800AFA54(a, it, 0, 1);
    fn_800AF9F4(a, q, 0, 0);
    memset(lbl_802A1738, 0, 0x40);
    lbl_802F2A18 = 0;
    sprintf(s0 = (char *)lbl_802A1778 + 0x17D54, lbl_802F5008, fn_800D5F4C(arg1, 0));
    sprintf(s1 = (char *)lbl_802A1778 + 0x17D5C, lbl_802F5008, fn_800D5F4C(arg1, 1));
    sprintf(s2 = (char *)lbl_802A1778 + 0x17D64, lbl_802F5008, fn_800D5F4C(arg1, 2));
    sprintf(s3 = (char *)lbl_802A1778 + 0x17D6C, lbl_802F5008, fn_800D5F4C(arg1, 3));
    sprintf(s4 = (char *)lbl_802A1778 + 0x17D74, lbl_802F5008, fn_800D5F4C(arg1, 4));
    sprintf(s5 = (char *)lbl_802A1778 + 0x17D7C, lbl_802F5008, fn_800D5F4C(arg1, 5));
    n = fn_800D5F88(arg1);
    if (n == 0) {
        W_800C1D78(0xA8) = 0;
        W_800C1D78(0x9514) = 0;
        W_800C1D78(0x9570) = 0;
        W_800C1D78(0x95CC) = 0;
        W_800C1D78(0x9628) = 0;
        W_800C1D78(0x9684) = 0;
        W_800C1D78(0x96E0) = 0;
    } else {
        W_800C1D78(0xA8) = n;
        W_800C1D78(0x9514) = (s32)s0;
        W_800C1D78(0x9570) = (s32)s1;
        W_800C1D78(0x95CC) = (s32)s2;
        W_800C1D78(0x9628) = (s32)s3;
        W_800C1D78(0x9684) = (s32)s4;
        W_800C1D78(0x96E0) = (s32)s5;
    }
    if (fn_80061E8C() != 0) {
        pf = (f32 *)(lbl_80211C18 + 0x1A904);
        switch (arg1) {
        case 5:
            if (*pf <= 4010.0f) {
                G16_800C1D78(0x17D50) = 0;
            } else {
                G16_800C1D78(0x17D50) = 1;
            }
            break;
        case 12:
            if (*pf <= -10.0f) {
                G16_800C1D78(0x17D50) = 0;
            } else if (*pf <= 4000.0f) {
                G16_800C1D78(0x17D50) = 1;
            } else {
                G16_800C1D78(0x17D50) = 2;
            }
            break;
        case 16:
            if (*pf <= 56999.0f) {
                G16_800C1D78(0x17D50) = 0;
            } else if (*pf <= 57100.0f) {
                G16_800C1D78(0x17D50) = 1;
            } else if (*pf <= 67100.0f) {
                G16_800C1D78(0x17D50) = 2;
            } else {
                G16_800C1D78(0x17D50) = 3;
            }
            break;
        case 18:
            if (*pf <= -25000.0f) {
                G16_800C1D78(0x17D50) = 0;
            } else {
                G16_800C1D78(0x17D50) = 1;
            }
            break;
        case 21:
            if (*pf <= -17790.0f) {
                G16_800C1D78(0x17D50) = 0;
            } else {
                G16_800C1D78(0x17D50) = 1;
            }
            break;
        default:
            G16_800C1D78(0x17D50) = 0;
            break;
        }
    } else {
        G16_800C1D78(0x17D50) = 0;
    }
    G16_800C1D78(0x17D52) = G16_800C1D78(0x17D50);
    fn_800C1520(G16_800C1D78(0x17D50), 1);
}

static inline void Clear_800C1D78(void) {
    memset(lbl_802A1738, 0, 0x40);
    lbl_802F2A18 = 0;
}

static inline void Dispatch_800C1D78(Glob_800C1D78 *g, Handler_800C1D78 fp) {
    s32 i;

    switch (g->unk4) {
    case 1:
        fp = fn_800C1AC0;
        break;
    case 2:
        fp = fn_800C1A84;
        break;
    default:
        Clear_800C1D78();
        return;
    }
    for (i = 0; i < lbl_802F2A18; i++) {
        Ev_800C1D78 *e = &lbl_802A1738[i];

        fp(e->unk0, e->unk2, e->unk4);
        if (g->unk4 == 0xFFFF) {
            Clear_800C1D78();
            return;
        }
    }
    lbl_802F2A18 = 0;
    fp(0xFFFF, 0xFFFF, 0);
    if (g->unk4 == 0xFFFF) {
        Clear_800C1D78();
    }
}

s32 fn_800C2248(void) {
    Glob_800C1D78 *g = (Glob_800C1D78 *)lbl_802A1778;
    u8 *q;
    u8 *it;

    if (g->unk4 == 0xFFFF) {
        return 1;
    }
    it = (u8 *)g + 0x1C;
    q = (u8 *)g + 0x99EC;
    fn_800AF5A0(g->unk0, it, q, 0, 0, fn_800C1AF4);
    fn_800B3A08();
    fn_800B39A0(((Glob_800C1D78 *)lbl_802A1778)->unk0, it, q, (s32)(lbl_802A1778 + 0xE37C), (s32)(lbl_802A1778 + 0xFE3C));
    if (g->unk4 != 0xFFFF) {
        Dispatch_800C1D78(g, 0);
    }
end:
    ((Glob_800C1D78 *)lbl_802A1778)->unk14++;
    ((Glob_800C1D78 *)lbl_802A1778)->unk18++;
    return 0;
}


void fn_800C2428(s32 arg0) {
    *(s32 *)lbl_802A1778 = arg0;
    *(u16 *)(lbl_802A1778 + 4) = 0xFFFF;
}
