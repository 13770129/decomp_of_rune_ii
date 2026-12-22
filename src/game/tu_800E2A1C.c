#include "types.h"


extern u8 *lbl_802F2AD8;

static inline u8 fn_800E2A1C_sc(u8 v, f32 k) {
    return v * k;
}

void fn_800E2A1C(void) {
    u8 *a;
    u8 *b;
    f32 x;
    f32 y;
    f32 z;
    s32 i;
    s32 j;

    a = lbl_802F2AD8 + 0xC8;
    b = lbl_802F2AD8 + 0x2E3C;
    for (i = 0; i < 0x1E; i++, a += 0x170, b += 0xB0) {
        x = *(f32 *)(a + 4);
        if (x <= -159.5f || x >= 160.5f) {
            *(u16 *)(a + 0x58) |= 1;
        } else {
            *(u16 *)(a + 0x58) &= 0xFFFE;
            y = *(f32 *)(a + 4);
            if (y < -127.5f || y > 128.5f) {
                if (y < 0.0f) {
                    y = (y - (-127.5f)) / 32.0f + 1.0f;
                } else {
                    y = 1.0f - (y - 128.5f) / 32.0f;
                }
                for (j = 0; j < 4; j++) {
                    b[4 * j + 0x2F] = fn_800E2A1C_sc(b[4 * j + 0x3F], y);
                    b[4 * j + 0x5B] = fn_800E2A1C_sc(b[4 * j + 0x6B], y);
                    b[4 * j + 0x87] = fn_800E2A1C_sc(b[4 * j + 0x97], y);
                }
            } else {
                for (j = 0; j < 4; j++) {
                    b[4 * j + 0x2F] = b[4 * j + 0x3F];
                    b[4 * j + 0x5B] = b[4 * j + 0x6B];
                    b[4 * j + 0x87] = b[4 * j + 0x97];
                }
            }
        }
    }
}

