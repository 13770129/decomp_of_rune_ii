#include "types.h"

typedef struct {
    u8 pad[0x5a];
    u8 unk5A;
    u8 pad2[0x25];
} Struct802659F4;

extern Struct802659F4 lbl_802659F4[];

u8 fn_8006E560(u8 arg0, u8 arg1) {
    Struct802659F4 *var_r5;

    var_r5 = &lbl_802659F4[arg0];
    if (arg0 >= 2U) {
        var_r5 = NULL;
    }
    switch (arg1) {
    case 1:
        var_r5->unk5A = 4U;
        break;
    case 2:
        var_r5->unk5A = 4U;
        break;
    case 3:
        var_r5->unk5A = 4U;
        break;
    case 4:
        var_r5->unk5A = 0U;
        break;
    case 5:
        var_r5->unk5A = 1U;
        break;
    case 6:
        var_r5->unk5A = 2U;
        break;
    case 7:
        var_r5->unk5A = 3U;
        break;
    case 8:
        var_r5->unk5A = 4U;
        break;
    case 9:
        var_r5->unk5A = 5U;
        break;
    case 10:
        var_r5->unk5A = 4U;
        break;
    case 11:
        var_r5->unk5A = 4U;
        break;
    case 12:
        var_r5->unk5A = 0U;
        break;
    case 13:
        var_r5->unk5A = 1U;
        break;
    case 14:
        var_r5->unk5A = 2U;
        break;
    case 15:
        var_r5->unk5A = 3U;
        break;
    case 16:
        var_r5->unk5A = 4U;
        break;
    case 17:
        var_r5->unk5A = 5U;
        break;
    case 18:
        var_r5->unk5A = 4U;
        break;
    case 19:
        var_r5->unk5A = 4U;
        break;
    case 20:
        var_r5->unk5A = 4U;
        break;
    case 21:
        var_r5->unk5A = 4U;
        break;
    }
    return var_r5->unk5A;
}
