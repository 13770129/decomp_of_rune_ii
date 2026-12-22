#include "types.h"

extern void fn_80014720(s32, s32, s32, s32);
extern u8 lbl_8017C208[];
extern void fn_80013254(void);
extern void fn_80012ED4(void);
extern u8 lbl_8017B548[];
extern u8 lbl_80211B80[];

s32 fn_8000F964(s32 arg0) {
    u8 *a;
    u8 *b;
    u32 *c;
    u32 val;

    a = lbl_80211B80 + arg0;
    b = lbl_8017C208 + arg0 * 0x9c;
    c = (u32 *)(lbl_8017B548 + arg0 * 0x300);
    if (a[0x10] < 2U) {
        return 0;
    }
    if (*(s16 *)(b + 6) != 0) {
        val = c[1];
        if (val == (u32)fn_80013254 || val == (u32)fn_80012ED4) {
            return 0;
        }
    }
    return 1;
}

void fn_8000F9E4(s32 arg0, s32 arg1) {
    u8 *temp_r31;

    temp_r31 = lbl_8017C208 + (arg0 * 0x9C);
    fn_80014720(arg0, 0xA, 0xFF, 0xFF);
    if (arg1 != 0) {
        *(u16 *)(temp_r31 + 0x4) |= 0x40;
    }
}

extern u8 *fn_80016428(void *);
extern u8 *fn_80032C80(void *);
extern void fn_80051848(s32);
extern char *fn_8004C248(s32, s32);
extern void fn_80051820(s32, s32, char *);
extern u8 *lbl_802F2500;

void fn_8000FA48(s32 team, void *o) {
    u8 *inf = fn_80016428(o);
    u8 *w = fn_80032C80(o);
    char *str;

    fn_80051848(team);
    if (w[0x33A] == 0x19) {
        str = fn_8004C248(0x11, 0x12D);
    } else {
        str = fn_8004C248(0x11, *(u16 *)(inf + 0xC0));
    }
    if (str != NULL) {
        fn_80051820(team, 3, str);
    }
    if (w[0x33A] == 0x19) {
        str = fn_8004C248(0x12, 0x12D);
    } else {
        str = fn_8004C248(0x12, *(u16 *)(inf + 0xC0));
    }
    if (str != NULL) {
        fn_80051820(team, 0, str);
    }
    if (inf[0xDC] == 10) {
        char *s2 = fn_8004C248(0xE, 0x14);
        fn_80051820(team, 1, s2);
    }
    lbl_802F2500[team + 0x5B0] = 1;
    fn_80014720(team, 9, 0xFF, 0xFF);
    if (inf[0xDC] == 10) {
        lbl_80211B80[team + 0x10] = 2;
    } else {
        lbl_80211B80[team + 0x10] = 3;
    }
}
