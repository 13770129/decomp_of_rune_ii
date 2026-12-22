#include "types.h"

extern u8 lbl_80211C18[];
extern u8 lbl_802665D0[];

typedef struct {
    u32 unk0[3];
    u32 unkC[13];
} Struct80266704;

extern Struct80266704 lbl_80266704[];
extern void fn_80076158(void);
extern void fn_8006B810(s32, u32);

typedef struct {
    u8 pad[0x38];
    u32 unk38;
} Struct802659F4;

extern Struct802659F4 lbl_802659F4;

typedef struct {
    u32 unk00;
    u16 unk04;
    u16 unk06;
    u16 unk08;
    u16 unk0A;
    u32 unk0C;
    u32 unk10;
    u32 unk14;
    u8 unk18;
} Struct80211BC0;

extern s32 lbl_80211BC0[6];
extern u32 VIGetNextField(void);
extern void GXSetViewport(f32, f32, f32, f32, f32, f32);
extern void GXSetViewportJitter(f32, f32, f32, f32, f32, f32, u32);
extern void GXInvalidateVtxCache(void);
extern void GXInvalidateTexAll(void);

void fn_8007FF00(void) {
    Struct80211BC0 *ptr = (Struct80211BC0 *)lbl_80211BC0[0];

    if (ptr->unk18 != 0) {
        GXSetViewportJitter(0.0f, 0.0f, (f32)ptr->unk04,
                            (f32)ptr->unk08, 0.0f, 1.0f,
                            VIGetNextField());
    } else {
        GXSetViewport(0.0f, 0.0f, (f32)ptr->unk04,
                      (f32)ptr->unk08, 0.0f, 1.0f);
    }

    GXInvalidateVtxCache();
    GXInvalidateTexAll();
}

void fn_8007FFD0(s32 arg0, s32 arg1) {
    if (arg0 < 90) {
        lbl_80266704[arg0].unkC[arg1 >> 5] |= (1U << (arg1 & 0x1F));
    }
}

s32 fn_80080010(s32 arg0, s32 arg1) {
    return (lbl_80266704[arg0].unkC[arg1 >> 5] & (1U << (arg1 & 0x1F))) != 0;
}

void fn_80080050(u32 arg0, s16 arg1) {
    if (arg0 == (u32)(lbl_80211C18 + 0x1A900)) {
        *(s32 *)(lbl_802665D0 + 4) += arg1;
    }
}

void fn_80080084(u16 arg0) {
    u32 temp_r3;

    temp_r3 = lbl_802659F4.unk38 + arg0;
    lbl_802659F4.unk38 = temp_r3;
    if (temp_r3 > 0x1869FU) {
        lbl_802659F4.unk38 = 0x1869FU;
    }
    fn_80076158();
    fn_8006B810(0, arg0);
}

void fn_800800E8(u16 arg0, u16 arg1) {
    u8 *temp_r4;
    u8 temp_r3;
    u32 temp_r3_2;

    temp_r4 = &lbl_802665D0[arg0];
    *(u16 *)(lbl_802665D0 + 2) = (u16)(*(u16 *)(lbl_802665D0 + 2) + 1);
    temp_r3 = *(temp_r4 += 8);
    if (temp_r3 < 0xFFU) {
        *temp_r4 = (u8)(temp_r3 + 1);
    }
    temp_r3_2 = lbl_802659F4.unk38 + arg1;
    lbl_802659F4.unk38 = temp_r3_2;
    if (temp_r3_2 > 0x1869FU) {
        lbl_802659F4.unk38 = 0x1869FU;
    }
    fn_80076158();
    fn_8006B810(0, arg1);
}
