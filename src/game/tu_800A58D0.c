#include "types.h"

typedef struct {
    u16 unk0;
    u8 pad2[7];
    u8 unk9;
    u8 unkA;
    u8 padB;
    u16 unkC;
} Pad_800A58D0;

typedef struct {
    u8 unk0;
    u8 unk1;
    s8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    s8 unk6;
    s8 unk7;
    u8 unk8;
    u8 pad9[3];
    s32 unkC;
} Menu_800A58D0;

extern Menu_800A58D0 lbl_8028F970;

extern Pad_800A58D0 *fn_80005FB8(s32);
extern s8 fn_80005FCC(s32);
extern s32 fn_800616B0(void);
extern void fn_80061964(s32, s32);
extern void fn_80067940(s32);
extern void fn_80070D34(void);
extern void fn_80099A6C(s32);
extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_8009C994(s32, s32, s32);

void fn_800A58D0(void) {
    Menu_800A58D0 *g;
    Pad_800A58D0 *pad;

    pad = fn_80005FB8(0);
    g = &lbl_8028F970;
    switch (g->unk1) {
    case 3:
        if (pad->unkC & 0x1000) {
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
            lbl_8028F970.unkC = 0;
            g->unk1 = 4;
            lbl_8028F970.unk3 = 1;
            fn_80070D34();
        }
        break;
    case 4:
        if (fn_80005FCC(0) == 0 && fn_80005FCC(1) == 0) {
            lbl_8028F970.unk7 = 1;
        } else {
            lbl_8028F970.unk7 = 0;
        }
        if ((pad->unkC & 8) || (pad->unkA & 8)) {
            fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
            lbl_8028F970.unk6 = 0x14;
            lbl_8028F970.unk2--;
            lbl_8028F970.unkC = 0;
        } else if ((pad->unk0 & 8) || (pad->unk9 & 8)) {
            if (lbl_8028F970.unk6 <= 0) {
                fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
                lbl_8028F970.unk6 = 10;
                lbl_8028F970.unk2--;
                lbl_8028F970.unkC = 0;
            }
        } else if ((pad->unkC & 4) || (pad->unkA & 4)) {
            fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
            lbl_8028F970.unk6 = 0x14;
            lbl_8028F970.unk2++;
            lbl_8028F970.unkC = 0;
        } else if ((pad->unk0 & 4) || (pad->unk9 & 4)) {
            if (lbl_8028F970.unk6 <= 0) {
                fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
                lbl_8028F970.unk6 = 10;
                lbl_8028F970.unk2++;
                lbl_8028F970.unkC = 0;
            }
        }
        lbl_8028F970.unk2 = (lbl_8028F970.unk2 + 4) % 4, lbl_8028F970.unk6--;
        if ((pad->unkC & 0x1000) || (pad->unkC & 0x100)) {
            lbl_8028F970.unkC = 0;
            switch (lbl_8028F970.unk2) {
            case 0:
                fn_8009AB70(0x27, 0x5A, 0x3F, 0);
                g->unk1 = 7;
                lbl_8028F970.unk5 = 1;
                fn_8009C994(2, 2, 0x14);
                fn_80099A6C(0);
                break;
            case 1:
                fn_80061964(0, 0x10);
                lbl_8028F970.unk8 = 0;
                fn_8009AB70(0x27, 0x5A, 0x3F, 0);
                g->unk1 = 5;
                break;
            case 2:
                if (lbl_8028F970.unk7 == 0) {
                    fn_8009AB70(0x2D, 0x5A, 0x3F, 0);
                } else {
                    g->unk1 = 7;
                    lbl_8028F970.unk5 = 3;
                    fn_8009C994(2, 2, 0x14);
                    fn_80099A6C(0);
                    fn_8009AB70(0x27, 0x5A, 0x3F, 0);
                }
                break;
            case 3:
                fn_80061964(0, 0x11);
                fn_8009AB70(0x27, 0x5A, 0x3F, 0);
                g->unk1 = 6;
                break;
            }
        }
        break;
    case 5:
        if (fn_800616B0() != 0) {
            if (lbl_8028F970.unk8 != 0) {
                fn_80067940(0);
                lbl_8028F970.unkC = 0;
                g->unk1 = 7;
                lbl_8028F970.unk5 = 2;
                fn_8009C994(2, 2, 0x14);
                fn_80099A6C(0);
            } else {
                g->unk1 = 4;
                lbl_8028F970.unkC = 0;
            }
        }
        break;
    case 6:
        if (fn_800616B0() != 0) {
            g->unk1 = 4;
            lbl_8028F970.unkC = 0;
        }
        break;
    }
}
