#include "types.h"

extern u16 lbl_8029BFD8[];

typedef struct {
    u16 unk0;
    u16 unk2;
    s32 unk4;
} Ev_800BD4A4;

typedef struct {
    s32 unk0;
    u16 unk4;
    u8 pad6[0x14 - 0x6];
    s32 unk14;
    s32 unk18;
} Glob_800BD4A4;

typedef void (*Handler_800BD4A4)(u16, u16, s32);

extern Ev_800BD4A4 lbl_8029BF98[8];
extern s32 lbl_802F29F0;
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);

typedef struct {
    u8 pad[0x2C];
} Elem2C_800BD4A4;
extern void *memset(void *, s32, u32);
extern void fn_800AF5A0(s32, void *, void *, s32, s32, void *);
extern void fn_800B3A08(void);
extern void fn_800B39A0(s32, void *, void *, s32, s32);
extern void fn_800BD31C(void);
extern void fn_800BD2E8(u16, u16, s32);
extern void fn_800BD2AC(u16, u16, s32);


extern void *fn_8006A75C(s32, s32);
extern u8 fn_800D5CF8(u16);
extern s32 fn_80068988(u8, u16);
extern s32 fn_80068E84(u16);
extern s32 fn_80068DBC(u16);
extern s32 fn_800690D0(s32, s32);
extern int sprintf(char *, const char *, ...);

const char lbl_802F4B38[] = "%d";

typedef struct {
    u8 pad0[0x120];
    char *unk120;
    u8 pad124[0x1D8 - 0x124];
    char *unk1D8;
    u8 pad1DC[0x2EC - 0x1DC];
    char *unk2EC;
    u8 pad2F0[0x67C - 0x2F0];
    u8 unk67C;
    u8 pad67D[0x682 - 0x67D];
    s16 unk682;
    s16 unk684;
    s16 unk686;
    char s688[8];
    char s690[8];
    char s698[8];
} Tot_800BD4A4;

static inline void Totals_800BD4A4(s32 arg0, s32 arg1, u8 *h) {
    u8 *list = fn_8006A75C(arg0, arg1);
    Tot_800BD4A4 *g = (Tot_800BD4A4 *)lbl_8029BFD8;
    s32 i;
    u16 id;
    s32 k;

    g->unk682 = 0;
    g->unk684 = 0;
    g->unk686 = 0;
    if (list != NULL) {
        char *s0;
        char *s2;
        char *s1;

        for (i = 0; i < 30; i++) {
            id = ((u16 *)(list + 0x14))[i];
            g->unk682 += fn_800D5CF8(id);
            k = fn_80068988(((Tot_800BD4A4 *)lbl_8029BFD8)->unk67C, id);
            g->unk684 += k;
            if (fn_80068E84(id) != 0) {
                g->unk686 += fn_80068DBC(id) == 0;
            }
            sprintf(((Tot_800BD4A4 *)lbl_8029BFD8)->s688, lbl_802F4B38, g->unk682);
            sprintf(((Tot_800BD4A4 *)lbl_8029BFD8)->s690, lbl_802F4B38, g->unk684);
            sprintf(((Tot_800BD4A4 *)lbl_8029BFD8)->s698, lbl_802F4B38, g->unk686);
        }
        sprintf(s0 = ((Tot_800BD4A4 *)lbl_8029BFD8)->s688, lbl_802F4B38, g->unk682);
        sprintf(s1 = ((Tot_800BD4A4 *)lbl_8029BFD8)->s690, lbl_802F4B38, g->unk684);
        sprintf(s2 = ((Tot_800BD4A4 *)lbl_8029BFD8)->s698, lbl_802F4B38, g->unk686);
        if (fn_800690D0(arg0, arg1) != 0) {
            *(char **)(h + 0x104) = s0;
            *(char **)(h + 0x1BC) = s1;
            *(char **)(h + 0x2D0) = s2;
        } else {
            *(char **)(h + 0x104) = NULL;
            *(char **)(h + 0x1BC) = NULL;
            *(char **)(h + 0x2D0) = NULL;
        }
    }
}

void fn_800BD4A4(s32 arg0, s32 arg1) {
    u8 *list = fn_8006A75C(arg0, arg1);
    Tot_800BD4A4 *g = (Tot_800BD4A4 *)lbl_8029BFD8;
    s32 i;
    u16 id;
    s32 k;

    g->unk682 = 0;
    g->unk684 = 0;
    g->unk686 = 0;
    if (list != NULL) {
        char *s0;
        char *s1;
        char *s2;
        Tot_800BD4A4 *h;

        for (i = 0; i < 30; i++) {
            id = ((u16 *)(list + 0x14))[i];
            g->unk682 += fn_800D5CF8(id);
            k = fn_80068988(((Tot_800BD4A4 *)lbl_8029BFD8)->unk67C, id);
            g->unk684 += k;
            if (fn_80068E84(id) != 0) {
                g->unk686 += fn_80068DBC(id) == 0;
            }
            sprintf(((Tot_800BD4A4 *)lbl_8029BFD8)->s688, lbl_802F4B38, g->unk682);
            sprintf(((Tot_800BD4A4 *)lbl_8029BFD8)->s690, lbl_802F4B38, g->unk684);
            sprintf(((Tot_800BD4A4 *)lbl_8029BFD8)->s698, lbl_802F4B38, g->unk686);
        }
        sprintf(s0 = ((Tot_800BD4A4 *)lbl_8029BFD8)->s688, lbl_802F4B38, g->unk682);
        sprintf(s1 = ((Tot_800BD4A4 *)lbl_8029BFD8)->s690, lbl_802F4B38, g->unk684);
        sprintf(s2 = ((Tot_800BD4A4 *)lbl_8029BFD8)->s698, lbl_802F4B38, g->unk686);
        h = (Tot_800BD4A4 *)lbl_8029BFD8;
        if (fn_800690D0(arg0, arg1) != 0) {
            h->unk120 = s0;
            h->unk1D8 = s1;
            h->unk2EC = s2;
        } else {
            h->unk120 = NULL;
            h->unk1D8 = NULL;
            h->unk2EC = NULL;
        }
    }
}

void fn_800BD66C(void) {
    lbl_8029BFD8[2] = 0xFFFF;
}

static inline void Clear_800BD4A4(void) {
    memset(lbl_8029BF98, 0, 0x40);
    lbl_802F29F0 = 0;
}

static inline void Dispatch_800BD4A4(Glob_800BD4A4 *g, Handler_800BD4A4 fp) {
    s32 i;

    switch (g->unk4) {
    case 1:
        fp = fn_800BD2E8;
        break;
    case 2:
        fp = fn_800BD2AC;
        break;
    default:
        Clear_800BD4A4();
        return;
    }
    for (i = 0; i < lbl_802F29F0; i++) {
        Ev_800BD4A4 *e = &lbl_8029BF98[i];

        fp(e->unk0, e->unk2, e->unk4);
        if (g->unk4 == 0xFFFF) {
            Clear_800BD4A4();
            return;
        }
    }
    lbl_802F29F0 = 0;
    fp(0xFFFF, 0xFFFF, 0);
    if (g->unk4 == 0xFFFF) {
        Clear_800BD4A4();
    }
}

void fn_800BD684(void) {
    Glob_800BD4A4 *g = (Glob_800BD4A4 *)lbl_8029BFD8;

    if (g->unk4 != 0xFFFF) {
        u8 *it;
        s32 i;
        Elem2C_800BD4A4 *q;
        s32 a;

        a = g->unk0;
        it = (u8 *)g + 0x1C;
        g->unk4 = 2;
        q = (Elem2C_800BD4A4 *)((u8 *)g + 0x46C);
        g->unk18 = 0;
        fn_800AFA54(a, it, 2, 1);
        for (i = 0; i < 0xC; i++, q++) {
            fn_800AF9F4(a, q, 2, 0);
        }
    }
}

typedef struct {
    f32 x, y, z;
} Vec_800BD4A4;

typedef struct {
    s32 unk0;
    u16 unk4;
    u8 pad6[0x8 - 0x6];
    Vec_800BD4A4 unk8;
    s32 unk14;
    s32 unk18;
} GlobV_800BD4A4;

extern void fn_800B3B90(s32, void *, void *, void *, s32);

void fn_800BD724(s32 arg0, Vec_800BD4A4 *arg1, s32 arg2) {
    GlobV_800BD4A4 *g = (GlobV_800BD4A4 *)lbl_8029BFD8;
    Vec_800BD4A4 *it = (Vec_800BD4A4 *)((u8 *)g + 0x1C);
    u8 *q = (u8 *)g + 0x46C;
    s32 a;

    g->unk4 = 1;
    g->unk8 = *arg1;
    g->unk14 = 0;
    g->unk18 = 0;
    fn_800B3B90(g->unk0, it, q, 0, 0);
    a = ((GlobV_800BD4A4 *)lbl_8029BFD8)->unk0;
    *it = *arg1;
    g->unk4 = 1;
    g->unk18 = 0;
    fn_800AFA54(a, it, 0, 1);
    fn_800AF9F4(a, q, 0, 0);
    memset(lbl_8029BF98, 0, 0x40);
    lbl_802F29F0 = 0;
    Totals_800BD4A4(arg0, arg2, (u8 *)it);
}

s32 fn_800BD9B4(void) {
    Glob_800BD4A4 *g = (Glob_800BD4A4 *)lbl_8029BFD8;
    u8 *q;
    u8 *it;

    if (g->unk4 == 0xFFFF) {
        return 1;
    }
    q = (u8 *)g + 0x46C;
    it = (u8 *)g + 0x1C;
    fn_800AF5A0(g->unk0, it, q, 0, 0, fn_800BD31C);
    fn_800B3A08();
    fn_800B39A0(((Glob_800BD4A4 *)lbl_8029BFD8)->unk0, it, q, 0, 0);
    if (g->unk4 != 0xFFFF) {
        Dispatch_800BD4A4(g, 0);
    }
end:
    ((Glob_800BD4A4 *)lbl_8029BFD8)->unk14++;
    ((Glob_800BD4A4 *)lbl_8029BFD8)->unk18++;
    return 0;
}


void fn_800BDB88(s32 arg0) {
    *(u32 *)lbl_8029BFD8 = arg0;
    lbl_8029BFD8[2] = 0xFFFF;
}