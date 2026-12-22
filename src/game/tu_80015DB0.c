#include "types.h"

extern s32 fn_80074518(void*);
extern s32 fn_80032C80(void*);

typedef struct S48 {
    u8 pad[0x48];
} S48;

extern u8 lbl_80211C18[];

#define LO (lbl_80211C18 + 0x1A900)
#define HI (lbl_80211C18 + 0x1AB20)
#define HI2 (lbl_80211C18 + 0x21560)
#define X (*(u16*)(p + 0x48))

BOOL fn_80015DB0(u8 *p) {
    u8 *c;

    if (((u32)(lbl_80211C18 + 0x1A900) <= (u32)p) &&
        ((u32)p < (u32)(lbl_80211C18 + 0x1AB20))) {
        if (((u32)(lbl_80211C18 + 0x1A900) <= (u32)p) &&
            ((u32)p < (u32)(lbl_80211C18 + 0x1AB20))) {
            c = (u8 *)fn_80074518(p);
        } else {
            c = (u8 *)fn_80032C80(p);
        }
        c = *(u8 **)(c + 0x278);
    } else if (((u32)(lbl_80211C18 + 0x1AB20) <= (u32)p) &&
               ((u32)p < (u32)(lbl_80211C18 + 0x21560))) {
        if (((u32)(lbl_80211C18 + 0x1A900) <= (u32)p) &&
            ((u32)p < (u32)(lbl_80211C18 + 0x1AB20))) {
            c = (u8 *)fn_80074518(p);
        } else {
            c = (u8 *)fn_80032C80(p);
        }
        c = *(u8 **)(c + 0x278);
    } else {
        c = *(u8 **)(*(u8 **)(p + 0x3C) + 0x20);
    }

    switch (c[0xDC]) {
    case 11:
        if (X != 0x2b && X != 0x2c && X != 0x2d) {
            return 0;
        }
        break;
    case 8:
        if (X != 0x20 && X != 0x21 && X != 0x22) {
            return 0;
        }
        break;
    case 0:
    case 6:
    case 9:
    case 10:
        if (X != 0x1f && X != 0x20) {
            return 0;
        }
        break;
    default:
        return 0;
    }

    if (*(u16 *)(c + 0xC0) == 0xA4 && X == 0x20) {
        return 0;
    }
    if (c[p[0xA4] * 0x48 + 0x45] != 0) {
        return 0;
    }
    return 1;
}
