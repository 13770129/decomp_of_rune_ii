#include "types.h"

typedef struct Work {
    /* 0x00 */ u8 pad00[0x08];
    /* 0x08 */ u16 unk08;
    /* 0x0A */ u8 pad0A[0x1A];
    /* 0x24 */ u8 unk24;
} Work; /* size 0x25 */

extern void fn_80061EE0(void*, s32);
extern void fn_800D319C(s32, void*);
extern void fn_800BEBE8(void);
extern void fn_800B7348(void);
extern void fn_800F9F44(void);

extern Work* lbl_802F2A80;

void fn_800D3A94(s32 arg) {
    if (lbl_802F2A80->unk08 != 0xFFFF) {
        fn_80061EE0(&lbl_802F2A80->unk24, arg);
        switch (lbl_802F2A80->unk08) {
        case 0:
            fn_800D319C(arg, &lbl_802F2A80->unk24);
            break;
        case 5:
        case 6:
        case 7:
            fn_800BEBE8();
            break;
        case 9:
            fn_800B7348();
            break;
        case 11:
            fn_800F9F44();
            break;
        }
    }
}
