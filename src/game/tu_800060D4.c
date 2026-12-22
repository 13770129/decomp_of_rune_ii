#include "types.h"

extern u8 lbl_80211B80[];

const f32 lbl_802F3210[1] = {0.0f};
const f32 lbl_802F3214[1] = {651.8986f};
const f32 lbl_802F3218[1] = {8192.5f};

extern u8 lbl_80162BC0[];
extern u8 lbl_80179698[];
extern void fn_80024364();
void fn_80006218();
void fn_800069DC();
void fn_800079F0(f32 *dst, void *kv, f32 frame, f32 span, f32 dt);
void fn_80007D6C(f32 *dst, void *kv, f32 frame, f32 span, f32 dt);

extern f32 lbl_801783A0[];
extern void *memcpy(void *, const void *, u32);
extern void PSMTXConcat(void *, void *, void *);

extern void fn_800BE894(s32, s32, s32, void *);

typedef struct {
    u8 pad0[6];
    u16 frames;
} Anim_800060D4;

typedef struct {
    u8 pad0[0x18];
    Anim_800060D4 **anims;
} Mdl_800060D4;

typedef struct {
    /* 0x00 */ f32 pos[3];
    /* 0x0C */ u8 pad0C[0x3C - 0xC];
    /* 0x3C */ Mdl_800060D4 *mdl;
    /* 0x40 */ u8 pad40[0x48 - 0x40];
    /* 0x48 */ u16 anim;
    /* 0x4A */ u8 u4A;
    /* 0x4B */ u8 u4B;
    /* 0x4C */ u8 pad4C[4];
    /* 0x50 */ f32 t50;
    /* 0x54 */ f32 t54;
    /* 0x58 */ f32 t58;
    /* 0x5C */ f32 t5C;
    /* 0x60 */ u8 pad60[0x90 - 0x60];
    /* 0x90 */ u8 active;
    /* 0x91 */ u8 pad91[0x110 - 0x91];
} AObj_800060D4;

extern AObj_800060D4 lbl_80211C18[];
extern void fn_8000853C(AObj_800060D4 *);
extern void fn_80008B00(AObj_800060D4 *);

/* NONMATCHING: 97.2%, branch shape: orig "cmplwi a,0; bne body; b end" for the NULL-anim return, C gives beq end */
void fn_800060D4(AObj_800060D4 *o, u16 anim, u16 start) {
    Anim_800060D4 *a;

    if (o->anim == anim) {
        return;
    }
    if (o->t50 < lbl_802F3210[0]) {
        return;
    }
    o->anim = anim;
    if (anim == 0 || (a = o->mdl->anims[anim - 1]) == NULL) {
        return;
    }

    o->t54 = o->t50;
    o->t58 = start;
    o->t5C = (s32)a->frames;
}


/* NONMATCHING: 97.3%, branch shape: same bne/b NULL-anim return as fn_800060D4 */
void fn_80006174(AObj_800060D4 *o, u16 anim, u8 b4A, u8 b4B, u16 delay) {
    Anim_800060D4 *a;

    if (o->anim == anim) {
        return;
    }
    o->anim = anim;
    if (anim == 0) {
        return;
    }
    a = o->mdl->anims[anim - 1];
    if (a == NULL ? 0 :
        (o->u4A = b4A,
         o->u4B = b4B,
         o->t50 = -(s32)delay,
         o->t54 = o->t50,
         o->t58 = lbl_802F3210[0],
         o->t5C = a->frames,
         1)) {
        /* no-op */
    }
}



typedef struct {
    u8 pad[0x18];
    s32 unk18;
} Struct802659F4;

extern Struct802659F4 lbl_802659F4;

static inline f32 Herm_800060D4(f32 p0, f32 p1, f32 m0, f32 m1, f32 t, f32 t2, f32 t3) {
    return p0 + (m0 * t + (t3 * (m1 + (m0 + (2.0f * p0 - 2.0f * p1))) + t2 * (((3.0f * -p0 + 3.0f * p1) - 2.0f * m0) - m1)));
}

static inline void HermV(f32 *out, f32 *p0, f32 *p1, f32 *m0, f32 *m1, f32 t) {
    f32 t2 = t * t;
    f32 t3 = t2 * t;

    out[0] = Herm_800060D4(p0[0], p1[0], m0[0], m1[0], t, t2, t3);
    out[1] = Herm_800060D4(p0[1], p1[1], m0[1], m1[1], t, t2, t3);
    out[2] = Herm_800060D4(p0[2], p1[2], m0[2], m1[2], t, t2, t3);
}

#define HERM_M(p0, p1, m0, m1, t, t2, t3) ((p0) + ((m0) * (t) + ((t3) * ((m1) + ((m0) + (2.0f * (p0) - 2.0f * (p1)))) + (t2) * (((3.0f * -(p0) + 3.0f * (p1)) - 2.0f * (m0)) - (m1)))))

static inline f32 HermR_800060D4(f32 p1, f32 p0, f32 m0, f32 m1, f32 t, f32 t2, f32 t3) {
    return p0 + (m0 * t + (t3 * (m1 + (m0 + (2.0f * p0 - 2.0f * p1))) + t2 * (((3.0f * -p0 + 3.0f * p1) - 2.0f * m0) - m1)));
}

static inline void HermVb(f32 *out, f32 *p0, f32 *p1, f32 *m0, f32 *m1, f32 t) {
    f32 t2 = t * t;
    f32 t3 = t2 * t;

    out[0] = Herm_800060D4(p0[0], p1[0], m0[0], m1[0], t, t2, t3);
    out[1] = Herm_800060D4(p0[1], p1[1], m0[1], m1[1], t, t2, t3);
    out[2] = HermR_800060D4(p1[2], p0[2], m0[2], m1[2], t, t2, t3);
}

static inline void HermD1(f32 *out, f32 *p0, f32 *p1, f32 *m0, f32 *m1, f32 t) {
    f32 t2 = t * t;
    f32 t3 = t2 * t;

    out[0] = HERM_M(p0[0], p1[0], m0[0], m1[0], t, t2, t3);
    out[1] = HERM_M(p0[1], p1[1], m0[1], m1[1], t, t2, t3);
    out[2] = HERM_M(p0[2], p1[2], m0[2], m1[2], t, t2, t3);
}

static inline void HermD2(f32 *out, f32 *p0, f32 *p1, f32 *m0, f32 *m1, f32 t) {
    f32 t2 = t * t;
    f32 t3 = t2 * t;

    out[0] = Herm_800060D4(p0[0], p1[0], m0[0], m1[0], t, t2, t3);
    out[1] = Herm_800060D4(p0[1], p1[1], m0[1], m1[1], t, t2, t3);
    out[2] = HermR_800060D4(p1[2], p0[2], m0[2], m1[2], t, t2, t3);
}

typedef struct {
    /* 0x000 */ u8 pad00[0x04];
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ f32 unkC;
} UnkStruct8000710C4;

typedef struct {
    /* 0x000 */ u8 pad00[0x14];
    /* 0x014 */ UnkStruct8000710C4 *unk14;
} UnkStruct8000710C3;

typedef struct {
    /* 0x000 */ u8 pad00[0x18];
    /* 0x018 */ UnkStruct8000710C3 **unk18;
} UnkStruct8000710C2;

typedef struct {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ u8 pad0C[0x3C - 0xC];
    /* 0x03C */ UnkStruct8000710C2 *unk3C;
    /* 0x040 */ u8 pad40[0x48 - 0x40];
    /* 0x048 */ u16 unk48;
} UnkStruct8000710C;

/* original is hand-written asm (paired singles / GQR) */
asm void fn_80006218() {
    nofralloc
    stwu r1, -0x190(r1)
    mflr r0
    stw r0, 0x194(r1)
    stfd f31, 0x180(r1)
    psq_st f31, 0x188(r1), 0, 0
    stfd f30, 0x170(r1)
    psq_st f30, 0x178(r1), 0, 0
    stfd f29, 0x160(r1)
    psq_st f29, 0x168(r1), 0, 0
    stfd f28, 0x150(r1)
    psq_st f28, 0x158(r1), 0, 0
    stfd f27, 0x140(r1)
    psq_st f27, 0x148(r1), 0, 0
    stfd f26, 0x130(r1)
    psq_st f26, 0x138(r1), 0, 0
    stfd f25, 0x120(r1)
    psq_st f25, 0x128(r1), 0, 0
    stfd f24, 0x110(r1)
    psq_st f24, 0x118(r1), 0, 0
    stfd f23, 0x100(r1)
    psq_st f23, 0x108(r1), 0, 0
    stfd f22, 0xf0(r1)
    psq_st f22, 0xf8(r1), 0, 0
    stfd f21, 0xe0(r1)
    psq_st f21, 0xe8(r1), 0, 0
    stfd f20, 0xd0(r1)
    psq_st f20, 0xd8(r1), 0, 0
    stfd f19, 0xc0(r1)
    psq_st f19, 0xc8(r1), 0, 0
    stfd f18, 0xb0(r1)
    psq_st f18, 0xb8(r1), 0, 0
    stfd f17, 0xa0(r1)
    psq_st f17, 0xa8(r1), 0, 0
    stfd f16, 0x90(r1)
    psq_st f16, 0x98(r1), 0, 0
    stfd f15, 0x80(r1)
    psq_st f15, 0x88(r1), 0, 0
    stfd f14, 0x70(r1)
    psq_st f14, 0x78(r1), 0, 0
    stmw r26, 0x58(r1)
    mr r26, r3
    lis r3, lbl_80211B80@ha
    addi r3, r3, lbl_80211B80@l
    lhz r6, 0x2(r4)
    lbz r0, 0xab(r26)
    mr r27, r4
    lfs f4, 0x38(r3)
    mulli r3, r6, 0x2c
    lfs f0, 0x4c(r26)
    cmplwi r0, 0xff
    lwz r4, 0x40(r26)
    mr r28, r5
    fmuls f23, f0, f4
    lwz r30, 0xc(r27)
    add r31, r4, r3
    lwz r29, 0x10(r27)
    lwz r7, 0x14(r27)
    beq L_80006338
    mulli r5, r0, 0xc
    lis r3, lbl_80179698@ha
    addi r4, r3, lbl_80179698@l
    add r3, r4, r5
    lhz r0, 0x8(r3)
    cmplw r6, r0
    bne L_80006338
    addi r3, r4, 0x4
    lfsx f0, r3, r5
    stfs f0, 0x10(r31)
    lbz r0, 0xab(r26)
    mulli r0, r0, 0xc
    lfsx f0, r3, r0
    stfs f0, 0x8(r29)
L_80006338:
    lfs f26, 0x50(r26)
    lfs f0, lbl_802F3210(r2)
    fcmpo cr0, f26, f0
    cror eq, gt, eq
    bne L_80006504
    lhz r0, 0x2(r7)
    mr r6, r7
    lfs f22, 0x58(r26)
    cmplwi r0, 0xffff
    beq L_80006474
    b L_80006368
L_80006364:
    addi r6, r6, 0x10
L_80006368:
    lhz r5, 0x0(r6)
    lis r0, 0x4330
    lhz r4, 0x2(r6)
    stw r0, 0x40(r1)
    add r3, r5, r4
    lfd f0, lbl_802F3210+0x18(r2)
    xoris r3, r3, 0x8000
    stw r3, 0x44(r1)
    lfd f4, 0x40(r1)
    fsubs f0, f4, f0
    fcmpo cr0, f0, f26
    blt L_80006364
    stw r5, 0x44(r1)
    fcmpo cr0, f22, f23
    lfd f0, lbl_802F3210+0x10(r2)
    stw r0, 0x40(r1)
    lfd f4, 0x40(r1)
    stw r4, 0x4c(r1)
    fsubs f4, f4, f0
    stw r0, 0x48(r1)
    lfd f20, 0x48(r1)
    fsubs f4, f26, f4
    fsubs f0, f20, f0
    fdivs f0, f4, f0
    bge L_8000640C
    lfs f4, 0x4(r6)
    lfs f20, 0x14(r6)
    fsubs f20, f20, f4
    fmadds f4, f0, f20, f4
    stfs f4, 0x18(r31)
    lfs f4, 0x8(r6)
    lfs f20, 0x18(r6)
    fsubs f20, f20, f4
    fmadds f4, f0, f20, f4
    stfs f4, 0x1c(r31)
    lfs f4, 0xc(r6)
    lfs f20, 0x1c(r6)
    fsubs f20, f20, f4
    fmadds f0, f0, f20, f4
    stfs f0, 0x20(r31)
    b L_800064D0
L_8000640C:
    fdivs f4, f23, f22
    lfs f20, 0x4(r6)
    lfs f26, 0x14(r6)
    lfs f22, 0x18(r31)
    lfs f21, 0x8(r6)
    lfs f18, 0x18(r6)
    fsubs f19, f26, f20
    lfs f26, 0xc(r6)
    fsubs f18, f18, f21
    lfs f17, 0x1c(r6)
    fmadds f20, f0, f19, f20
    fmadds f18, f0, f18, f21
    fsubs f19, f17, f26
    fsubs f20, f20, f22
    fmadds f19, f0, f19, f26
    fmadds f0, f4, f20, f22
    stfs f0, 0x18(r31)
    lfs f0, 0x1c(r31)
    fsubs f20, f18, f0
    fmadds f0, f4, f20, f0
    stfs f0, 0x1c(r31)
    lfs f0, 0x20(r31)
    fsubs f20, f19, f0
    fmadds f0, f4, f20, f0
    stfs f0, 0x20(r31)
    b L_800064D0
L_80006474:
    fcmpo cr0, f22, f23
    bge L_80006490
    addi r3, r31, 0x18
    addi r4, r7, 0x4
    li r5, 0xc
    bl memcpy
    b L_800064D0
L_80006490:
    fdivs f0, f23, f22
    lfs f4, 0x18(r31)
    lfs f21, 0x4(r7)
    fsubs f21, f21, f4
    fmadds f4, f0, f21, f4
    stfs f4, 0x18(r31)
    lfs f4, 0x1c(r31)
    lfs f21, 0x8(r7)
    fsubs f21, f21, f4
    fmadds f4, f0, f21, f4
    stfs f4, 0x1c(r31)
    lfs f4, 0x20(r31)
    lfs f21, 0xc(r7)
    fsubs f21, f21, f4
    fmadds f0, f0, f21, f4
    stfs f0, 0x20(r31)
L_800064D0:
    fmr f3, f23
    lfs f1, 0x50(r26)
    lfs f2, 0x58(r26)
    mr r4, r29
    addi r3, r31, 0xc
    bl fn_80007D6C
    fmr f3, f23
    lfs f1, 0x50(r26)
    lfs f2, 0x58(r26)
    mr r3, r31
    mr r4, r30
    bl fn_800079F0
    b L_800065C0
L_80006504:
    fneg f0, f23
    lfs f17, 0x18(r31)
    lfs f4, 0x4(r7)
    fdivs f0, f0, f26
    fsubs f4, f4, f17
    fmadds f4, f0, f4, f17
    stfs f4, 0x18(r31)
    lfs f17, 0x1c(r31)
    lfs f4, 0x8(r7)
    fsubs f4, f4, f17
    fmadds f4, f0, f4, f17
    stfs f4, 0x1c(r31)
    lfs f17, 0x20(r31)
    lfs f4, 0xc(r7)
    fsubs f4, f4, f17
    fmadds f4, f0, f4, f17
    stfs f4, 0x20(r31)
    lfs f17, 0xc(r31)
    lfs f4, 0x4(r29)
    fsubs f4, f4, f17
    fmadds f4, f0, f4, f17
    stfs f4, 0xc(r31)
    lfs f17, 0x10(r31)
    lfs f4, 0x8(r29)
    fsubs f4, f4, f17
    fmadds f4, f0, f4, f17
    stfs f4, 0x10(r31)
    lfs f17, 0x14(r31)
    lfs f4, 0xc(r29)
    fsubs f4, f4, f17
    fmadds f4, f0, f4, f17
    stfs f4, 0x14(r31)
    lfs f17, 0x0(r31)
    lfs f4, 0x4(r30)
    fsubs f4, f4, f17
    fmadds f4, f0, f4, f17
    stfs f4, 0x0(r31)
    lfs f17, 0x4(r31)
    lfs f4, 0x8(r30)
    fsubs f4, f4, f17
    fmadds f4, f0, f4, f17
    stfs f4, 0x4(r31)
    lfs f17, 0x8(r31)
    lfs f4, 0xc(r30)
    fsubs f4, f4, f17
    fmadds f0, f0, f4, f17
    stfs f0, 0x8(r31)
L_800065C0:
    lfs f0, 0x54(r1)
    li r8, 0x7
    lfs f0, lbl_802F3218(r2)
    oris r8, r8, 0x7
    lfs f24, lbl_802F3210(r2)
    stfs f0, 0x54(r1)
    lfs f0, 0x50(r1)
    lfs f0, lbl_802F3214(r2)
    stfs f0, 0x50(r1)
    mtspr GQR2, r8
    lfs f0, 0x54(r1)
    psq_l f1, 0xc(r31), 0, 0
    ps_merge00 f0, f0, f0
    lfs f4, 0x50(r1)
    lfs f2, 0x14(r31)
    stfs f0, 0x54(r1)
    frsp f0, f0
    ps_madds0 f1, f1, f4, f0
    lfs f0, 0x54(r1)
    ps_madds0 f2, f2, f4, f0
    psq_st f1, 0x8(r1), 0, 2
    psq_st f2, 0xc(r1), 1, 2
    lha r0, 0x8(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_80006684
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_8000665C
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f0, r3, r5
    add r3, r3, r0
    lfs f30, -0x1000(r3)
    fneg f25, f0
    b L_800066D0
L_8000665C:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f4, r3, r5
    lfsx f0, r3, r0
    fneg f25, f4
    fneg f30, f0
    b L_800066D0
L_80006684:
    cmpwi r3, 0x400
    blt L_800066B4
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f0, -0x1000(r3)
    lfsx f25, r4, r0
    fneg f30, f0
    b L_800066D0
L_800066B4:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f25, r3, r5
    lfsx f30, r3, r0
L_800066D0:
    lha r0, 0xa(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_8000673C
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_80006714
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f0, r3, r5
    add r3, r3, r0
    lfs f31, -0x1000(r3)
    fneg f28, f0
    b L_80006788
L_80006714:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f4, r3, r5
    lfsx f0, r3, r0
    fneg f28, f4
    fneg f31, f0
    b L_80006788
L_8000673C:
    cmpwi r3, 0x400
    blt L_8000676C
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f0, -0x1000(r3)
    lfsx f28, r4, r0
    fneg f31, f0
    b L_80006788
L_8000676C:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f28, r3, r5
    lfsx f31, r3, r0
L_80006788:
    lha r0, 0xc(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_800067F4
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_800067CC
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f0, r3, r5
    add r3, r3, r0
    lfs f29, -0x1000(r3)
    fneg f27, f0
    b L_80006840
L_800067CC:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f4, r3, r5
    lfsx f0, r3, r0
    fneg f27, f4
    fneg f29, f0
    b L_80006840
L_800067F4:
    cmpwi r3, 0x400
    blt L_80006824
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f0, -0x1000(r3)
    lfsx f27, r4, r0
    fneg f29, f0
    b L_80006840
L_80006824:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f27, r3, r5
    lfsx f29, r3, r0
L_80006840:
    lfs f3, 0x20(r31)
    ps_merge00 f30, f30, f30
    ps_merge00 f24, f24, f24
    psq_l f1, 0x18(r31), 0, 0
    ps_muls0 f14, f3, f25
    mr r3, r28
    ps_muls0 f10, f3, f30
    ps_merge01 f2, f24, f1
    ps_sub f14, f24, f14
    psq_l f3, 0x8(r31), 0, 0
    ps_merge00 f11, f1, f24
    psq_l f1, 0x0(r31), 0, 0
    ps_muls0 f13, f2, f30
    ps_muls0 f6, f14, f27
    ps_merge00 f29, f29, f29
    addi r4, r1, 0x10
    ps_muls0 f5, f13, f27
    ps_sub f6, f24, f6
    ps_muls0 f9, f2, f25
    psq_l f2, 0x4(r31), 0, 0
    ps_msub f5, f11, f29, f5
    ps_merge00 f31, f31, f31
    ps_muls0 f12, f10, f28
    ps_muls0 f16, f6, f28
    ps_muls0 f7, f11, f27
    ps_muls0 f8, f14, f29
    ps_muls0 f11, f9, f28
    ps_muls0 f15, f5, f28
    ps_madd f12, f6, f31, f12
    ps_msub f16, f10, f31, f16
    ps_merge00 f8, f8, f2
    ps_merge00 f12, f12, f1
    ps_merge00 f16, f16, f3
    ps_madd f7, f13, f29, f7
    psq_st f8, 0x28(r1), 0, 0
    ps_madd f11, f5, f31, f11
    ps_msub f15, f9, f31, f15
    psq_st f12, 0x18(r1), 0, 0
    psq_st f11, 0x10(r1), 0, 0
    psq_st f7, 0x20(r1), 0, 0
    psq_st f15, 0x30(r1), 0, 0
    psq_st f16, 0x38(r1), 0, 0
    lhz r0, 0x2(r27)
    lwz r5, 0x44(r26)
    mulli r0, r0, 0x30
    add r5, r5, r0
    bl PSMTXConcat
    lwz r4, 0x18(r27)
    cmplwi r4, 0x0
    beq L_80006920
    lhz r0, 0x2(r27)
    mr r3, r26
    lwz r5, 0x44(r26)
    mulli r0, r0, 0x30
    add r5, r5, r0
    bl fn_80006218
L_80006920:
    lwz r4, 0x1c(r27)
    cmplwi r4, 0x0
    beq L_80006938
    mr r3, r26
    mr r5, r28
    bl fn_80006218
L_80006938:
    psq_l f31, 0x188(r1), 0, 0
    lfd f31, 0x180(r1)
    psq_l f30, 0x178(r1), 0, 0
    lfd f30, 0x170(r1)
    psq_l f29, 0x168(r1), 0, 0
    lfd f29, 0x160(r1)
    psq_l f28, 0x158(r1), 0, 0
    lfd f28, 0x150(r1)
    psq_l f27, 0x148(r1), 0, 0
    lfd f27, 0x140(r1)
    psq_l f26, 0x138(r1), 0, 0
    lfd f26, 0x130(r1)
    psq_l f25, 0x128(r1), 0, 0
    lfd f25, 0x120(r1)
    psq_l f24, 0x118(r1), 0, 0
    lfd f24, 0x110(r1)
    psq_l f23, 0x108(r1), 0, 0
    lfd f23, 0x100(r1)
    psq_l f22, 0xf8(r1), 0, 0
    lfd f22, 0xf0(r1)
    psq_l f21, 0xe8(r1), 0, 0
    lfd f21, 0xe0(r1)
    psq_l f20, 0xd8(r1), 0, 0
    lfd f20, 0xd0(r1)
    psq_l f19, 0xc8(r1), 0, 0
    lfd f19, 0xc0(r1)
    psq_l f18, 0xb8(r1), 0, 0
    lfd f18, 0xb0(r1)
    psq_l f17, 0xa8(r1), 0, 0
    lfd f17, 0xa0(r1)
    psq_l f16, 0x98(r1), 0, 0
    lfd f16, 0x90(r1)
    psq_l f15, 0x88(r1), 0, 0
    lfd f15, 0x80(r1)
    psq_l f14, 0x78(r1), 0, 0
    lfd f14, 0x70(r1)
    lmw r26, 0x58(r1)
    lwz r0, 0x194(r1)
    mtlr r0
    addi r1, r1, 0x190
    blr
}


/* original is hand-written asm (paired singles / GQR) */
asm void fn_800069DC() {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stfd f31, 0x90(r1)
    psq_st f31, 0x98(r1), 0, 0
    stfd f30, 0x80(r1)
    psq_st f30, 0x88(r1), 0, 0
    stfd f29, 0x70(r1)
    psq_st f29, 0x78(r1), 0, 0
    stfd f28, 0x60(r1)
    psq_st f28, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    stw r28, 0x50(r1)
    mr r29, r3
    mr r30, r4
    lis r3, lbl_80211B80@ha
    lhz r0, 0x2(r4)
    addi r3, r3, lbl_80211B80@l
    lfs f12, 0x50(r29)
    lfs f9, lbl_802F3210(r2)
    mulli r0, r0, 0x2c
    lwz r4, 0x40(r29)
    mr r31, r5
    lfs f10, 0x4c(r29)
    fcmpo cr0, f12, f9
    lfs f9, 0x38(r3)
    lwz r5, 0x14(r30)
    add r28, r4, r0
    fmuls f28, f10, f9
    cror eq, gt, eq
    bne L_80006BE8
    lhz r0, 0x2(r5)
    mr r6, r5
    lfs f13, 0x58(r29)
    cmplwi r0, 0xffff
    beq L_80006B88
    b L_80006A7C
L_80006A78:
    addi r6, r6, 0x10
L_80006A7C:
    lhz r5, 0x0(r6)
    lis r0, 0x4330
    lhz r4, 0x2(r6)
    stw r0, 0x38(r1)
    add r3, r5, r4
    lfd f10, lbl_802F3210+0x18(r2)
    xoris r3, r3, 0x8000
    stw r3, 0x3c(r1)
    lfd f9, 0x38(r1)
    fsubs f9, f9, f10
    fcmpo cr0, f9, f12
    blt L_80006A78
    stw r5, 0x3c(r1)
    fcmpo cr0, f13, f28
    lfd f11, lbl_802F3210+0x10(r2)
    stw r0, 0x38(r1)
    lfd f9, 0x38(r1)
    stw r4, 0x44(r1)
    fsubs f10, f9, f11
    stw r0, 0x40(r1)
    lfd f9, 0x40(r1)
    fsubs f10, f12, f10
    fsubs f9, f9, f11
    fdivs f12, f10, f9
    bge L_80006B20
    lfs f10, 0x4(r6)
    lfs f9, 0x14(r6)
    fsubs f9, f9, f10
    fmadds f9, f12, f9, f10
    stfs f9, 0x18(r28)
    lfs f10, 0x8(r6)
    lfs f9, 0x18(r6)
    fsubs f9, f9, f10
    fmadds f9, f12, f9, f10
    stfs f9, 0x1c(r28)
    lfs f10, 0xc(r6)
    lfs f9, 0x1c(r6)
    fsubs f9, f9, f10
    fmadds f9, f12, f9, f10
    stfs f9, 0x20(r28)
    b L_80006C2C
L_80006B20:
    fdivs f28, f28, f13
    lfs f13, 0x4(r6)
    lfs f10, 0x14(r6)
    lfs f29, 0x18(r28)
    lfs f31, 0x8(r6)
    lfs f9, 0x18(r6)
    fsubs f11, f10, f13
    lfs f30, 0xc(r6)
    fsubs f10, f9, f31
    lfs f9, 0x1c(r6)
    fmadds f13, f12, f11, f13
    fmadds f11, f12, f10, f31
    fsubs f10, f9, f30
    fsubs f9, f13, f29
    fmadds f10, f12, f10, f30
    fmadds f9, f28, f9, f29
    stfs f9, 0x18(r28)
    lfs f12, 0x1c(r28)
    fsubs f9, f11, f12
    fmadds f9, f28, f9, f12
    stfs f9, 0x1c(r28)
    lfs f11, 0x20(r28)
    fsubs f9, f10, f11
    fmadds f9, f28, f9, f11
    stfs f9, 0x20(r28)
    b L_80006C2C
L_80006B88:
    fcmpo cr0, f13, f28
    bge L_80006BA4
    addi r3, r28, 0x18
    addi r4, r5, 0x4
    li r5, 0xc
    bl memcpy
    b L_80006C2C
L_80006BA4:
    fdivs f11, f28, f13
    lfs f10, 0x18(r28)
    lfs f9, 0x4(r5)
    fsubs f9, f9, f10
    fmadds f9, f11, f9, f10
    stfs f9, 0x18(r28)
    lfs f10, 0x1c(r28)
    lfs f9, 0x8(r5)
    fsubs f9, f9, f10
    fmadds f9, f11, f9, f10
    stfs f9, 0x1c(r28)
    lfs f10, 0x20(r28)
    lfs f9, 0xc(r5)
    fsubs f9, f9, f10
    fmadds f9, f11, f9, f10
    stfs f9, 0x20(r28)
    b L_80006C2C
L_80006BE8:
    fneg f10, f28
    lfs f11, 0x18(r28)
    lfs f9, 0x4(r5)
    fdivs f12, f10, f12
    fsubs f9, f9, f11
    fmadds f9, f12, f9, f11
    stfs f9, 0x18(r28)
    lfs f10, 0x1c(r28)
    lfs f9, 0x8(r5)
    fsubs f9, f9, f10
    fmadds f9, f12, f9, f10
    stfs f9, 0x1c(r28)
    lfs f10, 0x20(r28)
    lfs f9, 0xc(r5)
    fsubs f9, f9, f10
    fmadds f9, f12, f9, f10
    stfs f9, 0x20(r28)
L_80006C2C:
    lis r3, lbl_80162BC0@ha
    lfs f6, 0x18(r28)
    addi r5, r3, lbl_80162BC0@l
    lfs f7, 0x1c(r28)
    psq_l f0, 0x0(r5), 0, 0
    addi r4, r1, 0x8
    psq_l f1, 0x8(r5), 0, 0
    mr r3, r31
    psq_l f2, 0x10(r5), 0, 0
    ps_muls0 f0, f0, f6
    lfs f8, 0x20(r28)
    ps_muls0 f1, f1, f6
    psq_l f3, 0x18(r5), 0, 0
    ps_muls0 f2, f2, f7
    psq_l f4, 0x20(r5), 0, 0
    psq_l f5, 0x28(r5), 0, 0
    ps_muls0 f3, f3, f7
    ps_muls0 f4, f4, f8
    psq_st f0, 0x0(r4), 0, 0
    ps_muls0 f5, f5, f8
    psq_st f1, 0x8(r4), 0, 0
    psq_st f2, 0x10(r4), 0, 0
    psq_st f3, 0x18(r4), 0, 0
    psq_st f4, 0x20(r4), 0, 0
    psq_st f5, 0x28(r4), 0, 0
    lhz r0, 0x2(r30)
    lwz r5, 0x44(r29)
    mulli r0, r0, 0x30
    add r5, r5, r0
    bl PSMTXConcat
    lwz r4, 0x18(r30)
    cmplwi r4, 0x0
    beq L_80006CC8
    lhz r0, 0x2(r30)
    mr r3, r29
    lwz r5, 0x44(r29)
    mulli r0, r0, 0x30
    add r5, r5, r0
    bl fn_80006218
L_80006CC8:
    lwz r4, 0x1c(r30)
    cmplwi r4, 0x0
    beq L_80006CE0
    mr r3, r29
    mr r5, r31
    bl fn_80006218
L_80006CE0:
    psq_l f31, 0x98(r1), 0, 0
    lfd f31, 0x90(r1)
    psq_l f30, 0x88(r1), 0, 0
    lfd f30, 0x80(r1)
    psq_l f29, 0x78(r1), 0, 0
    lfd f29, 0x70(r1)
    psq_l f28, 0x68(r1), 0, 0
    lfd f28, 0x60(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r0, 0xa4(r1)
    lwz r28, 0x50(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

typedef struct {
    u16 start;
    u16 len;
    f32 p[3];
    f32 in[3];
    f32 out[3];
} Key_800060D4;

#define WRAPPI_800060D4(d) ((d) + 3.141592f >= *(volatile const f32 *)lbl_802F3210 ? (d) - 6.283184f * (s32)(((d) + 3.141592f) / 6.283184f) \
                                                : 6.283184f + ((d) - 6.283184f * (s32)(((d) + 3.141592f) / 6.283184f)))

typedef struct {
    u8 pad0[0xA];
    u16 node;
    u8 padC[8];
    Key_800060D4 *keys;
    f32 *base;
} AnimHdr_80006D20;

typedef struct {
    u8 pad0[0x18];
    AnimHdr_80006D20 **anims;
} MdlHdr_80006D20;

typedef struct {
    f32 pos[3];
    f32 rot[3];
    u8 pad18[0x2C - 0x18];
} Node_80006D20; /* size 0x2C */

typedef struct {
    f32 pos[3];
    u8 padC[0xC];
    f32 rot[3];
    f32 scale[3];
    u8 pad30[0xC];
    MdlHdr_80006D20 *mdl;
    Node_80006D20 *nodes;
    u8 pad44[4];
    u16 anim;
    u8 pad4A[2];
    f32 speed;
    f32 t50;
    f32 t54;
    f32 t58;
    u8 pad5C[0x90 - 0x5C];
    u8 active;
} Obj_80006D20;

extern double sin(double);
extern double cos(double);

static inline f32 Sinf_80006D20(f32 x) {
    return sin(x);
}

static inline f32 Cosf_80006D20(f32 x) {
    return cos(x);
}
s32 fn_80007414(f32 *dst, f32 *base, f32 frame, f32 span, f32 dt);
s32 fn_8000715C(f32 *dst, Key_800060D4 *k, f32 frame, f32 span, f32 dt);

void fn_80006D20(Obj_80006D20 *o) {
    AnimHdr_80006D20 *a;
    Node_80006D20 *n;
    Key_800060D4 *keys;
    f32 *base;
    f32 dt;
    f32 r;
    f32 sn;
    f32 cs;
    f32 sn2;
    f32 cs2;

    if (o->active == 0 || o->anim == 0 || (a = o->mdl->anims[o->anim - 1]) == NULL) {
        return;
    }
    dt = o->speed * *(f32 *)(lbl_80211B80 + 0x38);
    keys = a->keys;
    base = a->base;
    n = &o->nodes[a->node];
    if (o->t50 >= lbl_802F3210[0]) {
        if (fn_80007414(n->rot, base, o->t50, o->t58, dt) != 0) {
            o->rot[0] += n->rot[0];
            o->rot[1] += n->rot[1];
            o->rot[2] += n->rot[2];
            o->rot[0] = WRAPPI_800060D4(o->rot[0]);
            o->rot[1] = WRAPPI_800060D4(o->rot[1]);
            o->rot[2] = WRAPPI_800060D4(o->rot[2]);
        }
        if (fn_8000715C(n->pos, keys, o->t50, o->t58, dt) != 0) {
            sn = Sinf_80006D20(o->rot[1]);
            cs = Cosf_80006D20(o->rot[1]);
            o->pos[0] += o->scale[0] * (n->pos[0] * cs + n->pos[2] * sn);
            o->pos[1] += n->pos[1] * o->scale[1];
            cs2 = Cosf_80006D20(o->rot[1]);
            sn2 = Sinf_80006D20(o->rot[1]);
            o->pos[2] += o->scale[2] * (-n->pos[0] * sn2 + n->pos[2] * cs2);
        }
    } else {
        r = -dt / o->t50;
        n->rot[0] = r * (base[1] - n->rot[0]) + n->rot[0];
        n->rot[1] = r * (base[2] - n->rot[1]) + n->rot[1];
        n->rot[2] = r * (base[3] - n->rot[2]) + n->rot[2];
        n->pos[0] = r * (keys->p[0] - n->pos[0]) + n->pos[0];
        n->pos[1] = r * (keys->p[1] - n->pos[1]) + n->pos[1];
        n->pos[2] = r * (keys->p[2] - n->pos[2]) + n->pos[2];
    }
}

void fn_8000710C(UnkStruct8000710C *arg0)
{
    UnkStruct8000710C4 *vel;

    vel = arg0->unk3C->unk18[arg0->unk48 - 1]->unk14;
    arg0->unk0 += vel->unk4;
    arg0->unk4 += vel->unk8;
    arg0->unk8 += vel->unkC;
}

s32 fn_8000715C(f32 *dst, Key_800060D4 *k, f32 frame, f32 span, f32 dt) {
    f32 t1;
    f32 t0;
    f32 a[3];
    f32 b[3];

    if (k->len != 0xFFFF) {
        f32 f;

        while ((f32)(s32)(k->start + k->len) < frame) {
            k++;
        }
        f = frame - k->start;
        t1 = (f - dt) / k->len;
        t0 = f / k->len;
        HermD1(b, k->p, k[1].p, k->out, k[1].in, t1);
        HermD1(a, k->p, k[1].p, k->out, k[1].in, t0);

        if (span < dt) {
            dst[0] = a[0] - b[0];
            dst[1] = a[1] - b[1];
            dst[2] = a[2] - b[2];
        } else {
            f32 r = dt / span;
            a[0] -= b[0];
            a[1] -= b[1];
            a[2] -= b[2];
            dst[0] = r * (a[0] - dst[0]) + dst[0];
            dst[1] = r * (a[1] - dst[1]) + dst[1];
            dst[2] = r * (a[2] - dst[2]) + dst[2];
        }
        return 1;
    }
    return 0;
}




/* t1 (frame - start - dt) first, both as full expressions (no f local): f stays out of a temp register */
s32 fn_80007414(f32 *dst, f32 *base, f32 frame, f32 span, f32 dt) {
    Key_800060D4 *k = (Key_800060D4 *)base;
    f32 t1;
    f32 t0;
    f32 a[3];
    f32 b[3];

    if (k->len != 0xFFFF) {
        while ((f32)(s32)(k->start + k->len) < frame) {
            k++;
        }
        t1 = (frame - k->start - dt) / k->len;
        t0 = (frame - k->start) / k->len;
        HermD1(b, k->p, k[1].p, k->out, k[1].in, t1);
        HermD1(a, k->p, k[1].p, k->out, k[1].in, t0);

        {
            a[0] -= b[0];
            a[1] -= b[1];
            a[2] -= b[2];

            if (span < dt) {
                dst[0] = WRAPPI_800060D4(a[0]);
                dst[1] = WRAPPI_800060D4(a[1]);
                dst[2] = WRAPPI_800060D4(a[2]);
            } else {
                f32 w0 = WRAPPI_800060D4(a[0]);
                f32 w1 = WRAPPI_800060D4(a[1]);
                f32 w2 = WRAPPI_800060D4(a[2]);
                f32 r = dt / span;

                dst[0] = r * (w0 - dst[0]) + dst[0];
                dst[1] = r * (w1 - dst[1]) + dst[1];
                dst[2] = r * (w2 - dst[2]) + dst[2];
            }
        }
        return 1;
    }
    return 0;
}

/* blend path: HermVb evaluates channel 2 with p1 passed first (sets the p0/p1 load registers) */
void fn_800079F0(f32 *dst, void *kv, f32 frame, f32 span, f32 dt) {
    Key_800060D4 *k = kv;
    f32 r;
    f32 t;

    if (k->len != 0xFFFF) {
        while ((f32)(s32)(k->start + k->len) < frame) {
            k++;
        }
        t = (frame - k->start) / k->len;
        if (span < dt) {
            HermV(dst, k->p, k[1].p, k->out, k[1].in, t);
            return;
        }
        {
            f32 a[3];

            r = dt / span;
            HermVb(a, k->p, k[1].p, k->out, k[1].in, t);
            dst[0] = r * (a[0] - dst[0]) + dst[0];
            dst[1] = r * (a[1] - dst[1]) + dst[1];
            dst[2] = r * (a[2] - dst[2]) + dst[2];
        }
        return;
    }
    if (span < dt) {
        memcpy(dst, k->p, 0xC);
        return;
    }
    {
        f32 r2 = dt / span;
        dst[0] = r2 * (k->p[0] - dst[0]) + dst[0];
        dst[1] = r2 * (k->p[1] - dst[1]) + dst[1];
        dst[2] = r2 * (k->p[2] - dst[2]) + dst[2];
    }
}

/* span<dt path: HermD1 written with the HERM_M macro (loads created in p0, m0, m1 order) */
void fn_80007D6C(f32 *dst, void *kv, f32 frame, f32 span, f32 dt) {
    Key_800060D4 *k = kv;
    f32 r;
    f32 t;

    if (k->len != 0xFFFF) {
        while ((f32)(s32)(k->start + k->len) < frame) {
            k++;
        }
        t = (frame - k->start) / k->len;
        if (span < dt) {
            HermD1(dst, k->p, k[1].p, k->out, k[1].in, t);
            dst[0] = WRAPPI_800060D4(dst[0]);
            dst[1] = WRAPPI_800060D4(dst[1]);
            dst[2] = WRAPPI_800060D4(dst[2]);
            return;
        }
        {
            f32 a[3];
            f32 w0;
            f32 w1;
            f32 w2;

            HermD2(a, k->p, k[1].p, k->out, k[1].in, t);
            w0 = WRAPPI_800060D4(a[0]);
            w1 = WRAPPI_800060D4(a[1]);
            w2 = WRAPPI_800060D4(a[2]);
            r = dt / span;
            dst[0] = r * (w0 - dst[0]) + dst[0];
            dst[1] = r * (w1 - dst[1]) + dst[1];
            dst[2] = r * (w2 - dst[2]) + dst[2];
        }
        return;
    }
    if (span < dt) {
        memcpy(dst, k->p, 0xC);
        return;
    }
    {
        f32 r2 = dt / span;
        dst[0] = r2 * (k->p[0] - dst[0]) + dst[0];
        dst[1] = r2 * (k->p[1] - dst[1]) + dst[1];
        dst[2] = r2 * (k->p[2] - dst[2]) + dst[2];
    }
}

void fn_80008450(f32 *out, f32 *p0, f32 *p1, f32 *m0, f32 *m1, f32 t) {
    f32 t2 = t * t;
    f32 t3 = t2 * t;

    out[0] = Herm_800060D4(p0[0], p1[0], m0[0], m1[0], t, t2, t3);
    out[1] = Herm_800060D4(p0[1], p1[1], m0[1], m1[1], t, t2, t3);
    out[2] = Herm_800060D4(p0[2], p1[2], m0[2], m1[2], t, t2, t3);
}

/* original is hand-written asm (paired singles / GQR) */
asm void fn_8000853C() {
    nofralloc
    stwu r1, -0x170(r1)
    mflr r0
    stw r0, 0x174(r1)
    stfd f31, 0x160(r1)
    psq_st f31, 0x168(r1), 0, 0
    stfd f30, 0x150(r1)
    psq_st f30, 0x158(r1), 0, 0
    stfd f29, 0x140(r1)
    psq_st f29, 0x148(r1), 0, 0
    stfd f28, 0x130(r1)
    psq_st f28, 0x138(r1), 0, 0
    stfd f27, 0x120(r1)
    psq_st f27, 0x128(r1), 0, 0
    stfd f26, 0x110(r1)
    psq_st f26, 0x118(r1), 0, 0
    stfd f25, 0x100(r1)
    psq_st f25, 0x108(r1), 0, 0
    stfd f24, 0xf0(r1)
    psq_st f24, 0xf8(r1), 0, 0
    stfd f23, 0xe0(r1)
    psq_st f23, 0xe8(r1), 0, 0
    stfd f22, 0xd0(r1)
    psq_st f22, 0xd8(r1), 0, 0
    stfd f21, 0xc0(r1)
    psq_st f21, 0xc8(r1), 0, 0
    stfd f20, 0xb0(r1)
    psq_st f20, 0xb8(r1), 0, 0
    stfd f19, 0xa0(r1)
    psq_st f19, 0xa8(r1), 0, 0
    stfd f18, 0x90(r1)
    psq_st f18, 0x98(r1), 0, 0
    stfd f17, 0x80(r1)
    psq_st f17, 0x88(r1), 0, 0
    stfd f16, 0x70(r1)
    psq_st f16, 0x78(r1), 0, 0
    stfd f15, 0x60(r1)
    psq_st f15, 0x68(r1), 0, 0
    stfd f14, 0x50(r1)
    psq_st f14, 0x58(r1), 0, 0
    stw r31, 0x4c(r1)
    lis r4, lbl_80211B80@ha
    mr r31, r3
    addi r3, r4, lbl_80211B80@l
    lbz r0, 0x90(r31)
    lfs f30, 0x4c(r31)
    lfs f26, 0x38(r3)
    cmplwi r0, 0x0
    fmuls f30, f30, f26
    bne L_80008608
    li r3, 0x0
    b L_80008A5C
L_80008608:
    lhz r0, 0x48(r31)
    clrlwi. r0, r0, 16
    beq L_80008630
    lwz r3, 0x3c(r31)
    slwi r0, r0, 2
    lwz r3, 0x18(r3)
    add r3, r3, r0
    lwz r0, -0x4(r3)
    cmplwi r0, 0x0
    bne L_80008640
L_80008630:
    mr r3, r31
    bl fn_80008B00
    li r3, 0x0
    b L_80008A5C
L_80008640:
    lbz r0, 0x9e(r31)
    cmplwi r0, 0x0
    bne L_8000894C
    li r8, 0x7
    lfs f24, lbl_802F3218(r2)
    oris r8, r8, 0x7
    lfs f28, lbl_802F3210(r2)
    lfs f23, lbl_802F3214(r2)
    mtspr GQR2, r8
    ps_merge00 f24, f24, f24
    psq_l f1, 0x18(r31), 0, 0
    lfs f2, 0x20(r31)
    ps_madds0 f1, f1, f23, f24
    ps_madds0 f2, f2, f23, f24
    psq_st f1, 0x8(r1), 0, 2
    psq_st f2, 0xc(r1), 1, 2
    lha r0, 0x8(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_800086EC
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_800086C4
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f24, r3, r5
    add r3, r3, r0
    lfs f25, -0x1000(r3)
    fneg f27, f24
    b L_80008738
L_800086C4:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f26, r3, r5
    lfsx f24, r3, r0
    fneg f27, f26
    fneg f25, f24
    b L_80008738
L_800086EC:
    cmpwi r3, 0x400
    blt L_8000871C
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f24, -0x1000(r3)
    lfsx f27, r4, r0
    fneg f25, f24
    b L_80008738
L_8000871C:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f27, r3, r5
    lfsx f25, r3, r0
L_80008738:
    lha r0, 0xa(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_800087A4
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_8000877C
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f24, r3, r5
    add r3, r3, r0
    lfs f0, -0x1000(r3)
    fneg f31, f24
    b L_800087F0
L_8000877C:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f26, r3, r5
    lfsx f24, r3, r0
    fneg f31, f26
    fneg f0, f24
    b L_800087F0
L_800087A4:
    cmpwi r3, 0x400
    blt L_800087D4
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f24, -0x1000(r3)
    lfsx f31, r4, r0
    fneg f0, f24
    b L_800087F0
L_800087D4:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f31, r3, r5
    lfsx f0, r3, r0
L_800087F0:
    lha r0, 0xc(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_8000885C
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_80008834
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f24, r3, r5
    add r3, r3, r0
    lfs f4, -0x1000(r3)
    fneg f29, f24
    b L_800088A8
L_80008834:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f24, r3, r5
    lfsx f26, r3, r0
    fneg f29, f24
    fneg f4, f26
    b L_800088A8
L_8000885C:
    cmpwi r3, 0x400
    blt L_8000888C
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f26, -0x1000(r3)
    lfsx f29, r4, r0
    fneg f4, f26
    b L_800088A8
L_8000888C:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f29, r3, r5
    lfsx f4, r3, r0
L_800088A8:
    lfs f3, 0x2c(r31)
    ps_merge00 f25, f25, f25
    ps_merge00 f28, f28, f28
    psq_l f1, 0x24(r31), 0, 0
    ps_muls0 f14, f3, f27
    ps_muls0 f10, f3, f25
    psq_l f3, 0x8(r31), 0, 0
    ps_merge01 f2, f28, f1
    ps_sub f14, f28, f14
    ps_merge00 f11, f1, f28
    psq_l f1, 0x0(r31), 0, 0
    ps_muls0 f13, f2, f25
    ps_muls0 f6, f14, f29
    ps_merge00 f4, f4, f4
    ps_muls0 f5, f13, f29
    ps_sub f6, f28, f6
    ps_muls0 f9, f2, f27
    psq_l f2, 0x4(r31), 0, 0
    ps_msub f5, f11, f4, f5
    ps_merge00 f0, f0, f0
    ps_muls0 f12, f10, f31
    ps_muls0 f16, f6, f31
    ps_muls0 f7, f11, f29
    ps_muls0 f8, f14, f4
    ps_muls0 f11, f9, f31
    ps_muls0 f15, f5, f31
    ps_madd f12, f6, f0, f12
    ps_msub f16, f10, f0, f16
    ps_merge00 f8, f8, f2
    ps_merge00 f12, f12, f1
    ps_merge00 f16, f16, f3
    ps_madd f7, f13, f4, f7
    psq_st f8, 0x28(r1), 0, 0
    ps_madd f11, f5, f0, f11
    ps_msub f15, f9, f0, f15
    psq_st f12, 0x18(r1), 0, 0
    psq_st f11, 0x10(r1), 0, 0
    psq_st f7, 0x20(r1), 0, 0
    psq_st f15, 0x30(r1), 0, 0
    psq_st f16, 0x38(r1), 0, 0
    b L_8000895C
L_8000894C:
    lwz r4, 0xe8(r31)
    addi r3, r1, 0x10
    li r5, 0x30
    bl memcpy
L_8000895C:
    lwz r4, 0x3c(r31)
    mr r3, r31
    lhz r0, 0x48(r31)
    addi r5, r1, 0x10
    lwz r4, 0x18(r4)
    slwi r0, r0, 2
    add r4, r4, r0
    lwz r4, -0x4(r4)
    addi r4, r4, 0x8
    bl fn_800069DC
    lwz r3, 0x3c(r31)
    lwz r0, 0x1c(r3)
    cmplwi r0, 0x0
    beq L_800089A8
    lbz r0, 0xa5(r31)
    cmplwi r0, 0x0
    bne L_800089A8
    mr r3, r31
    bl fn_80024364
L_800089A8:
    lfs f0, 0x50(r31)
    stfs f0, 0x54(r31)
    lfs f0, 0x58(r31)
    fsubs f0, f0, f30
    stfs f0, 0x58(r31)
    lfs f0, 0x58(r31)
    fcmpo cr0, f0, f30
    bge L_800089D0
    lfs f0, lbl_802F3210(r2)
    stfs f0, 0x58(r31)
L_800089D0:
    lbz r0, 0x4a(r31)
    cmpwi r0, 0x2
    beq L_800089FC
    bge L_80008A08
    cmpwi r0, 0x1
    bge L_800089EC
    b L_80008A08
L_800089EC:
    lfs f0, 0x50(r31)
    fadds f0, f0, f30
    stfs f0, 0x50(r31)
    b L_80008A08
L_800089FC:
    lfs f0, 0x50(r31)
    fsubs f0, f0, f30
    stfs f0, 0x50(r31)
L_80008A08:
    lfs f0, 0x50(r31)
    lfs f4, 0x5c(r31)
    fcmpo cr0, f0, f4
    cror eq, gt, eq
    bne L_80008A58
    lbz r0, 0x4b(r31)
    cmpwi r0, 0x2
    beq L_80008A48
    bge L_80008A50
    cmpwi r0, 0x1
    bge L_80008A38
    b L_80008A50
L_80008A38:
    stfs f4, 0x50(r31)
    li r0, 0x4
    stb r0, 0x4a(r31)
    b L_80008A50
L_80008A48:
    fsubs f0, f0, f4
    stfs f0, 0x50(r31)
L_80008A50:
    li r3, 0x1
    b L_80008A5C
L_80008A58:
    li r3, 0x0
L_80008A5C:
    psq_l f31, 0x168(r1), 0, 0
    lfd f31, 0x160(r1)
    psq_l f30, 0x158(r1), 0, 0
    lfd f30, 0x150(r1)
    psq_l f29, 0x148(r1), 0, 0
    lfd f29, 0x140(r1)
    psq_l f28, 0x138(r1), 0, 0
    lfd f28, 0x130(r1)
    psq_l f27, 0x128(r1), 0, 0
    lfd f27, 0x120(r1)
    psq_l f26, 0x118(r1), 0, 0
    lfd f26, 0x110(r1)
    psq_l f25, 0x108(r1), 0, 0
    lfd f25, 0x100(r1)
    psq_l f24, 0xf8(r1), 0, 0
    lfd f24, 0xf0(r1)
    psq_l f23, 0xe8(r1), 0, 0
    lfd f23, 0xe0(r1)
    psq_l f22, 0xd8(r1), 0, 0
    lfd f22, 0xd0(r1)
    psq_l f21, 0xc8(r1), 0, 0
    lfd f21, 0xc0(r1)
    psq_l f20, 0xb8(r1), 0, 0
    lfd f20, 0xb0(r1)
    psq_l f19, 0xa8(r1), 0, 0
    lfd f19, 0xa0(r1)
    psq_l f18, 0x98(r1), 0, 0
    lfd f18, 0x90(r1)
    psq_l f17, 0x88(r1), 0, 0
    lfd f17, 0x80(r1)
    psq_l f16, 0x78(r1), 0, 0
    lfd f16, 0x70(r1)
    psq_l f15, 0x68(r1), 0, 0
    lfd f15, 0x60(r1)
    psq_l f14, 0x58(r1), 0, 0
    lfd f14, 0x50(r1)
    lwz r0, 0x174(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x170
    blr
}


/* original is hand-written asm (paired singles / GQR) */
asm void fn_80008B00(AObj_800060D4 *o) {
    nofralloc
    stwu r1, -0x1f0(r1)
    mflr r0
    stw r0, 0x1f4(r1)
    stfd f31, 0x1e0(r1)
    psq_st f31, 0x1e8(r1), 0, 0
    stfd f30, 0x1d0(r1)
    psq_st f30, 0x1d8(r1), 0, 0
    stfd f29, 0x1c0(r1)
    psq_st f29, 0x1c8(r1), 0, 0
    stfd f28, 0x1b0(r1)
    psq_st f28, 0x1b8(r1), 0, 0
    stfd f27, 0x1a0(r1)
    psq_st f27, 0x1a8(r1), 0, 0
    stfd f26, 0x190(r1)
    psq_st f26, 0x198(r1), 0, 0
    stfd f25, 0x180(r1)
    psq_st f25, 0x188(r1), 0, 0
    stfd f24, 0x170(r1)
    psq_st f24, 0x178(r1), 0, 0
    stfd f23, 0x160(r1)
    psq_st f23, 0x168(r1), 0, 0
    stfd f22, 0x150(r1)
    psq_st f22, 0x158(r1), 0, 0
    stfd f21, 0x140(r1)
    psq_st f21, 0x148(r1), 0, 0
    stfd f20, 0x130(r1)
    psq_st f20, 0x138(r1), 0, 0
    stfd f19, 0x120(r1)
    psq_st f19, 0x128(r1), 0, 0
    stfd f18, 0x110(r1)
    psq_st f18, 0x118(r1), 0, 0
    stfd f17, 0x100(r1)
    psq_st f17, 0x108(r1), 0, 0
    stfd f16, 0xf0(r1)
    psq_st f16, 0xf8(r1), 0, 0
    stfd f15, 0xe0(r1)
    psq_st f15, 0xe8(r1), 0, 0
    stfd f14, 0xd0(r1)
    psq_st f14, 0xd8(r1), 0, 0
    stw r31, 0xcc(r1)
    stw r30, 0xc8(r1)
    stw r29, 0xc4(r1)
    stw r28, 0xc0(r1)
    mr r28, r3
    lwz r3, 0x3c(r3)
    lbz r0, 0x9e(r28)
    lwz r31, 0xc(r3)
    cmplwi r0, 0x0
    addi r30, r31, 0x20
    bne L_80008F38
    lfs f20, 0x98(r1)
    li r8, 0x7
    lfs f20, lbl_802F3218(r2)
    oris r8, r8, 0x7
    stfs f20, 0x98(r1)
    lfs f20, 0xb8(r1)
    lfs f20, lbl_802F3210(r2)
    stfs f20, 0xb8(r1)
    lfs f20, 0x78(r1)
    lfs f20, lbl_802F3214(r2)
    stfs f20, 0x78(r1)
    mtspr GQR2, r8
    lfs f20, 0x98(r1)
    psq_l f1, 0x18(r28), 0, 0
    ps_merge00 f20, f20, f20
    lfs f2, 0x20(r28)
    stfs f20, 0x98(r1)
    lfs f20, 0x78(r1)
    lfs f22, 0x98(r1)
    ps_madds0 f1, f1, f20, f22
    ps_madds0 f2, f2, f20, f22
    psq_st f1, 0x10(r1), 0, 2
    psq_st f2, 0x14(r1), 1, 2
    lha r0, 0x10(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_80008CA0
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_80008C68
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f20, r3, r5
    add r3, r3, r0
    lfs f0, -0x1000(r3)
    fneg f17, f20
    b L_80008CEC
L_80008C68:
    lis r4, lbl_801783A0@ha
    subfic r0, r3, 0x400
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f20, r3, r5
    stfd f20, 0xa0(r1)
    lfsx f20, r3, r0
    stfd f20, 0x80(r1)
    lfd f20, 0xa0(r1)
    fneg f17, f20
    lfd f20, 0x80(r1)
    fneg f0, f20
    b L_80008CEC
L_80008CA0:
    cmpwi r3, 0x400
    blt L_80008CD0
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f20, -0x1000(r3)
    lfsx f17, r4, r0
    fneg f0, f20
    b L_80008CEC
L_80008CD0:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f17, r3, r5
    lfsx f0, r3, r0
L_80008CEC:
    lha r0, 0x12(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_80008D68
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_80008D30
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f20, r3, r5
    add r3, r3, r0
    lfs f4, -0x1000(r3)
    fneg f19, f20
    b L_80008DB4
L_80008D30:
    lis r4, lbl_801783A0@ha
    subfic r0, r3, 0x400
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f20, r3, r5
    stfd f20, 0xa8(r1)
    lfsx f20, r3, r0
    stfd f20, 0x88(r1)
    lfd f20, 0xa8(r1)
    fneg f19, f20
    lfd f20, 0x88(r1)
    fneg f4, f20
    b L_80008DB4
L_80008D68:
    cmpwi r3, 0x400
    blt L_80008D98
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f20, -0x1000(r3)
    lfsx f19, r4, r0
    fneg f4, f20
    b L_80008DB4
L_80008D98:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f19, r3, r5
    lfsx f4, r3, r0
L_80008DB4:
    lha r0, 0x14(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_80008E30
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_80008DF8
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f20, r3, r5
    add r3, r3, r0
    lfs f21, -0x1000(r3)
    fneg f18, f20
    b L_80008E7C
L_80008DF8:
    lis r4, lbl_801783A0@ha
    subfic r0, r3, 0x400
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f20, r3, r5
    stfd f20, 0xb0(r1)
    lfsx f20, r3, r0
    stfd f20, 0x90(r1)
    lfd f20, 0xb0(r1)
    fneg f18, f20
    lfd f20, 0x90(r1)
    fneg f21, f20
    b L_80008E7C
L_80008E30:
    cmpwi r3, 0x400
    blt L_80008E60
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f20, -0x1000(r3)
    lfsx f18, r4, r0
    fneg f21, f20
    b L_80008E7C
L_80008E60:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f18, r3, r5
    lfsx f21, r3, r0
L_80008E7C:
    lfs f20, 0xb8(r1)
    ps_merge00 f0, f0, f0
    lfs f3, 0x2c(r28)
    ps_merge00 f21, f21, f21
    ps_merge00 f20, f20, f20
    psq_l f1, 0x24(r28), 0, 0
    ps_muls0 f10, f3, f0
    ps_muls0 f14, f3, f17
    psq_l f3, 0x8(r28), 0, 0
    frsp f22, f20
    ps_merge00 f4, f4, f4
    stfs f20, 0xb8(r1)
    ps_muls0 f12, f10, f19
    ps_merge01 f2, f22, f1
    frsp f22, f20
    ps_muls0 f13, f2, f0
    ps_sub f14, f22, f14
    frsp f22, f20
    frsp f0, f20
    ps_muls0 f6, f14, f18
    ps_merge00 f11, f1, f22
    psq_l f1, 0x0(r28), 0, 0
    ps_muls0 f5, f13, f18
    ps_sub f6, f0, f6
    ps_muls0 f9, f2, f17
    psq_l f2, 0x4(r28), 0, 0
    ps_msub f5, f11, f21, f5
    ps_muls0 f16, f6, f19
    ps_muls0 f7, f11, f18
    ps_muls0 f8, f14, f21
    ps_muls0 f11, f9, f19
    ps_muls0 f15, f5, f19
    ps_madd f12, f6, f4, f12
    ps_msub f16, f10, f4, f16
    ps_merge00 f8, f8, f2
    ps_merge00 f12, f12, f1
    ps_merge00 f16, f16, f3
    ps_madd f7, f13, f21, f7
    psq_st f8, 0x60(r1), 0, 0
    ps_madd f11, f5, f4, f11
    ps_msub f15, f9, f4, f15
    psq_st f12, 0x50(r1), 0, 0
    psq_st f11, 0x48(r1), 0, 0
    psq_st f7, 0x58(r1), 0, 0
    psq_st f15, 0x68(r1), 0, 0
    psq_st f16, 0x70(r1), 0, 0
    b L_80008F48
L_80008F38:
    lwz r4, 0xe8(r28)
    addi r3, r1, 0x48
    li r5, 0x30
    bl memcpy
L_80008F48:
    li r29, 0x0
    b L_8000926C
L_80008F50:
    li r8, 0x7
    lfs f24, lbl_802F3218(r2)
    oris r8, r8, 0x7
    lfs f25, lbl_802F3210(r2)
    lfs f23, lbl_802F3214(r2)
    mtspr GQR2, r8
    ps_merge00 f24, f24, f24
    psq_l f1, 0x10(r30), 0, 0
    lfs f2, 0x18(r30)
    ps_madds0 f1, f1, f23, f24
    ps_madds0 f2, f2, f23, f24
    psq_st f1, 0x8(r1), 0, 2
    psq_st f2, 0xc(r1), 1, 2
    lha r0, 0x8(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_80008FF0
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_80008FC8
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f0, r3, r5
    add r3, r3, r0
    lfs f29, -0x1000(r3)
    fneg f26, f0
    b L_8000903C
L_80008FC8:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f4, r3, r5
    lfsx f0, r3, r0
    fneg f26, f4
    fneg f29, f0
    b L_8000903C
L_80008FF0:
    cmpwi r3, 0x400
    blt L_80009020
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f0, -0x1000(r3)
    lfsx f26, r4, r0
    fneg f29, f0
    b L_8000903C
L_80009020:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f26, r3, r5
    lfsx f29, r3, r0
L_8000903C:
    lha r0, 0xa(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_800090A8
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_80009080
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f0, r3, r5
    add r3, r3, r0
    lfs f31, -0x1000(r3)
    fneg f28, f0
    b L_800090F4
L_80009080:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f4, r3, r5
    lfsx f0, r3, r0
    fneg f28, f4
    fneg f31, f0
    b L_800090F4
L_800090A8:
    cmpwi r3, 0x400
    blt L_800090D8
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f0, -0x1000(r3)
    lfsx f28, r4, r0
    fneg f31, f0
    b L_800090F4
L_800090D8:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f28, r3, r5
    lfsx f31, r3, r0
L_800090F4:
    lha r0, 0xc(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_80009160
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_80009138
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f0, r3, r5
    add r3, r3, r0
    lfs f30, -0x1000(r3)
    fneg f27, f0
    b L_800091AC
L_80009138:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f4, r3, r5
    lfsx f0, r3, r0
    fneg f27, f4
    fneg f30, f0
    b L_800091AC
L_80009160:
    cmpwi r3, 0x400
    blt L_80009190
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f0, -0x1000(r3)
    lfsx f27, r4, r0
    fneg f30, f0
    b L_800091AC
L_80009190:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f27, r3, r5
    lfsx f30, r3, r0
L_800091AC:
    lfs f3, 0x28(r30)
    ps_merge00 f29, f29, f29
    ps_merge00 f25, f25, f25
    psq_l f1, 0x20(r30), 0, 0
    ps_muls0 f14, f3, f26
    mulli r0, r29, 0x30
    ps_muls0 f10, f3, f29
    ps_merge01 f2, f25, f1
    ps_sub f14, f25, f14
    psq_l f3, 0x8(r30), 0, 0
    ps_merge00 f11, f1, f25
    psq_l f1, 0x0(r30), 0, 0
    ps_muls0 f13, f2, f29
    ps_muls0 f6, f14, f27
    ps_merge00 f30, f30, f30
    addi r3, r1, 0x48
    ps_muls0 f5, f13, f27
    addi r4, r1, 0x18
    ps_sub f6, f25, f6
    ps_muls0 f9, f2, f26
    ps_msub f5, f11, f30, f5
    psq_l f2, 0x4(r30), 0, 0
    ps_merge00 f31, f31, f31
    ps_muls0 f12, f10, f28
    ps_muls0 f16, f6, f28
    ps_muls0 f7, f11, f27
    ps_muls0 f8, f14, f30
    ps_muls0 f11, f9, f28
    ps_muls0 f15, f5, f28
    ps_madd f12, f6, f31, f12
    ps_msub f16, f10, f31, f16
    ps_merge00 f8, f8, f2
    ps_merge00 f12, f12, f1
    ps_merge00 f16, f16, f3
    ps_madd f7, f13, f30, f7
    psq_st f8, 0x30(r1), 0, 0
    ps_madd f11, f5, f31, f11
    ps_msub f15, f9, f31, f15
    psq_st f12, 0x20(r1), 0, 0
    psq_st f11, 0x18(r1), 0, 0
    psq_st f7, 0x28(r1), 0, 0
    psq_st f15, 0x38(r1), 0, 0
    psq_st f16, 0x40(r1), 0, 0
    lwz r5, 0x44(r28)
    add r5, r5, r0
    bl PSMTXConcat
    addi r29, r29, 0x1
    addi r30, r30, 0x60
L_8000926C:
    lwz r0, 0x8(r31)
    cmplw r29, r0
    blt L_80008F50
    psq_l f31, 0x1e8(r1), 0, 0
    lfd f31, 0x1e0(r1)
    psq_l f30, 0x1d8(r1), 0, 0
    lfd f30, 0x1d0(r1)
    psq_l f29, 0x1c8(r1), 0, 0
    lfd f29, 0x1c0(r1)
    psq_l f28, 0x1b8(r1), 0, 0
    lfd f28, 0x1b0(r1)
    psq_l f27, 0x1a8(r1), 0, 0
    lfd f27, 0x1a0(r1)
    psq_l f26, 0x198(r1), 0, 0
    lfd f26, 0x190(r1)
    psq_l f25, 0x188(r1), 0, 0
    lfd f25, 0x180(r1)
    psq_l f24, 0x178(r1), 0, 0
    lfd f24, 0x170(r1)
    psq_l f23, 0x168(r1), 0, 0
    lfd f23, 0x160(r1)
    psq_l f22, 0x158(r1), 0, 0
    lfd f22, 0x150(r1)
    psq_l f21, 0x148(r1), 0, 0
    lfd f21, 0x140(r1)
    psq_l f20, 0x138(r1), 0, 0
    lfd f20, 0x130(r1)
    psq_l f19, 0x128(r1), 0, 0
    lfd f19, 0x120(r1)
    psq_l f18, 0x118(r1), 0, 0
    lfd f18, 0x110(r1)
    psq_l f17, 0x108(r1), 0, 0
    lfd f17, 0x100(r1)
    psq_l f16, 0xf8(r1), 0, 0
    lfd f16, 0xf0(r1)
    psq_l f15, 0xe8(r1), 0, 0
    lfd f15, 0xe0(r1)
    psq_l f14, 0xd8(r1), 0, 0
    lfd f14, 0xd0(r1)
    lwz r31, 0xcc(r1)
    lwz r30, 0xc8(r1)
    lwz r29, 0xc4(r1)
    lwz r0, 0x1f4(r1)
    lwz r28, 0xc0(r1)
    mtlr r0
    addi r1, r1, 0x1f0
    blr
}


void fn_80009328(void) {
    AObj_800060D4 *o = lbl_80211C18;
    u32 i;

    for (i = 0; i < 0x2A6; i++, o++) {
        if (o->active != 0) {
            if (o->anim != 0) {
                fn_8000853C(o);
            } else {
                fn_80008B00(o);
            }
        }
    }
}

void fn_800093A4(void) {
    if (lbl_80211B80[0xA] != 2) {
        lbl_802659F4.unk18 = lbl_802659F4.unk18 + 1;
    }
}

void fn_800093D0(void) {
    fn_800BE894(0, 0x53, 1, 0);
    lbl_80211B80[0xA] = 0x15;
}

void fn_80009410(void) {
    fn_800BE894(0, 0x55, 1, 0);
    lbl_80211B80[0xA] = 0x15;
}
