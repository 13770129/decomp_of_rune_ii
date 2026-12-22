#include "types.h"

typedef struct {
    u8 unk0[0x24];
} Ent24_800F4B2C;

typedef struct {
    u8 unk0[0x2096];
    u8 unk2096;
} Work_800F4B2C;

extern void fn_80058C0C(u8 *, Ent24_800F4B2C *);
extern void fn_80006174(void *, s32, s32, s32, s32);
extern void fn_8000853C(void *);
extern u8 lbl_80211C18[];
extern Ent24_800F4B2C lbl_8023EC78[];
extern Work_800F4B2C *lbl_802F2B60;


typedef struct {
    u8 r, g, b, a;
} GXColor_800F4B2C;

typedef struct {
    GXColor_800F4B2C c[4];
    u8 pad10[0x2C - 0x10];
} Card2C_800F4B2C;

void fn_800F4BDC(u8 arg0) {
    Card2C_800F4B2C *p = (Card2C_800F4B2C *)((u8 *)lbl_802F2B60 + 0x1644);
    s32 i;

    if (arg0 == 0) {
        for (i = 0; i < 8; i++, p += 7) {
            { GXColor_800F4B2C c[1] = { { 0xFA, 0x00, 0x00, 0x00 } }; p[1].c[0] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0xFA, 0x00, 0x00, 0xFF } }; p[1].c[1] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0x00, 0x00, 0x00, 0xFF } }; p[1].c[2] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0x00, 0x00, 0x00, 0x00 } }; p[1].c[3] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0xFA, 0x00, 0x00, 0xFF } }; p[2].c[0] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0xFA, 0x00, 0x00, 0x00 } }; p[2].c[1] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0x00, 0x00, 0x00, 0x00 } }; p[2].c[2] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0x00, 0x00, 0x00, 0xFF } }; p[2].c[3] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0x00, 0x00, 0x00, 0xFF } }; p[3].c[0] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0x00, 0x00, 0x00, 0x00 } }; p[3].c[1] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0xFA, 0x00, 0x00, 0x00 } }; p[3].c[2] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0xFA, 0x00, 0x00, 0xFF } }; p[3].c[3] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0x00, 0x00, 0x00, 0x00 } }; p[4].c[0] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0x00, 0x00, 0x00, 0xFF } }; p[4].c[1] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0xFA, 0x00, 0x00, 0xFF } }; p[4].c[2] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0xFA, 0x00, 0x00, 0x00 } }; p[4].c[3] = c[0]; }
        }
    } else {
        for (i = 0; i < 8; i++, p += 7) {
            { GXColor_800F4B2C c[1] = { { 0x00, 0x00, 0xFA, 0x00 } }; p[1].c[0] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0x00, 0x00, 0xFA, 0xFF } }; p[1].c[1] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0x00, 0x00, 0x00, 0xFF } }; p[1].c[2] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0x00, 0x00, 0x00, 0x00 } }; p[1].c[3] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0x00, 0x00, 0xFA, 0xFF } }; p[2].c[0] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0x00, 0x00, 0xFA, 0x00 } }; p[2].c[1] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0x00, 0x00, 0x00, 0x00 } }; p[2].c[2] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0x00, 0x00, 0x00, 0xFF } }; p[2].c[3] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0x00, 0x00, 0x00, 0xFF } }; p[3].c[0] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0x00, 0x00, 0x00, 0x00 } }; p[3].c[1] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0x00, 0x00, 0xFA, 0x00 } }; p[3].c[2] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0x00, 0x00, 0xFA, 0xFF } }; p[3].c[3] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0x00, 0x00, 0x00, 0x00 } }; p[4].c[0] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0x00, 0x00, 0x00, 0xFF } }; p[4].c[1] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0x00, 0x00, 0xFA, 0xFF } }; p[4].c[2] = c[0]; }
            { GXColor_800F4B2C c[1] = { { 0x00, 0x00, 0xFA, 0x00 } }; p[4].c[3] = c[0]; }
        }
    }
}

/* -inline deferred emits functions in reverse source order */
void fn_800F4B2C(u16 arg0) {
    u8 *p = lbl_80211C18 + 0x1A900;

    fn_80058C0C(p, &lbl_8023EC78[arg0 + 0x12C]);
    *(f32 *)(p + 0x00) = 150.0f;
    *(f32 *)(p + 0x04) = -100.0f;
    *(f32 *)(p + 0x08) = -500.0f;
    *(f32 *)(p + 0x2C) = 0.15f;
    *(f32 *)(p + 0x28) = 0.15f;
    *(f32 *)(p + 0x24) = 0.15f;
    fn_80006174(p, 1, 1, 2, 0);
    fn_8000853C(p);
    lbl_802F2B60->unk2096 = arg0;
}
