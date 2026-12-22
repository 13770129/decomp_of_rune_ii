
#include "types.h"

typedef struct {
    u8 pad[0x48];
} Elem48_800F4DAC;

typedef struct {
    u8 pad[0x10];
} Elem10_800F4DAC;

typedef struct {
    s32 unk0;
    u8 *unk4;
    u16 unk8;
    u8 padA[0x12 - 0xA];
    s16 unk12;
    u8 unk14;
    u8 unk15;
    u8 pad16[0x18 - 0x16];
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    Elem48_800F4DAC unk24[2];
    u8 unkB4[0x1644 - 0xB4];
    u8 unk1644[0x2096 - 0x1644];
    u8 unk2096;
} Work_800F4DAC;

extern Work_800F4DAC *lbl_802F2B60;

extern void fn_800466D8(void);
extern void fn_80061EE0(Elem48_800F4DAC *, Elem10_800F4DAC *, Work_800F4DAC *);
extern void fn_800F9F44(void);
extern int fn_800F9F34(void);
extern void fn_800232D0(void);
extern void fn_800AF5A0(s32, u8 *, u8 *, s32, s32, s32);
extern void fn_800B39A0(s32, u8 *, u8 *, s32, s32);
extern void fn_800B3A08(void);
extern void fn_800B40CC(void);
extern void fn_800BB978(void);
extern void fn_800BD0C0(void);
extern void fn_800BF358(void);
extern void fn_800BF830(void);
extern void fn_800F9FD8(void);

typedef struct {
    u8 pad[0x5C];
} Elem5C_800F4DAC;

typedef struct {
    u8 pad[0x2C];
} Elem2C_800F4DAC;

typedef struct {
    u8 pad0[0x5B];
    u8 unk5B;
} Deck_800F4DAC;

typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
} Pad_800F4DAC;

typedef struct {
    u8 pad0[0x44];
    Pad_800F4DAC unk44;
} Input_800F4DAC;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800F4DAC;

typedef struct {
    u8 pad0[0xA];
    s16 unkA;
    u16 unkC;
} Head_800F4DAC;

extern u8 lbl_80211C18[];
extern void *lbl_8020E5A0[];
extern void fn_80058B7C(void *);
extern void fn_80056508(s32);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800BCBB4(void);
extern void fn_800BB410(void);
extern void fn_8009AB70(s32, s32, s32, s32);
extern s32 fn_800BB678(void);
extern void fn_800EF974(u8, u8);
extern Deck_800F4DAC *fn_8006F8F0(u8);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB2D8(void *);
extern void fn_800BF63C(s32);
extern u8 fn_800EFBA0(u8, u8);
extern void fn_80047928(s32, void *, s32, void (*)(u16));
extern void fn_800F4B2C(u16);
extern s32 fn_800EFB24(u8);
extern void fn_800F9D64(u8, void *, s32);

static inline void fn_800F4DAC_open(void) {
    Work_800F4DAC *h = lbl_802F2B60;
    s32 a;
    Elem5C_800F4DAC *it;
    Elem2C_800F4DAC *q;
    s32 i;

    a = h->unk0;
    it = (Elem5C_800F4DAC *)h->unkB4;
    q = (Elem2C_800F4DAC *)h->unk1644;
    h->unk8 = 2;
    lbl_802F2B60->unk20 = 0;
    fn_800AFA54(a, &it[56], 2, 1);
    fn_800AFA54(a, it, 2, 0);
    fn_800AFA54(a, &it[7], 2, 0);
    fn_800AFA54(a, &it[14], 2, 0);
    fn_800AFA54(a, &it[21], 2, 0);
    fn_800AFA54(a, &it[28], 2, 0);
    fn_800AFA54(a, &it[35], 2, 0);
    fn_800AFA54(a, &it[42], 2, 0);
    fn_800AFA54(a, &it[49], 2, 0);
    for (i = 0; i < 0x3C; i++, q++) {
        fn_800AF9F4(a, q, 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800BCBB4();
    fn_800BB410();
}


static inline void fn_800F4DAC_close3(u32 id) {
    if (id != 0xFF) {
        fn_80058B7C(lbl_80211C18 + 0x1A900);
        fn_80056508(id);
        lbl_802F2B60->unk2096 = 0xFF;
        fn_800F4DAC_open();
        fn_8009AB70(0x2A, 0x5A, 0x3F, 0);
    }
}

/* The scroll blocks match by reusing arg1 as the work pointer (parameter reassignment) */
void fn_800F4DAC(Event_800F4DAC *arg0, Input_800F4DAC *arg1) {
    if (arg0->unkC & 0x200) {
        fn_800F4DAC_close3(lbl_802F2B60->unk2096);
    }
    if (fn_800BB678() != 0) {
        return;
    }
    {
        u32 c = arg0->unkC;

        if (c & 0x100) {
            if (lbl_802F2B60->unk2096 != 0xFF) {
                u32 id;
                Elem5C_800F4DAC *it;
                Elem2C_800F4DAC *q;
                s32 a;
                s32 i;
                Work_800F4DAC *h;

                fn_800EF974(lbl_802F2B60->unk14, *(u8 *)((u8 *)lbl_802F2B60 + 0x2094));
                id = lbl_802F2B60->unk2096;
                fn_80058B7C(lbl_80211C18 + 0x1A900);
                fn_80056508(id);
                lbl_802F2B60->unk2096 = 0xFF;
                h = lbl_802F2B60;
                a = h->unk0;
                it = (Elem5C_800F4DAC *)h->unkB4;
                q = (Elem2C_800F4DAC *)h->unk1644;
                h->unk8 = 2;
                lbl_802F2B60->unk20 = 0;
                fn_800AFA54(a, &it[56], 2, 1);
                fn_800AFA54(a, it, 2, 0);
                fn_800AFA54(a, &it[7], 2, 0);
                fn_800AFA54(a, &it[14], 2, 0);
                fn_800AFA54(a, &it[21], 2, 0);
                fn_800AFA54(a, &it[28], 2, 0);
                fn_800AFA54(a, &it[35], 2, 0);
                fn_800AFA54(a, &it[42], 2, 0);
                fn_800AFA54(a, &it[49], 2, 0);
                for (i = 0; i < 0x3C; i++, q++) {
                    fn_800AF9F4(a, q, 2, 0);
                }
                fn_800BF68C();
                fn_800BF164();
                fn_800BCBB4();
                fn_800BB410();
                fn_8009AB70(0x27, 0x5A, 0x3F, 0);
            }
        } else if (arg1->unk44.b7) {
        {
            u8 sp[0xC];
            s16 sel;
            Deck_800F4DAC *x;
        
            arg1 = (Input_800F4DAC *)lbl_802F2B60;
            sel = ((Head_800F4DAC *)arg1)->unkA;
            x = fn_8006F8F0(((Work_800F4DAC *)arg1)->unk14);
        
            if (fn_800BB678() != 0) {
                goto end;
            }
            if (lbl_802F2B60->unk2096 == 0xFF) {
                goto end;
            }
            do {
                sel -= 1;
                if (sel < 0) {
                    sel = 7;
                } else if (sel >= 8) {
                    sel = 0;
                }
            } while (!(x->unk5B & (1 << sel)));
            if (((Head_800F4DAC *)arg1)->unkA == sel) {
                goto end;
            }
            ((Head_800F4DAC *)arg1)->unkA = sel;
            {
                u16 k;
        
                switch (sel) {
                case 0:
                    k = 0;
                    break;
                case 1:
                    k = 7;
                    break;
                case 2:
                    k = 0xE;
                    break;
                case 3:
                    k = 0x15;
                    break;
                case 4:
                    k = 0x1C;
                    break;
                case 5:
                    k = 0x23;
                    break;
                case 6:
                    k = 0x2A;
                    break;
                case 7:
                    k = 0x31;
                    break;
                default:
                    k = 0;
                    break;
                }
                ((Head_800F4DAC *)arg1)->unkC = k;
            }
            fn_800CCF10(((Work_800F4DAC *)arg1)->unk0, lbl_802F2B60->unkB4, ((Head_800F4DAC *)arg1)->unkC, sp);
            fn_800BB2D8(sp);
            fn_800BF63C(0x44);
            *(u8 *)((u8 *)lbl_802F2B60 + 0x2094) = sel;
            {
                u32 id = lbl_802F2B60->unk2096;
        
                if (id != 0xFF) {
                    fn_80058B7C(lbl_80211C18 + 0x1A900);
                    fn_80056508(id);
                    lbl_802F2B60->unk2096 = 0xFF;
                    fn_80047928(1, lbl_8020E5A0[fn_800EFBA0(lbl_802F2B60->unk14, sel)], 0, fn_800F4B2C);
                }
            }
            *(s32 *)((u8 *)lbl_802F2B60 + 0x157C) = fn_800EFB24(((Head_800F4DAC *)lbl_802F2B60)->unkA);
        }
        
        } else if (arg1->unk44.b6) {
        {
            u8 sp[0xC];
            s16 sel;
            Deck_800F4DAC *x;
        
            arg1 = (Input_800F4DAC *)lbl_802F2B60;
            sel = ((Head_800F4DAC *)arg1)->unkA;
            x = fn_8006F8F0(((Work_800F4DAC *)arg1)->unk14);
        
            if (fn_800BB678() != 0) {
                goto end;
            }
            if (lbl_802F2B60->unk2096 == 0xFF) {
                goto end;
            }
            do {
                sel += 1;
                if (sel < 0) {
                    sel = 7;
                } else if (sel >= 8) {
                    sel = 0;
                }
            } while (!(x->unk5B & (1 << sel)));
            if (((Head_800F4DAC *)arg1)->unkA == sel) {
                goto end;
            }
            ((Head_800F4DAC *)arg1)->unkA = sel;
            {
                u16 k;
        
                switch (sel) {
                case 0:
                    k = 0;
                    break;
                case 1:
                    k = 7;
                    break;
                case 2:
                    k = 0xE;
                    break;
                case 3:
                    k = 0x15;
                    break;
                case 4:
                    k = 0x1C;
                    break;
                case 5:
                    k = 0x23;
                    break;
                case 6:
                    k = 0x2A;
                    break;
                case 7:
                    k = 0x31;
                    break;
                default:
                    k = 0;
                    break;
                }
                ((Head_800F4DAC *)arg1)->unkC = k;
            }
            fn_800CCF10(((Work_800F4DAC *)arg1)->unk0, lbl_802F2B60->unkB4, ((Head_800F4DAC *)arg1)->unkC, sp);
            fn_800BB2D8(sp);
            fn_800BF63C(0x44);
            *(u8 *)((u8 *)lbl_802F2B60 + 0x2094) = sel;
            {
                u32 id = lbl_802F2B60->unk2096;
        
                if (id != 0xFF) {
                    fn_80058B7C(lbl_80211C18 + 0x1A900);
                    fn_80056508(id);
                    lbl_802F2B60->unk2096 = 0xFF;
                    fn_80047928(1, lbl_8020E5A0[fn_800EFBA0(lbl_802F2B60->unk14, sel)], 0, fn_800F4B2C);
                }
            }
            *(s32 *)((u8 *)lbl_802F2B60 + 0x157C) = fn_800EFB24(((Head_800F4DAC *)lbl_802F2B60)->unkA);
        }
        
        } else if (c & 0x10) {
            lbl_802F2B60->unk8 = 3;
            lbl_802F2B60->unk20 = 0;
            fn_800F9D64(lbl_802F2B60->unk14, 0, 0);
        }
    }
end:;
}


s32 fn_800F545C(void) {
    return 0x2098;
}

void fn_800F5464(Elem10_800F4DAC *arg0) {
    u8 idx;
    Elem10_800F4DAC *p;

    idx = lbl_802F2B60->unk14;
    if (lbl_802F2B60->unk8 != 0xFFFF) {
        fn_800466D8();
        fn_80061EE0(&lbl_802F2B60->unk24[idx], p = &arg0[idx], lbl_802F2B60);
        switch (lbl_802F2B60->unk8) {
        case 0:
            fn_800F4DAC((Event_800F4DAC *)p, (Input_800F4DAC *)&lbl_802F2B60->unk24[idx]);
            break;
        case 3:
            fn_800F9F44();
            break;
        }
    }
}

s32 fn_800F5510(u16 arg0, u16 arg1, s32 arg2) {
    if (lbl_802F2B60->unk8 == 0xFFFF) {
        return 0;
    }
    switch (lbl_802F2B60->unk8) {
    case 1:
        switch (arg0) {
        case 0x38:
            if (arg2 == 0 && arg1 == 1) {
                lbl_802F2B60->unk8 = 0;
                lbl_802F2B60->unk20 = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0x38:
            if (arg2 == 0 && arg1 == 2) {
                switch (lbl_802F2B60->unk8) {
                case 2:
                    { u8 *d = lbl_802F2B60->unk4; *d = lbl_802F2B60->unk14; }
                    lbl_802F2B60->unk15 = 1;
                    break;
                }
                lbl_802F2B60->unk8 = 0xFFFF;
                lbl_802F2B60->unk20 = 0;
                lbl_802F2B60->unk12 = 0x15;
            }
            break;
        }
        break;
    case 3:
        if (fn_800F9F34() == 0xFFFF) {
            lbl_802F2B60->unk8 = 0;
            lbl_802F2B60->unk20 = 0;
        }
        break;
    }
    return lbl_802F2B60->unk8 == 0xFFFF;
}

void fn_800F5658(void) {
    if (lbl_802F2B60->unk8 != 0xFFFF) {
        fn_800AF5A0(lbl_802F2B60->unk0, lbl_802F2B60->unkB4, lbl_802F2B60->unk1644, 0, 0, lbl_802F2B60->unk18);
        fn_800B40CC();
        fn_800B3A08();
        fn_800B39A0(lbl_802F2B60->unk0, lbl_802F2B60->unkB4, lbl_802F2B60->unk1644, 0, 0);
        if (lbl_802F2B60->unk2096 != 0xFF) {
            fn_800232D0();
        }
        fn_800BF830();
        fn_800BF358();
        fn_800BD0C0();
        fn_800BB978();
        if (lbl_802F2B60->unk8 == 3) {
            fn_800F9FD8();
        }
        lbl_802F2B60->unk1C++;
        lbl_802F2B60->unk20++;
    }
}

