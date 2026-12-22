#include "types.h"

extern u8 lbl_802659F4[];
extern f32 fn_800DA674(u8, s32);

static inline u8 *Ply_8006E6A4(u8 i) {
    u8 *p = &lbl_802659F4[i << 7];

    if (i >= 2) {
        p = 0;
    }
    return p;
}

static inline u8 Idx_8006E6A4(u8 i) {
    u8 *p = Ply_8006E6A4(i);

    if (p == NULL) {
        return 0;
    }
    return p[0x20];
}

static inline u32 U32_8006E6A4(u8 i, s32 off) {
    u8 *p = Ply_8006E6A4(i);

    if (p == NULL) {
        return 0;
    }
    return *(u32 *)(p + off);
}

static inline u8 Lv_8006E6A4(u8 i, u8 k) {
    u8 *p = Ply_8006E6A4(i);

    if (p == NULL) {
        return 0;
    }
    return p[0x54 + k];
}

BOOL fn_8006E6A4(u8 arg0, u8 arg1) {
    u8 lv[6];
    u8 rank;
    u32 wins;
    u32 w;
    u32 total;
    f32 ratio;
    f32 f;
    s32 n;
    s32 i;

    rank = Idx_8006E6A4(arg0);
    wins = U32_8006E6A4(arg0, 0x28);
    w = U32_8006E6A4(arg0, 0x28);
    total = w + U32_8006E6A4(arg0, 0x2C) + U32_8006E6A4(arg0, 0x30);
    if (total == 0) {
        ratio = 0.0f;
    } else if (w > total) {
        ratio = 1.0f;
    } else {
        ratio = (f32)w / (f32)total;
    }
    f = fn_800DA674(arg0, 0);
    n = 0;
    for (i = 0; i < 6; i++) {
        lv[i] = Lv_8006E6A4(arg0, i);
    }
    switch (arg1) {
    case 1:
        for (i = 0; i < 6; i++) {
            if (lv[i] >= 5) {
                n++;
            }
        }
        if (rank >= 0x14 && wins >= 100 && ratio >= 0.6f && f >= 1.0f && n >= 6) {
            return 1;
        }
        break;
    case 2:
        for (i = 0; i < 6; i++) {
            if (lv[i] >= 8) {
                n++;
            }
        }
        if (rank >= 0x14 && f >= 1.0f && n >= 2) {
            return 1;
        }
        break;
    case 3:
        for (i = 0; i < 6; i++) {
            if (lv[i] >= 8) {
                n++;
            }
        }
        if (rank >= 0x14 && wins >= 100 && ratio >= 0.7f && f >= 0.6f && n >= 2) {
            return 1;
        }
        break;
    case 4:
        for (i = 0; i < 6; i++) {
            if (lv[i] >= 8) {
                n++;
            }
        }
        if (rank >= 0x14 && f >= 0.6f && n == 1 && lv[0] >= 8) {
            return 1;
        }
        break;
    case 5:
        for (i = 0; i < 6; i++) {
            if (lv[i] >= 8) {
                n++;
            }
        }
        if (rank >= 0x14 && f >= 0.6f && n == 1 && lv[1] >= 8) {
            return 1;
        }
        break;
    case 6:
        for (i = 0; i < 6; i++) {
            if (lv[i] >= 8) {
                n++;
            }
        }
        if (rank >= 0x14 && f >= 0.6f && n == 1 && lv[2] >= 8) {
            return 1;
        }
        break;
    case 7:
        for (i = 0; i < 6; i++) {
            if (lv[i] >= 8) {
                n++;
            }
        }
        if (rank >= 0x14 && f >= 0.6f && n == 1 && lv[3] >= 8) {
            return 1;
        }
        break;
    case 8:
        for (i = 0; i < 6; i++) {
            if (lv[i] >= 8) {
                n++;
            }
        }
        if (rank >= 0x14 && f >= 0.6f && n == 1 && lv[4] >= 8) {
            return 1;
        }
        break;
    case 9:
        for (i = 0; i < 6; i++) {
            if (lv[i] >= 8) {
                n++;
            }
        }
        if (rank >= 0x14 && f >= 0.6f && n == 1 && lv[5] >= 8) {
            return 1;
        }
        break;
    case 10:
        if (wins >= 30 && ratio >= 0.7f) {
            return 1;
        }
        break;
    case 11:
        if (rank >= 0x14 && f >= 0.6f) {
            return 1;
        }
        break;
    case 12:
        for (i = 0; i < 6; i++) {
            if (i != 0 && lv[0] < lv[i] + 2) {
                return 0;
            }
        }
        if (rank >= 10 && f >= 0.3f) {
            return 1;
        }
        break;
    case 13:
        for (i = 0; i < 6; i++) {
            if (i != 1 && lv[1] < lv[i] + 2) {
                return 0;
            }
        }
        if (rank >= 10 && f >= 0.3f) {
            return 1;
        }
        break;
    case 14:
        for (i = 0; i < 6; i++) {
            if (i != 2 && lv[2] < lv[i] + 2) {
                return 0;
            }
        }
        if (rank >= 10 && f >= 0.3f) {
            return 1;
        }
        break;
    case 15:
        for (i = 0; i < 6; i++) {
            if (i != 3 && lv[3] < lv[i] + 2) {
                return 0;
            }
        }
        if (rank >= 10 && f >= 0.3f) {
            return 1;
        }
        break;
    case 16:
        for (i = 0; i < 6; i++) {
            if (i != 4 && lv[4] < lv[i] + 2) {
                return 0;
            }
        }
        if (rank >= 10 && f >= 0.3f) {
            return 1;
        }
        break;
    case 17:
        for (i = 0; i < 6; i++) {
            if (i != 5 && lv[5] < lv[i] + 2) {
                return 0;
            }
        }
        if (rank >= 10 && f >= 0.3f) {
            return 1;
        }
        break;
    case 18:
        if (rank >= 10 && f >= 0.3f) {
            return 1;
        }
        break;
    case 19:
        if (wins >= 10 && ratio >= 0.5f) {
            return 1;
        }
        break;
    case 20:
        if (rank >= 5) {
            return 1;
        }
        break;
    case 21:
        return 1;
    }
    return 0;
}
