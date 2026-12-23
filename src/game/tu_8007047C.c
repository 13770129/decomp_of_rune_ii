#include "types.h"

typedef struct {
    u8 pad[0x5C];
    u32 unk5C[2];
    u32 unk64[2];
    u32 unk6C[2];
    u8 pad2[0xC];
} Struct802659F4;

extern Struct802659F4 lbl_802659F4[];

extern void fn_80070754(void);
extern void fn_80070878(void);
extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(void *, s32);
extern void fn_800C0C20(s8);
s32 lbl_802F282C;
u8 *lbl_802F2828;
s32 lbl_802F2824;
s32 lbl_802F2820;
s8 lbl_802F281E;
u8 lbl_802F281D;
u8 lbl_802F281C;
void (*lbl_802F2818)(void);
extern void fn_800A88BC(void);
extern void fn_800AC844(void);
extern void fn_800AB450(void);
extern void fn_8006077C(s32, s32, s32, s32);
extern void fn_80070AB8(void);
extern void fn_800A9F60(void);
extern void fn_800A9E7C(void);
extern void fn_800AA460(void);
extern void fn_80060B6C(s32);
extern void fn_80067B7C(s32);
extern void fn_8006F880(s32);
extern u8 lbl_80211B80[];
extern s32 fn_800606D8(void);
extern void fn_800B40CC(void);
extern void fn_800BF830(void);
extern void fn_800BF358(void);
extern void fn_800C1130(void);
extern s32 fn_800C0E40(void);
extern void fn_800C0D34(s32);
extern void fn_800C0E50(void);
extern void fn_8006B2B4(s32, s32);
extern void fn_8007047C(void);
extern s32 fn_800616B0(void);
extern void fn_80061748(void);
extern void fn_80061964(s32, s32);
extern void fn_800BE894(s32, s32, s32, s32);
extern s32 fn_800BEBC8(void);
extern s32 fn_800BEBD8(void);
extern void fn_800BEBE8(void);
extern void fn_800BEC7C(void);
extern void DVDChangeDir(const char *);
extern void fn_80017C10(char *, s32);
extern void fn_800A8908(void);
extern void fn_80061A98(void);
typedef struct {
    u8 *unk0;
    u8 *c[0x14];
} Deck_8007047C; /* size 0x54 */

extern Deck_8007047C *lbl_802F2528;

void fn_800714C0(void);

typedef struct {
    f32 x, y, z;
} Vec_8007047C;

typedef struct {
    Vec_8007047C pos;
    Vec_8007047C prev;
    Vec_8007047C rot;
    u8 pad24[0x48 - 0x24];
    u16 unk48;
    u8 unk4A;
    u8 pad4B[0x90 - 0x4B];
    u8 unk90;
    u8 pad91[0xA0 - 0x91];
    s16 unkA0;
    u8 padA2;
    u8 unkA3;
    u8 padA4[4];
    u8 unkA8;
    u8 padA9[7];
    u32 unkB0;
    u8 padB4[0x10];
    s16 unkC4;
} Obj_8007047C;

typedef struct {
    u8 unk0;
    u8 pad1[0x283];
    u32 unk284;
    u8 pad288[0x2];
    u16 unk28A;
    u16 unk28C;
    u16 unk28E;
    u16 unk290;
    u8 pad292[0x2];
    u16 unk294;
    u8 pad296[0x1];
    u8 unk297;
    u8 pad298[0x8];
    u32 unk2A0;
    Obj_8007047C *unk2A4;
    u8 pad2A8[0xC];
    Vec_8007047C pos;
    Vec_8007047C rot;
    u8 pad2CC[0x18];
    u16 unk2E4;
    u8 unk2E6;
} Work_8007047C;

extern Work_8007047C *fn_800163DC(Obj_8007047C *);
extern void fn_80076660(Obj_8007047C *, Work_8007047C *);
extern void fn_8001DB5C(Obj_8007047C *, Work_8007047C *);
extern void fn_80019810(Obj_8007047C *);
extern void fn_8000EE50(u8, s32);
extern Vec_8007047C *fn_8000A8A4(u8);
extern void fn_80074530(Obj_8007047C *, Work_8007047C *);
extern void fn_80076FB4(Obj_8007047C *, Work_8007047C *);
extern void fn_80006D20(Obj_8007047C *);
extern void fn_800A0C60(Obj_8007047C *, Work_8007047C *);
extern void fn_80074278(Obj_8007047C *, Work_8007047C *);
extern void fn_8000853C(Obj_8007047C *);
extern void fn_800AEA7C(void);

typedef struct {
    u8 r, g, b, a;
} Color_8007047C;

typedef struct {
    f32 x;
    f32 y;
    f32 f8;
    u8 padC[4];
    f32 f10;
    Color_8007047C c[4];
    u8 pad24[8];
    u16 u2C;
    u8 pad2E[2];
    void *obj;
} Ent_8007047C; /* 0x34 */

extern s32 fn_800A25F0(const char *, s32);
extern void *fn_8004C248(s32, u16);
extern s32 fn_80006014(s32);
extern s32 fn_800A3B4C(void);
extern void fn_800A2568(void);
extern void fn_800A25A8(void);
extern void fn_8004B0A0(void *, ...);
extern void GXSetNumChans(s32);
extern void GXSetChanAmbColor(s32, Color_8007047C);
extern void GXSetChanCtrl(s32, s32, s32, s32, s32, s32, s32);
extern void GXSetNumTexGens(s32);
extern void GXSetNumTevStages(s32);
extern void GXSetTexCoordGen2(s32, s32, s32, s32, s32, s32);
extern void GXSetTevOrder(s32, s32, s32, s32);
extern void GXSetBlendMode(s32, s32, s32, s32);
extern void UpdatePads(void);
extern void fn_80047AD8(void);
extern void fn_8005694C(void);
extern s32 CheckDiscError(void);
extern u32 fn_80057698(void);
extern void fn_8007FE34(void);
extern void fn_8007FF00(void);
extern void fn_80098C10(void);
extern void fn_80098C14(void);
extern void StreamResumeAfterDiscError(void);
extern void StreamStopAll(void);
extern void fn_800A107C(void);
extern u8 lbl_802F281C;
extern s8 lbl_802F281E;
extern void SoundLoadIndex(void);
extern void LoadFile(const char *, void *);
extern void fn_800A1280(void *);
extern void fn_8002BD98(void *);
extern void fn_80018708(void);
extern void fn_8004C2C8(void *);
extern void fn_80061B18(void);
extern void fn_8009A274(void);
extern void fn_800466D8(void);
extern s32 UpdateWhileLoading(void);
extern u32 fn_800466D0(void);
extern u8 *lbl_802F2828;
extern u8 *lbl_802F280C;
extern u8 *lbl_802F2808;
extern u8 lbl_8028A378[];
extern u8 lbl_801A3FB0[];
typedef struct {
    u32 unk0;
    u8 *unk4;
} Res_8007047C;
extern Res_8007047C lbl_802F2734;
extern Res_8007047C *lbl_802F24F8;
extern void fn_80006174(void *, u16, u8, u8, u16);
extern u8 lbl_80211C18[];
void fn_800AA510(void);
void fn_800AA288(u8 mode, u16 id);

extern __declspec(section ".rodata") const char lbl_8015D350[18];
extern const char lbl_8015D364[10];
extern const char lbl_8015D370[11];
extern const char lbl_8015D37C[9];
extern const char lbl_8015D388[13];
extern const char lbl_8015D398[10];
extern const char lbl_8015D3A4[14];
extern __declspec(section ".sdata2") const char lbl_802F420C[6];
extern __declspec(section ".sdata2") const char lbl_802F4214[7];

static inline void Fill_8007047C(Ent_8007047C *e) {
    Color_8007047C t[1] = {{0xFF, 0xFF, 0xFF, 0x00}};

    e->c[0] = e->c[1] = e->c[2] = e->c[3] = t[0];
}

static inline void SetAmb_8007047C(void) {
    Color_8007047C k[1] = {{0xC4, 0xC4, 0xC4, 0xFF}};

    GXSetChanAmbColor(4, k[0]);
}

void fn_8007047C(void) {
    Ent_8007047C ents[16];
    Ent_8007047C *e;
    u32 id;
    u16 btn;
    f32 y;

    y = 480.0f;
    id = 1;
    if (fn_800A25F0(lbl_8015D350, 0) != 0) {
        for (e = ents; e < &ents[16]; e++) {
            e->x = 100.0f;
            e->y = y;
            e->f8 = 0.0f;
            e->f10 = 30.0f;
            e->u2C = 0;
            Fill_8007047C(e);
            e->obj = fn_8004C248(0x19, id++);
            y += 32.0f;
        }
        while (1) {
            UpdatePads();
            btn = fn_80006014(0);
            if (fn_80057698() != 0) {
                continue;
            }
            if (UpdateWhileLoading() != 0) {
                continue;
            }
            fn_8007FF00();
            fn_800A25A8();
            GXSetNumChans(1);
            SetAmb_8007047C();
            GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
            GXSetNumTexGens(1);
            GXSetNumTevStages(1);
            GXSetTexCoordGen2(0, 1, 4, 0x3C, 0, 0x7D);
            GXSetTevOrder(0, 0, 0, 4);
            GXSetBlendMode(1, 4, 5, 0);
            for (e = ents; e < &ents[16]; e++) {
                if (e->y > -32.0f) {
                    e->y -= 1.1001147f;
                } else {
                    e->y = 480.0f;
                    e->obj = fn_8004C248(0x19, id++);
                }
                if (e->y >= 460.0f || e->y <= 0.0f) {
                    continue;
                }
                if (e->y > 429.0f) {
                    e->c[0].a = e->c[1].a = e->c[2].a = e->c[3].a = (460 - (s32)e->y) * 8;
                } else if (e->y < 32.0f) {
                    e->c[0].a = e->c[1].a = e->c[2].a = e->c[3].a = (s32)e->y * 8;
                } else {
                    e->c[0].a = e->c[1].a = e->c[2].a = e->c[3].a = 0xFF;
                }
                if (e->obj != NULL) {
                    fn_8004B0A0(e, e->obj);
                }
            }
            fn_8007FE34();
            if (fn_800A3B4C() == 5 || fn_800A3B4C() == 3 || (btn & 0x1000)) {
                break;
            }
        }
        fn_800A2568();
    }
}

void fn_80070754(void) {
    switch (lbl_802F2824) {
    case 1:
        lbl_802F2820++;
        if (lbl_802F2820 < 0x3C) {
            break;
        }
        lbl_802F2824 = 0;
        break;
    case 0:
        fn_8007047C();
        fn_800BE894(0, 0x40, 1, 0);
        lbl_802F2824 = 2;
        break;
    case 2:
        fn_800BEC7C();
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            if (fn_800BEBC8() == 0) {
                fn_80061964(0, 0xF);
                lbl_802F2824 = 3;
            } else {
                lbl_802F2824 = 4;
            }
        }
        break;
    case 3:
        fn_80061748();
        if (fn_800616B0() != 0) {
            lbl_802F2824 = 4;
        }
        break;
    case 4:
        lbl_80211B80[0xA] = 3;
        break;
    }
}

void fn_80070858(void) {
    lbl_802F2818 = fn_80070754;
    lbl_802F2824 = 1;
    lbl_802F2820 = 0;
}

void fn_80070878(void) {
    fn_800B40CC();
    fn_800BF830();
    fn_800BF358();
    fn_800C1130();
    if (fn_800C0E40() == 10) {
        fn_800C0D34(0);
        lbl_80211B80[7] = 0;
        lbl_80211B80[2] = 1;
        fn_8006B2B4(0, *(u16 *)((u8 *)lbl_802659F4 + 0x24));
        lbl_80211B80[0xA] = 0;
    } else {
        fn_800C0E50();
    }
}

void fn_800708FC(void) {
    {
        u16 p[8] = { 0, 1, 2, 0xC, 3, 0xD, 0xA, 2 };

        if (fn_800B40BC() != 0) {
            fn_800B3FDC();
        }
        fn_800BF72C(5, 0x12);
        fn_800BF204(p, 4);
        fn_800C0C20(0);
    }
    lbl_802F2818 = fn_80070878;
}

const char lbl_8015D350[] = "movie/rune_sr.thp";
const char lbl_8015D364[] = "game/menu";
const char lbl_8015D370[] = "VsMenu.TEX";
const char lbl_8015D37C[] = "card.TEX";
const char lbl_8015D388[] = "worldmap.TEX";
const char lbl_8015D398[] = "Title.TEX";
const char lbl_8015D3A4[] = "game/rune.pdm";

void fn_8007097C(void) {
    fn_800A9F60();
    fn_800A9E7C();
    if (lbl_80211B80[0xA] == 3) {
        fn_800AA460();
    }
}

void fn_800709B8(void) {
    DVDChangeDir(lbl_8015D364);
    fn_80017C10((char *)lbl_8015D370, 5);
    fn_80017C10((char *)lbl_8015D37C, 4);
    DVDChangeDir(lbl_802F420C);
    fn_80061A98();
    fn_800AA510();
    fn_800AA288(0, 0);
    lbl_802F2818 = fn_8007097C;
}

void fn_80070A2C(void) {
    fn_800AC844();
    fn_800AB450();
}

void fn_80070A50(void) {
    DVDChangeDir(lbl_8015D364);
    fn_80017C10((char *)lbl_8015D388, 6);
    fn_80017C10((char *)lbl_8015D37C, 4);
    DVDChangeDir(lbl_802F420C);
    fn_80061A98();
    fn_800AEA7C();
    lbl_802F2818 = fn_80070A2C;
}

void fn_80070AB8(void) {
    s32 temp_r3;

    temp_r3 = fn_800606D8();
    if (temp_r3 == 1) {
        lbl_80211B80[0xA] = 0xC;
    } else if (temp_r3 == 3) {
        lbl_80211B80[0xA] = 3;
    }
}

void fn_80070B0C(void) {
    fn_8006077C(0, 0x1100, 0, 0);
    lbl_802F2818 = fn_80070AB8;
}

void fn_80070B48(void) {
    fn_800A88BC();
}

void fn_80070B68(void) {
    if (lbl_802F281D) {
        DVDChangeDir(lbl_8015D364);
        fn_80017C10((char *)lbl_8015D398, 7);
        DVDChangeDir(lbl_802F420C);
    }
    fn_800A8908();
    lbl_802F2818 = fn_80070B48;
}

void fn_80070BC4(void) {
    u32 *h;
    u32 off;

    if (lbl_802F281D == 0) {
        SoundLoadIndex();
        LoadFile((char *)lbl_8015D3A4, &lbl_802F2828);
        h = (u32 *)lbl_802F2828 + 2;
        if (*h != 0) {
            *(u8 **)(lbl_8028A378 + 0x1C) = lbl_802F2828 + *h;
            fn_800A1280(lbl_8028A378 + 0x18);
        }
        off = *++h;
        if (off != 0) {
            lbl_802F2528->unk0 = lbl_802F2828 + off;
            fn_800714C0();
        }
        if (h[1] != 0) {
            lbl_802F280C = lbl_802F2828 + h[1];
        }
        if (h[2] != 0) {
            lbl_802F2808 = lbl_802F2828 + h[2];
        }
        if (h[3] != 0) {
            *(u8 **)(lbl_801A3FB0 + 4) = lbl_802F2828 + h[3];
            fn_8002BD98(lbl_801A3FB0);
        }
        if (h[4] != 0) {
            lbl_802F2734.unk4 = lbl_802F2828 + h[4];
            fn_80018708();
        }
        if (h[5] != 0) {
            lbl_802F24F8->unk4 = lbl_802F2828 + h[5];
            fn_8004C2C8(lbl_802F24F8);
        }
        fn_80061B18();
        fn_8009A274();
        do {
            fn_800466D8();
            UpdateWhileLoading();
        } while (fn_800466D0() != 0);
        DVDChangeDir(lbl_8015D364);
        fn_80017C10((char *)lbl_8015D398, 7);
        DVDChangeDir(lbl_802F420C);
        lbl_802F281D = 1;
    }
}

void fn_80070D34(void) {
    fn_80060B6C(0);
    fn_80060B6C(1);
    fn_80067B7C(0);
    fn_80067B7C(1);
    fn_8006F880(0);
    fn_8006F880(1);
}

s32 fn_80070D80(void) {
    u8 v = lbl_80211B80[3];

    if (v == 0x63) {
        lbl_80211B80[0xA] = 0xD;
        lbl_80211B80[3] = 0;
    } else if (v != 0) {
        lbl_80211B80[2] = v;
        lbl_80211B80[3] = 0;
        fn_8006B2B4(0, *(u16 *)((u8 *)lbl_802659F4 + 0x24));
        lbl_80211B80[0xA] = 0;
        return 1;
    }
    if (lbl_802F281C == 0) {
        lbl_802F281C = 1;
        DVDChangeDir(lbl_8015D364);
        fn_80017C10((char *)lbl_802F4214, 0);
        fn_80047AD8();
        DVDChangeDir(lbl_802F420C);
    }
    lbl_802F281E = 0;
    while (lbl_80211B80[0xA] != 0) {
        UpdatePads();
        fn_80098C14();
        fn_80098C10();
        switch (lbl_80211B80[0xA]) {
        case 3:
            if (lbl_802F2818 != fn_80070B68 && lbl_802F2818 != fn_80070B48) {
                lbl_802F2818 = fn_80070B68;
            }
            break;
        case 4:
            if (lbl_802F2818 != fn_80070A50 && lbl_802F2818 != fn_80070A2C) {
                lbl_802F2818 = fn_80070A50;
            }
            break;
        case 10:
            if (lbl_802F2818 != fn_800709B8 && lbl_802F2818 != fn_8007097C) {
                lbl_802F2818 = fn_800709B8;
            }
            break;
        case 11:
            if (lbl_802F2818 != fn_80070B0C && lbl_802F2818 != fn_80070AB8) {
                lbl_802F2818 = fn_80070B0C;
            }
            break;
        case 12:
            if (lbl_802F2818 != fn_800708FC && lbl_802F2818 != fn_80070878) {
                lbl_802F2818 = fn_800708FC;
            }
            break;
        case 13:
            if (lbl_802F2818 != fn_80070858 && lbl_802F2818 != fn_80070754) {
                lbl_802F2818 = fn_80070858;
            }
            break;
        default:
            lbl_802F2818 = fn_80070B68;
            lbl_80211B80[0xA] = 3;
            break;
        }
        fn_8007FF00();
        if (CheckDiscError() != 0) {
            fn_8005694C();
        } else {
            if (lbl_802F2818 != NULL) {
                lbl_802F2818();
            }
            StreamResumeAfterDiscError();
        }
        fn_8007FE34();
        if (fn_80057698() != 0) {
            lbl_80211B80[0xA] = 3;
        }
    }
    StreamStopAll();
    fn_800A107C();
    fn_800AA460();
    lbl_802F2818 = NULL;
    return 1;
}

void fn_80071018(s32 arg0, s32 arg1) {
    lbl_802659F4[arg0].unk64[arg1 >> 5] |= (1U << (arg1 & 0x1F));
    lbl_802659F4[arg0].unk6C[arg1 >> 5] |= (1U << (arg1 & 0x1F));
}

void fn_8007105C(s32 arg0, s32 arg1) {
    lbl_802659F4[arg0].unk64[arg1 >> 5] |= (1U << (arg1 & 0x1F));
}

s32 fn_80071094(s32 arg0, s32 arg1) {
    return (lbl_802659F4[arg0].unk64[arg1 >> 5] & (1U << (arg1 & 0x1F))) != 0;
}

void fn_800710D4(s32 arg0, s32 arg1) {
    lbl_802659F4[arg0].unk5C[arg1 >> 5] |= (1U << (arg1 & 0x1F));
}

s32 fn_8007110C(s32 arg0, s32 arg1) {
    return (lbl_802659F4[arg0].unk5C[arg1 >> 5] & (1U << (arg1 & 0x1F))) != 0;
}

void fn_8007114C(Obj_8007047C *o) {
    Work_8007047C *w = fn_800163DC(o);
    u8 m;

    w->unk284++;
    o->prev = o->pos;
    w->pos = o->pos;
    w->rot = o->rot;
    if (w->unk2A0 != 0) {
        w->unk2A0++;
        if (w->unk2A0 == 0x3B) {
            w->unk2A0 = 0;
        }
    }
    m = lbl_80211B80[0];
    if (((u8)(m - 2) > 1 && (u8)(m - 6) > 1 && m != 4) || o->unk48 == 0x3D || o->unk48 == 0x3E ||
        o->unk48 == 0x29) {
        fn_80076660(o, w);
        fn_8001DB5C(o, w);
        if (o->unkA8 != 0) {
            o->unk4A = 4;
        } else if (w->unk2E6 == 2) {
            o->unk4A = 2;
        } else {
            o->unk4A = 1;
        }
        fn_80019810(o);
        if (w->unk28A != 0 && w->unk28A != 0xFFFF) {
            w->unk28A--;
        }
        if (w->unk28C != 0 && w->unk28C != 0xFFFF) {
            w->unk28C--;
        }
        if (w->unk28E != 0 && w->unk28E != 0xFFFF) {
            w->unk28E--;
        }
        if (w->unk290 != 0 && w->unk290 != 0xFFFF) {
            w->unk290--;
        }
        if (w->unk294 != 0 && w->unk294 != 0xFFFF) {
            w->unk294--;
        }
        if (w->unk297 != 0) {
            if (++w->unk297 > 0xF) {
                w->unk297 = 0;
            }
        }
        if (w->unk2E4 != 0) {
            w->unk2E4--;
            if (w->unk2E4 != 0) {
                fn_8000EE50(o->unkA3, 1);
            } else {
                fn_8000EE50(o->unkA3, 0);
            }
        }
        if (w->unk2A4 != NULL && (w->unk2A4->unkA0 <= 0 || w->unk2A4->unk90 == 0)) {
            w->unk2A4 = NULL;
        }
        if (w->unk0 != 0xB && (o->unkB0 & 0x60000)) {
            o->pos = *fn_8000A8A4(o->unkA3);
        }
        fn_80074530(o, w);
        if (o->unk90 != 0) {
            fn_80076FB4(o, w);
            if (o->unkA8 == 0 && o->unkC4 != 2) {
                fn_80006D20(o);
            }
            fn_800A0C60(o, w);
            fn_80074278(o, w);
            if (o->unkA8 != 0) {
                o->pos = w->pos;
                o->rot = w->rot;
            }
            if (o->unkC4 == 2) {
                o->unk4A = 4;
            }
            if (o->unkA8 == 0) {
                fn_8000853C(o);
            }
        }
    }
}

void fn_800714C0(void) {
    s32 i;
    s32 j;
    u32 *tbl;
    u8 *p;
    u32 *q;
    u8 *def;
    u8 *b = lbl_802F2528->unk0;

    tbl = (u32 *)(b + 8);
    def = b + tbl[0];
    for (i = 0; i < 0x48; i++) {
        if (tbl[i] != 0) {
            p = lbl_802F2528->unk0 + tbl[i];
        } else {
            p = def;
        }
        q = (u32 *)(p + 8);
        for (j = 0; j < 0x15; j++) {
            lbl_802F2528[i].c[j] = p + q[j];
        }
    }
}

void fn_80071548(void) {
    u8 *p;

    for (p = lbl_80211C18 + 0x1A900; p != lbl_80211C18 + 0x1AB20; p += 0x110) {
        if (p[0x90] != 0) {
            if (lbl_80211B80[p[0xA3] + 0x10] == 0) {
                fn_80006174(p, 1, 1, 2, 0);
            } else {
                fn_80006174(p, 4, 1, 2, 0);
            }
        }
    }
}

const char lbl_802F420C[] = "../..";
const char lbl_802F4214[] = "sp.TEX";
