#include "types.h"

typedef struct Sub {
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u8 pad04[0xA0];
} Sub; /* size 0xA4 */

typedef struct Ent {
    /* 0x000 */ u16 unk0;
    /* 0x004 */ u32* unk4;
    /* 0x008 */ u8 pad008[4];
    /* 0x00C */ Sub sub[16];
    /* 0xA4C */ u8 padA4C[0x200];
} Ent; /* size 0xC4C */

extern Ent lbl_80268278[];
extern u32* lbl_802F2884;

s32 fn_8008E5C4(u32 arg) {
    u32 lo;
    u32 j;
    u32 w;
    u32* next;
    u32 hi;
    u32 i;
    Ent* slot;

    slot = NULL;
    for (i = 0; i < 0x1C; i++) {
        if (lbl_80268278[i].unk0 == 0) {
            slot = &lbl_80268278[i];
            break;
        }
    }
    slot->unk0 = arg;
    slot->unk4 = lbl_802F2884;

    while (1) {
        w = *slot->unk4;
        lo = w & 0xFFFF;
        if ((w >>= 16) == 0x190 && lo == arg) {
            break;
        }
        next = slot->unk4;
        w = *next++;
        hi = w >> 16;
        lo = w & 0xFFFF;
        switch (hi) {
        case 0x192:
            next += ((s32)lo >> 8) * 5 + 1;
            break;
        case 0x196:
            next += lo;
            break;
        case 0x19D:
            next += lo + 1;
            break;
        case 0x190:
        case 0x191:
        case 0x194:
        case 0x195:
        case 0x197:
            break;
        default:
            next += lo * 2;
            break;
        }
        slot->unk4 = next;
    }

    for (j = 0; j < 0x10; j++) {
        slot->sub[j].unk0 = 0;
    }
    return i;
}
