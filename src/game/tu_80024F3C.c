#include "types.h"

#define F(p, t, o) (*(t *)((u8 *)(p) + (o)))

typedef struct {
    u8 r, g, b, a;
} Color_80024F3C;

typedef struct {
    f32 x, y, z;
} Vec_80024F3C;

typedef struct {
    f32 x, y;
    s32 unk8;
    f32 z;
    s32 unk10;
} TPos_80024F3C;

typedef struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[2];
    u16 unk8;
    u16 unkA;
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
    s16 unk10;
    u8 pad12[2];
    s8 unk14[0x20];
    s8 unk34[0x40C];
} Stage_80024F3C;

typedef struct {
    u8 b[0x440];
} Ent_80024F3C;

typedef struct {
    u32 unk0;
    Ent_80024F3C e[1];
} Src_80024F3C;

typedef struct {
    Src_80024F3C *src;
    u32 unk4;
    Ent_80024F3C e[1];
} Tbl_80024F3C;

extern u8 lbl_80181A98[];
extern u8 lbl_80211B80[];
extern u8 lbl_80211C18[];
extern Stage_80024F3C *lbl_802F24D0;
extern u8 *lbl_802F24C8;
extern u32 lbl_802F2768;

extern s32 fn_80006014(s32);
extern u8 fn_80006044(s32);
extern void fn_80006174(void *, s32, s32, s32, s32);
extern void *fn_80016428(void *);
extern void fn_80024C98();
extern void fn_80024E0C(void);
extern s32 fn_80032C80(void *);
extern void fn_80047AA8(void *);
extern void fn_8004AD0C(TPos_80024F3C *, s8 *, ...);
extern char *fn_8004C248(s32, s32);
extern void fn_80054B28(s32);
extern void fn_80058B7C(void *);
extern void fn_80063054(void *, s32, s32);
extern void fn_800630A8(void *, void *, void *, void *);
extern void fn_80065350(void *, void *, void *, void *, void (*)(), s32, s32);
extern void fn_800656E4(void *, void *, void *, void *, u16, void *);
extern s32 fn_8007110C(s32, s32);
extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_8009BBE4(u8, u32);
extern void fn_8009EDA0(s32, void *);
extern void fn_8009F110(s32);
extern void fn_8009F1F8(s32);
extern void fn_8009F2A8(u16, s32);
extern void fn_8009F330(void *, s32);
extern void fn_800BE894(s32, s32, s32, void *);
extern void OSReport(const char *, ...);
extern void *memset(void *, s32, u32);
extern int sprintf(char *, const char *, ...);

extern void C_MTXOrtho(f32 *, f32, f32, f32, f32, f32, f32);
extern void C_MTXLookAt(f32 *, Vec_80024F3C *, Vec_80024F3C *, Vec_80024F3C *);
extern void GXSetProjection(f32 *, s32);
extern void GXSetCurrentMtx(s32);
extern void GXSetBlendMode(s32, s32, s32, s32);
extern void GXSetZMode(s32, s32, s32);
extern void GXSetCullMode(s32);
extern void GXSetAlphaCompare(s32, s32, s32, s32, s32);
extern void GXSetNumChans(s32);
extern void GXSetChanAmbColor(s32, Color_80024F3C);
extern void GXSetChanCtrl(s32, s32, s32, s32, s32, s32, s32);
extern void GXSetNumTexGens(s32);
extern void GXSetNumTevStages(s32);
extern void GXSetTexCoordGen2(s32, s32, s32, s32, s32, s32);
extern void GXSetTevOrder(s32, s32, s32, s32);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(s32, s32);
extern void GXSetVtxAttrFmt(s32, s32, s32, s32, s32);
extern void GXSetScissor(u32, u32, u32, u32);

static inline void C0_800251C0(Color_80024F3C *c) {
    *c = (Color_80024F3C){0xFF, 0xFF, 0xFF, 0xFF};
}
static inline void C1_800251C0(Color_80024F3C *c) {
    *c = (Color_80024F3C){0xC8, 0xC8, 0xC8, 0xFF};
}
static inline void C2_800251C0(Color_80024F3C *c) {
    *c = (Color_80024F3C){0x80, 0x80, 0x80, 0xFF};
}
static inline void C3_800251C0(Color_80024F3C *c) {
    *c = (Color_80024F3C){0x80, 0x80, 0x80, 0xFF};
}


static inline void Amb_800251C0(void) {
    GXSetChanAmbColor(4, (Color_80024F3C){0xFF, 0xFF, 0xFF, 0xFF});
}

/* dead: sets the .sdata2 pool order (ortho constants parsed before fn_80024F3C); unreferenced, stripped at link */
void fn_80024F3C_pool(void) {
    C_MTXOrtho(0, 0.0f, 480.0f, 0.0f, 640.0f, 100.0f, 3000.0f);
}

void fn_80024F3C(void) {
    u32 btn;
    u8 trg;
    s8 max;

    btn = (u16)fn_80006014(0);
    trg = fn_80006044(0);
    max = lbl_802F24D0[F(lbl_80181A98, u32, 0xF4)].unkF - lbl_802F24D0[F(lbl_80181A98, u32, 0xF4)].unkE;
    if (lbl_802F24D0[F(lbl_80181A98, u32, 0xF4)].unkD != 0) {
        if (lbl_802F24D0[F(lbl_80181A98, u32, 0xF4)].unkE >= (F(lbl_80181A98, u8, 0xEF) - 1) * 4 && lbl_802F24D0[F(lbl_80181A98, u32, 0xF4)].unkF < F(lbl_80181A98, u8, 0xEF) * 4) {
            if ((btn & 8) || (trg & 8)) {
                if ((s8)(u8)--F(lbl_80181A98, u8, 0xF1) < 0) {
                    F(lbl_80181A98, u8, 0xF1) = 0;
                } else {
                    fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
                }
            } else if ((btn & 4) || (trg & 4)) {
                if ((s8)(u8)++F(lbl_80181A98, u8, 0xF1) > max) {
                    F(lbl_80181A98, u8, 0xF1) = max;
                } else {
                    fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
                }
            }
            if (F(lbl_80181A98, f32, 0x70) < 104.0f) {
                F(lbl_80181A98, f32, 0x70) += 0.5f;
            } else {
                F(lbl_80181A98, f32, 0x70) = 99.0f;
            }
        }
        F(lbl_80181A98, s16, 0xF2) = 12.0f + (24.0f * lbl_802F24D0[F(lbl_80181A98, u32, 0xF4)].unkE + F(lbl_80181A98, s16, 0xDA));
        F(lbl_80181A98, f32, 0x74) = 24.0f * F(lbl_80181A98, s8, 0xF1) + F(lbl_80181A98, s16, 0xF2);
        GXSetScissor(0x40, 0x12D, 0x1B0, 0x60);
        fn_8009F2A8(F(lbl_80181A98, u16, 0x6E), 0);
        fn_80054B28(F(lbl_80181A98, u8, 0xA3));
        fn_8009EDA0(6, lbl_80181A98 + 0x6C);
        fn_80054B28(0xFF);
        GXSetScissor(0, 0, 0x280, 0x1E0);
    }
}

void fn_800251C0(u32 arg0) {
    TPos_80024F3C tp = {0.0f, 0.0f, 0, 0.0f, 0};
    Color_80024F3C cols[4];
    Vec_80024F3C pos = {0.0f, 0.0f, 1000.0f};
    Vec_80024F3C up = {0.0f, 1.0f, 0.0f};
    Vec_80024F3C at = {0.0f, 0.0f, -1000.0f};
    f32 view[12];
    f32 ortho[16];
    f32 lim;
    s32 n;

    C0_800251C0(&cols[0]);
    C1_800251C0(&cols[1]);
    C2_800251C0(&cols[2]);
    C3_800251C0(&cols[3]);
    fn_80047AA8(cols);
    if (arg0 != 0 && F(lbl_80181A98, u8, 0xEC) != 0) {
        n = F(lbl_80181A98, u8, 0xEF) - 1;
        if (F(lbl_80181A98, s16, 0xDA) > (s16)(301.0f - 96.0f * n)) {
            F(lbl_80181A98, s16, 0xDA) -= 13.714286f;
            if (F(lbl_80181A98, s16, 0xDA) <= (lim = 301.0f - 96.0f * (F(lbl_80181A98, u8, 0xEF) - 1))) {
                F(lbl_80181A98, u8, 0xF0) = 0;
                F(lbl_80181A98, s16, 0xDA) = lim;
            }
        }
        C_MTXOrtho(ortho, 0.0f, 480.0f, 0.0f, 640.0f, 100.0f, 3000.0f);
        GXSetProjection(ortho, 1);
        GXSetCurrentMtx(0);
        GXSetBlendMode(1, 4, 5, 0);
        GXSetZMode(0, 3, 0);
        GXSetCullMode(0);
        GXSetAlphaCompare(4, 0, 1, 4, 0);
        GXSetNumChans(1);
        Amb_800251C0();
        GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
        GXSetNumTexGens(1);
        GXSetNumTevStages(1);
        GXSetTexCoordGen2(0, 1, 4, 0x3C, 0, 0x7D);
        GXSetTevOrder(0, 0, 0, 4);
        GXClearVtxDesc();
        GXSetVtxDesc(9, 1);
        GXSetVtxDesc(0xA, 0);
        GXSetVtxDesc(0xB, 1);
        GXSetVtxDesc(0xD, 1);
        GXSetVtxAttrFmt(0, 9, 1, 4, 0);
        GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
        GXSetVtxAttrFmt(0, 0xD, 1, 4, 0);
        C_MTXLookAt(view, &pos, &up, &at);
        fn_800656E4(lbl_80181A98 + 0x120, lbl_80181A98 + 0x260, lbl_80181A98 + 0x328, lbl_80181A98 + 0x380,
                    F(lbl_80181A98, u16, 0x108), view);
        fn_80065350(lbl_80181A98 + 0x100, lbl_80181A98 + 0x260, lbl_80181A98 + 0x328, lbl_80181A98 + 0x380,
                    fn_80024C98, 0, 0);
        if (F(lbl_80181A98, u8, 0xEC) == 2) {
            GXSetProjection((f32 *)(lbl_802F24C8 + 0x40), 1);
            GXSetBlendMode(1, 4, 5, 0);
            GXSetZMode(1, 7, 1);
            GXSetCullMode(1);
            GXSetNumChans(1);
            GXSetChanCtrl(4, 0, 0, 0, 0, 0, 2);
            fn_8009F1F8(5);
            fn_8009F110(1);
            GXSetScissor(0x68, 0x12D, 0x1B0, 0x60);
            tp.x = F(lbl_80181A98, s16, 0xD8);
            tp.y = F(lbl_80181A98, s16, 0xDA);
            tp.z = F(lbl_80181A98, s16, 0xDE);
            fn_8004AD0C(&tp, lbl_802F24D0[F(lbl_80181A98, u32, 0xF4)].unk34);
            GXSetScissor(0, 0, 0x280, 0x1E0);
            fn_80024E0C();
            fn_80024F3C();
            if (lbl_802F24D0[F(lbl_80181A98, u32, 0xF4)].unk14[0] != 0) {
                tp.x = F(lbl_80181A98, s16, 0xE2);
                tp.y = F(lbl_80181A98, s16, 0xE4);
                tp.z = F(lbl_80181A98, s16, 0xE8);
                fn_8004AD0C(&tp, lbl_802F24D0[F(lbl_80181A98, u32, 0xF4)].unk14);
            }
        }
    }
}

s32 fn_80025BEC(u32 arg0);

static inline s32 Lines_8002572C(s8 *p) {
    s32 n = 1;

    for (; *p != 0; p++) {
        if (*p == '\n') {
            n++;
        }
    }
    return n;
}

void fn_8002572C(u32 arg0) {
    u8 st;
    s32 idx;
    s32 n;
    s8 *p;
    Stage_80024F3C *s;
    u32 snd;

    if (arg0 != 0 && F(lbl_80181A98, u8, 0xF0) != 1) {
        st = F(lbl_80181A98, u8, 0xEC);
        if (st == 0) {
            idx = fn_80025BEC(arg0);
            F(lbl_80181A98, s32, 0xF4) = idx;
            if (idx != -2) {
                s = lbl_802F24D0;
                n = Lines_8002572C(s[idx].unk34);
                {
                    u8 *g = lbl_80181A98;
                    F(lbl_80181A98, u8, 0xEC) = 1;
                    F(g, u8, 0xED) = n;
                    F(g, u8, 0xEE) = 0;
                    F(g, u8, 0xEF) = 1;
                }
                F(lbl_80181A98, u8, 0xF0) = 0;
                if (s[F(lbl_80181A98, u32, 0xF4)].unk14[0] == 0) {
                    F(lbl_80181A98, u16, 0x31A) |= 1;
                } else {
                    F(lbl_80181A98, u16, 0x31A) = 0;
                }
                F(lbl_80181A98, s16, 0xD8) = 0x68;
                F(lbl_80181A98, s16, 0xDA) = 0x12D;
                F(lbl_80181A98, s16, 0xDC) = 0x18;
                F(lbl_80181A98, s16, 0xDE) = 0x18;
                F(lbl_80181A98, s16, 0xE0) = 0;
                F(lbl_80181A98, s16, 0xE2) = 0x60;
                F(lbl_80181A98, s16, 0xE4) = 0xF7;
                F(lbl_80181A98, s16, 0xE6) = 0x18;
                F(lbl_80181A98, s16, 0xE8) = 0x18;
                F(lbl_80181A98, s16, 0xEA) = 0;
                fn_8009F330(lbl_80181A98, 0x2B71);
                F(lbl_80181A98, f32, 0x4) = 543.0f;
                F(lbl_80181A98, f32, 0x8) = 378.0f;
                F(lbl_80181A98, f32, 0xC) = 0.0f;
                F(lbl_80181A98, u8, 0x37) = 0xE6;
                F(lbl_80181A98, s16, 0xF8) = 0;
                F(lbl_80181A98, u8, 0xF1) = 0;
                F(lbl_80181A98, s16, 0xF2) = 12.0f + (24.0f * lbl_802F24D0[F(lbl_80181A98, u32, 0xF4)].unkE + 301.0f);
                fn_8009F330(lbl_80181A98 + 0x6C, 0x2B5A);
                F(lbl_80181A98, f32, 0x70) = 99.0f;
                F(lbl_80181A98, f32, 0x74) = F(lbl_80181A98, s16, 0xF2);
                F(lbl_80181A98, f32, 0x78) = 0.0f;
                F(lbl_80181A98, u8, 0xA3) = 0xE6;
                snd = lbl_802F24D0[F(lbl_80181A98, u32, 0xF4)].unkA;
                if ((u16)snd != 0) {
                    fn_8009BBE4(lbl_80211B80[2], snd);
                }
                fn_80063054(lbl_80181A98 + 0x260, 0, 0);
            }
        } else if (st == 1 || st == 2) {
            if (F(lbl_80181A98, u8, 0xED) > F(lbl_80181A98, u8, 0xEF) * 4) {
                F(lbl_80181A98, u8, 0xEF)++;
                F(lbl_80181A98, u8, 0xF0) = 1;
                return;
            }
            s = &lbl_802F24D0[F(lbl_80181A98, u32, 0xF4)];
            if (s->unkC == 0) {
                if (s->unkD != 0) {
                    F(lbl_80181A98, u8, 0xEE) += (u8)s->unk10;
                    F(lbl_80181A98, u8, 0xEE) += F(lbl_80181A98, u8, 0xF1);
                } else {
                    F(lbl_80181A98, u8, 0xEE)++;
                }
                idx = fn_80025BEC(arg0 + F(lbl_80181A98, s8, 0xEE));
                F(lbl_80181A98, s32, 0xF4) = idx;
                if (idx == -2) {
                    F(lbl_80181A98, u8, 0xEC) = 3;
                    return;
                }
                s = lbl_802F24D0;
                n = Lines_8002572C(s[idx].unk34);
                F(lbl_80181A98, u8, 0xED) = n;
                F(lbl_80181A98, u8, 0xEF) = 1;
                F(lbl_80181A98, u8, 0xF0) = 0;
                F(lbl_80181A98, s16, 0xD8) = 0x68;
                F(lbl_80181A98, s16, 0xDA) = 0x12D;
                F(lbl_80181A98, s16, 0xDC) = 0x18;
                F(lbl_80181A98, s16, 0xDE) = 0x18;
                F(lbl_80181A98, s16, 0xE0) = 0;
                F(lbl_80181A98, u8, 0xF1) = 0;
                F(lbl_80181A98, s16, 0xF2) = 12.0f + (24.0f * s[F(lbl_80181A98, u32, 0xF4)].unkE + 301.0f);
                fn_8009F330(lbl_80181A98 + 0x6C, 0x2B5A);
                F(lbl_80181A98, f32, 0x70) = 99.0f;
                F(lbl_80181A98, f32, 0x74) = F(lbl_80181A98, s16, 0xF2);
                F(lbl_80181A98, f32, 0x78) = 0.0f;
                F(lbl_80181A98, u8, 0xA3) = 0xE6;
                snd = lbl_802F24D0[F(lbl_80181A98, u32, 0xF4)].unkA;
                if ((u16)snd != 0) {
                    fn_8009BBE4(lbl_80211B80[2], snd);
                }
                F(lbl_80181A98, u8, 0xEC) = 4;
                fn_80063054(lbl_80181A98 + 0x260, 1, 0);
            } else {
                F(lbl_80181A98, u8, 0xEC) = 3;
                fn_80063054(lbl_80181A98 + 0x260, 1, 0);
            }
        }
    }
}

u8 fn_80025BDC(void) {
    return lbl_80181A98[0xEC];
}

const char lbl_802F36FC[4] = "";

s32 fn_80025BEC(u32 arg0) {
    s32 ret = -2;
    s32 i;

    OSReport(lbl_802F36FC);
    if (arg0 >= 4000) {
        lbl_802F24D0[0x7D].unk8 = (u8)(arg0 - 1);
        lbl_802F24D0[0x7D].unkC = 1;
        memset(lbl_802F24D0[0x7D].unk14, 0, 0x20);
        sprintf((char *)lbl_802F24D0[0x7D].unk34, fn_8004C248(2, 5), fn_8004C248(0x17, arg0 - 0xE80));
        return 0x7D;
    }
    if (arg0 >= 3000) {
        lbl_802F24D0[0x7C].unk8 = (u8)(arg0 - 1);
        lbl_802F24D0[0x7C].unkC = 1;
        memset(lbl_802F24D0[0x7C].unk14, 0, 0x20);
        sprintf((char *)lbl_802F24D0[0x7C].unk34, fn_8004C248(2, 4), (arg0 - 3000) * 10);
        return 0x7C;
    }
    if (arg0 >= 2000) {
        lbl_802F24D0[0x7E].unk8 = (u8)(arg0 - 1);
        lbl_802F24D0[0x7E].unkC = 1;
        memset(lbl_802F24D0[0x7E].unk14, 0, 0x20);
        if (fn_8007110C(0, arg0 - 0x50) == 0) {
            sprintf((char *)lbl_802F24D0[0x7E].unk34, fn_8004C248(2, 1), fn_8004C248(1, arg0 - 2000));
        } else {
            sprintf((char *)lbl_802F24D0[0x7E].unk34, fn_8004C248(2, 2), fn_8004C248(1, arg0 - 2000));
        }
        return 0x7E;
    }
    if (arg0 >= 1000) {
        lbl_802F24D0[0x7F].unk8 = (u8)(arg0 - 1);
        lbl_802F24D0[0x7F].unkC = 1;
        memset(lbl_802F24D0[0x7F].unk14, 0, 0x20);
        sprintf((char *)lbl_802F24D0[0x7F].unk34, fn_8004C248(2, 3), fn_8004C248(0x17, arg0 - 1000));
        return 0x7F;
    }
    for (i = 0; i < lbl_802F24D0->unk4; i++) {
        Stage_80024F3C *e = &lbl_802F24D0[i];
        if (e->unk8 == arg0 - 1) {
            ret = i;
            break;
        }
    }
    return ret;
}

/* NONMATCHING: scheduling: li r8,0x160 / addi r3,r12,0x100 issue order swapped and lfs 0.0f (f5) hoisted above li r31,0; registers and stores otherwise identical (97.5%) */
void fn_80025EC0(Tbl_80024F3C *t) {
    Src_80024F3C *d;
    u32 i;
    Ent_80024F3C *s;

    i = 0;
    d = t->src;
    s = d->e;

    t->unk4 = d->unk0;
    for (; i < *(u16 *)d; i++) {
        t->e[i] = *s;
        s++;
    }

    {
        s32 zero = 0;
        s32 v160 = 0x160;
        f32 fzero = 0.0f;

        F(lbl_80181A98, u8, 0xEC) = zero;
        F(lbl_80181A98, u8, 0xF0) = zero;
        F(lbl_80181A98, s16, 0xF8) = zero;
        *(s32 *)(lbl_80181A98 + 0x100) = v160;
        F(lbl_80181A98, s32, 0x104) = 0xC9;
        F(lbl_80181A98, s16, 0x108) = 2;
        F(lbl_80181A98, s16, 0x10A) = 2;
        F(lbl_80181A98, s16, 0x10C) = zero;
        F(lbl_80181A98, s16, 0x10E) = zero;
        F(lbl_80181A98, s32, 0x110) = 0x20;
        F(lbl_80181A98, s32, 0x114) = 0x100;
        F(lbl_80181A98, s32, 0x118) = zero;
        F(lbl_80181A98, s32, 0x11C) = zero;
        F(lbl_80181A98, f32, 0x120) = fzero;
        F(lbl_80181A98, f32, 0x124) = fzero;
        F(lbl_80181A98, f32, 0x128) = fzero;
        F(lbl_80181A98, f32, 0x12C) = 490.0f;
        F(lbl_80181A98, f32, 0x130) = 118.0f;
        F(lbl_80181A98, u8, 0x134) = zero;
        F(lbl_80181A98, u8, 0x135) = zero;
        F(lbl_80181A98, u8, 0x136) = zero;
        F(lbl_80181A98, u8, 0x137) = 0xF0;
        F(lbl_80181A98, u8, 0x138) = zero;
        F(lbl_80181A98, u8, 0x139) = zero;
        F(lbl_80181A98, u8, 0x13A) = zero;
        F(lbl_80181A98, u8, 0x13B) = 0xF0;
        F(lbl_80181A98, u8, 0x13C) = zero;
        F(lbl_80181A98, u8, 0x13D) = zero;
        F(lbl_80181A98, u8, 0x13E) = zero;
        F(lbl_80181A98, u8, 0x13F) = 0xF0;
        F(lbl_80181A98, u8, 0x140) = zero;
        F(lbl_80181A98, u8, 0x141) = zero;
        F(lbl_80181A98, u8, 0x142) = zero;
        F(lbl_80181A98, u8, 0x143) = 0xF0;
        F(lbl_80181A98, f32, 0x144) = 320.0f;
        F(lbl_80181A98, f32, 0x148) = 349.0f;
        F(lbl_80181A98, f32, 0x14C) = fzero;
        F(lbl_80181A98, f32, 0x150) = fzero;
        F(lbl_80181A98, f32, 0x154) = fzero;
        F(lbl_80181A98, f32, 0x158) = fzero;
        F(lbl_80181A98, f32, 0x15C) = fzero;
        F(lbl_80181A98, f32, 0x160) = fzero;
        F(lbl_80181A98, f32, 0x164) = 1.0f;
        F(lbl_80181A98, u16, 0x168) = 0xFFFF;
        F(lbl_80181A98, u16, 0x16A) = 0xFFFF;
        F(lbl_80181A98, u16, 0x16C) = 1;
        F(lbl_80181A98, u16, 0x16E) = 0xFFFF;
        F(lbl_80181A98, u16, 0x170) = 0xFFFF;
        F(lbl_80181A98, u16, 0x172) = 0x2B58;
        F(lbl_80181A98, s32, 0x174) = zero;
        F(lbl_80181A98, u16, 0x18C) = 0x24;
        F(lbl_80181A98, f32, 0x190) = fzero;
        F(lbl_80181A98, f32, 0x194) = fzero;
        F(lbl_80181A98, f32, 0x198) = fzero;
        F(lbl_80181A98, f32, 0x19C) = 258.0f;
        F(lbl_80181A98, f32, 0x1A0) = 42.0f;
        F(lbl_80181A98, u8, 0x1A4) = zero;
        F(lbl_80181A98, u8, 0x1A5) = zero;
        F(lbl_80181A98, u8, 0x1A6) = zero;
        F(lbl_80181A98, u8, 0x1A7) = 0xF0;
        F(lbl_80181A98, u8, 0x1A8) = zero;
        F(lbl_80181A98, u8, 0x1A9) = zero;
        F(lbl_80181A98, u8, 0x1AA) = zero;
        F(lbl_80181A98, u8, 0x1AB) = 0xF0;
        F(lbl_80181A98, u8, 0x1AC) = zero;
        F(lbl_80181A98, u8, 0x1AD) = zero;
        F(lbl_80181A98, u8, 0x1AE) = zero;
        F(lbl_80181A98, u8, 0x1AF) = 0xF0;
        F(lbl_80181A98, u8, 0x1B0) = zero;
        F(lbl_80181A98, u8, 0x1B1) = zero;
        F(lbl_80181A98, u8, 0x1B2) = zero;
        F(lbl_80181A98, u8, 0x1B3) = 0xF0;
        F(lbl_80181A98, f32, 0x1B4) = -116.0f;
        F(lbl_80181A98, f32, 0x1B8) = -90.0f;
        F(lbl_80181A98, f32, 0x1BC) = fzero;
        F(lbl_80181A98, f32, 0x1C0) = fzero;
        F(lbl_80181A98, f32, 0x1C4) = fzero;
        F(lbl_80181A98, f32, 0x1C8) = fzero;
        F(lbl_80181A98, f32, 0x1CC) = 1.0f;
        F(lbl_80181A98, f32, 0x1D0) = 1.0f;
        F(lbl_80181A98, f32, 0x1D4) = 1.0f;
        F(lbl_80181A98, u16, 0x1D8) = 0xFFFF;
        F(lbl_80181A98, u16, 0x1DA) = 0xFFFF;
        F(lbl_80181A98, u16, 0x1DC) = zero;
        F(lbl_80181A98, u16, 0x1DE) = 0xFFFF;
        F(lbl_80181A98, u16, 0x1E0) = 0xFFFF;
        F(lbl_80181A98, u16, 0x1E2) = 0x2B59;
        F(lbl_80181A98, s32, 0x1E4) = zero;
        F(lbl_80181A98, u16, 0x1FC) = 0x804;
        F(lbl_80181A98, f32, 0x200) = fzero;
        F(lbl_80181A98, f32, 0x204) = fzero;
        F(lbl_80181A98, f32, 0x208) = fzero;
        F(lbl_80181A98, f32, 0x20C) = fzero;
        F(lbl_80181A98, f32, 0x210) = fzero;
        F(lbl_80181A98, f32, 0x214) = fzero;
        F(lbl_80181A98, f32, 0x218) = 1.0f;
        F(lbl_80181A98, f32, 0x21C) = 1.0f;
        F(lbl_80181A98, f32, 0x220) = 1.0f;
        F(lbl_80181A98, u16, 0x224) = zero;
        F(lbl_80181A98, u16, 0x226) = 5;
        F(lbl_80181A98, u8, 0x228) = zero;
        F(lbl_80181A98, u8, 0x229) = zero;
        F(lbl_80181A98, u8, 0x22A) = 1;
        F(lbl_80181A98, u16, 0x22C) = 0xFFFF;
        F(lbl_80181A98, f32, 0x230) = fzero;
        F(lbl_80181A98, f32, 0x234) = fzero;
        F(lbl_80181A98, f32, 0x238) = fzero;
        F(lbl_80181A98, f32, 0x23C) = fzero;
        F(lbl_80181A98, f32, 0x240) = fzero;
        F(lbl_80181A98, f32, 0x244) = fzero;
        F(lbl_80181A98, f32, 0x248) = fzero;
        F(lbl_80181A98, f32, 0x24C) = fzero;
        F(lbl_80181A98, f32, 0x250) = 1.0f;
        F(lbl_80181A98, u16, 0x254) = zero;
        F(lbl_80181A98, u16, 0x256) = 5;
        F(lbl_80181A98, u8, 0x258) = zero;
        F(lbl_80181A98, u8, 0x259) = zero;
        F(lbl_80181A98, u8, 0x25A) = 1;
        F(lbl_80181A98, u16, 0x25C) = 0xFFFF;

        fn_800630A8(lbl_80181A98 + 0x100, lbl_80181A98 + 0x260, lbl_80181A98 + 0x328, lbl_80181A98 + 0x380);
    }
}


s32 fn_80026198(void) {
    if (lbl_80211B80[0xD] == 0) {
        fn_800BE894(0, 0x56, 0, 0);
        lbl_80211B80[0xA] = 0x14;
        lbl_80211B80[0xD] = 1;
    }
    return 1;
}

void fn_80026200(void) {
    if (lbl_802F2768 != 0U) {
        fn_80058B7C((void *)lbl_802F2768);
        lbl_802F2768 = 0U;
    }
}

void fn_80026234(void) {
    u32 handle;
    u8 *temp_r3;

    handle = lbl_802F2768;
    if (handle != 0U) {
        temp_r3 = (u8 *)fn_80032C80((void *)handle);
        temp_r3[0x34D] = 0;
        *(u16 *)(temp_r3 + 0x28E) = 0;
    }
}

void fn_8002626C(void) {
    u8 *temp_r31;

    if (lbl_802F2768 != 0U) {
        temp_r31 = (u8 *)fn_80032C80((void *)lbl_802F2768);
        fn_80006174((void *)lbl_802F2768, 1, 1, 2, 0xA);
        temp_r31[0] = 1;
        temp_r31[0x34D] = 1;
        *(u16 *)(temp_r31 + 0x28E) = 0xFFFF;
    }
}

s32 fn_800262D4(u8 *o) {
    switch (*(u16 *)((u8 *)fn_80016428(o) + 0xC0)) {
    case 0xFC:
        return 1;
    }
    if (lbl_80211B80[0x17] != 0) {
        return 1;
    }
    if (lbl_80211C18 + 0x22000 <= o && o < lbl_80211C18 + 0x22220) {
        return 1;
    }
    return 0;
}
