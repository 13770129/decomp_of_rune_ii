# TRK exception vector table (MetroTRK, ppc/Generic/exception.s).
# Each 0x100-byte slot is copied to 0x80000000 + slot by __TRK_copy_vectors and saves r2-r4 in SPRG1-3,
# then rfi's to TRKInterruptHandler (0x80120F28) with the vector number in r3. Absolute addresses and the
# reset-slot branch are kept as literal encodings: the original object has no relocations here.

.include "macros.inc"
.file "exception.s"

.section .init, "ax"
.balign 4
.sym gTRKInterruptVectorTable, global

.fn pad_00_800033FC_init, local
    .asciz "Metrowerks Target Resident Kernel for PowerPC"

    .skip 0x2
    .skip 0xD0

# vector 0x100
    .4byte 0x48001E34  # b +0x1E34 (reset slot)
    .skip 0xFC

# vector 0x200
    mtsprg 1, r2
    mfsrr0 r2
    icbi r0, r2
    mfdar r2
    dcbi r0, r2
    mfsprg r2, 1
    mtsprg 1, r2
    mtsprg 2, r3
    mtsprg 3, r4
    mfsrr0 r2
    mfsrr1 r4
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    lis r3, 0x8012
    ori r3, r3, 0xf28
    mtsrr0 r3
    li r3, 0x200
    rfi
    .skip 0xB4

# vector 0x300
    mtsprg 1, r2
    mtsprg 2, r3
    mtsprg 3, r4
    mfsrr0 r2
    mfsrr1 r4
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    lis r3, 0x8012
    ori r3, r3, 0xf28
    mtsrr0 r3
    li r3, 0x300
    rfi
    .skip 0xCC

# vector 0x400
    mtsprg 1, r2
    mtsprg 2, r3
    mtsprg 3, r4
    mfsrr0 r2
    mfsrr1 r4
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    lis r3, 0x8012
    ori r3, r3, 0xf28
    mtsrr0 r3
    li r3, 0x400
    rfi
    .skip 0xCC

# vector 0x500
    mtsprg 1, r2
    mtsprg 2, r3
    mtsprg 3, r4
    mfsrr0 r2
    mfsrr1 r4
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    lis r3, 0x8012
    ori r3, r3, 0xf28
    mtsrr0 r3
    li r3, 0x500
    rfi
    .skip 0xCC

# vector 0x600
    mtsprg 1, r2
    mtsprg 2, r3
    mtsprg 3, r4
    mfsrr0 r2
    mfsrr1 r4
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    lis r3, 0x8012
    ori r3, r3, 0xf28
    mtsrr0 r3
    li r3, 0x600
    rfi
    .skip 0xCC

# vector 0x700
    mtsprg 1, r2
    mtsprg 2, r3
    mtsprg 3, r4
    mfsrr0 r2
    mfsrr1 r4
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    lis r3, 0x8012
    ori r3, r3, 0xf28
    mtsrr0 r3
    li r3, 0x700
    rfi
    .skip 0xCC

# vector 0x800
    mtsprg 1, r2
    mtsprg 2, r3
    mtsprg 3, r4
    mfsrr0 r2
    mfsrr1 r4
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    lis r3, 0x8012
    ori r3, r3, 0xf28
    mtsrr0 r3
    li r3, 0x800
    rfi
    .skip 0xCC

# vector 0x900
    mtsprg 1, r2
    mtsprg 2, r3
    mtsprg 3, r4
    mfsrr0 r2
    mfsrr1 r4
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    lis r3, 0x8012
    ori r3, r3, 0xf28
    mtsrr0 r3
    li r3, 0x900
    rfi
    .skip 0x2CC

# vector 0xC00
    mtsprg 1, r2
    mtsprg 2, r3
    mtsprg 3, r4
    mfsrr0 r2
    mfsrr1 r4
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    lis r3, 0x8012
    ori r3, r3, 0xf28
    mtsrr0 r3
    li r3, 0xc00
    rfi
    .skip 0xCC

# vector 0xD00
    mtsprg 1, r2
    mtsprg 2, r3
    mtsprg 3, r4
    mfsrr0 r2
    mfsrr1 r4
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    lis r3, 0x8012
    ori r3, r3, 0xf28
    mtsrr0 r3
    li r3, 0xd00
    rfi
    .skip 0xCC

# vector 0xE00
    mtsprg 1, r2
    mtsprg 2, r3
    mtsprg 3, r4
    mfsrr0 r2
    mfsrr1 r4
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    lis r3, 0x8012
    ori r3, r3, 0xf28
    mtsrr0 r3
    li r3, 0xe00
    rfi
    .skip 0xCC

# vector 0xF00
    b .L_80004350
    .skip 0x1C
    mtsprg 1, r2
    mtsprg 2, r3
    mtsprg 3, r4
    mfsrr0 r2
    mfsrr1 r4
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    lis r3, 0x8012
    ori r3, r3, 0xf28
    mtsrr0 r3
    li r3, 0xf20
    rfi
.L_80004350:
    mtsprg 1, r2
    mtsprg 2, r3
    mtsprg 3, r4
    mfsrr0 r2
    mfsrr1 r4
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    lis r3, 0x8012
    ori r3, r3, 0xf28
    mtsrr0 r3
    li r3, 0xf00
    rfi
    .skip 0x78

# vector 0x1000
    mtsprg 1, r2
    mfcr r2
    mtsprg 2, r2
    mfmsr r2
    andis. r2, r2, 0x2
    beq .L_8000442C
    mfmsr r2
    xoris r2, r2, 0x2
    sync
    mtmsr r2
    sync
    mtsprg 1, r2
.L_8000442C:
    mfsprg r2, 2
    mtcrf 255, r2
    mfsprg r2, 1
    mtsprg 1, r2
    mtsprg 2, r3
    mtsprg 3, r4
    mfsrr0 r2
    mfsrr1 r4
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    lis r3, 0x8012
    ori r3, r3, 0xf28
    mtsrr0 r3
    li r3, 0x1000
    rfi
    .skip 0x90

# vector 0x1100
    mtsprg 1, r2
    mfcr r2
    mtsprg 2, r2
    mfmsr r2
    andis. r2, r2, 0x2
    beq .L_8000452C
    mfmsr r2
    xoris r2, r2, 0x2
    sync
    mtmsr r2
    sync
    mtsprg 1, r2
.L_8000452C:
    mfsprg r2, 2
    mtcrf 255, r2
    mfsprg r2, 1
    mtsprg 1, r2
    mtsprg 2, r3
    mtsprg 3, r4
    mfsrr0 r2
    mfsrr1 r4
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    lis r3, 0x8012
    ori r3, r3, 0xf28
    mtsrr0 r3
    li r3, 0x1100
    rfi
    .skip 0x90

# vector 0x1200
    mtsprg 1, r2
    mfcr r2
    mtsprg 2, r2
    mfmsr r2
    andis. r2, r2, 0x2
    beq .L_8000462C
    mfmsr r2
    xoris r2, r2, 0x2
    sync
    mtmsr r2
    sync
    mtsprg 1, r2
.L_8000462C:
    mfsprg r2, 2
    mtcrf 255, r2
    mfsprg r2, 1
    mtsprg 1, r2
    mtsprg 2, r3
    mtsprg 3, r4
    mfsrr0 r2
    mfsrr1 r4
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    lis r3, 0x8012
    ori r3, r3, 0xf28
    mtsrr0 r3
    li r3, 0x1200
    rfi
    .skip 0x90

# vector 0x1300
    mtsprg 1, r2
    mtsprg 2, r3
    mtsprg 3, r4
    mfsrr0 r2
    mfsrr1 r4
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    lis r3, 0x8012
    ori r3, r3, 0xf28
    mtsrr0 r3
    li r3, 0x1300
    rfi
    .skip 0xCC

# vector 0x1400
    mtsprg 1, r2
    mtsprg 2, r3
    mtsprg 3, r4
    mfsrr0 r2
    mfsrr1 r4
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    lis r3, 0x8012
    ori r3, r3, 0xf28
    mtsrr0 r3
    li r3, 0x1400
    rfi
    .skip 0x1CC

# vector 0x1600
    mtsprg 1, r2
    mtsprg 2, r3
    mtsprg 3, r4
    mfsrr0 r2
    mfsrr1 r4
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    lis r3, 0x8012
    ori r3, r3, 0xf28
    mtsrr0 r3
    li r3, 0x1600
    rfi
    .skip 0xCC

# vector 0x1700
    mtsprg 1, r2
    mtsprg 2, r3
    mtsprg 3, r4
    mfsrr0 r2
    mfsrr1 r4
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    lis r3, 0x8012
    ori r3, r3, 0xf28
    mtsrr0 r3
    li r3, 0x1700
    rfi
    .skip 0x4CC

# vector 0x1C00
    mtsprg 1, r2
    mtsprg 2, r3
    mtsprg 3, r4
    mfsrr0 r2
    mfsrr1 r4
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    lis r3, 0x8012
    ori r3, r3, 0xf28
    mtsrr0 r3
    li r3, 0x1c00
    rfi
    .skip 0xCC

# vector 0x1D00
    mtsprg 1, r2
    mtsprg 2, r3
    mtsprg 3, r4
    mfsrr0 r2
    mfsrr1 r4
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    lis r3, 0x8012
    ori r3, r3, 0xf28
    mtsrr0 r3
    li r3, 0x1d00
    rfi
    .skip 0xCC

# vector 0x1E00
    mtsprg 1, r2
    mtsprg 2, r3
    mtsprg 3, r4
    mfsrr0 r2
    mfsrr1 r4
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    lis r3, 0x8012
    ori r3, r3, 0xf28
    mtsrr0 r3
    li r3, 0x1e00
    rfi
    .skip 0xCC

# vector 0x1F00
    mtsprg 1, r2
    mtsprg 2, r3
    mtsprg 3, r4
    mfsrr0 r2
    mfsrr1 r4
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    lis r3, 0x8012
    ori r3, r3, 0xf28
    mtsrr0 r3
    li r3, 0x1f00
    rfi
.endfn pad_00_800033FC_init

.sym gTRKInterruptVectorTableEnd, global
