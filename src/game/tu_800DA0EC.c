#include "types.h"

typedef struct Rec {
    u16 id;
    u8 pad2[0xA];
    u32 val[8];
    u32 unk2C;
} Rec; /* size 0x30 */

extern s32 fn_80068A40(u16);
extern char *fn_800D5AE8(u16);
extern s32 strcmp(const char *, const char *);
static inline s32 strcmpN(u16 a, u16 b) { char *s1 = fn_800D5AE8(a); return strcmp(s1, fn_800D5AE8(b)); }

static inline s32 ordOf(u16 v) {
    s32 o;
                        switch (v) {
                        case 0x123: o = 0; break;
                        case 0x129: o = 1; break;
                        case 0x128: o = 2; break;
                        case 0x126: o = 3; break;
                        case 0x125: o = 4; break;
                        case 0x122: o = 5; break;
                        case 0x124: o = 6; break;
                        case 0x127: o = 7; break;
                        case 0x121: o = 8; break;
                        case 0x12A: o = 9; break;
                        default: o = 100; break;
                        }
    return o;
}
static inline s32 cmpId(u16 v1, u16 v2) {
    s32 cmp;
    s32 chk1;
    s32 chk2;
                    chk1 = fn_80068A40(v1);
                    chk2 = fn_80068A40(v2);
                    if (chk1 != 0 && chk2 != 0) {
                        cmp = ordOf(v1) - ordOf(v2);
                    } else if (chk1 != 0) {
                        cmp = -1;
                    } else if (chk2 != 0) {
                        cmp = 1;
                    } else {
                        cmp = strcmpN(v1, v2);
                    }
    return cmp;
}
void fn_800DA0EC(Rec *arg0, s32 arg1) {
    s32 flag;
    s32 i;
    s32 j;
    s32 k;
    Rec temp;

    for (i = 0; i < 0x12B; i++) {
        for (j = i + 1; j < 0x12C; j++) {
            flag = 0;
            if (arg1 == 5) {
                if (arg0[i].unk2C == 0 || arg0[j].unk2C == 0) {
                    continue;
                }
                if (cmpId(arg0[i].id, arg0[j].id) > 0) {
                    flag = 1;
                }
            } else {
                if (arg0[i].val[arg1] > arg0[j].val[arg1]) {
                    flag = 1;
                }
            }
            if (flag != 0) {
                for (k = j; k > i; k--) {
                    temp = arg0[k - 1];
                    arg0[k - 1] = arg0[k];
                    arg0[k] = temp;
                }
            }
        }
    }
}
