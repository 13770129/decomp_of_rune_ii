#include "types.h"

typedef struct {
    f32 x, y, z;
} Vec;

typedef f32 Mtx[4][4];

extern void C_MTXLookAt(Mtx mtx, Vec *camPos, Vec *camUp, Vec *target);
extern void PSMTXIdentity(Mtx mtx);
extern void fn_800CCF7C(void *dst, s32 src, Mtx mtx);
extern void C_MTXOrtho(Mtx mtx, f32 top, f32 bottom, f32 left, f32 right, f32 near, f32 far);
extern void C_MTXFrustum(Mtx mtx, f32 top, f32 bottom, f32 left, f32 right, f32 near, f32 far);


extern f32 lbl_801783A0[];
extern void PSMTXConcat(void *, void *, void *);
const f32 lbl_802F5290[1] = {0.0f};
const f32 lbl_802F5294 = 651.8986f;
const f32 lbl_802F5298 = 8192.5f;

/* original is hand-written asm (paired singles / GQR) */
asm void fn_800CCF7C(void *dst, s32 src, Mtx mtx) {
    nofralloc
    stwu r1, -0x180(r1)
    mflr r0
    stw r0, 0x184(r1)
    stfd f31, 0x170(r1)
    psq_st f31, 0x178(r1), 0, 0
    stfd f30, 0x160(r1)
    psq_st f30, 0x168(r1), 0, 0
    stfd f29, 0x150(r1)
    psq_st f29, 0x158(r1), 0, 0
    stfd f28, 0x140(r1)
    psq_st f28, 0x148(r1), 0, 0
    stfd f27, 0x130(r1)
    psq_st f27, 0x138(r1), 0, 0
    stfd f26, 0x120(r1)
    psq_st f26, 0x128(r1), 0, 0
    stfd f25, 0x110(r1)
    psq_st f25, 0x118(r1), 0, 0
    stfd f24, 0x100(r1)
    psq_st f24, 0x108(r1), 0, 0
    stfd f23, 0xf0(r1)
    psq_st f23, 0xf8(r1), 0, 0
    stfd f22, 0xe0(r1)
    psq_st f22, 0xe8(r1), 0, 0
    stfd f21, 0xd0(r1)
    psq_st f21, 0xd8(r1), 0, 0
    stfd f20, 0xc0(r1)
    psq_st f20, 0xc8(r1), 0, 0
    stfd f19, 0xb0(r1)
    psq_st f19, 0xb8(r1), 0, 0
    stfd f18, 0xa0(r1)
    psq_st f18, 0xa8(r1), 0, 0
    stfd f17, 0x90(r1)
    psq_st f17, 0x98(r1), 0, 0
    stfd f16, 0x80(r1)
    psq_st f16, 0x88(r1), 0, 0
    stfd f15, 0x70(r1)
    psq_st f15, 0x78(r1), 0, 0
    stfd f14, 0x60(r1)
    psq_st f14, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    mr. r30, r4
    mr r29, r3
    mr r31, r5
    bne L_800CD334
    li r8, 0x7
    lfs f25, lbl_802F5298(r2)
    oris r8, r8, 0x7
    lfs f30, lbl_802F5290(r2)
    lfs f26, lbl_802F5294(r2)
    mtspr GQR2, r8
    ps_merge00 f25, f25, f25
    psq_l f1, 0x50(r29), 0, 0
    lfs f2, 0x58(r29)
    ps_madds0 f1, f1, f26, f25
    ps_madds0 f2, f2, f26, f25
    psq_st f1, 0x10(r1), 0, 2
    psq_st f2, 0x14(r1), 1, 2
    lha r0, 0x10(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_800CD0D4
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_800CD0AC
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f25, r3, r5
    add r3, r3, r0
    lfs f27, -0x1000(r3)
    fneg f28, f25
    b L_800CD120
L_800CD0AC:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f26, r3, r5
    lfsx f25, r3, r0
    fneg f28, f26
    fneg f27, f25
    b L_800CD120
L_800CD0D4:
    cmpwi r3, 0x400
    blt L_800CD104
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f25, -0x1000(r3)
    lfsx f28, r4, r0
    fneg f27, f25
    b L_800CD120
L_800CD104:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f28, r3, r5
    lfsx f27, r3, r0
L_800CD120:
    lha r0, 0x12(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_800CD18C
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_800CD164
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f25, r3, r5
    add r3, r3, r0
    lfs f0, -0x1000(r3)
    fneg f31, f25
    b L_800CD1D8
L_800CD164:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f26, r3, r5
    lfsx f25, r3, r0
    fneg f31, f26
    fneg f0, f25
    b L_800CD1D8
L_800CD18C:
    cmpwi r3, 0x400
    blt L_800CD1BC
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f25, -0x1000(r3)
    lfsx f31, r4, r0
    fneg f0, f25
    b L_800CD1D8
L_800CD1BC:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f31, r3, r5
    lfsx f0, r3, r0
L_800CD1D8:
    lha r0, 0x14(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_800CD244
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_800CD21C
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f25, r3, r5
    add r3, r3, r0
    lfs f4, -0x1000(r3)
    fneg f29, f25
    b L_800CD290
L_800CD21C:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f26, r3, r5
    lfsx f25, r3, r0
    fneg f29, f26
    fneg f4, f25
    b L_800CD290
L_800CD244:
    cmpwi r3, 0x400
    blt L_800CD274
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f25, -0x1000(r3)
    lfsx f29, r4, r0
    fneg f4, f25
    b L_800CD290
L_800CD274:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f29, r3, r5
    lfsx f4, r3, r0
L_800CD290:
    lfs f3, 0x64(r29)
    ps_merge00 f27, f27, f27
    ps_merge00 f30, f30, f30
    psq_l f1, 0x5c(r29), 0, 0
    ps_muls0 f14, f3, f28
    ps_muls0 f10, f3, f27
    psq_l f3, 0x4c(r29), 0, 0
    ps_merge01 f2, f30, f1
    ps_sub f14, f30, f14
    ps_merge00 f11, f1, f30
    psq_l f1, 0x44(r29), 0, 0
    ps_muls0 f13, f2, f27
    ps_muls0 f6, f14, f29
    ps_merge00 f4, f4, f4
    ps_muls0 f5, f13, f29
    ps_sub f6, f30, f6
    ps_muls0 f9, f2, f28
    psq_l f2, 0x48(r29), 0, 0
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
    psq_st f8, 0x30(r1), 0, 0
    ps_madd f11, f5, f0, f11
    ps_msub f15, f9, f0, f15
    psq_st f12, 0x20(r1), 0, 0
    psq_st f11, 0x18(r1), 0, 0
    psq_st f7, 0x28(r1), 0, 0
    psq_st f15, 0x38(r1), 0, 0
    psq_st f16, 0x40(r1), 0, 0
    b L_800CD630
L_800CD334:
    li r8, 0x7
    lfs f25, lbl_802F5298(r2)
    oris r8, r8, 0x7
    lfs f27, lbl_802F5290(r2)
    lfs f26, lbl_802F5294(r2)
    mtspr GQR2, r8
    ps_merge00 f25, f25, f25
    psq_l f1, 0xc(r30), 0, 0
    lfs f2, 0x14(r30)
    ps_madds0 f1, f1, f26, f25
    ps_madds0 f2, f2, f26, f25
    psq_st f1, 0x8(r1), 0, 2
    psq_st f2, 0xc(r1), 1, 2
    lha r0, 0x8(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_800CD3D4
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_800CD3AC
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f25, r3, r5
    add r3, r3, r0
    lfs f30, -0x1000(r3)
    fneg f29, f25
    b L_800CD420
L_800CD3AC:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f26, r3, r5
    lfsx f25, r3, r0
    fneg f29, f26
    fneg f30, f25
    b L_800CD420
L_800CD3D4:
    cmpwi r3, 0x400
    blt L_800CD404
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f25, -0x1000(r3)
    lfsx f29, r4, r0
    fneg f30, f25
    b L_800CD420
L_800CD404:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f29, r3, r5
    lfsx f30, r3, r0
L_800CD420:
    lha r0, 0xa(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_800CD48C
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_800CD464
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f25, r3, r5
    add r3, r3, r0
    lfs f0, -0x1000(r3)
    fneg f31, f25
    b L_800CD4D8
L_800CD464:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f26, r3, r5
    lfsx f25, r3, r0
    fneg f31, f26
    fneg f0, f25
    b L_800CD4D8
L_800CD48C:
    cmpwi r3, 0x400
    blt L_800CD4BC
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f25, -0x1000(r3)
    lfsx f31, r4, r0
    fneg f0, f25
    b L_800CD4D8
L_800CD4BC:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f31, r3, r5
    lfsx f0, r3, r0
L_800CD4D8:
    lha r0, 0xc(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_800CD544
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_800CD51C
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f25, r3, r5
    add r3, r3, r0
    lfs f4, -0x1000(r3)
    fneg f28, f25
    b L_800CD590
L_800CD51C:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f25, r3, r5
    lfsx f26, r3, r0
    fneg f28, f25
    fneg f4, f26
    b L_800CD590
L_800CD544:
    cmpwi r3, 0x400
    blt L_800CD574
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f26, -0x1000(r3)
    lfsx f28, r4, r0
    fneg f4, f26
    b L_800CD590
L_800CD574:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f28, r3, r5
    lfsx f4, r3, r0
L_800CD590:
    lfs f3, 0x20(r30)
    ps_merge00 f30, f30, f30
    ps_merge00 f27, f27, f27
    psq_l f1, 0x18(r30), 0, 0
    ps_muls0 f14, f3, f29
    ps_muls0 f10, f3, f30
    psq_l f3, 0x8(r30), 0, 0
    ps_merge01 f2, f27, f1
    ps_sub f14, f27, f14
    ps_merge00 f11, f1, f27
    psq_l f1, 0x0(r30), 0, 0
    ps_muls0 f13, f2, f30
    ps_muls0 f6, f14, f28
    ps_merge00 f4, f4, f4
    ps_muls0 f5, f13, f28
    ps_sub f6, f27, f6
    ps_muls0 f9, f2, f29
    psq_l f2, 0x4(r30), 0, 0
    ps_msub f5, f11, f4, f5
    ps_merge00 f0, f0, f0
    ps_muls0 f12, f10, f31
    ps_muls0 f16, f6, f31
    ps_muls0 f7, f11, f28
    ps_muls0 f8, f14, f4
    ps_muls0 f11, f9, f31
    ps_muls0 f15, f5, f31
    ps_madd f12, f6, f0, f12
    ps_msub f16, f10, f0, f16
    ps_merge00 f8, f8, f2
    ps_merge00 f12, f12, f1
    ps_merge00 f16, f16, f3
    ps_madd f7, f13, f4, f7
    psq_st f8, 0x30(r1), 0, 0
    ps_madd f11, f5, f0, f11
    ps_msub f15, f9, f0, f15
    psq_st f12, 0x20(r1), 0, 0
    psq_st f11, 0x18(r1), 0, 0
    psq_st f7, 0x28(r1), 0, 0
    psq_st f15, 0x38(r1), 0, 0
    psq_st f16, 0x40(r1), 0, 0
L_800CD630:
    mr r4, r31
    mr r5, r31
    addi r3, r1, 0x18
    bl PSMTXConcat
    lhz r3, 0x6a(r29)
    cmplwi r3, 0xffff
    beq L_800CD66C
    lhz r0, 0x68(r29)
    mr r5, r31
    subf r0, r3, r0
    mulli r3, r0, 0x98
    mulli r0, r0, 0x5c
    subf r3, r3, r29
    subf r4, r0, r30
    bl fn_800CCF7C
L_800CD66C:
    psq_l f31, 0x178(r1), 0, 0
    lfd f31, 0x170(r1)
    psq_l f30, 0x168(r1), 0, 0
    lfd f30, 0x160(r1)
    psq_l f29, 0x158(r1), 0, 0
    lfd f29, 0x150(r1)
    psq_l f28, 0x148(r1), 0, 0
    lfd f28, 0x140(r1)
    psq_l f27, 0x138(r1), 0, 0
    lfd f27, 0x130(r1)
    psq_l f26, 0x128(r1), 0, 0
    lfd f26, 0x120(r1)
    psq_l f25, 0x118(r1), 0, 0
    lfd f25, 0x110(r1)
    psq_l f24, 0x108(r1), 0, 0
    lfd f24, 0x100(r1)
    psq_l f23, 0xf8(r1), 0, 0
    lfd f23, 0xf0(r1)
    psq_l f22, 0xe8(r1), 0, 0
    lfd f22, 0xe0(r1)
    psq_l f21, 0xd8(r1), 0, 0
    lfd f21, 0xd0(r1)
    psq_l f20, 0xc8(r1), 0, 0
    lfd f20, 0xc0(r1)
    psq_l f19, 0xb8(r1), 0, 0
    lfd f19, 0xb0(r1)
    psq_l f18, 0xa8(r1), 0, 0
    lfd f18, 0xa0(r1)
    psq_l f17, 0x98(r1), 0, 0
    lfd f17, 0x90(r1)
    psq_l f16, 0x88(r1), 0, 0
    lfd f16, 0x80(r1)
    psq_l f15, 0x78(r1), 0, 0
    lfd f15, 0x70(r1)
    psq_l f14, 0x68(r1), 0, 0
    lfd f14, 0x60(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r0, 0x184(r1)
    lwz r29, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x180
    blr

}

void fn_800CD718(void *arg0, s32 arg1, u16 arg2, Mtx mtx) {
    u32 unk14;

    if (arg0 != NULL) {
        PSMTXIdentity(mtx);
        unk14 = *(u32 *)((char *)arg0 + 0x14);
        fn_800CCF7C((char *)arg0 + unk14 + (u32)arg2 * 0x98,
                    arg1 + (u32)arg2 * 0x5C, mtx);
    }
}

void fn_800CD794(Mtx mtx) {
    Vec camPos = {0.0f, 0.0f, 1000.0f};
    Vec camUp = {0.0f, 1.0f, 0.0f};
    Vec target = {0.0f, 0.0f, -1000.0f};
    C_MTXLookAt(mtx, &camPos, &camUp, &target);
}

void fn_800CD828(Mtx mtx, s32 mode) {
    if (mode == 1)
        C_MTXOrtho(mtx, lbl_802F5290[0], 480.0f, lbl_802F5290[0], 640.0f, 100.0f, 3000.0f);
    else if (mode == 0)
        C_MTXFrustum(mtx, lbl_802F5290[0], 48.0f, lbl_802F5290[0], 64.0f, 100.0f, 3000.0f);
}


typedef struct {
    u8 pad0[0x6];
    u16 unk6;
    s16 unk8;
    s16 unkA;
    u8 padC[0x58 - 0xC];
} Card58_800CD890;

extern u8 *lbl_802F2A60;
extern void fn_800CDB70(s16);
extern void fn_800B7E30(s16, s32);
extern void fn_800BBEFC(u16, s16);

/* NONMATCHING (98.6%): volatile regs (g r6/cur r7/cnt r8, orig r7/r8/r6) and the s16 clamp keeps v extended */
static inline s16 card_sum_guard(u8 *g) {
    Card58_800CD890 *q = (Card58_800CD890 *)(g + 0x4AB0);
    s16 cnt = *(s16 *)(g + 0x4AA6);
    s16 sum = 0;
    s32 i;

    for (i = 0; i < cnt; i++, q++) {
        sum += q->unkA;
    }
    return sum;
}

s32 fn_800CD890(s16 idx, s16 top, s16 d) {
    u8 *g = lbl_802F2A60;
    Card58_800CD890 *c = ((Card58_800CD890 **)(g + 0xB1D0))[idx];
    s16 cur = c->unkA;
    s16 v;

    if (d > 0) {
        if (card_sum_guard(g) >= 0x5A) {
            return 0;
        }
    }

    v = cur;
    v += d;

    if (v < 0) {
        v = 0;
    } else if (v > c->unk8) {
        v = c->unk8;
    }

    if (v == cur) {
        return 0;
    }

    c->unkA = v;
    fn_800CDB70(top);
    fn_800B7E30(d, 0);
    fn_800BBEFC(c->unk6, d);
    return 1;
}
