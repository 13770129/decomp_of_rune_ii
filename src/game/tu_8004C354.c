#include "types.h"

/* this unit's .rodata/.sdata2, in address order, named for the asm bodies */
const u32 lbl_8015CB70[12] = {0x00000000, 0x00000000, 0x00000000, 0x41A00000, 0x41A00000, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0x00000000, 0x00000000, 0x00000000};
const u32 lbl_802F3CE8[1] = {0xFFFFFFFF};
const u32 lbl_802F3CEC[1] = {0xFFFFFFFF};
const u32 lbl_802F3CF0[1] = {0xFFFFFFFF};
const u32 lbl_802F3CF4[1] = {0xFFFFFFFF};
const u32 lbl_802F3CF8[1] = {0xFFFFFF00};
const u32 lbl_802F3CFC[1] = {0xC8C8C800};
const u32 lbl_802F3D00[1] = {0xC8C8C800};
const u32 lbl_802F3D04[1] = {0xC8C8C800};
const u32 lbl_802F3D08[1] = {0xFFFFFF00};
const u32 lbl_802F3D0C[1] = {0xC8C8C800};
const u32 lbl_802F3D10[1] = {0xC8C8C800};
const u32 lbl_802F3D14[1] = {0xC8C8C800};
const u32 lbl_802F3D18[1] = {0x00000000};
const u32 lbl_802F3D1C[1] = {0x4422F983};
const u32 lbl_802F3D20[1] = {0x46000200};
const u32 lbl_802F3D24[1] = {0x4DBEBC20};
const u32 lbl_802F3D28[2] = {0x3FE00000, 0x00000000};
const u32 lbl_802F3D30[2] = {0x40080000, 0x00000000};
const u32 lbl_802F3D38[1] = {0x461C4000};
const u32 lbl_802F3D3C[1] = {0x469C4000};
const u32 lbl_802F3D40[1] = {0x42300000};
const u32 lbl_802F3D44[1] = {0x3FC00000};
const u32 lbl_802F3D48[1] = {0x42100000};
const u32 lbl_802F3D4C[1] = {0x25336400};
const u32 lbl_802F3D50[2] = {0x43300000, 0x80000000};
const u32 lbl_802F3D58[1] = {0x3CA3D70A};
const u32 lbl_802F3D5C[1] = {0x3F000000};
const u32 lbl_802F3D60[1] = {0x41E00000};
const u32 lbl_802F3D64[1] = {0x41C00000};
const u32 lbl_802F3D68[1] = {0x42700000};
const u32 lbl_802F3D6C[1] = {0x3F800000};
const u32 lbl_802F3D70[1] = {0x42080000};
const u32 lbl_802F3D74[1] = {0x42A80000};
const u32 lbl_802F3D78[1] = {0x3E99999A};
const u32 lbl_802F3D7C[1] = {0x41000000};
const u32 lbl_802F3D80[2] = {0x43300000, 0x00000000};

typedef struct {
    u8 a;
    u8 pad1[3];
    u32 b;
    u32 c;
    u32 d;
} Ev_8004D330;

typedef struct {
    u8 pad0[0x3A8];
    Ev_8004D330 ev[32];
} G2500_8004C354;

extern G2500_8004C354 *lbl_802F2500;
extern u8 *lbl_802F24C8;
extern f32 lbl_801783A0[];
extern u8 lbl_80211B80[];
extern u8 lbl_80211C18[];
extern void fn_8004A9E0();
extern void fn_8004B360();
extern void fn_8004B994();
extern void fn_8009F110();
extern void fn_8009F1F8();
extern void fn_800163DC();
extern void fn_80047AA8();
extern void fn_80054B28();
extern void fn_8009EDA0();
extern void fn_8009F2A8();
extern void fn_8009F330();
extern void GXSetBlendMode();
extern void GXSetChanCtrl();
extern void GXSetCullMode();
extern void GXSetNumChans();
extern void GXSetProjection();
extern void GXSetZMode();
extern void PSMTXConcat();

/* original is hand-written asm (paired singles / GQR) */
asm void fn_8004C354() {
    nofralloc
    stwu r1, -0x320(r1)
    mflr r0
    stw r0, 0x324(r1)
    stfd f31, 0x310(r1)
    psq_st f31, 0x318(r1), 0, 0
    stfd f30, 0x300(r1)
    psq_st f30, 0x308(r1), 0, 0
    stfd f29, 0x2f0(r1)
    psq_st f29, 0x2f8(r1), 0, 0
    stfd f28, 0x2e0(r1)
    psq_st f28, 0x2e8(r1), 0, 0
    stfd f27, 0x2d0(r1)
    psq_st f27, 0x2d8(r1), 0, 0
    stfd f26, 0x2c0(r1)
    psq_st f26, 0x2c8(r1), 0, 0
    stfd f25, 0x2b0(r1)
    psq_st f25, 0x2b8(r1), 0, 0
    stfd f24, 0x2a0(r1)
    psq_st f24, 0x2a8(r1), 0, 0
    stfd f23, 0x290(r1)
    psq_st f23, 0x298(r1), 0, 0
    stfd f22, 0x280(r1)
    psq_st f22, 0x288(r1), 0, 0
    stfd f21, 0x270(r1)
    psq_st f21, 0x278(r1), 0, 0
    stfd f20, 0x260(r1)
    psq_st f20, 0x268(r1), 0, 0
    stfd f19, 0x250(r1)
    psq_st f19, 0x258(r1), 0, 0
    stfd f18, 0x240(r1)
    psq_st f18, 0x248(r1), 0, 0
    stfd f17, 0x230(r1)
    psq_st f17, 0x238(r1), 0, 0
    stfd f16, 0x220(r1)
    psq_st f16, 0x228(r1), 0, 0
    stfd f15, 0x210(r1)
    psq_st f15, 0x218(r1), 0, 0
    stfd f14, 0x200(r1)
    psq_st f14, 0x208(r1), 0, 0
    stmw r27, 0x1ec(r1)
    lis r4, lbl_8015CB70@ha
    lwz r3, lbl_802F24C8(r13)
    addi r27, r4, lbl_8015CB70@l
    li r4, 0x1
    lwz r28, 0x0(r27)
    addi r3, r3, 0x40
    lwz r31, 0x4(r27)
    lwz r30, 0x8(r27)
    lwz r29, 0xc(r27)
    lwz r12, 0x10(r27)
    lwz r11, 0x14(r27)
    lwz r10, 0x18(r27)
    lwz r9, 0x1c(r27)
    lwz r7, 0x20(r27)
    lwz r6, 0x24(r27)
    lwz r5, 0x28(r27)
    lwz r0, 0x2c(r27)
    stw r28, 0x50(r1)
    stw r31, 0x54(r1)
    stw r30, 0x58(r1)
    stw r29, 0x5c(r1)
    stw r12, 0x60(r1)
    stw r11, 0x64(r1)
    stw r10, 0x68(r1)
    stw r9, 0x6c(r1)
    stw r7, 0x70(r1)
    stw r6, 0x74(r1)
    stw r5, 0x78(r1)
    stw r0, 0x7c(r1)
    bl GXSetProjection
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl GXSetBlendMode
    li r3, 0x1
    li r4, 0x7
    li r5, 0x1
    bl GXSetZMode
    li r3, 0x1
    bl GXSetNumChans
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x5
    bl fn_8009F1F8
    li r3, 0x1
    bl fn_8009F110
    li r3, 0x1
    bl GXSetCullMode
    li r30, 0x0
    b L_8004D284
L_8004C4D8:
    lwz r0, lbl_802F2500(r13)
    slwi r31, r30, 4
    add r3, r0, r31
    lwz r29, 0x3b4(r3)
    cmplwi r29, 0x0
    beq L_8004D280
    lbz r0, 0x90(r29)
    cmplwi r0, 0x0
    beq L_8004D280
    lwz r4, 0x40(r29)
    cmplwi r4, 0x0
    beq L_8004CC04
    lfs f0, 0x14c(r1)
    li r8, 0x7
    lfs f0, lbl_802F3D20(r2)
    oris r8, r8, 0x7
    stfs f0, 0x14c(r1)
    lfs f0, 0x144(r1)
    lfs f0, lbl_802F3D18(r2)
    stfs f0, 0x144(r1)
    lfs f0, 0x148(r1)
    lfs f0, lbl_802F3D1C(r2)
    stfs f0, 0x148(r1)
    mtspr GQR2, r8
    lfs f0, 0x14c(r1)
    psq_l f1, 0xc(r4), 0, 0
    ps_merge00 f0, f0, f0
    lfs f4, 0x148(r1)
    lfs f2, 0x14(r4)
    stfs f0, 0x14c(r1)
    frsp f0, f0
    ps_madds0 f1, f1, f4, f0
    lfs f0, 0x14c(r1)
    ps_madds0 f2, f2, f4, f0
    psq_st f1, 0x3c(r1), 0, 2
    psq_st f2, 0x40(r1), 1, 2
    lha r0, 0x3c(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_8004C5E4
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_8004C5B4
    subfic r0, r3, 0x800
    lis r5, lbl_801783A0@ha
    slwi r6, r0, 2
    lfs f0, 0x140(r1)
    slwi r0, r3, 2
    addi r3, r5, lbl_801783A0@l
    lfsx f4, r3, r6
    add r3, r3, r0
    lfs f22, -0x1000(r3)
    fneg f0, f4
    stfs f0, 0x140(r1)
    b L_8004C640
L_8004C5B4:
    lis r5, lbl_801783A0@ha
    subfic r0, r3, 0x400
    slwi r6, r3, 2
    lfs f0, 0x140(r1)
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f27, r3, r6
    lfsx f4, r3, r0
    fneg f0, f27
    fneg f22, f4
    stfs f0, 0x140(r1)
    b L_8004C640
L_8004C5E4:
    cmpwi r3, 0x400
    blt L_8004C61C
    lis r5, lbl_801783A0@ha
    slwi r0, r3, 2
    addi r5, r5, lbl_801783A0@l
    subfic r6, r3, 0x800
    add r3, r5, r0
    lfs f0, 0x140(r1)
    slwi r0, r6, 2
    lfs f4, -0x1000(r3)
    lfsx f0, r5, r0
    fneg f22, f4
    stfs f0, 0x140(r1)
    b L_8004C640
L_8004C61C:
    lis r5, lbl_801783A0@ha
    subfic r0, r3, 0x400
    slwi r6, r3, 2
    lfs f0, 0x140(r1)
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f0, r3, r6
    lfsx f22, r3, r0
    stfs f0, 0x140(r1)
L_8004C640:
    lha r0, 0x3e(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_8004C6AC
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_8004C684
    subfic r0, r3, 0x800
    lis r5, lbl_801783A0@ha
    slwi r6, r0, 2
    slwi r0, r3, 2
    addi r3, r5, lbl_801783A0@l
    lfsx f0, r3, r6
    add r3, r3, r0
    lfs f29, -0x1000(r3)
    fneg f19, f0
    b L_8004C6F8
L_8004C684:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r6, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f4, r3, r6
    lfsx f0, r3, r0
    fneg f19, f4
    fneg f29, f0
    b L_8004C6F8
L_8004C6AC:
    cmpwi r3, 0x400
    blt L_8004C6DC
    lis r5, lbl_801783A0@ha
    subfic r6, r3, 0x800
    addi r5, r5, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r5, r0
    slwi r0, r6, 2
    lfs f0, -0x1000(r3)
    lfsx f19, r5, r0
    fneg f29, f0
    b L_8004C6F8
L_8004C6DC:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r6, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f19, r3, r6
    lfsx f29, r3, r0
L_8004C6F8:
    lha r0, 0x40(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_8004C774
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_8004C744
    subfic r0, r3, 0x800
    lis r5, lbl_801783A0@ha
    slwi r6, r0, 2
    lfs f0, 0x1d0(r1)
    slwi r0, r3, 2
    addi r3, r5, lbl_801783A0@l
    lfsx f4, r3, r6
    add r3, r3, r0
    lfs f25, -0x1000(r3)
    fneg f0, f4
    stfs f0, 0x1d0(r1)
    b L_8004C7D0
L_8004C744:
    lis r5, lbl_801783A0@ha
    subfic r0, r3, 0x400
    slwi r6, r3, 2
    lfs f0, 0x1d0(r1)
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f27, r3, r6
    lfsx f4, r3, r0
    fneg f0, f27
    fneg f25, f4
    stfs f0, 0x1d0(r1)
    b L_8004C7D0
L_8004C774:
    cmpwi r3, 0x400
    blt L_8004C7AC
    lis r5, lbl_801783A0@ha
    slwi r0, r3, 2
    addi r5, r5, lbl_801783A0@l
    subfic r6, r3, 0x800
    add r3, r5, r0
    lfs f0, 0x1d0(r1)
    slwi r0, r6, 2
    lfs f4, -0x1000(r3)
    lfsx f0, r5, r0
    fneg f25, f4
    stfs f0, 0x1d0(r1)
    b L_8004C7D0
L_8004C7AC:
    lis r5, lbl_801783A0@ha
    subfic r0, r3, 0x400
    slwi r6, r3, 2
    lfs f0, 0x1d0(r1)
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f0, r3, r6
    lfsx f25, r3, r0
    stfs f0, 0x1d0(r1)
L_8004C7D0:
    lfs f0, 0x144(r1)
    li r8, 0x7
    lfs f3, 0x20(r4)
    ps_merge00 f22, f22, f22
    ps_merge00 f0, f0, f0
    psq_l f1, 0x18(r4), 0, 0
    ps_merge00 f25, f25, f25
    oris r8, r8, 0x7
    ps_muls0 f10, f3, f22
    stfs f0, 0x144(r1)
    lfs f0, 0x140(r1)
    ps_merge00 f29, f29, f29
    ps_muls0 f12, f10, f19
    ps_muls0 f14, f3, f0
    lfs f0, 0x144(r1)
    psq_l f3, 0x8(r4), 0, 0
    ps_merge01 f2, f0, f1
    ps_sub f14, f0, f14
    ps_merge00 f11, f1, f0
    lfs f0, 0x1d0(r1)
    ps_muls0 f13, f2, f22
    psq_l f1, 0x0(r4), 0, 0
    ps_muls0 f6, f14, f0
    lfs f0, 0x13c(r1)
    lfs f0, lbl_802F3D20(r2)
    ps_muls0 f8, f14, f25
    stfs f0, 0x13c(r1)
    lfs f0, 0x1d0(r1)
    ps_muls0 f5, f13, f0
    lfs f0, 0x144(r1)
    ps_sub f6, f0, f6
    lfs f0, 0x140(r1)
    ps_msub f5, f11, f25, f5
    ps_muls0 f9, f2, f0
    lfs f0, 0x134(r1)
    lfs f0, lbl_802F3D18(r2)
    ps_muls0 f16, f6, f19
    psq_l f2, 0x4(r4), 0, 0
    stfs f0, 0x134(r1)
    lfs f0, 0x138(r1)
    ps_muls0 f15, f5, f19
    lfs f0, lbl_802F3D1C(r2)
    ps_madd f12, f6, f29, f12
    stfs f0, 0x138(r1)
    ps_msub f16, f10, f29, f16
    lfs f0, 0x1d0(r1)
    ps_merge00 f8, f8, f2
    ps_merge00 f12, f12, f1
    ps_muls0 f7, f11, f0
    ps_muls0 f11, f9, f19
    psq_st f8, 0xf8(r1), 0, 0
    ps_merge00 f16, f16, f3
    ps_madd f7, f13, f25, f7
    psq_st f12, 0xe8(r1), 0, 0
    ps_madd f11, f5, f29, f11
    ps_msub f15, f9, f29, f15
    psq_st f16, 0x108(r1), 0, 0
    psq_st f11, 0xe0(r1), 0, 0
    psq_st f7, 0xf0(r1), 0, 0
    psq_st f15, 0x100(r1), 0, 0
    mtspr GQR2, r8
    lfs f0, 0x13c(r1)
    psq_l f1, 0x18(r29), 0, 0
    ps_merge00 f0, f0, f0
    lfs f4, 0x138(r1)
    lfs f2, 0x20(r29)
    stfs f0, 0x13c(r1)
    frsp f0, f0
    ps_madds0 f1, f1, f4, f0
    lfs f0, 0x13c(r1)
    ps_madds0 f2, f2, f4, f0
    psq_st f1, 0x34(r1), 0, 2
    psq_st f2, 0x38(r1), 1, 2
    lha r0, 0x34(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_8004C970
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_8004C940
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    lfs f0, 0x130(r1)
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f4, r3, r5
    add r3, r3, r0
    lfs f23, -0x1000(r3)
    fneg f0, f4
    stfs f0, 0x130(r1)
    b L_8004C9CC
L_8004C940:
    lis r4, lbl_801783A0@ha
    subfic r0, r3, 0x400
    slwi r5, r3, 2
    lfs f0, 0x130(r1)
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f27, r3, r5
    lfsx f4, r3, r0
    fneg f0, f27
    fneg f23, f4
    stfs f0, 0x130(r1)
    b L_8004C9CC
L_8004C970:
    cmpwi r3, 0x400
    blt L_8004C9A8
    lis r4, lbl_801783A0@ha
    slwi r0, r3, 2
    addi r4, r4, lbl_801783A0@l
    subfic r5, r3, 0x800
    add r3, r4, r0
    lfs f0, 0x130(r1)
    slwi r0, r5, 2
    lfs f4, -0x1000(r3)
    lfsx f0, r4, r0
    fneg f23, f4
    stfs f0, 0x130(r1)
    b L_8004C9CC
L_8004C9A8:
    lis r4, lbl_801783A0@ha
    subfic r0, r3, 0x400
    slwi r5, r3, 2
    lfs f0, 0x130(r1)
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f0, r3, r5
    lfsx f23, r3, r0
    stfs f0, 0x130(r1)
L_8004C9CC:
    lha r0, 0x36(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_8004CA38
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_8004CA10
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f0, r3, r5
    add r3, r3, r0
    lfs f30, -0x1000(r3)
    fneg f20, f0
    b L_8004CA84
L_8004CA10:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f4, r3, r5
    lfsx f0, r3, r0
    fneg f20, f4
    fneg f30, f0
    b L_8004CA84
L_8004CA38:
    cmpwi r3, 0x400
    blt L_8004CA68
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f0, -0x1000(r3)
    lfsx f20, r4, r0
    fneg f30, f0
    b L_8004CA84
L_8004CA68:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f20, r3, r5
    lfsx f30, r3, r0
L_8004CA84:
    lha r0, 0x38(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_8004CAF0
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_8004CAC8
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f0, r3, r5
    add r3, r3, r0
    lfs f26, -0x1000(r3)
    fneg f17, f0
    b L_8004CB3C
L_8004CAC8:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f4, r3, r5
    lfsx f0, r3, r0
    fneg f17, f4
    fneg f26, f0
    b L_8004CB3C
L_8004CAF0:
    cmpwi r3, 0x400
    blt L_8004CB20
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f0, -0x1000(r3)
    lfsx f17, r4, r0
    fneg f26, f0
    b L_8004CB3C
L_8004CB20:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f17, r3, r5
    lfsx f26, r3, r0
L_8004CB3C:
    lfs f0, 0x134(r1)
    ps_merge00 f23, f23, f23
    lfs f3, 0x2c(r29)
    ps_merge00 f26, f26, f26
    ps_merge00 f0, f0, f0
    psq_l f1, 0x24(r29), 0, 0
    ps_muls0 f10, f3, f23
    ps_merge00 f30, f30, f30
    addi r3, r1, 0xb0
    stfs f0, 0x134(r1)
    lfs f0, 0x130(r1)
    ps_muls0 f12, f10, f20
    addi r4, r1, 0xe0
    ps_muls0 f14, f3, f0
    lfs f0, 0x134(r1)
    psq_l f3, 0x8(r29), 0, 0
    addi r5, r1, 0x80
    ps_merge01 f2, f0, f1
    ps_sub f14, f0, f14
    ps_merge00 f11, f1, f0
    psq_l f1, 0x0(r29), 0, 0
    ps_muls0 f13, f2, f23
    ps_muls0 f6, f14, f17
    ps_muls0 f7, f11, f17
    ps_muls0 f5, f13, f17
    ps_sub f6, f0, f6
    lfs f0, 0x130(r1)
    ps_muls0 f8, f14, f26
    ps_muls0 f9, f2, f0
    psq_l f2, 0x4(r29), 0, 0
    ps_msub f5, f11, f26, f5
    ps_muls0 f16, f6, f20
    ps_muls0 f11, f9, f20
    ps_muls0 f15, f5, f20
    ps_madd f12, f6, f30, f12
    ps_msub f16, f10, f30, f16
    ps_merge00 f8, f8, f2
    ps_merge00 f12, f12, f1
    ps_merge00 f16, f16, f3
    ps_madd f7, f13, f26, f7
    psq_st f8, 0xc8(r1), 0, 0
    ps_madd f11, f5, f30, f11
    ps_msub f15, f9, f30, f15
    psq_st f12, 0xb8(r1), 0, 0
    psq_st f11, 0xb0(r1), 0, 0
    psq_st f7, 0xc0(r1), 0, 0
    psq_st f15, 0xd0(r1), 0, 0
    psq_st f16, 0xd8(r1), 0, 0
    bl PSMTXConcat
    b L_8004CF60
L_8004CC04:
    lfs f0, 0x12c(r1)
    li r8, 0x7
    lfs f0, lbl_802F3D20(r2)
    oris r8, r8, 0x7
    stfs f0, 0x12c(r1)
    lfs f0, 0x124(r1)
    lfs f0, lbl_802F3D18(r2)
    stfs f0, 0x124(r1)
    lfs f0, 0x128(r1)
    lfs f0, lbl_802F3D1C(r2)
    stfs f0, 0x128(r1)
    mtspr GQR2, r8
    lfs f0, 0x12c(r1)
    psq_l f1, 0x18(r29), 0, 0
    ps_merge00 f0, f0, f0
    lfs f4, 0x128(r1)
    lfs f2, 0x20(r29)
    stfs f0, 0x12c(r1)
    frsp f0, f0
    ps_madds0 f1, f1, f4, f0
    lfs f0, 0x12c(r1)
    ps_madds0 f2, f2, f4, f0
    psq_st f1, 0x2c(r1), 0, 2
    psq_st f2, 0x30(r1), 1, 2
    lha r0, 0x2c(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_8004CCE0
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_8004CCB0
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    lfs f0, 0x120(r1)
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f4, r3, r5
    add r3, r3, r0
    lfs f24, -0x1000(r3)
    fneg f0, f4
    stfs f0, 0x120(r1)
    b L_8004CD3C
L_8004CCB0:
    lis r4, lbl_801783A0@ha
    subfic r0, r3, 0x400
    slwi r5, r3, 2
    lfs f0, 0x120(r1)
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f27, r3, r5
    lfsx f4, r3, r0
    fneg f0, f27
    fneg f24, f4
    stfs f0, 0x120(r1)
    b L_8004CD3C
L_8004CCE0:
    cmpwi r3, 0x400
    blt L_8004CD18
    lis r4, lbl_801783A0@ha
    slwi r0, r3, 2
    addi r4, r4, lbl_801783A0@l
    subfic r5, r3, 0x800
    add r3, r4, r0
    lfs f0, 0x120(r1)
    slwi r0, r5, 2
    lfs f4, -0x1000(r3)
    lfsx f0, r4, r0
    fneg f24, f4
    stfs f0, 0x120(r1)
    b L_8004CD3C
L_8004CD18:
    lis r4, lbl_801783A0@ha
    subfic r0, r3, 0x400
    slwi r5, r3, 2
    lfs f0, 0x120(r1)
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f0, r3, r5
    lfsx f24, r3, r0
    stfs f0, 0x120(r1)
L_8004CD3C:
    lha r0, 0x2e(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_8004CDA8
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_8004CD80
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f0, r3, r5
    add r3, r3, r0
    lfs f31, -0x1000(r3)
    fneg f21, f0
    b L_8004CDF4
L_8004CD80:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f4, r3, r5
    lfsx f0, r3, r0
    fneg f21, f4
    fneg f31, f0
    b L_8004CDF4
L_8004CDA8:
    cmpwi r3, 0x400
    blt L_8004CDD8
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f0, -0x1000(r3)
    lfsx f21, r4, r0
    fneg f31, f0
    b L_8004CDF4
L_8004CDD8:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f21, r3, r5
    lfsx f31, r3, r0
L_8004CDF4:
    lha r0, 0x30(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_8004CE60
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_8004CE38
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f0, r3, r5
    add r3, r3, r0
    lfs f28, -0x1000(r3)
    fneg f18, f0
    b L_8004CEAC
L_8004CE38:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f4, r3, r5
    lfsx f0, r3, r0
    fneg f18, f4
    fneg f28, f0
    b L_8004CEAC
L_8004CE60:
    cmpwi r3, 0x400
    blt L_8004CE90
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f0, -0x1000(r3)
    lfsx f18, r4, r0
    fneg f28, f0
    b L_8004CEAC
L_8004CE90:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f18, r3, r5
    lfsx f28, r3, r0
L_8004CEAC:
    lfs f0, 0x124(r1)
    ps_merge00 f24, f24, f24
    lfs f3, 0x2c(r29)
    ps_merge00 f28, f28, f28
    ps_merge00 f0, f0, f0
    psq_l f1, 0x24(r29), 0, 0
    ps_muls0 f10, f3, f24
    ps_merge00 f31, f31, f31
    stfs f0, 0x124(r1)
    lfs f0, 0x120(r1)
    ps_muls0 f12, f10, f21
    ps_muls0 f14, f3, f0
    lfs f0, 0x124(r1)
    psq_l f3, 0x8(r29), 0, 0
    ps_merge01 f2, f0, f1
    ps_sub f14, f0, f14
    ps_merge00 f11, f1, f0
    psq_l f1, 0x0(r29), 0, 0
    ps_muls0 f13, f2, f24
    ps_muls0 f6, f14, f18
    ps_muls0 f7, f11, f18
    ps_muls0 f5, f13, f18
    ps_sub f6, f0, f6
    lfs f0, 0x120(r1)
    ps_muls0 f8, f14, f28
    ps_muls0 f9, f2, f0
    psq_l f2, 0x4(r29), 0, 0
    ps_msub f5, f11, f28, f5
    ps_muls0 f16, f6, f21
    ps_muls0 f11, f9, f21
    ps_muls0 f15, f5, f21
    ps_madd f12, f6, f31, f12
    ps_msub f16, f10, f31, f16
    ps_merge00 f8, f8, f2
    ps_merge00 f12, f12, f1
    ps_merge00 f16, f16, f3
    ps_madd f7, f13, f28, f7
    psq_st f8, 0x98(r1), 0, 0
    ps_madd f11, f5, f31, f11
    ps_msub f15, f9, f31, f15
    psq_st f12, 0x88(r1), 0, 0
    psq_st f11, 0x80(r1), 0, 0
    psq_st f7, 0x90(r1), 0, 0
    psq_st f15, 0xa0(r1), 0, 0
    psq_st f16, 0xa8(r1), 0, 0
L_8004CF60:
    lfs f1, 0x8c(r1)
    addi r3, r1, 0x44
    lfs f2, 0x9c(r1)
    lfs f3, 0xac(r1)
    bl fn_8004B360
    lfs f1, 0x0(r29)
    lfs f2, 0x4(r29)
    lfs f3, 0x8(r29)
    bl fn_8004B994
    cmplwi r3, 0x0
    bne L_8004D280
    lwz r3, 0x3c(r29)
    lhz r0, 0x8(r3)
    cmplwi r0, 0xf0
    beq L_8004D110
    lwz r3, lbl_802F24C8(r13)
    lfs f0, 0x0(r29)
    lfs f4, 0x8(r29)
    lfs f27, 0xf8(r3)
    stfd f0, 0x150(r1)
    fsubs f4, f4, f27
    lfs f0, lbl_802F3D24(r2)
    lfs f27, 0xf0(r3)
    stfd f0, 0x158(r1)
    lfd f0, 0x150(r1)
    fmuls f4, f4, f4
    fsubs f0, f0, f27
    fmadds f27, f0, f0, f4
    lfd f0, 0x158(r1)
    fcmpo cr0, f27, f0
    bgt L_8004D280
    lfs f0, lbl_802F3D18(r2)
    fcmpo cr0, f27, f0
    ble L_8004D098
    lfd f4, lbl_802F3D28(r2)
    frsqrte f0, f27
    stfd f4, 0x160(r1)
    lfd f4, lbl_802F3D30(r2)
    stfd f4, 0x170(r1)
    fmul f4, f0, f0
    stfd f4, 0x168(r1)
    lfd f4, 0x160(r1)
    fmul f0, f4, f0
    lfd f4, 0x168(r1)
    stfd f0, 0x1d8(r1)
    lfd f0, 0x170(r1)
    fnmsub f0, f27, f4, f0
    fmr f4, f0
    stfd f0, 0x178(r1)
    lfd f0, 0x1d8(r1)
    fmul f0, f0, f4
    fmul f4, f0, f0
    stfd f4, 0x180(r1)
    lfd f4, 0x160(r1)
    fmul f0, f4, f0
    lfd f4, 0x180(r1)
    stfd f0, 0x1e0(r1)
    lfd f0, 0x170(r1)
    fnmsub f0, f27, f4, f0
    fmr f4, f0
    stfd f0, 0x188(r1)
    lfd f0, 0x1e0(r1)
    fmul f0, f0, f4
    fmul f4, f0, f0
    stfd f4, 0x198(r1)
    lfd f4, 0x160(r1)
    fmul f0, f4, f0
    lfd f4, 0x198(r1)
    stfd f0, 0x190(r1)
    lfd f0, 0x170(r1)
    fnmsub f4, f27, f4, f0
    lfd f0, 0x190(r1)
    fmul f0, f0, f4
    fmul f0, f27, f0
    frsp f0, f0
    stfs f0, 0x8(r1)
    lfs f4, 0x8(r1)
    b L_8004D09C
L_8004D098:
    fmr f4, f27
L_8004D09C:
    lfs f27, lbl_802F3D38(r2)
    fcmpo cr0, f4, f27
    ble L_8004D108
    lwz r3, lbl_802F2500(r13)
    lis r0, 0x4330
    lfs f0, lbl_802F3D3C(r2)
    add r3, r3, r31
    stw r0, 0x110(r1)
    lwz r0, 0x3b0(r3)
    stfd f0, 0x1a0(r1)
    fsubs f0, f0, f4
    slwi r0, r0, 3
    lfd f4, lbl_802F3D50(r2)
    subfic r0, r0, 0xff
    xoris r0, r0, 0x8000
    stfd f0, 0x1a8(r1)
    stw r0, 0x114(r1)
    lfd f0, 0x110(r1)
    fsubs f4, f0, f4
    stfd f0, 0x1b0(r1)
    lfd f0, 0x1a8(r1)
    fmuls f0, f0, f4
    fdivs f0, f0, f27
    fctiwz f0, f0
    stfd f0, 0x118(r1)
    lwz r7, 0x11c(r1)
    b L_8004D114
L_8004D108:
    lbz r7, 0x91(r29)
    b L_8004D114
L_8004D110:
    lbz r7, 0x91(r29)
L_8004D114:
    lwz r6, lbl_802F2500(r13)
    add r3, r6, r31
    lbz r0, 0x3a8(r3)
    cmpwi r0, 0x1
    beq L_8004D18C
    bge L_8004D1DC
    cmpwi r0, 0x0
    bge L_8004D138
    b L_8004D1DC
L_8004D138:
    lwz r5, lbl_802F3CF8(r2)
    lwz r4, lbl_802F3CFC(r2)
    lwz r3, lbl_802F3D00(r2)
    lwz r0, lbl_802F3D04(r2)
    stw r5, 0x28(r1)
    stw r4, 0x24(r1)
    stw r3, 0x20(r1)
    stw r0, 0x1c(r1)
    stb r7, 0x2b(r1)
    stb r7, 0x27(r1)
    lwz r5, 0x28(r1)
    stb r7, 0x23(r1)
    lwz r4, 0x24(r1)
    stb r7, 0x1f(r1)
    lwz r3, 0x20(r1)
    lwz r0, 0x1c(r1)
    stw r5, 0x64(r1)
    stw r4, 0x68(r1)
    stw r3, 0x6c(r1)
    stw r0, 0x70(r1)
    b L_8004D1DC
L_8004D18C:
    lwz r5, lbl_802F3D08(r2)
    lwz r4, lbl_802F3D0C(r2)
    lwz r3, lbl_802F3D10(r2)
    lwz r0, lbl_802F3D14(r2)
    stw r5, 0x18(r1)
    stw r4, 0x14(r1)
    stw r3, 0x10(r1)
    stw r0, 0xc(r1)
    stb r7, 0x1b(r1)
    stb r7, 0x17(r1)
    lwz r5, 0x18(r1)
    stb r7, 0x13(r1)
    lwz r4, 0x14(r1)
    stb r7, 0xf(r1)
    lwz r3, 0x10(r1)
    lwz r0, 0xc(r1)
    stw r5, 0x64(r1)
    stw r4, 0x68(r1)
    stw r3, 0x6c(r1)
    stw r0, 0x70(r1)
L_8004D1DC:
    lfs f0, 0x44(r1)
    lis r0, 0x4330
    lfs f4, lbl_802F3D40(r2)
    add r5, r6, r31
    stw r0, 0x118(r1)
    addi r3, r1, 0x50
    fsubs f4, f0, f4
    lfs f0, lbl_802F3D44(r2)
    lfd f27, lbl_802F3D50(r2)
    la r4, lbl_802F3D4C(r2)
    stfd f0, 0x1b8(r1)
    lfs f0, 0x48(r1)
    stfs f4, 0x50(r1)
    lfd f4, 0x1b8(r1)
    lwz r0, 0x3b0(r5)
    stfd f0, 0x1c0(r1)
    xoris r0, r0, 0x8000
    lfs f0, lbl_802F3D48(r2)
    stw r0, 0x11c(r1)
    stfd f0, 0x1c8(r1)
    lfd f0, 0x118(r1)
    fsubs f27, f0, f27
    lfd f0, 0x1c0(r1)
    fnmsubs f4, f4, f27, f0
    lfd f0, 0x1c8(r1)
    fsubs f0, f4, f0
    stfs f0, 0x54(r1)
    lwz r5, 0x3ac(r5)
    crclr 6
    bl fn_8004A9E0
    lwz r0, lbl_802F2500(r13)
    add r4, r0, r31
    lwz r3, 0x3b0(r4)
    addi r0, r3, 0x1
    cmpwi r0, 0x20
    stw r0, 0x3b0(r4)
    blt L_8004D280
    lwz r0, lbl_802F2500(r13)
    li r4, 0x0
    add r3, r0, r31
    stw r4, 0x3b4(r3)
L_8004D280:
    addi r30, r30, 0x1
L_8004D284:
    cmpwi r30, 0x20
    blt L_8004C4D8
    psq_l f31, 0x318(r1), 0, 0
    lfd f31, 0x310(r1)
    psq_l f30, 0x308(r1), 0, 0
    lfd f30, 0x300(r1)
    psq_l f29, 0x2f8(r1), 0, 0
    lfd f29, 0x2f0(r1)
    psq_l f28, 0x2e8(r1), 0, 0
    lfd f28, 0x2e0(r1)
    psq_l f27, 0x2d8(r1), 0, 0
    lfd f27, 0x2d0(r1)
    psq_l f26, 0x2c8(r1), 0, 0
    lfd f26, 0x2c0(r1)
    psq_l f25, 0x2b8(r1), 0, 0
    lfd f25, 0x2b0(r1)
    psq_l f24, 0x2a8(r1), 0, 0
    lfd f24, 0x2a0(r1)
    psq_l f23, 0x298(r1), 0, 0
    lfd f23, 0x290(r1)
    psq_l f22, 0x288(r1), 0, 0
    lfd f22, 0x280(r1)
    psq_l f21, 0x278(r1), 0, 0
    lfd f21, 0x270(r1)
    psq_l f20, 0x268(r1), 0, 0
    lfd f20, 0x260(r1)
    psq_l f19, 0x258(r1), 0, 0
    lfd f19, 0x250(r1)
    psq_l f18, 0x248(r1), 0, 0
    lfd f18, 0x240(r1)
    psq_l f17, 0x238(r1), 0, 0
    lfd f17, 0x230(r1)
    psq_l f16, 0x228(r1), 0, 0
    lfd f16, 0x220(r1)
    psq_l f15, 0x218(r1), 0, 0
    lfd f15, 0x210(r1)
    psq_l f14, 0x208(r1), 0, 0
    lfd f14, 0x200(r1)
    lmw r27, 0x1ec(r1)
    lwz r0, 0x324(r1)
    mtlr r0
    addi r1, r1, 0x320
    blr
}


void fn_8004D330(u8 a, u32 b, u32 d) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if (lbl_802F2500->ev[i].d == 0) {
            lbl_802F2500->ev[i].a = a;
            lbl_802F2500->ev[i].b = b;
            lbl_802F2500->ev[i].c = 0;
            lbl_802F2500->ev[i].d = d;
            return;
        }
    }
}

/* original is hand-written asm (paired singles / GQR) */
asm void fn_8004D390() {
    nofralloc
    stwu r1, -0x2a0(r1)
    mflr r0
    stw r0, 0x2a4(r1)
    stfd f31, 0x290(r1)
    psq_st f31, 0x298(r1), 0, 0
    stfd f30, 0x280(r1)
    psq_st f30, 0x288(r1), 0, 0
    stfd f29, 0x270(r1)
    psq_st f29, 0x278(r1), 0, 0
    stfd f28, 0x260(r1)
    psq_st f28, 0x268(r1), 0, 0
    stfd f27, 0x250(r1)
    psq_st f27, 0x258(r1), 0, 0
    stfd f26, 0x240(r1)
    psq_st f26, 0x248(r1), 0, 0
    stfd f25, 0x230(r1)
    psq_st f25, 0x238(r1), 0, 0
    stfd f24, 0x220(r1)
    psq_st f24, 0x228(r1), 0, 0
    stfd f23, 0x210(r1)
    psq_st f23, 0x218(r1), 0, 0
    stfd f22, 0x200(r1)
    psq_st f22, 0x208(r1), 0, 0
    stfd f21, 0x1f0(r1)
    psq_st f21, 0x1f8(r1), 0, 0
    stfd f20, 0x1e0(r1)
    psq_st f20, 0x1e8(r1), 0, 0
    stfd f19, 0x1d0(r1)
    psq_st f19, 0x1d8(r1), 0, 0
    stfd f18, 0x1c0(r1)
    psq_st f18, 0x1c8(r1), 0, 0
    stfd f17, 0x1b0(r1)
    psq_st f17, 0x1b8(r1), 0, 0
    stfd f16, 0x1a0(r1)
    psq_st f16, 0x1a8(r1), 0, 0
    stfd f15, 0x190(r1)
    psq_st f15, 0x198(r1), 0, 0
    stfd f14, 0x180(r1)
    psq_st f14, 0x188(r1), 0, 0
    stmw r25, 0x164(r1)
    lwz r3, lbl_802F24C8(r13)
    addi r27, r1, 0x84
    li r28, 0x1d8
    li r4, 0x1
    addi r3, r3, 0x40
    bl GXSetProjection
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl GXSetBlendMode
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl GXSetZMode
    li r3, 0x1
    bl GXSetNumChans
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x5
    bl fn_8009F1F8
    li r3, 0x1
    bl fn_8009F110
    li r3, 0x1
    bl GXSetCullMode
    lwz r6, lbl_802F3CE8(r2)
    addi r3, r1, 0x38
    lwz r5, lbl_802F3CEC(r2)
    lwz r4, lbl_802F3CF0(r2)
    lwz r0, lbl_802F3CF4(r2)
    stw r6, 0x18(r1)
    stw r6, 0x38(r1)
    stw r5, 0x14(r1)
    stw r5, 0x3c(r1)
    stw r4, 0x10(r1)
    stw r4, 0x40(r1)
    stw r0, 0xc(r1)
    stw r0, 0x44(r1)
    bl fn_80047AA8
    lis r3, lbl_80211B80@ha
    addi r3, r3, lbl_80211B80@l
    lbz r0, 0x2(r3)
    cmplwi r0, 0x6
    beq L_8004D508
    cmplwi r0, 0x13
    beq L_8004D508
    cmplwi r0, 0x16
    bne L_8004D50C
L_8004D508:
    li r28, 0x1f6
L_8004D50C:
    lis r3, lbl_80211C18@ha
    li r29, 0x192
    addi r3, r3, lbl_80211C18@l
    addis r26, r3, 0x2
    subi r26, r26, 0x54e0
    b L_8004E03C
L_8004D524:
    lbz r0, 0x90(r26)
    cmplwi r0, 0x0
    beq L_8004E034
    lwz r3, 0x3c(r26)
    lwz r25, 0x20(r3)
    cmplwi r25, 0x0
    beq L_8004E034
    lbz r0, 0xdc(r25)
    cmplwi r0, 0x1
    beq L_8004E034
    cmplwi r0, 0x2
    beq L_8004E034
    cmplwi r0, 0x3
    beq L_8004E034
    cmplwi r0, 0x4
    beq L_8004E034
    lbz r0, 0xa3(r26)
    cmplwi r0, 0x2
    bne L_8004E034
    mr r3, r26
    bl fn_800163DC
    lhz r0, 0x28c(r3)
    cmplwi r0, 0x0
    bne L_8004E034
    li r31, 0x0
    b L_8004D5A8
L_8004D58C:
    mulli r0, r31, 0xc
    lwz r3, lbl_802F2500(r13)
    add r3, r3, r0
    lwz r0, 0x18(r3)
    cmpw r29, r0
    beq L_8004D5B0
    addi r31, r31, 0x1
L_8004D5A8:
    cmpwi r31, 0x46
    blt L_8004D58C
L_8004D5B0:
    cmpwi r31, 0x46
    bne L_8004D640
    li r31, 0x0
    b L_8004D638
L_8004D5C0:
    mulli r6, r31, 0xc
    lwz r0, lbl_802F2500(r13)
    add r3, r0, r6
    lwz r0, 0x18(r3)
    cmpwi r0, 0x0
    bne L_8004D634
    stw r29, 0x18(r3)
    lis r5, 0x4330
    lfd f29, lbl_802F3D50(r2)
    lha r0, 0xa0(r26)
    lwz r4, 0xc4(r25)
    xoris r3, r0, 0x8000
    lwz r0, lbl_802F2500(r13)
    stw r3, 0xf4(r1)
    lfd f4, lbl_802F3D80(r2)
    add r3, r0, r6
    stw r5, 0xf0(r1)
    lfd f0, 0xf0(r1)
    stw r4, 0xfc(r1)
    fsubs f29, f0, f29
    stw r5, 0xf8(r1)
    lfd f0, 0xf8(r1)
    fsubs f0, f0, f4
    fdivs f0, f29, f0
    stfs f0, 0x20(r3)
    lwz r0, lbl_802F2500(r13)
    add r3, r0, r6
    stfs f0, 0x1c(r3)
    b L_8004D640
L_8004D634:
    addi r31, r31, 0x1
L_8004D638:
    cmpwi r31, 0x46
    blt L_8004D5C0
L_8004D640:
    lbz r0, 0x91(r26)
    cmplwi r0, 0x10
    bge L_8004D664
    mulli r0, r31, 0xc
    lwz r3, lbl_802F2500(r13)
    li r4, 0x0
    add r3, r3, r0
    stw r4, 0x18(r3)
    b L_8004E034
L_8004D664:
    lfs f1, 0x0(r26)
    lfs f2, 0x4(r26)
    lfs f3, 0x8(r26)
    bl fn_8004B994
    cmplwi r3, 0x0
    bne L_8004E034
    lwz r3, 0x3c(r26)
    lhz r0, 0x8(r3)
    cmplwi r0, 0xf0
    beq L_8004D780
    lwz r3, lbl_802F24C8(r13)
    lfs f0, 0x8(r26)
    lfs f4, 0xf8(r3)
    lfs f19, 0x0(r26)
    fsubs f0, f0, f4
    lfs f4, 0xf0(r3)
    lfs f20, lbl_802F3D24(r2)
    fsubs f4, f19, f4
    fmuls f0, f0, f0
    fmadds f0, f4, f4, f0
    fcmpo cr0, f0, f20
    bgt L_8004E034
    lfs f4, lbl_802F3D18(r2)
    fcmpo cr0, f0, f4
    ble L_8004D72C
    frsqrte f20, f0
    lfd f29, lbl_802F3D28(r2)
    lfd f4, lbl_802F3D30(r2)
    fmul f19, f20, f20
    fmul f20, f29, f20
    stfd f19, 0x118(r1)
    fnmsub f19, f0, f19, f4
    fmul f20, f20, f19
    stfd f19, 0x120(r1)
    fmul f19, f20, f20
    fmul f20, f29, f20
    stfd f19, 0x128(r1)
    fnmsub f19, f0, f19, f4
    fmul f20, f20, f19
    stfd f19, 0x130(r1)
    fmul f19, f20, f20
    fmul f20, f29, f20
    fnmsub f4, f0, f19, f4
    stfd f19, 0x138(r1)
    fmul f20, f20, f4
    fmul f0, f0, f20
    frsp f0, f0
    stfs f0, 0x8(r1)
    lfs f19, 0x8(r1)
    b L_8004D730
L_8004D72C:
    fmr f19, f0
L_8004D730:
    lfs f0, lbl_802F3D38(r2)
    fcmpo cr0, f19, f0
    ble L_8004D778
    lbz r3, 0x91(r26)
    lis r0, 0x4330
    lfs f4, lbl_802F3D3C(r2)
    stw r3, 0xfc(r1)
    lfd f20, lbl_802F3D80(r2)
    fsubs f4, f4, f19
    stw r0, 0xf8(r1)
    lfd f19, 0xf8(r1)
    fsubs f19, f19, f20
    fmuls f4, f19, f4
    fdivs f0, f4, f0
    fctiwz f0, f0
    stfd f0, 0xf0(r1)
    lwz r30, 0xf4(r1)
    b L_8004D784
L_8004D778:
    lbz r30, 0x91(r26)
    b L_8004D784
L_8004D780:
    lbz r30, 0x91(r26)
L_8004D784:
    lha r0, 0xa0(r26)
    lis r5, 0x4330
    lwz r4, 0xc4(r25)
    mulli r31, r31, 0xc
    xoris r3, r0, 0x8000
    lwz r0, lbl_802F2500(r13)
    stw r3, 0xfc(r1)
    lfd f4, lbl_802F3D50(r2)
    add r3, r0, r31
    stw r5, 0xf8(r1)
    lfd f19, lbl_802F3D80(r2)
    lfd f0, 0xf8(r1)
    stw r4, 0xf4(r1)
    fsubs f0, f0, f4
    stw r5, 0xf0(r1)
    lfd f4, 0xf0(r1)
    fsubs f4, f4, f19
    fdivs f0, f0, f4
    stfs f0, 0x1c(r3)
    lwz r0, lbl_802F2500(r13)
    add r3, r0, r31
    lfs f4, 0x1c(r3)
    lfs f0, 0x20(r3)
    fcmpo cr0, f4, f0
    ble L_8004D810
    fsubs f4, f4, f0
    lfs f19, lbl_802F3D58(r2)
    fcmpo cr0, f4, f19
    ble L_8004D804
    fadds f0, f0, f19
    stfs f0, 0x20(r3)
    b L_8004D834
L_8004D804:
    fadds f0, f0, f4
    stfs f0, 0x20(r3)
    b L_8004D834
L_8004D810:
    fsubs f4, f0, f4
    lfs f19, lbl_802F3D58(r2)
    fcmpo cr0, f4, f19
    ble L_8004D82C
    fsubs f0, f0, f19
    stfs f0, 0x20(r3)
    b L_8004D834
L_8004D82C:
    fsubs f0, f0, f4
    stfs f0, 0x20(r3)
L_8004D834:
    lwz r3, 0x3c(r26)
    lhz r0, 0x8(r3)
    cmplwi r0, 0xf0
    beq L_8004DB88
    lfs f0, 0x110(r1)
    li r8, 0x7
    lfs f0, lbl_802F3D20(r2)
    oris r8, r8, 0x7
    addi r3, r26, 0x18
    addi r4, r26, 0x24
    stfs f0, 0x110(r1)
    lfs f0, 0x108(r1)
    lfs f0, lbl_802F3D18(r2)
    stfs f0, 0x108(r1)
    lfs f0, 0x10c(r1)
    lfs f0, lbl_802F3D1C(r2)
    stfs f0, 0x10c(r1)
    mtspr GQR2, r8
    lfs f0, 0x110(r1)
    psq_l f1, 0x0(r3), 0, 0
    ps_merge00 f0, f0, f0
    lfs f4, 0x10c(r1)
    lfs f2, 0x20(r26)
    stfs f0, 0x110(r1)
    frsp f0, f0
    ps_madds0 f1, f1, f4, f0
    lfs f0, 0x110(r1)
    ps_madds0 f2, f2, f4, f0
    psq_st f1, 0x24(r1), 0, 2
    psq_st f2, 0x28(r1), 1, 2
    lha r0, 0x24(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_8004D918
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_8004D8F0
    subfic r0, r3, 0x800
    lis r5, lbl_801783A0@ha
    slwi r6, r0, 2
    slwi r0, r3, 2
    addi r3, r5, lbl_801783A0@l
    lfsx f0, r3, r6
    add r3, r3, r0
    lfs f25, -0x1000(r3)
    fneg f17, f0
    b L_8004D964
L_8004D8F0:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r6, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f4, r3, r6
    lfsx f0, r3, r0
    fneg f17, f4
    fneg f25, f0
    b L_8004D964
L_8004D918:
    cmpwi r3, 0x400
    blt L_8004D948
    lis r5, lbl_801783A0@ha
    subfic r6, r3, 0x800
    addi r5, r5, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r5, r0
    slwi r0, r6, 2
    lfs f0, -0x1000(r3)
    lfsx f17, r5, r0
    fneg f25, f0
    b L_8004D964
L_8004D948:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r6, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f17, r3, r6
    lfsx f25, r3, r0
L_8004D964:
    lha r0, 0x26(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_8004D9D0
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_8004D9A8
    subfic r0, r3, 0x800
    lis r5, lbl_801783A0@ha
    slwi r6, r0, 2
    slwi r0, r3, 2
    addi r3, r5, lbl_801783A0@l
    lfsx f0, r3, r6
    add r3, r3, r0
    lfs f30, -0x1000(r3)
    fneg f23, f0
    b L_8004DA1C
L_8004D9A8:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r6, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f4, r3, r6
    lfsx f0, r3, r0
    fneg f23, f4
    fneg f30, f0
    b L_8004DA1C
L_8004D9D0:
    cmpwi r3, 0x400
    blt L_8004DA00
    lis r5, lbl_801783A0@ha
    subfic r6, r3, 0x800
    addi r5, r5, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r5, r0
    slwi r0, r6, 2
    lfs f0, -0x1000(r3)
    lfsx f23, r5, r0
    fneg f30, f0
    b L_8004DA1C
L_8004DA00:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r6, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f23, r3, r6
    lfsx f30, r3, r0
L_8004DA1C:
    lha r0, 0x28(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_8004DA88
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_8004DA60
    subfic r0, r3, 0x800
    lis r5, lbl_801783A0@ha
    slwi r6, r0, 2
    slwi r0, r3, 2
    addi r3, r5, lbl_801783A0@l
    lfsx f0, r3, r6
    add r3, r3, r0
    lfs f27, -0x1000(r3)
    fneg f21, f0
    b L_8004DAD4
L_8004DA60:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r6, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f4, r3, r6
    lfsx f0, r3, r0
    fneg f21, f4
    fneg f27, f0
    b L_8004DAD4
L_8004DA88:
    cmpwi r3, 0x400
    blt L_8004DAB8
    lis r5, lbl_801783A0@ha
    subfic r6, r3, 0x800
    addi r5, r5, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r5, r0
    slwi r0, r6, 2
    lfs f0, -0x1000(r3)
    lfsx f21, r5, r0
    fneg f27, f0
    b L_8004DAD4
L_8004DAB8:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r6, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f21, r3, r6
    lfsx f27, r3, r0
L_8004DAD4:
    lfs f0, 0x108(r1)
    ps_merge00 f25, f25, f25
    lfs f3, 0x8(r4)
    ps_merge00 f27, f27, f27
    ps_merge00 f0, f0, f0
    psq_l f1, 0x0(r4), 0, 0
    ps_muls0 f10, f3, f25
    ps_muls0 f14, f3, f17
    psq_l f3, 0x8(r26), 0, 0
    stfs f0, 0x108(r1)
    frsp f0, f0
    ps_merge00 f30, f30, f30
    ps_muls0 f12, f10, f23
    ps_merge01 f2, f0, f1
    lfs f0, 0x108(r1)
    ps_sub f14, f0, f14
    ps_merge00 f11, f1, f0
    psq_l f1, 0x0(r26), 0, 0
    ps_muls0 f13, f2, f25
    ps_muls0 f6, f14, f21
    ps_muls0 f9, f2, f17
    psq_l f2, 0x4(r26), 0, 0
    ps_muls0 f5, f13, f21
    ps_sub f6, f0, f6
    ps_muls0 f7, f11, f21
    ps_msub f5, f11, f27, f5
    ps_muls0 f16, f6, f23
    ps_muls0 f8, f14, f27
    ps_muls0 f11, f9, f23
    ps_muls0 f15, f5, f23
    ps_madd f12, f6, f30, f12
    ps_msub f16, f10, f30, f16
    ps_merge00 f8, f8, f2
    ps_merge00 f12, f12, f1
    ps_merge00 f16, f16, f3
    ps_madd f7, f13, f27, f7
    psq_st f8, 0x6c(r1), 0, 0
    ps_madd f11, f5, f30, f11
    ps_msub f15, f9, f30, f15
    psq_st f12, 0x5c(r1), 0, 0
    psq_st f11, 0x54(r1), 0, 0
    psq_st f7, 0x64(r1), 0, 0
    psq_st f15, 0x74(r1), 0, 0
    psq_st f16, 0x7c(r1), 0, 0
    b L_8004DEF4
L_8004DB88:
    lwz r0, 0x4(r26)
    li r8, 0x7
    lfs f0, 0x104(r1)
    oris r8, r8, 0x7
    stw r0, 0x30(r1)
    addi r5, r26, 0x18
    lfs f0, lbl_802F3D20(r2)
    addi r4, r26, 0x24
    lfs f19, lbl_802F3D5C(r2)
    stfs f0, 0x104(r1)
    lfs f0, 0x158(r1)
    lfs f0, lbl_802F3D18(r2)
    lwz r3, 0x0(r26)
    lwz r0, 0x8(r26)
    stfs f0, 0x158(r1)
    lfs f0, 0x100(r1)
    lfs f0, lbl_802F3D1C(r2)
    lfs f4, 0x88(r26)
    lfs f20, 0x30(r1)
    stw r3, 0x2c(r1)
    fmadds f4, f19, f4, f20
    stw r0, 0x34(r1)
    stfs f0, 0x100(r1)
    stfs f4, 0x30(r1)
    mtspr GQR2, r8
    lfs f0, 0x104(r1)
    psq_l f1, 0x0(r5), 0, 0
    ps_merge00 f0, f0, f0
    lfs f4, 0x100(r1)
    lfs f2, 0x20(r26)
    stfs f0, 0x104(r1)
    frsp f0, f0
    ps_madds0 f1, f1, f4, f0
    lfs f0, 0x104(r1)
    ps_madds0 f2, f2, f4, f0
    psq_st f1, 0x1c(r1), 0, 2
    psq_st f2, 0x20(r1), 1, 2
    lha r0, 0x1c(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_8004DC88
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_8004DC60
    subfic r0, r3, 0x800
    lis r5, lbl_801783A0@ha
    slwi r6, r0, 2
    slwi r0, r3, 2
    addi r3, r5, lbl_801783A0@l
    lfsx f0, r3, r6
    add r3, r3, r0
    lfs f26, -0x1000(r3)
    fneg f18, f0
    b L_8004DCD4
L_8004DC60:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r6, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f4, r3, r6
    lfsx f0, r3, r0
    fneg f18, f4
    fneg f26, f0
    b L_8004DCD4
L_8004DC88:
    cmpwi r3, 0x400
    blt L_8004DCB8
    lis r5, lbl_801783A0@ha
    subfic r6, r3, 0x800
    addi r5, r5, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r5, r0
    slwi r0, r6, 2
    lfs f0, -0x1000(r3)
    lfsx f18, r5, r0
    fneg f26, f0
    b L_8004DCD4
L_8004DCB8:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r6, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f18, r3, r6
    lfsx f26, r3, r0
L_8004DCD4:
    lha r0, 0x1e(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_8004DD40
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_8004DD18
    subfic r0, r3, 0x800
    lis r5, lbl_801783A0@ha
    slwi r6, r0, 2
    slwi r0, r3, 2
    addi r3, r5, lbl_801783A0@l
    lfsx f0, r3, r6
    add r3, r3, r0
    lfs f31, -0x1000(r3)
    fneg f24, f0
    b L_8004DD8C
L_8004DD18:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r6, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f4, r3, r6
    lfsx f0, r3, r0
    fneg f24, f4
    fneg f31, f0
    b L_8004DD8C
L_8004DD40:
    cmpwi r3, 0x400
    blt L_8004DD70
    lis r5, lbl_801783A0@ha
    subfic r6, r3, 0x800
    addi r5, r5, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r5, r0
    slwi r0, r6, 2
    lfs f0, -0x1000(r3)
    lfsx f24, r5, r0
    fneg f31, f0
    b L_8004DD8C
L_8004DD70:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r6, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f24, r3, r6
    lfsx f31, r3, r0
L_8004DD8C:
    lha r0, 0x20(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_8004DDF8
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_8004DDD0
    subfic r0, r3, 0x800
    lis r5, lbl_801783A0@ha
    slwi r6, r0, 2
    slwi r0, r3, 2
    addi r3, r5, lbl_801783A0@l
    lfsx f0, r3, r6
    add r3, r3, r0
    lfs f28, -0x1000(r3)
    fneg f22, f0
    b L_8004DE44
L_8004DDD0:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r6, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f4, r3, r6
    lfsx f0, r3, r0
    fneg f22, f4
    fneg f28, f0
    b L_8004DE44
L_8004DDF8:
    cmpwi r3, 0x400
    blt L_8004DE28
    lis r5, lbl_801783A0@ha
    subfic r6, r3, 0x800
    addi r5, r5, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r5, r0
    slwi r0, r6, 2
    lfs f0, -0x1000(r3)
    lfsx f22, r5, r0
    fneg f28, f0
    b L_8004DE44
L_8004DE28:
    subfic r0, r3, 0x400
    lis r5, lbl_801783A0@ha
    slwi r6, r3, 2
    addi r3, r5, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f22, r3, r6
    lfsx f28, r3, r0
L_8004DE44:
    lfs f0, 0x158(r1)
    ps_merge00 f26, f26, f26
    lfs f3, 0x8(r4)
    ps_merge00 f28, f28, f28
    ps_merge00 f0, f0, f0
    psq_l f1, 0x0(r4), 0, 0
    ps_muls0 f10, f3, f26
    ps_muls0 f14, f3, f18
    psq_l f3, 0x34(r1), 0, 0
    stfs f0, 0x158(r1)
    frsp f0, f0
    ps_merge00 f31, f31, f31
    ps_muls0 f12, f10, f24
    ps_merge01 f2, f0, f1
    lfs f0, 0x158(r1)
    ps_sub f14, f0, f14
    ps_merge00 f11, f1, f0
    psq_l f1, 0x2c(r1), 0, 0
    ps_muls0 f13, f2, f26
    ps_muls0 f6, f14, f22
    ps_muls0 f9, f2, f18
    psq_l f2, 0x30(r1), 0, 0
    ps_muls0 f5, f13, f22
    ps_sub f6, f0, f6
    ps_muls0 f7, f11, f22
    ps_msub f5, f11, f28, f5
    ps_muls0 f16, f6, f24
    ps_muls0 f8, f14, f28
    ps_muls0 f11, f9, f24
    ps_muls0 f15, f5, f24
    ps_madd f12, f6, f31, f12
    ps_msub f16, f10, f31, f16
    ps_merge00 f8, f8, f2
    ps_merge00 f12, f12, f1
    ps_merge00 f16, f16, f3
    ps_madd f7, f13, f28, f7
    psq_st f8, 0x6c(r1), 0, 0
    ps_madd f11, f5, f31, f11
    ps_msub f15, f9, f31, f15
    psq_st f12, 0x5c(r1), 0, 0
    psq_st f11, 0x54(r1), 0, 0
    psq_st f7, 0x64(r1), 0, 0
    psq_st f15, 0x74(r1), 0, 0
    psq_st f16, 0x7c(r1), 0, 0
L_8004DEF4:
    lfs f1, 0x60(r1)
    addi r3, r1, 0x48
    lfs f2, 0x70(r1)
    lfs f3, 0x80(r1)
    bl fn_8004B360
    mr r3, r30
    bl fn_80054B28
    lbz r4, 0xdd(r25)
    mr r3, r27
    addi r0, r4, 0x2345
    clrlwi r4, r0, 16
    bl fn_8009F330
    lfs f19, 0x48(r1)
    li r4, 0x0
    lfs f20, lbl_802F3D60(r2)
    lfs f0, lbl_802F3D64(r2)
    fsubs f20, f19, f20
    lfs f19, 0x4c(r1)
    stfd f0, 0x140(r1)
    lfs f4, lbl_802F3D6C(r2)
    fadds f0, f0, f19
    lfs f29, lbl_802F3D68(r2)
    stfs f20, 0x4(r27)
    lhz r3, 0x2(r27)
    stfs f29, 0xc(r27)
    stfs f0, 0x8(r27)
    stfs f4, 0x1c(r27)
    stfs f4, 0x20(r27)
    bl fn_8009F2A8
    mr r4, r27
    li r3, 0x6
    bl fn_8009EDA0
    mr r3, r27
    li r4, 0x2333
    bl fn_8009F330
    lfs f0, lbl_802F3D70(r2)
    li r4, 0x0
    lfs f4, 0x48(r1)
    lfs f19, lbl_802F3D64(r2)
    fadds f0, f0, f4
    lfs f20, 0x4c(r1)
    lhz r3, 0x2(r27)
    fadds f4, f19, f20
    lfs f19, lbl_802F3D74(r2)
    stfd f0, 0x148(r1)
    lfs f0, lbl_802F3D68(r2)
    lfs f20, lbl_802F3D78(r2)
    stfd f0, 0x150(r1)
    lfd f0, 0x148(r1)
    stfs f4, 0x8(r27)
    stfs f0, 0x4(r27)
    lfd f0, 0x150(r1)
    stfs f19, 0x1c(r27)
    stfs f0, 0xc(r27)
    stfs f20, 0x20(r27)
    bl fn_8009F2A8
    mr r4, r27
    li r3, 0x6
    bl fn_8009EDA0
    lfs f0, 0x48(r1)
    li r3, 0x2332
    lfs f4, lbl_802F3D7C(r2)
    li r4, 0x0
    lwz r0, lbl_802F2500(r13)
    fsubs f0, f0, f4
    lfs f4, lbl_802F3D74(r2)
    add r5, r0, r31
    lfs f20, lbl_802F3D5C(r2)
    stfs f0, 0x4(r27)
    frsp f19, f0
    lfs f0, 0x20(r5)
    fmuls f0, f4, f0
    frsp f4, f0
    stfs f0, 0x1c(r27)
    fmadds f0, f4, f20, f19
    stfs f0, 0x4(r27)
    bl fn_8009F2A8
    mr r4, r27
    li r3, 0x6
    bl fn_8009EDA0
L_8004E034:
    addi r29, r29, 0x1
    addi r26, r26, 0x110
L_8004E03C:
    cmpw r29, r28
    blt L_8004D524
    psq_l f31, 0x298(r1), 0, 0
    lfd f31, 0x290(r1)
    psq_l f30, 0x288(r1), 0, 0
    lfd f30, 0x280(r1)
    psq_l f29, 0x278(r1), 0, 0
    lfd f29, 0x270(r1)
    psq_l f28, 0x268(r1), 0, 0
    lfd f28, 0x260(r1)
    psq_l f27, 0x258(r1), 0, 0
    lfd f27, 0x250(r1)
    psq_l f26, 0x248(r1), 0, 0
    lfd f26, 0x240(r1)
    psq_l f25, 0x238(r1), 0, 0
    lfd f25, 0x230(r1)
    psq_l f24, 0x228(r1), 0, 0
    lfd f24, 0x220(r1)
    psq_l f23, 0x218(r1), 0, 0
    lfd f23, 0x210(r1)
    psq_l f22, 0x208(r1), 0, 0
    lfd f22, 0x200(r1)
    psq_l f21, 0x1f8(r1), 0, 0
    lfd f21, 0x1f0(r1)
    psq_l f20, 0x1e8(r1), 0, 0
    lfd f20, 0x1e0(r1)
    psq_l f19, 0x1d8(r1), 0, 0
    lfd f19, 0x1d0(r1)
    psq_l f18, 0x1c8(r1), 0, 0
    lfd f18, 0x1c0(r1)
    psq_l f17, 0x1b8(r1), 0, 0
    lfd f17, 0x1b0(r1)
    psq_l f16, 0x1a8(r1), 0, 0
    lfd f16, 0x1a0(r1)
    psq_l f15, 0x198(r1), 0, 0
    lfd f15, 0x190(r1)
    psq_l f14, 0x188(r1), 0, 0
    lfd f14, 0x180(r1)
    lmw r25, 0x164(r1)
    lwz r0, 0x2a4(r1)
    mtlr r0
    addi r1, r1, 0x2a0
    blr
}

