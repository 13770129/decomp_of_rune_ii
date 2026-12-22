#include "types.h"

extern s32 sprintf(char *, const char *, ...);
extern s32 rand(void);
extern void fn_800BE894(s32, s32, s32, void *);
extern void fn_800CBE44(void);
extern void fn_8006B120(s32);

typedef struct {
    u8 pad[0x14];
    s32 unk14;
    u8 pad2[8];
    u8 unk20;
} Struct802659F4;

extern Struct802659F4 lbl_802659F4;
extern u8 lbl_80211B80[];
extern u8 lbl_802665D0[];
extern u8 lbl_80266704[];
char lbl_802F2860[8];
extern const s32 lbl_8015D460[4];

const s32 lbl_8015D460[4] = { 0, 0, 0, 0 };

const char lbl_802F4478[] = "%d";

void fn_8008017C(void)
{
    struct Args { s32 a, b, c, d; };
    struct Args args;
    s32 amount;
    s32 value;
    s32 random;

    random = rand() % 100;
    args.a = *(lbl_8015D460 + 0);
    args.b = *(lbl_8015D460 + 1);
    args.c = *(lbl_8015D460 + 2);
    args.d = *(lbl_8015D460 + 3);

    if (random < 30 || *(lbl_80211B80 + 2) == 3 ||
        *(lbl_80211B80 + 2) == 14) {
cancel:
        *lbl_80211B80 = 0xFF;
    } else {
        if (*(lbl_80266704 + (*(lbl_80211B80 + 2) << 6)) != 0) {
            value = 10;
        } else {
            value = (rand() % lbl_802659F4.unk20 + 1) * 10;
        }
        amount = value;
        if (value > lbl_802659F4.unk14) {
            amount = lbl_802659F4.unk14;
        }
        if (amount == 0) {
            goto cancel;
        }
        lbl_802659F4.unk14 -= amount;
        sprintf(lbl_802F2860, lbl_802F4478, amount);
        args.a = (s32)lbl_802F2860;
        fn_800BE894(0, 0xEC, 0, &args);
        *(lbl_80211B80 + 10) = 0x16;
        fn_800CBE44();
    }
    fn_8006B120(0);
    fn_8006B120(1);
}

void fn_800802DC(void) {
    s32 i;

    *(u16 *)lbl_802665D0 = 0;
    *(u16 *)(lbl_802665D0 + 2) = 0;
    *(u32 *)(lbl_802665D0 + 4) = 0;
    for (i = 0; i < 0x12C; i++) {
        lbl_802665D0[8 + i] = 0;
    }
}
