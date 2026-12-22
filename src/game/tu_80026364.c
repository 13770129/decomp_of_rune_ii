#include "types.h"

/* .sdata2 constants shared with the asm body (and later C) are named, in address order; C reads
   them as name[0] so CW does not fold them into anonymous @N pool entries */
const f32 lbl_802F3728[1] = {1.0f};
const f32 lbl_802F372C[1] = {0.1f};
const f32 lbl_802F3730[1] = {100.0f};

typedef struct {
    f32 x, y, z;
} Vec;

typedef struct {
    Vec pos;
    Vec prev;
    Vec rot;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    u8 pad30[0x48 - 0x30];
    u16 unk48;
    u8 unk4A;
    u8 pad4B[0x78 - 0x4B];
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    f32 unk84;
    f32 unk88;
    f32 unk8C;
    u8 unk90;
    u8 unk91;
    u8 pad92[4];
    u8 unk96;
    u8 pad97[0xA0 - 0x97];
    s16 unkA0;
    u8 padA2;
    u8 unkA3;
    u8 unkA4;
    u8 padA5;
    u8 unkA6;
    u8 padA7;
    u8 unkA8;
    u8 padA9[2];
    u8 unkAB;
    u8 padAC[4];
    u32 unkB0;
    u8 padB4;
    u8 unkB5;
    u8 unkB6;
    u8 padB7;
    u16 unkB8[10];
    u8 padCC[4];
    s16 unkD0;
    u8 padD2[6];
    u16 unkD8[8];
    u8 padE8[4];
    u32 unkEC;
    u32 unkF0[8];
} Obj;

typedef struct {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad30[0x74 - 0x30];
    u32 unk74;
    u8 pad78[0xC0 - 0x78];
    u16 unkC0;
    u8 padC2[2];
    s32 unkC4;
    u8 padC8[0xDC - 0xC8];
    u8 unkDC;
    u8 padDD[0xE9 - 0xDD];
    u8 unkE9;
    u8 padEA[2];
    u16 unkEC;
    u16 unkEE;
    u16 unkF0;
    u8 padF2[0x112 - 0xF2];
    u8 unk112;
    u8 pad113[0x13C - 0x113];
    u16 unk13C;
    u16 unk13E;
    u16 unk140;
} Info;

extern u8 lbl_80211C18[];
extern u8 lbl_8023EC78[];
extern void fn_80058C0C(Obj *, void *);
extern u8 *fn_80032C80(Obj *);
extern u8 *fn_800164E4(Obj *);
extern void fn_80032E90(Obj *, void *, u8 *, s32, s32);
extern Info *fn_80016428(Obj *);
extern void fn_800740C8(Obj *);
extern int rand(void);

Obj *fn_80026364(s32 kind, u16 team, Vec pos, u32 arg3, u16 idx, f32 rot, f32 scale) {
    Obj *ob;
    u8 *w;
    u8 *c;
    Info *info;
    u32 i;
    u32 j;
    f32 s;

    ob = NULL;
    fn_80058C0C(ob = &((Obj *)lbl_80211C18)[idx + 0x192], &lbl_8023EC78[(kind + 0x130) * 0x24]);
    w = fn_80032C80(ob);
    c = fn_800164E4(ob);
    if (c == NULL) {
        return NULL;
    }
    ob->pos = pos;
    ob->rot.y = rot;
    ob->unkA3 = team;
    ob->unkEC = 0;
    ob->unk91 = 0;
    ob->unk48 = 0;
    ob->unkB6 = 0;
    ob->unkA6 = 1;
    for (i = 0; i < 10; i++) {
        ob->unkB8[i] = 0;
    }
    ob->unkD0 = (rand() % 9) * 10;
    ob->unkA4 = 0;
    for (j = 0; j < 8; j++) {
        ob->unkD8[j] = 0;
        ob->unkF0[j] = 0;
    }
    fn_80032E90(ob, c, w, arg3, 0);
    info = fn_80016428(ob);
    if (info->unkE9 == 0) {
        s = lbl_802F3728[0];
    } else {
        s = lbl_802F372C[0] * info->unkE9;
    }
    ob->unk24 = ob->unk28 = ob->unk2C = s * scale;
    ob->unkA0 = info->unkC4;
    ob->unk84 = info->unkEC * ob->unk24;
    ob->unk88 = info->unkEE * ob->unk28;
    ob->unk8C = info->unkF0 * ob->unk24;
    ob->unkB5 = info->unk112;
    ob->unk78 = info->unk13C * ob->unk24;
    ob->unk80 = info->unk13E * ob->unk2C;
    ob->unk7C = info->unkEE * ob->unk28;
    ob->unk96 = 6;
    if (ob->unkA0 == 0) {
        ob->unkA0 = 1;
    }
    *(f32 *)(w + 0x29C) = ob->unk24 / lbl_802F3730[0];
    fn_800740C8(ob);
    return ob;
}

extern s32 *fn_80067E80(u8, u16);

s32 fn_80026650(u8 arg0, u32 arg1, u32 arg2) {
    if (arg2 == 0U) {
        return fn_80067E80(arg0, arg1)[1];
    }
    return fn_80067E80(arg0, arg1)[0];
}

/* named copies of .sdata2 constants referenced by the asm body below */
const f32 lbl_802F3740[1] = {0.0f};
const f32 lbl_802F3744[1] = {651.8986f};
const f32 lbl_802F3748[1] = {8192.5f};
extern f32 lbl_801783A0[];
extern u8 lbl_80211B80[];
extern void fn_800060C8();
extern void fn_80006174();
extern void fn_80006218();
extern void fn_8000CF44();
extern void fn_8000DF10();
extern void fn_8000F804();
extern void fn_8000F964();
extern void fn_8000F9E4();
extern void fn_8001294C();
extern u8 *fn_800163DC();
extern void fn_8004F3B8();
extern void fn_80077134();
extern void fn_800A080C();
extern void fn_800A1778();

/* original is hand-written asm (paired singles / GQR) */
asm void fn_80026690() {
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
    stmw r27, 0x4c(r1)
    mr r27, r3
    mr r28, r4
    bl fn_800163DC
    mr r30, r3
    lwz r3, 0x308(r3)
    bl fn_800163DC
    mr r31, r3
    mr r3, r27
    li r29, 0x0
    bl fn_80016428
    lhz r0, 0xc0(r3)
    cmpwi r0, 0xfc
    beq L_80026768
    b L_80026770
L_80026768:
    li r0, 0x1
    b L_800267BC
L_80026770:
    lis r3, lbl_80211B80@ha
    addi r3, r3, lbl_80211B80@l
    lbz r0, 0x17(r3)
    cmplwi r0, 0x0
    beq L_8002678C
    li r0, 0x1
    b L_800267BC
L_8002678C:
    lis r3, lbl_80211C18@ha
    addi r3, r3, lbl_80211C18@l
    addis r3, r3, 0x2
    addi r0, r3, 0x2000
    cmplw r0, r27
    bgt L_800267B8
    addi r0, r3, 0x2220
    cmplw r27, r0
    bge L_800267B8
    li r0, 0x1
    b L_800267BC
L_800267B8:
    li r0, 0x0
L_800267BC:
    cmplwi r0, 0x0
    bne L_80026DB8
    lwz r3, 0x278(r30)
    lbz r0, 0xdc(r3)
    cmplwi r0, 0xa
    bne L_80026CE0
    lwz r3, 0x308(r30)
    lha r0, 0xa0(r3)
    cmpwi r0, 0x0
    bne L_80026BB4
    lbz r0, 0x2e6(r31)
    cmplwi r0, 0x1
    bne L_80026BB4
    li r4, 0x17
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    bl fn_80006174
    lwz r3, 0x308(r30)
    lfs f1, 0x5c(r3)
    bl fn_800060C8
    li r8, 0x7
    lfs f24, lbl_802F3748(r2)
    oris r8, r8, 0x7
    lfs f25, lbl_802F3740(r2)
    lfs f23, lbl_802F3744(r2)
    mtspr GQR2, r8
    ps_merge00 f24, f24, f24
    psq_l f1, 0x18(r27), 0, 0
    lfs f2, 0x20(r27)
    ps_madds0 f1, f1, f23, f24
    ps_madds0 f2, f2, f23, f24
    psq_st f1, 0x8(r1), 0, 2
    psq_st f2, 0xc(r1), 1, 2
    lha r0, 0x8(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_800268B0
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_80026888
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f0, r3, r5
    add r3, r3, r0
    lfs f30, -0x1000(r3)
    fneg f26, f0
    b L_800268FC
L_80026888:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f4, r3, r5
    lfsx f0, r3, r0
    fneg f26, f4
    fneg f30, f0
    b L_800268FC
L_800268B0:
    cmpwi r3, 0x400
    blt L_800268E0
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f0, -0x1000(r3)
    lfsx f26, r4, r0
    fneg f30, f0
    b L_800268FC
L_800268E0:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f26, r3, r5
    lfsx f30, r3, r0
L_800268FC:
    lha r0, 0xa(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_80026968
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_80026940
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f0, r3, r5
    add r3, r3, r0
    lfs f31, -0x1000(r3)
    fneg f28, f0
    b L_800269B4
L_80026940:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f4, r3, r5
    lfsx f0, r3, r0
    fneg f28, f4
    fneg f31, f0
    b L_800269B4
L_80026968:
    cmpwi r3, 0x400
    blt L_80026998
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f0, -0x1000(r3)
    lfsx f28, r4, r0
    fneg f31, f0
    b L_800269B4
L_80026998:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f28, r3, r5
    lfsx f31, r3, r0
L_800269B4:
    lha r0, 0xc(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_80026A20
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_800269F8
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f0, r3, r5
    add r3, r3, r0
    lfs f29, -0x1000(r3)
    fneg f27, f0
    b L_80026A6C
L_800269F8:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f4, r3, r5
    lfsx f0, r3, r0
    fneg f27, f4
    fneg f29, f0
    b L_80026A6C
L_80026A20:
    cmpwi r3, 0x400
    blt L_80026A50
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f0, -0x1000(r3)
    lfsx f27, r4, r0
    fneg f29, f0
    b L_80026A6C
L_80026A50:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f27, r3, r5
    lfsx f29, r3, r0
L_80026A6C:
    lfs f3, 0x2c(r27)
    ps_merge00 f30, f30, f30
    ps_merge00 f25, f25, f25
    psq_l f1, 0x24(r27), 0, 0
    ps_muls0 f14, f3, f26
    mr r3, r27
    ps_muls0 f10, f3, f30
    ps_merge01 f2, f25, f1
    ps_sub f14, f25, f14
    psq_l f3, 0x8(r27), 0, 0
    ps_merge00 f11, f1, f25
    psq_l f1, 0x0(r27), 0, 0
    ps_muls0 f13, f2, f30
    ps_muls0 f6, f14, f27
    ps_merge00 f29, f29, f29
    addi r5, r1, 0x10
    ps_muls0 f5, f13, f27
    ps_sub f6, f25, f6
    ps_muls0 f9, f2, f26
    psq_l f2, 0x4(r27), 0, 0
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
    lwz r4, 0x3c(r27)
    lhz r0, 0x48(r27)
    lwz r4, 0x18(r4)
    slwi r0, r0, 2
    add r4, r4, r0
    lwz r4, -0x4(r4)
    addi r4, r4, 0x8
    bl fn_80006218
    li r3, 0x7
    li r0, 0xff
    stb r3, 0x0(r31)
    lwz r3, 0x308(r30)
    stb r0, 0x91(r3)
    lwz r3, 0x308(r30)
    bl fn_80077134
    lwz r3, 0x308(r30)
    lfs f0, lbl_802F3730(r2)
    lfs f4, 0x4(r3)
    fsubs f0, f4, f0
    stfs f0, 0x4(r3)
    lwz r3, 0x308(r30)
    bl fn_8004F3B8
    lwz r4, 0x308(r30)
    stw r3, 0xb0(r4)
    lwz r5, 0x308(r30)
    lwz r3, 0xb0(r5)
    clrlwi. r0, r3, 31
    beq L_80026B8C
    rlwinm. r0, r3, 0, 14, 14
    beq L_80026C54
L_80026B8C:
    lwz r4, 0x2d8(r31)
    li r3, 0x2
    lwz r0, 0x2dc(r31)
    stw r4, 0x0(r5)
    stw r0, 0x4(r5)
    lwz r0, 0x2e0(r31)
    stw r0, 0x8(r5)
    bl fn_8000CF44
    li r29, 0x1
    b L_80026C54
L_80026BB4:
    lfs f4, 0x4(r3)
    lfs f0, lbl_802F3730(r2)
    fsubs f0, f4, f0
    stfs f0, 0x4(r3)
    lwz r3, 0x308(r30)
    bl fn_8004F3B8
    lwz r4, 0x308(r30)
    stw r3, 0xb0(r4)
    lwz r3, 0x308(r30)
    lwz r4, 0xb0(r3)
    clrlwi. r0, r4, 31
    beq L_80026C0C
    rlwinm. r0, r4, 0, 14, 14
    bne L_80026C0C
    li r4, 0x30
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    bl fn_80006174
    li r0, 0x3
    stb r0, 0x0(r31)
    b L_80026C54
L_80026C0C:
    li r4, 0x20
    li r5, 0x1
    li r6, 0x2
    li r7, 0x0
    bl fn_80006174
    li r0, 0xb
    lfs f0, lbl_802F3740(r2)
    stb r0, 0x0(r31)
    li r3, 0xa
    lwz r4, 0x308(r30)
    stfs f0, 0x30(r4)
    lwz r4, 0x308(r30)
    stfs f0, 0x34(r4)
    lwz r4, 0x308(r30)
    stfs f0, 0x38(r4)
    bl fn_8000CF44
    lwz r3, 0x308(r30)
    bl fn_80077134
L_80026C54:
    lbz r0, 0x288(r30)
    cmplwi r0, 0x0
    bne L_80026C68
    li r0, 0x0
    stb r0, 0x288(r31)
L_80026C68:
    li r4, 0x0
    clrlwi. r0, r29, 24
    stw r4, 0x108(r31)
    stw r4, 0x10c(r31)
    stw r4, 0x2e8(r31)
    lwz r3, 0x308(r30)
    stb r4, 0xb6(r3)
    bne L_80026CC0
    lwz r4, 0x308(r30)
    lwz r3, 0x0(r27)
    lwz r0, 0x4(r27)
    stw r3, 0x0(r4)
    stw r0, 0x4(r4)
    lwz r0, 0x8(r27)
    stw r0, 0x8(r4)
    lwz r4, 0x308(r30)
    lwz r3, 0x18(r27)
    lwz r0, 0x1c(r27)
    stw r3, 0x18(r4)
    stw r0, 0x1c(r4)
    lwz r0, 0x20(r27)
    stw r0, 0x20(r4)
L_80026CC0:
    lbz r3, 0xa3(r27)
    bl fn_8000F964
    cmpwi r3, 0x1
    bne L_80026D08
    lbz r3, 0xa3(r27)
    li r4, 0x0
    bl fn_8000F9E4
    b L_80026D08
L_80026CE0:
    cmplwi r0, 0x1
    bne L_80026CF4
    li r0, 0x0
    stb r0, 0x288(r31)
    b L_80026D08
L_80026CF4:
    lbz r0, 0x0(r30)
    cmplwi r0, 0xe
    bne L_80026D08
    li r0, 0x0
    stb r0, 0x288(r31)
L_80026D08:
    lwz r3, 0x278(r30)
    lhz r0, 0xc0(r3)
    cmpwi r0, 0x8f
    beq L_80026D34
    bge L_80026D68
    cmpwi r0, 0x25
    beq L_80026D28
    b L_80026D68
L_80026D28:
    mr r3, r27
    bl fn_800A1778
    b L_80026D68
L_80026D34:
    lbz r0, 0xdc(r3)
    cmplwi r0, 0x1
    bne L_80026D68
    lhz r0, 0x48(r27)
    cmplwi r0, 0x3
    bne L_80026D68
    lbz r0, 0x336(r30)
    cmplwi r0, 0x1
    bne L_80026D68
    lwz r4, 0x330(r30)
    lbz r3, 0xa3(r27)
    lwz r4, 0x5c(r4)
    bl fn_8000DF10
L_80026D68:
    lis r3, lbl_80211B80@ha
    addi r3, r3, lbl_80211B80@l
    lbz r0, 0x7(r3)
    cmplwi r0, 0x0
    beq L_80026DA4
    lbz r0, 0xa3(r27)
    clrlwi. r0, r0, 24
    bne L_80026D94
    li r3, 0x1
    bl fn_8000F804
    b L_80026DA4
L_80026D94:
    cmplwi r0, 0x1
    bne L_80026DA4
    li r3, 0x0
    bl fn_8000F804
L_80026DA4:
    mr r3, r27
    bl fn_800A080C
    mr r3, r27
    mr r4, r28
    bl fn_8001294C
L_80026DB8:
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
    lmw r27, 0x4c(r1)
    lwz r0, 0x184(r1)
    mtlr r0
    addi r1, r1, 0x180
    blr
}


typedef struct {
    u8 pad0[0xC0];
    u16 unkC0;
    u8 padC2[0xDC - 0xC2];
    u8 unkDC;
} Stat;

typedef struct {
    u8 pad0[0x111];
    u8 unk111;
} Card;

typedef struct {
    u16 *unk0;
    Card *unk4;
} Slot;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[2];
    u32 unk4;
    Slot *unk8;
} Ent3F78;

typedef struct {
    Ent3F78 e[4];
    u8 pad30[3];
    u8 unk33;
} Tbl3F78;

extern void fn_8002BFE4(void *, u8 *);
extern void fn_80056C5C(u16);
extern u16 lbl_802F2830[2];
extern Tbl3F78 lbl_801A3F78;

void fn_80026E5C(u8 *obj) {
    u8 *w = fn_800163DC(obj);
    Ent3F78 *e;
    Slot **sp;
    u32 i;
    u8 t;

    if ((*(Stat **)(w + 0x278))->unkDC == 8) {
        fn_8002BFE4(obj, w);
    }
    if (lbl_80211B80[7] == 0) {
        fn_8000F804(0);
    } else {
        fn_8000F804(0);
        fn_8000F804(1);
    }
    if ((*(Stat **)(w + 0x278))->unkC0 == 0x25) {
        fn_800A1778(obj);
    }
    if (lbl_80211B80[0x17] == 1) {
        lbl_802F2830[0]++;
        lbl_802F2830[1]--;
    }
    fn_800A080C(obj);
    if (*(u32 *)(w + 0x308) != 0) {
        fn_80056C5C(*(u16 *)(*(u8 **)(obj + 0x3C) + 8));
        for (i = 0; i < 4; i++) {
            e = &lbl_801A3F78.e[i];
            if (e->unk0 != 0 && *(*(sp = &e->unk8))->unk0 == (*(Stat **)(w + 0x278))->unkC0) {
                e->unk0 = 0;
                e->unk1 = 0;
                e->unk4 = 0;
                t = (*sp)->unk4->unk111;
                if (t == 0 || t == 1) {
                    lbl_801A3F78.unk33--;
                }
            }
        }
    }
}


extern void fn_800A05F8(void);

typedef struct {
    u8 unk0;
    u8 pad1[0x277];
    Stat *stat;
    u8 pad27C[0x8];
    u32 unk284;
    u8 pad288[0x2];
    u16 unk28A;
    u16 unk28C;
    u16 unk28E;
    u16 unk290;
    u8 pad292[0x2];
    u16 unk294;
    u8 pad296[0x1];
    u8 unk297;
    u8 pad298[0x8];
    u32 unk2A0;
    Obj *unk2A4;
    u8 pad2A8[0xC];
    Vec pos;
    Vec rot;
    u8 pad2CC[0x30];
    u32 unk2FC;
    u8 pad300[0x8];
    Obj *unk308;
    u32 unk30C;
    u8 pad310[0x4];
    u16 unk314;
    u16 unk316;
    u8 pad318[0x10];
    u8 unk328;
    u8 unk329;
    u8 pad32A[0x4];
    u16 unk32E;
    u8 pad330[0xA];
    u8 unk33A;
    u8 unk33B;
    u8 pad33C[0x11];
    u8 unk34D;
} Work;

typedef struct {
    f32 a;
    f32 b;
    f32 c;
} Rot;

extern u8 lbl_802F2840;
extern Rot lbl_80179698[];
extern u32 fn_80043288(Obj *, Work *);
extern void fn_8000853C(Obj *);
extern void fn_8002BF50(Obj *, Work *);
extern u32 fn_80042ECC(Obj *, Work *);
extern u32 fn_8003F928(Obj *, Work *);
extern u32 fn_8004EFC0(Obj *, f32);
extern u32 fn_80043190(Obj *, Work *);
extern void fn_80006D20(Obj *);
extern void fn_80019810(Obj *);
extern void fn_8002C0FC(Obj *, Work *);
extern void fn_80041514(Obj *, Work *);
extern void fn_800425E4(Obj *, Work *);
extern void fn_8001DB5C(Obj *, Work *);
extern void fn_80042F80(Obj *, Work *);
extern void fn_80042B34(Obj *);
extern void fn_80040928(Obj *, Work *, s32);
extern void fn_80032D90(Obj *, Work *);
extern void fn_80042BF0(Obj *, Work *);
extern void fn_800A0C60(Obj *, Work *);
extern void fn_80032A10(Obj *, Work *);

#define S16C4(o) (*(s16 *)((u8 *)(o) + 0xC4))

void fn_80026FD8(Obj *o) {
    Work *w = (Work *)fn_800163DC(o);
    u8 st;

    if (lbl_802F2840 != 0 && (s32)w->stat->unkDC != 10 && w->unk33A != 0x19) {
        if (w->unk329 != 0) {
            fn_80043288(o, w);
            fn_8000853C(o);
        }
        return;
    }
    fn_8002BF50(o, w);
    if (fn_80042ECC(o, w) == 1) {
        return;
    }
    if (fn_8003F928(o, w) == 1) {
        return;
    }
    w->unk284++;
    o->prev = o->pos;
    w->pos = o->pos;
    w->rot = o->rot;
    if (w->unk2A0 != 0) {
        w->unk2A0++;
        if (w->unk2A0 == 0x3B) {
            w->unk2A0 = 0;
        }
    }
    if (lbl_80211B80[0] == 3) {
        if (w->stat->unkDC == 1) {
            st = w->unk0;
            if (st != 0 && st != 0xD) {
                o->unkB0 = w->unk2FC = fn_8004EFC0(o, o->unk88 / 2);
                return;
            }
        } else if (w->stat->unkDC == 8) {
            if (o->unk48 != 0x1E) {
                return;
            }
        } else {
            switch (w->unk33B) {
            case 5:
                if (w->unk0 != 0) {
                    fn_80043288(o, w);
                    fn_80043190(o, w);
                    return;
                }
                goto skip;
            }
            if (w->unk0 != 0xD) {
                fn_80043288(o, w);
                fn_80043190(o, w);
                return;
            }
        }
    }
skip:
    if (w->unk34D != 0) {
        fn_80006D20(o);
        fn_8000853C(o);
        return;
    }
    fn_80019810(o);
    if (w->unk28A != 0 && w->unk28A != 0xFFFF) {
        w->unk28A--;
    }
    if (w->unk28C != 0 && w->unk28C != 0xFFFF) {
        w->unk28C--;
    }
    if (w->unk28E != 0 && w->unk28E != 0xFFFF) {
        w->unk28E--;
    }
    if (w->unk290 != 0 && w->unk290 != 0xFFFF) {
        w->unk290--;
    }
    if (w->unk294 != 0 && w->unk294 != 0xFFFF) {
        w->unk294--;
    }
    if (w->unk297 != 0) {
        if (++w->unk297 > 0xF) {
            w->unk297 = 0;
        }
    }
    if (fn_80043190(o, w) == 1) {
        return;
    }
    if (w->unk30C != 0) {
        w->unk30C--;
    }
    if (w->unk32E != 0 && w->unk32E != 0xFFFF) {
        w->unk32E--;
    }
    if (w->unk316 != 0) {
        w->unk316--;
        if (w->unk2A4->unk90 == 0) {
            w->unk316 = 0;
        }
    }
    if (w->unk314 != 0) {
        w->unk314--;
    }
    if (w->stat->unkDC == 8) {
        fn_8002C0FC(o, w);
    }
    fn_80041514(o, w);
    fn_800425E4(o, w);
    fn_8001DB5C(o, w);
    if (o->unkA8 != 0) {
        o->unk4A = 4;
    } else {
        o->unk4A = 1;
    }
    if (w->unk328 != 0) {
        o->unk4A = 4;
    }
    fn_80042F80(o, w);
    fn_80042B34(o);
    fn_80040928(o, w, 7);
    if (fn_80043288(o, w) == 1) {
        return;
    }
    fn_80032D90(o, w);
    if (o->unk90 == 0) {
        return;
    }
    fn_80042BF0(o, w);
    if (o->unkAB != 0xFF) {
        lbl_80179698[o->unkAB].b = o->rot.y;
        o->rot.y = lbl_80179698[o->unkAB].a;
    }
    if (o->unkA8 == 0 && S16C4(o) != 2) {
        fn_80006D20(o);
    }
    fn_800A0C60(o, w);
    fn_80032A10(o, w);
    if (w->unk328 == 1 || o->unkA8 != 0) {
        o->pos = w->pos;
        o->rot = w->rot;
        if (w->stat->unkDC == 10) {
            w->unk308->pos = o->pos;
            w->unk308->rot = o->rot;
        }
    }
    if (S16C4(o) == 2) {
        o->unk4A = 4;
    }
    if (o->unkA8 == 0) {
        fn_8000853C(o);
    }
    if (o->unkAB != 0xFF) {
        o->rot.y = lbl_80179698[o->unkAB].b;
    }
}


void fn_80027550(void) {
    struct { u8 m; u8 pad[0x13]; u8 f14; } *g = (void *)lbl_80211B80;
    Obj *o;

    if (g->m == 6 || g->m == 4 || g->m == 7) {
        return;
    }
    if (g->f14 != 0) {
        return;
    }
    for (o = &((Obj *)lbl_80211C18)[0x192]; o != &((Obj *)lbl_80211C18)[0x1F6]; o++) {
        if (o->unk90 != 0) {
            fn_80026FD8(o);
        }
    }
    for (o = &((Obj *)lbl_80211C18)[0x200]; o != &((Obj *)lbl_80211C18)[0x202]; o++) {
        if (o->unk90 != 0) {
            fn_80026FD8(o);
        }
    }
    fn_800A05F8();
}

extern f32 fn_8000B924(f32);
extern void fn_800404C4(Obj *, u8 *);

/* NONMATCHING: regswap in the rand() % 3 block: 0x43300000 / mod constant / unk140 load use r4/r0 swapped */
Obj *fn_80027624(s32 kind, u16 team, Vec pos, u32 arg3, s32 arg4, u16 idx, f32 rot, f32 scale) {
    Obj *ob;
    u8 *w;
    u8 *c;
    Info *info;
    u32 i;
    u32 j;
    f32 s;
    u32 r;
    f32 k;

    ob = NULL;
    if (idx >= 0x200) {
        fn_80058C0C(ob = &((Obj *)lbl_80211C18)[idx], &lbl_8023EC78[(kind + 0x13A) * 0x24]);
    } else {
        switch (team) {
        case 2:
            if (lbl_80211B80[7] != 0) {
                fn_80058C0C(ob = &((Obj *)lbl_80211C18)[idx + 0x1BA], &lbl_8023EC78[(kind + 0x130) * 0x24]);
            } else if (arg3 == 0) {
    fn_80058C0C(ob = &((Obj *)lbl_80211C18)[idx + 0x192], &lbl_8023EC78[(kind + 0x130) * 0x24]);
            } else {
                fn_80058C0C(ob = &((Obj *)lbl_80211C18)[idx + 0x1BA], &lbl_8023EC78[(kind + 0x13A) * 0x24]);
            }
            break;
        case 0:
            fn_80058C0C(ob = &((Obj *)lbl_80211C18)[idx + 0x1D8], &lbl_8023EC78[(kind + 0x13A) * 0x24]);
            break;
        case 1:
            fn_80058C0C(ob = &((Obj *)lbl_80211C18)[idx + 0x192], &lbl_8023EC78[(kind + 0x13A) * 0x24]);
            break;
        }
    }
    w = fn_80032C80(ob);
    c = fn_800164E4(ob);
    if (c == NULL) {
        return NULL;
    }
    ob->pos = pos;
    if (c[0x32] != 0) {
        ob->rot.y = fn_8000B924(rot + 3.1415927f);
    } else {
        ob->rot.y = rot;
    }
    ob->unkA3 = team;
    ob->unkEC = 0;
    ob->unk91 = 0;
    ob->unk48 = 0;
    ob->unkB6 = 0;
    ob->unkA6 = 1;
    for (i = 0; i < 10; i++) {
        ob->unkB8[i] = 0;
    }
    ob->unkD0 = (rand() % 9) * 10;
    ob->unkA4 = 0;
    for (i = 0; i < 8; i++) {
        ob->unkD8[i] = 0;
        ob->unkF0[i] = 0;
    }
    fn_80032E90(ob, c, w, arg3, arg4);
    info = fn_80016428(ob);
    if (info->unkE9 == 0) {
        s = lbl_802F3728[0];
    } else {
        s = lbl_802F372C[0] * info->unkE9;
    }
    ob->unk24 = ob->unk28 = ob->unk2C = s * scale;
    ob->unkA0 = info->unkC4;
    ob->unk84 = info->unkEC * ob->unk24;
    ob->unk88 = info->unkEE * ob->unk28;
    ob->unk8C = info->unkF0 * ob->unk24;
    ob->unkB5 = info->unk112;
    ob->unk78 = info->unk13C * ob->unk24;
    ob->unk80 = info->unk13E * ob->unk2C;
    ob->unk7C = info->unkEE * ob->unk28;
    ob->unk96 = 6;
    if (ob->unkA0 == 0) {
        ob->unkA0 = 1;
    }
    *(f32 *)(w + 0x29C) = ob->unk24 / lbl_802F3730[0];
    if (info->unkC0 == 0xA2 && info->unkDC == 1) {
        r = rand() % 3;
        k = 1.5f;
        k -= 0.5f * r;
        info->unk140 += r;
        ob->unk24 *= k;
        ob->unk28 *= k;
        ob->unk2C *= k;
        ob->unk84 *= k;
        ob->unk88 *= k;
        ob->unk8C *= k;
        (*(Info **)(w + 0x278))->unk2C *= k;
        (*(Info **)(w + 0x278))->unk74 *= k;
        w[0x336] = r;
    }
    fn_800740C8(ob);
    if (ob->unkA3 == 2) {
        fn_800404C4(ob, w);
    }
    return ob;
}



extern u32 lbl_802F2768;

void fn_80027BA0(void) {
    Obj *p = (Obj *)(lbl_80211C18 + 0x1A900);
    Vec v;
    f32 rot;

    switch (lbl_80211B80[2]) {
    case 2:
        v.x = -56825.0f;
        v.y = lbl_802F3740[0];
        v.z = 19975.0f;
        rot = -0.64577186f;
        break;
    case 0xB:
        v.x = 14800.0f;
        v.y = lbl_802F3740[0];
        v.z = 50100.0f;
        rot = -1.8325958f;
        break;
    case 0xC:
        v.y = v.x = -10000.0f;
        v.z = 14180.0f;
        rot = -0.9599311f;
        break;
    case 0x12:
        v.x = -42940.0f;
        v.y = -4000.0f;
        v.z = -9350.0f;
        rot = 1.8675023f;
        break;
    default:
        v = p->pos;
        rot = p->rot.y;
        break;
    }
    lbl_802F2768 = (u32)fn_80026364(7, p->unkA3, v, (s32)p, 0x45, rot, lbl_802F3728[0]);
}


void fn_80027CD4(void) {
}

#include "types.h"

extern void fn_800A0B0C(void);
extern void fn_8002BB7C(void);
extern f32 lbl_801A3E38[48];

void fn_80027CD8(void)
{
    lbl_801A3E38[0] = 300.0f;
    lbl_801A3E38[1] = 600.0f;
    lbl_801A3E38[2] = 300.0f;
    lbl_801A3E38[3] = 3.0f;
    lbl_801A3E38[4] = 40.0f;
    lbl_801A3E38[5] = 3.0f;
    lbl_801A3E38[6] = 275.0f;
    lbl_801A3E38[7] = 210.0f;
    lbl_801A3E38[8] = 275.0f;
    lbl_801A3E38[9] = 3.0f;
    lbl_801A3E38[10] = 10.0f;
    lbl_801A3E38[11] = 3.0f;
    lbl_801A3E38[12] = 300.0f;
    lbl_801A3E38[13] = 600.0f;
    lbl_801A3E38[14] = 300.0f;
    lbl_801A3E38[15] = 3.0f;
    lbl_801A3E38[16] = 40.0f;
    lbl_801A3E38[17] = 3.0f;
    lbl_801A3E38[18] = 230.0f;
    lbl_801A3E38[19] = 380.0f;
    lbl_801A3E38[20] = 230.0f;
    lbl_801A3E38[21] = 2.0f;
    lbl_801A3E38[22] = 15.0f;
    lbl_801A3E38[23] = 2.0f;
    lbl_801A3E38[24] = 300.0f;
    lbl_801A3E38[25] = 600.0f;
    lbl_801A3E38[26] = 300.0f;
    lbl_801A3E38[27] = 3.0f;
    lbl_801A3E38[28] = 40.0f;
    lbl_801A3E38[29] = 3.0f;
    lbl_801A3E38[30] = 270.0f;
    lbl_801A3E38[31] = 220.0f;
    lbl_801A3E38[32] = 270.0f;
    lbl_801A3E38[33] = 3.0f;
    lbl_801A3E38[34] = 15.0f;
    lbl_801A3E38[35] = 3.0f;
    lbl_801A3E38[36] = 300.0f;
    lbl_801A3E38[37] = 600.0f;
    lbl_801A3E38[38] = 300.0f;
    lbl_801A3E38[39] = 3.0f;
    lbl_801A3E38[40] = 40.0f;
    lbl_801A3E38[41] = 3.0f;
    lbl_801A3E38[42] = 250.0f;
    lbl_801A3E38[43] = 500.0f;
    lbl_801A3E38[44] = 250.0f;
    lbl_801A3E38[45] = 3.0f;
    lbl_801A3E38[46] = 40.0f;
    lbl_801A3E38[47] = 3.0f;
    lbl_802F2768 = 0;
    fn_800A0B0C();
    fn_8002BB7C();
}
