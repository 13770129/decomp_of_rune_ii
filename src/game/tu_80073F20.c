#include "types.h"

extern s32 fn_8007FFD0(s32, s32);
extern u8 lbl_80211B80[];

s32 fn_80073F20(f32 *x) {
    s32 row = (s32)((210000.0f + x[2]) / 20000.0f);
    s32 col = (s32)((210000.0f + x[0]) / 20000.0f);
    s32 pos = col + row * 0x14;
    u8 t = lbl_80211B80[2];
    s32 ret;
    u8 k;

    /* k: the switch value returned by the cases; the default re-converts t (separate clrlwi) */
    switch (k = (u8)t) {
    case 5:
        if (x[1] <= 4010.0f) { ret = k; break; }
        ret = 0x4c; break;
    case 12:
        if (x[1] <= -10.0f) { ret = k; break; }
        if (x[1] <= 4000.0f) { ret = 0x4a; break; }
        ret = 0x4b; break;
    case 16:
        if (x[1] <= 56999.0f) { ret = k; break; }
        if (x[1] <= 57100.0f) { ret = 0x46; break; }
        if (x[1] <= 67100.0f) { ret = 0x47; break; }
        ret = 0x4d; break;
    case 18:
        if (x[1] <= -25000.0f) { ret = k; break; }
        ret = 0x48; break;
    case 21:
        if (x[1] <= -17790.0f) { ret = k; break; }
        ret = 0x49; break;
    default:
        ret = (u8)t;
    }

    if (pos < 0 || pos >= 0x190) {
        return ret;
    }
    return fn_8007FFD0(ret, pos);
}
