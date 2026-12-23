#include "types.h"

struct OSStopwatch;
extern void OSStartStopwatch(struct OSStopwatch *);
extern void OSStopStopwatch(struct OSStopwatch *);
extern void OSResetStopwatch(struct OSStopwatch *);
extern long long OSCheckStopwatch(struct OSStopwatch *);
extern struct OSStopwatch lbl_80211B48;
extern u8 lbl_80211B80[];
extern u8 lbl_80211C18[];
s32 lbl_802F27F0;

extern void StreamPlay(s32, s32, s32);
extern void fn_80057468(void);
extern void fn_8000A31C(void);
extern void fn_80018EAC(void);
extern void fn_8008F3BC(void);
extern void UpdatePads(void);
extern void fn_8007E7B8(void);
extern void fn_80098DD8(void);
extern void fn_800466D8(void);
extern void fn_80097454(void);
extern void fn_8007FF00(void);
extern void fn_8000D588(void);
extern void fn_800541C0(void);
extern void fn_80081458(void);
extern void fn_80021494(void);
extern void fn_800906E8(void);
extern void fn_800210C8(void);
extern void fn_8008031C(void);
extern void DrawMotionBlur(void);
extern void fn_80052BA4(void);
extern void fn_80098DB4(void);
extern void fn_800093A4(void);
extern void fn_8008200C(void);
extern void fn_8004506C(s32);
extern void fn_80009A40(void);
extern void fn_8007114C(void *);
extern void fn_80018BD8(s32);
extern void fn_80009864(void);
extern void fn_80009C90(void);
extern void fn_80027550(void);
extern void fn_800118A0(void);
extern void fn_8009FA5C(void);
extern void fn_80045798(void);
extern void fn_800453C8(void);
extern void fn_8007A168(void);
extern void fn_8008E4B0(void);
extern void fn_80009450(void);
extern void fn_80023274(void);
extern void fn_8007EA6C(s32);
extern void fn_8007E920(void);
extern s32 fn_8008B0F4(void);
extern void fn_800537A4(void);
extern s32 fn_8008B138(void);
extern void fn_80097A24(void);
extern void fn_80015550(s32);
extern void fn_80095F44(void);
extern void fn_8008F20C(void);
extern void fn_8007BA58(void);
extern void fn_800A9668(void);
extern s32 fn_800616B0(void);
extern void fn_8000FE78(s32);
extern void fn_800BEBE8(void);
extern s32 fn_800BEBD8(void);
extern s32 fn_800BEBC8(void);
extern void fn_800807A0(s32);
extern void fn_800C9F08(void);
extern void fn_800A89E0(void);
extern void fn_80018F00(void);
extern void fn_8007E718(void);
extern void fn_800814F4(void);
extern void fn_800A96C8(void);
extern void fn_80061748(void);
extern void fn_800BEC7C(void);
extern void fn_800CA95C(void);
extern void fn_8005383C(void);
extern void fn_80097ABC(void);
extern void fn_8007FE34(void);
extern s32 fn_80017A00(void);
extern u32 fn_800466D0(void);
extern void fn_8008F1C4(void);
extern u32 fn_8007E578(void);
extern u32 fn_8007E518(void);
extern s32 fn_800D6938(s32);
extern void StreamStopAll(void);
extern void GXDrawDone(void);
extern void VISetBlack(s32);
extern void VIFlush(void);
extern void VIWaitForRetrace(void);
extern s32 DVDCheckDisk(void);
extern void OSResetSystem(s32, u32, s32);

static inline u32 CheckReset_80057740(void) {
    if (fn_8007E578() == 1 || fn_8007E518() == 1) {
        while (fn_800D6938(0) == -1 || fn_800D6938(1) == -1) {
        }
        StreamStopAll();
        GXDrawDone();
        VISetBlack(1);
        VIFlush();
        VIWaitForRetrace();
        if (DVDCheckDisk() == 1) {
            OSResetSystem(0, 0x80000000, 0);
        } else {
            OSResetSystem(1, 0x80000000, 0);
        }
        return 1;
    }
    return 0;
}

s32 fn_80057740(void) {
    u8 *p0;
    u8 *p1;
    s32 flag;

    {
        s32 t = 0;
        if (lbl_80211B80[2] == 7 || lbl_80211B80[2] == 0x5D) {
            t = 1;
        }
        flag = t != 0;
    }
    if (lbl_80211B80[2] != 0xC) {
        StreamPlay(5, 1, 0x80);
    }
    fn_80057468();
    fn_8000A31C();
    fn_80018EAC();
    if (flag) {
        fn_8008F3BC();
    }
    *(s32 *)(lbl_80211B80 + 0x3C) = 0;
    do {
        OSStartStopwatch(&lbl_80211B48);
        UpdatePads();
        fn_8007E7B8();
        fn_80098DD8();
        fn_800466D8();
        fn_80097454();
        fn_8007FF00();
        fn_8000D588();
        fn_800541C0();
        fn_80081458();
        fn_80021494();
        fn_800906E8();
        fn_800210C8();
        if (lbl_80211B80[8] != 0) {
            fn_8008031C();
            if (lbl_80211B80[8] == 1) {
                lbl_80211B80[8] = 2;
            }
        }
        DrawMotionBlur();
        if (lbl_80211B80[0] != 7) {
            fn_80052BA4();
        }
        fn_80098DB4();
        if (lbl_80211B80[7] == 0) {
            fn_800093A4();
        }
        switch (lbl_80211B80[0xA]) {
        case 0:
            fn_8008200C();
            fn_8004506C(0);
            if (lbl_80211B80[7] != 0) {
                p0 = lbl_80211C18 + 0x1A900;
                p1 = p0 + 0x110;
                fn_80009A40();
                if (lbl_802F27F0 != 0) {
                    fn_8007114C(p0);
                    fn_80018BD8(0);
                    fn_8007114C(p1);
                    fn_80018BD8(1);
                } else {
                    fn_8007114C(p1);
                    fn_80018BD8(1);
                    fn_8007114C(p0);
                    fn_80018BD8(0);
                }
                lbl_802F27F0 ^= 1;
            } else if (lbl_80211B80[0x17] != 0) {
                fn_80009864();
                fn_8007114C(lbl_80211C18 + 0x1A900);
            } else {
                fn_80009C90();
                fn_8007114C(lbl_80211C18 + 0x1A900);
                fn_80018BD8(0);
            }
            fn_80027550();
            fn_800118A0();
            fn_8009FA5C();
            fn_80045798();
            if (lbl_80211B80[7] == 0) {
                fn_800453C8();
            }
            fn_8007A168();
            fn_8008E4B0();
            fn_80009450();
            fn_80023274();
            if (lbl_80211B80[7] == 0) {
                fn_8007EA6C(0);
            } else {
                fn_8007E920();
            }
            if (fn_8008B0F4() == 1) {
                fn_800537A4();
            }
            if (fn_8008B138() == 1) {
                fn_80097A24();
            }
            fn_80015550(lbl_80211B80[7] + 1);
            fn_80095F44();
            if (flag) {
                fn_8008F20C();
            }
            (*(s32 *)(lbl_80211B80 + 0x3C))++;
            break;
        case 9:
            if (lbl_80211B80[0] != 1) {
                fn_8007114C(lbl_80211C18 + 0x1A900);
            }
            fn_80027550();
            fn_8007EA6C(0);
            if (lbl_80211B80[7] == 0) {
                fn_800453C8();
            }
            fn_8007BA58();
            fn_80095F44();
            if (flag) {
                fn_8008F20C();
            }
            (*(s32 *)(lbl_80211B80 + 0x3C))++;
            break;
        case 2:
        case 7:
            if (lbl_80211B80[7] != 0) {
                fn_800A9668();
            } else if (fn_800616B0() != 0) {
                if (lbl_80211B80[0xA] == 7) {
                    fn_8000FE78(0);
                }
                lbl_80211B80[0xA] = 0;
            }
            break;
        case 20:
        case 21:
            fn_800BEBE8();
            if (fn_800BEBD8() == 0xFFFF) {
                if (fn_800BEBC8() == 0) {
                    if (lbl_80211B80[0xA] == 20) {
                        fn_800807A0(1);
                    } else {
                        fn_800807A0(0);
                    }
                } else if (lbl_80211B80[0xD] != 0) {
                    fn_800807A0(1);
                } else {
                    lbl_80211B80[0xA] = 0;
                }
            }
            break;
        case 22:
            fn_800BEBE8();
            if (fn_800BEBD8() == 0xFFFF) {
                lbl_80211B80[0] = 0xFF;
            }
            break;
        case 8:
            fn_800C9F08();
            break;
        default:
            if (lbl_80211B80[7] == 0) {
                fn_8007EA6C(0);
            } else {
                fn_8007E920();
            }
            break;
        }
        switch (lbl_80211B80[0]) {
        case 5:
            if (lbl_80211B80[7] != 0) {
                fn_800A89E0();
            }
            break;
        }
        fn_80018F00();
        fn_8007E718();
        *(u32 *)(lbl_80211B80 + 0x30) = OSCheckStopwatch(&lbl_80211B48);
        fn_800814F4();
        switch (lbl_80211B80[0xA]) {
        case 2:
        case 7:
            if (lbl_80211B80[7] != 0) {
                fn_800A96C8();
            } else {
                fn_80061748();
            }
            break;
        case 20:
        case 21:
            fn_800BEC7C();
            break;
        case 8:
            fn_800CA95C();
            break;
        }
        if (fn_8008B0F4() == 1) {
            fn_8005383C();
        }
        if (fn_8008B138() == 1) {
            fn_80097ABC();
        }
        if (lbl_80211B80[8] < 2) {
            fn_8008031C();
        }
        if (lbl_80211B80[0xA] == 22) {
            fn_800BEC7C();
        }
        fn_8007FE34();
        *(u32 *)(lbl_80211B80 + 0x34) = OSCheckStopwatch(&lbl_80211B48);
        OSStopStopwatch(&lbl_80211B48);
        OSResetStopwatch(&lbl_80211B48);
        while (fn_80017A00() != 0) {
        }
        if (lbl_80211B80[0] == 0xFF) {
            do {
                fn_800466D8();
            } while (fn_800466D0() != 0);
            if (lbl_80211B80[7] == 0) {
                lbl_80211B80[0xA] = 4;
            } else {
                lbl_80211B80[0xA] = 10;
            }
            break;
        }
    } while (CheckReset_80057740() != 1);
    if (flag) {
        fn_8008F1C4();
    }
    return 1;
}
