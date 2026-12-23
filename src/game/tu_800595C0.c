#include "types.h"


typedef struct {
    s32 timer;
    s16 state;
    s16 result;
    s32 unk8;
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 padF;
    u8 pad10[0x10];
} McTask;

typedef struct {
    s32 timer;
    s16 state;
    s16 result;
    s32 unk8;
    s16 unkC;
    s16 unkE;
    u8 unk10;
    u8 pad11;
    u8 unk12;
    u8 unk13;
    u8 pad14;
    u8 unk15;
    u8 pad16[0xA];
} McTask10;

typedef struct {
    s32 timer;
    s16 state;
    s16 result;
    u8 pad8[0x18];
} McTaskS;

typedef struct {
    s32 timer;
    s16 state;
    s16 result;
    s32 unk8;
    u16 unkC;
    s16 unkE;
    u16 unk10;
    u16 unk12;
    u8 pad14[0xC];
} McTask3;

typedef struct {
    s32 timer;
    s16 state;
    s16 result;
    s32 unk8;
    u16 unkC;
    s16 unkE;
    u16 unk10;
    u8 unk12;
    u8 unk13;
    u8 pad14[0xC];
} McTask3b;

typedef struct {
    s32 timer;
    s16 state;
    s16 result;
    s32 unk8;
    u16 unkC;
    s16 unkE;
    s16 unk10;
    u16 unk12;
    u8 pad14[0xC];
} McTask6;

typedef struct {
    s32 timer;
    s16 state;
    s16 result;
    s32 unk8;
    s16 unkC;
    s16 unkE;
    u16 unk10;
    s8 unk12;
    u8 unk13;
    u8 unk14;
    u8 pad15[7];
    s16 unk1C;
    s16 unk1E;
} McTask8;

typedef struct {
    s32 timer;
    s16 state;
    s16 result;
    u8 pad8[4];
    u16 unkC;
    s8 unkE;
    u8 unkF;
    s16 unk10;
    s16 unk12;
    u8 pad14[0xC];
} McTask4;

typedef struct {
    s32 timer;
    s16 state;
    s16 result;
    s32 unk8;
    s16 unkC;
    s16 unkE;
    u16 unk10;
    u8 unk12;
    u8 unk13;
    u8 pad14[0xC];
} McTask9;

typedef struct {
    u8 pad0[8];
    f32 unk8;
    u8 padC[0x14];
    McTask3 t1;
    McTask3 t2;
    McTask3b t3;
    McTask4 t4;
    McTask6 t5;
    McTask6 t6;
    McTask6 t7;
    McTask8 t8;
    McTask9 t9;
    McTask10 t10;
    McTask t11;
    u8 pad180[0x80];
} McGlobal;

extern McGlobal lbl_8025A220;

typedef struct {
    s32 unk0;
    s32 unk4;
} McPair32;


typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    u32 unk18;
    u16 unk1C;
    u8 pad1E[2];
    McPair32 pair;
} McSlot;

typedef struct {
    u8 b[0x80];
} McBlk80;

typedef struct {
    char name[0x14];
    s32 unk24;
    s32 unk28;
    u8 pad2C[4];
    u8 unk30;
    u8 unk31;
    u8 unk32;
    u8 unk33;
    s16 unk34;
    u8 unk36;
    u8 unk37;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    u8 unk44;
    u8 unk45;
    u8 unk46;
    u8 unk47;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    u8 unk64;
    u8 unk65;
    u8 unk66;
    u8 unk67;
    u8 unk68;
    u8 unk69;
    u8 unk6A;
    u8 unk6B;
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    u8 pad84[0xC];
} McHdr;

typedef struct {
    u8 unk0[0x6C];
    McHdr unk6C;
    u8 unkEC;
    u8 unkED;
    u8 padEE[2];
} McEnt;

typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    s16 unk14;
    s16 unk16;
    u16 unk18;
    u16 unk1A;
    u8 pad1C;
    u8 unk1D;
    u8 unk1E;
    u8 pad1F[0x41];
    McSlot slot[2];
    McEnt ent[8];
    u8 pad830[0x10];
} McCard;

extern McCard lbl_8025A420;

typedef struct {
    u8 pad0[0xA];
    s16 unkA;
    u8 padC[8];
} McProfEnt;

typedef struct {
    u8 pad0[0x10];
    char name[0x14];
    s32 unk24;
    s32 unk28;
    u8 unk2C;
    u8 pad2D;
    u8 unk2E;
    u8 unk2F;
    u16 unk30;
    u8 unk32;
    u8 unk33;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    u8 unk40;
    u8 pad41[2];
    u8 unk43;
    McProfEnt ent[0x9C];
} McProf;

typedef struct {
    s32 unk0[8];
    u8 pad20[0x4000];
    u8 unk4020[8][0x9C];
    McProf prof;
    u8 pad5174[0x55E0 - 0x5174];
    u8 unk55E0[0x27A4];
    u8 pad7D84[0x40];
    u8 unk7DC4[0x6C];
    u8 unk7E30[0xC090];
    McGlobal mc;
    McCard card;
} McGame;

typedef struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
} McBox;
typedef struct {
    u16 v[6];
} McPairs;
typedef struct {
    u16 v[8];
} McPairs8;
typedef struct {
    f32 x;
    f32 y;
    s32 z;
} McPos;
typedef struct {
    char c[0x11];
} McName;
typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    f32 h;
    u8 col[4][4];
    s32 pad24[3];
} McText;
typedef struct {
    u8 r, g, b, a;
} McColor;

const McColor lbl_802F4078 = {0xFF, 0xFF, 0xFF, 0xFF};
const McColor lbl_802F407C = {0xFF, 0xFF, 0xFF, 0xFF};
__declspec(section ".rodata") McName lbl_8015D0B8 = {0};
const McBox lbl_8015D0CC = {170.0f, 280.0f, 0.0f, 300.0f, 0.0f};
const McPairs lbl_8015D0E0 = {{0, 1, 2, 2, 3, 3}};
const McPos lbl_8015D0EC = {0.0f, 0.0f, 0};
const McText lbl_8015D0F8 = {0.0f, 0.0f, 0.0f, 24.0f, 24.0f, {{0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}}};
const McBox lbl_8015D128 = {141.0f, 0.0f, 259.0f, 0.0f, 0.0f};
const McBox lbl_8015D13C = {381.0f, 0.0f, 499.0f, 0.0f, 0.0f};
const McPos lbl_8015D150 = {0.0f, 0.0f, 0};
const McPairs8 lbl_8015D15C = {{0, 1, 2, 2, 3, 3, 7, 4}};
const McPos lbl_8015D16C = {0.0f, 0.0f, 0};
const McPos lbl_8015D178 = {164.0f, 250.0f, 0};
const McPos lbl_8015D184 = {476.0f, 250.0f, 0};
const McText lbl_8015D190 = {0.0f, 0.0f, 0.0f, 24.0f, 24.0f, {{0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}}};
const McBox lbl_8015D1C0 = {0};
const McBox lbl_8015D1D4 = {0};
const McBox lbl_8015D1E8 = {0};
const McBox lbl_8015D1FC = {0};
const McPos lbl_8015D210 = {0.0f, 0.0f, 0};
const char lbl_8015D21C[] = "RUNE2%1d.DAT";
const char lbl_8015D22C[] = "% 3d:%02d:%02d";
const char lbl_8015D23C[] = "%s %d/105";
const char lbl_8015D248[] = "RUNE?.DAT";
const char lbl_8015D254[] = "%1d.%s%3d:%02d:%02d";
const char lbl_8015D268[] = "RUNE\x87U \x83R\x83\x8B\x83" "e\x83\x93\x82\xCC\x8C\xAE\x82\xCC\x94\xE9\x96\xA7";

extern s32 lbl_80246360[8];
extern f32 fn_8004A8B0(char *, ...);
extern void fn_800B9F7C(McHdr *, McPos *);
extern void fn_800B918C(McHdr *, McPos *);
extern u8 lbl_80246380[];
extern char lbl_8024E0E4[];
extern u8 lbl_8024E190[];
extern u8 lbl_8024E220[];
extern u8 lbl_8024E124[];
extern int sprintf(char *, const char *, ...);
extern s32 fn_800D707C();
extern s32 fn_800D6C08(s16, char *, void *, void *);
extern u8 lbl_8024B940[];

void fn_80060A2C(s32 id, s32 full);
extern s32 fn_800D6D74(s16, char *);
extern s32 fn_800D6938();
extern void fn_800BEBE8(void);
extern s32 fn_800BEBD8(void);
extern s32 fn_800BEBC8(void);
extern s32 fn_800D6E50(s16);
extern void fn_800D67CC(s16, s32 *, s32 *);
extern void fn_80016D78(McBox *, s32);
extern s32 fn_800D676C(s32);
extern s32 fn_800D679C(s16);
extern u32 fn_800D673C(s16);
extern void fn_800D66E4(s32, void *);
extern s32 fn_800D7164(s16);
extern void fn_800BE894(u8, u16, s32, s32);
extern void fn_800BE5B4(u8, u16, s32, s32, s32);
extern void fn_800BE510(void);
extern void fn_800BEC7C(void);
extern void fn_800BE2CC(s32);
s32 fn_8005FECC(void);
void fn_8005D4B0(s32);
extern s32 fn_800D6AEC(s16, char *, void *, s32, void *, void *);
extern void fn_8009AB70(s32, s32, s32, s32);
s32 fn_8005FCC4(void);
s32 fn_8005D868(void);
s32 fn_8005D100(void);

typedef struct {
    u8 pad0[0x2E];
    u8 bannerFormat;
    u8 pad2F;
    u32 iconAddr;
    u16 iconFormat;
    u16 iconSpeed;
} McStat;

typedef struct {
    u8 pad0[0x6C];
    char *title;
    char *comment;
    u8 *banner;
    u8 *icon;
    void *data;
    u8 pad80[8];
    s32 size;
} McFile;

typedef struct {
    s32 unk0;
    u8 pad4[0xC];
    s32 unk10;
} McRes;

typedef struct {
    u8 pad0[0xC];
    McRes *unkC;
} McTex;

extern McTex *fn_8004C1AC(u16);
extern u8 lbl_80246380[];
extern char lbl_8024E0E4[];
void fn_80060248(s16 n, McFile *f, McStat *st);
extern u8 lbl_8024E190[];
s32 fn_8005FA24(void);
s32 fn_8005CE54(void);
typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} McPad;

extern McPad *fn_80005FB8(s32);
extern u16 fn_80016580(McPad *, s32);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800BB410(void);
extern void fn_800B9EDC(void);
extern void fn_800B90EC(void);
extern void StreamStopAll(void);
extern void fn_800B9C34(McHdr *);
extern void fn_800B8E84(McHdr *);
extern void fn_800B9C24(u8);
extern void fn_800B8E74(u8);
extern void GXDrawDone(void);
extern void VISetBlack(BOOL);
extern void VIFlush(void);
extern void VIWaitForRetrace(void);
extern void OSResetSystem(int, u32, BOOL);

s32 fn_800595C0(void) {
    char buf[0x20];
    McGlobal *g = &lbl_8025A220;
    s32 r;

    switch (g->t11.state) {
    case 0:
        g->t11.unkD = 0;
        if (lbl_8025A420.slot[g->t11.unkE].unk0 == 0) {
            g->t11.timer = 0;
            g->t11.state = 1;
        } else if (g->t11.unkE != 0) {
            g->t11.timer = 0;
            g->t11.state = 3;
        } else {
            g->t11.unkE++;
        }
        break;
    case 1:
        sprintf(buf, lbl_8015D21C, g->t11.unkD + 1);
        if (fn_800D707C(g->t11.unkE, buf, lbl_8024E124) == 0) {
            g->t11.state = 2;
            lbl_8025A220.t11.timer = 0;
        }
        break;
    case 2:
        r = fn_800D6938(g->t11.unkE);
        g->t11.unk8 = r;
        if (r == -1) {
            break;
        }
        if (r == 0) {
            if (*(u32 *)(lbl_8024E124 + 0x20) != 0) {
                g->t11.unkC = 1;
                g->t11.state = 3;
            lbl_8025A220.t11.timer = 0;
                return 0;
            }
            if (++g->t11.unkD < 8) {
                g->t11.state = 1;
            lbl_8025A220.t11.timer = 0;
                return 0;
            }
        }
        if (g->t11.unkE != 0) {
            g->t11.state = 3;
            lbl_8025A220.t11.timer = 0;
        } else {
            g->t11.state = 0;
            lbl_8025A220.t11.timer = 0;
        }
        g->t11.unkE++;
        break;
    case 3:
        if (g->t11.unkC != 0) {
            g->t11.result = 1;
        } else {
            g->t11.result = 3;
        }
        break;
    }
    return 0;
}


extern s32 lbl_802F2520;
__declspec(section ".sdata") u16 lbl_802F2510[2] = {0};
__declspec(section ".sdata") unsigned short lbl_802F2514[2] = {0};
__declspec(section ".sdata") s32 lbl_802F2518[2] = {0};
extern McPair32 lbl_8016CE98[];
extern void fn_800EFCA8(u8, u16, u16, s32, s64);
extern void *memset(void *, int, u32);
extern void fn_800BF72C(s32, s32);
extern void fn_800BF204(McPairs *, s32);
extern void fn_800BB4AC(McPos *);
typedef struct {
    u16 unk0;
    u16 unk2;
    s32 unk4;
    u16 unk8;
    u8 padA[2];
} McSaveEnt;
typedef struct {
    u8 pad0[0x42];
    u8 b80 : 1;
    u8 b40 : 1;
    u8 b20 : 1;
    u8 b10 : 1;
    u8 blo : 4;
    u8 pad43[0x1680 - 0x43];
} McOpt;
typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[8];
    McHdr unk10;
    McSaveEnt ent[300];
    u8 unkEA0[0x280];
    u8 unk1120;
    u8 unk1121;
    u8 unk1122;
    u8 pad1123;
    McOpt unk1124;
} McSave;
typedef struct {
    u8 pad0[8];
    u16 unk8;
    u16 unkA;
    s32 unkC;
    u16 unk10;
    u8 pad12[2];
} McDstEnt;
extern McSave lbl_8025AC60[];
extern McHdr lbl_802659F4[];
extern u8 lbl_80266704[];
extern u8 lbl_802F2810[4];
extern McDstEnt *fn_80067E80(u8, u16);
extern void *fn_8006A75C(u8, s32);
extern void fn_80067940(u8);
extern void fn_80098B94(s32);
extern u32 OSGetSoundMode(void);
extern void *memcpy(void *, const void *, u32);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern const char lbl_802F410C[];
extern void (*lbl_8016CED4[])(void);
extern s32 fn_800D6884(s32, void *, void *);
extern void fn_8001778C(void *, s32, s32);
extern void (*lbl_8016CEA8[])(void);

static inline void mcStartT1(McGlobal *g, u16 c, s16 e) {
    memset(&g->t1, 0, sizeof(McTask3));
    g->t1.unkC = c;
    g->t1.unkE = e;
}

static inline void mcSetState10(s16 st) {
    lbl_8025A220.t10.state = st;
    lbl_8025A220.t10.timer = 0;
}

static inline void mcSetMsg10(s16 m, s16 st) {
    lbl_8025A220.t10.unkC = m;
    lbl_8025A220.t10.state = st;
    lbl_8025A220.t10.timer = 0;
}

static inline void mcSetMsg10b(s16 m, s16 st) {
    McGlobal *g = &lbl_8025A220;
    g->t10.unkC = m;
    lbl_8025A220.t10.state = st;
    lbl_8025A220.t10.timer = 0;
}

s32 fn_800597CC(s32 n) {
    McGlobal *g = &lbl_8025A220;

    switch (lbl_8025A420.slot[n].unk4) {
    case 0:
        if (lbl_8025A420.slot[n].unk14 < 0x6000 || lbl_8025A420.slot[n].unk10 <= 0) {
            g->t10.unkC = n + 0xCC;
            lbl_8025A220.t10.state = 0xB;
            lbl_8025A220.t10.timer = 0;
            break;
        }
        if (lbl_8025A420.slot[n].unk18 != 1) {
            if (lbl_8025A420.slot[n].unk1C != 0) {
                g->t10.unkC = n + 0x9A;
                g->t10.state = 0xB;
                g->t10.timer = 0;
            } else {
                g->t10.unkC = n + 0xC2;
                g->t10.state = 0x15;
                g->t10.timer = 0;
            }
            break;
        }
        g->t10.unk15 = 1;
        return 1;
    case -163:
        g->t10.unkC = n + 0xC0;
        g->t10.state = 0xB;
        g->t10.timer = 0;
        break;
    case -5:
        g->t10.unkC = n + 0xC4;
        g->t10.state = 0xB;
        g->t10.timer = 0;
        break;
    case -6:
        if (lbl_8025A420.slot[n].unk1C != 0) {
            g->t10.unkC = n + 0xC4;
            g->t10.state = 0xB;
            g->t10.timer = 0;
        } else {
            g->t10.unkC = n + 0xC8;
            g->t10.state = 0x15;
            g->t10.timer = 0;
        }
        break;
    case -13:
        if (lbl_8025A420.slot[n].unk1C != 0) {
            g->t10.unkC = n + 0x9A;
            g->t10.state = 0xB;
            g->t10.timer = 0;
        } else {
            g->t10.unkC = n + 0xC2;
            g->t10.state = 0x15;
            g->t10.timer = 0;
        }
        break;
    case -2:
        g->t10.unkC = n + 0xC6;
        g->t10.state = 0xB;
        g->t10.timer = 0;
        break;
    case -1:
    case -3:
    default:
        return 1;
    }
    return 0;
}

#pragma push
#pragma optimization_level 4
s16 fn_800599C4(void) {
    McGlobal *g = &lbl_8025A220;
    s16 st = g->t10.state;
    s16 e;
    u16 c;
    u16 m;
    McTask3 *tk;

    if (st == 0xC) {
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            if (g->t10.unkE != 0) {
                g->t10.state = 9;
                lbl_8025A220.t10.timer = 0;
            } else {
                g->t10.unkE++;
                g->t10.state = 8;
                lbl_8025A220.t10.timer = 0;
            }
        }
    } else if (st == 0xE) {
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            g->t10.state = 0xA;
            lbl_8025A220.t10.timer = 0;
        }
    } else if (st == 0x10) {
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            switch (fn_800BEBC8()) {
            case 0:
                g->t10.state = 0;
                lbl_8025A220.t10.timer = 0;
                break;
            case 1:
                g->t10.state = 0x13;
                lbl_8025A220.t10.timer = 0;
                break;
            case 2:
                g->t10.unk10 = 1;
                g->t10.state = 0x19;
                lbl_8025A220.t10.timer = 0;
                break;
            }
        }
    } else if (st == 0x12) {
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            switch (fn_800BEBC8()) {
            case 0:
                g->t10.state = 0;
                lbl_8025A220.t10.timer = 0;
                break;
            case 1:
                g->t10.unk10 = 1;
                g->t10.state = 0x19;
                lbl_8025A220.t10.timer = 0;
                break;
            }
        }
    } else if (st == 0x14) {
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            switch (fn_800BEBC8()) {
            case 0:
                StreamStopAll();
                GXDrawDone();
                VISetBlack(TRUE);
                VIFlush();
                VIWaitForRetrace();
                OSResetSystem(1, 0x80000000, TRUE);
                break;
            case 1:
                g->t10.state = 0xF;
                lbl_8025A220.t10.timer = 0;
                break;
            }
        }
    } else if (st == 0x16) {
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            switch (fn_800BEBC8()) {
            case 0:
                    if (g->t10.unkE != 0) {
                        g->t10.state = 0xA;
                        lbl_8025A220.t10.timer = 0;
                    } else {
                        g->t10.unkE++;
                        g->t10.state = 8;
                        lbl_8025A220.t10.timer = 0;
                    }
                break;
            case 1:
                fn_800BE894(lbl_8025A420.unk1D, 0xD4, 1, 0);
                fn_800BE2CC(1);
                g->t10.state = 0x17;
                lbl_8025A220.t10.timer = 0;
                break;
            }
        }
    } else if (st == 0x17) {
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            switch (fn_800BEBC8()) {
            case 0:
                e = g->t10.unkE;
                c = lbl_8025A420.unk1A;
                m = e + 0xA0;
                g->t10.unkC = m;
                tk = (McTask3 *)&lbl_8025A220;
                memset(&tk[1], 0, sizeof(McTask3));
                tk[1].unkC = c;
                tk[1].unkE = e;
                fn_800BE5B4(lbl_8025A420.unk1D, m, 0, 0, 0);
                g->t10.state = 0x18;
                lbl_8025A220.t10.timer = 0;
                break;
            case 1:
                    if (g->t10.unkE != 0) {
                        g->t10.state = 0xA;
                        lbl_8025A220.t10.timer = 0;
                    } else {
                        g->t10.unkE++;
                        g->t10.state = 8;
                        lbl_8025A220.t10.timer = 0;
                    }
                break;
            }
        }
    } else if (st == 0x18) {
        if (g->t1.state == 5) {
            fn_800BEBE8();
            if (fn_800BEBD8() == 0xFFFF) {
                lbl_8025A220.t1.result = 3;
                g->t1.state = 6;
                lbl_8025A220.t1.timer = 0;
            }
        }
        switch (lbl_8025A220.t1.result) {
        case 2:
            break;
        case 1:
            lbl_8025A420.slot[g->t10.unkE].unk1C = 1;
            g->t10.state = 0;
            lbl_8025A220.t10.timer = 0;
            break;
        case 3:
                if (g->t10.unkE != 0) {
                    g->t10.state = 0xA;
                    lbl_8025A220.t10.timer = 0;
                } else {
                    g->t10.unkE++;
                    g->t10.state = 8;
                    lbl_8025A220.t10.timer = 0;
                }
            break;
        }
    }
    return lbl_8025A220.t10.result;
}

#pragma pop
typedef struct {
    s32 unk0;
    u16 unk4;
    s16 unk6;
    s8 unk8;
    u8 pad9;
    u8 unkA[2];
    u8 unkC;
    u8 unkD;
} McT10Sub;

s32 fn_80059ECC(void) {
    char buf[0x20];
    McGlobal *g = &lbl_8025A220;
    McT10Sub *p = (McT10Sub *)&g->t10.unk8;
    s32 ret = 0;
    s32 r;

    switch (g->t10.state) {
    case 0:
        p->unkD = 0;
        p->unkC = 0;
        p->unk6 = 0;
        p->unkA[1] = 0;
        p->unkA[0] = 0;
        g->t10.state = 1;
        g->t10.timer = 0;
        break;
    case 1:
        p->unkC = 0;
        if (lbl_8025A420.slot[p->unk6].unk0 == 0) {
            g->t10.timer = 0;
            g->t10.state = 2;
        } else if (p->unk6 != 0) {
            g->t10.timer = 0;
            g->t10.state = 4;
        } else {
            p->unk6++;
        }
        break;
    case 2:
        sprintf(buf, lbl_8015D21C, p->unkC + 1);
        if (fn_800D707C(p->unk6, buf, lbl_8024E124) == 0) {
            g->t10.state = 3;
            lbl_8025A220.t10.timer = 0;
        }
        break;
    case 3:
        r = fn_800D6938(p->unk6);
        p->unk0 = r;
        if (r == -1) {
            break;
        }
        if (r == 0) {
            if (*(u32 *)(lbl_8024E124 + 0x20) != 0) {
                p->unkA[p->unk6] |= 1 << p->unkC;
            }
            if (++p->unkC < 8) {
                g->t10.state = 2;
                lbl_8025A220.t10.timer = 0;
                return 0;
            }
        }
        if (p->unk6 != 0) {
            g->t10.state = 4;
            lbl_8025A220.t10.timer = 0;
            return 0;
        }
        p->unk6++;
        g->t10.state = 1;
        lbl_8025A220.t10.timer = 0;
        break;
    case 4:
        p->unk6 = 0;
        g->t10.state = 5;
        g->t10.timer = 0;
        break;
    case 5:
        if (fn_800D7164(p->unk6) == 0) {
            g->t10.state = 6;
            lbl_8025A220.t10.timer = 0;
        }
        break;
    case 6:
        lbl_8025A420.slot[p->unk6].unk4 = fn_800D6938(p->unk6);
        if (lbl_8025A420.slot[p->unk6].unk4 == -1) {
            break;
        }
        if (lbl_8025A420.slot[p->unk6].unk4 == 0) {
            lbl_8025A420.slot[p->unk6].unk10 = fn_800D676C(p->unk6);
            lbl_8025A420.slot[p->unk6].unk14 = fn_800D679C(p->unk6);
            lbl_8025A420.slot[p->unk6].unk18 = fn_800D673C(p->unk6);
            fn_800D66E4(p->unk6, &lbl_8025A420.slot[p->unk6].pair);
        }
        if (p->unk6 != 0) {
            g->t10.state = 7;
            lbl_8025A220.t10.timer = 0;
        } else {
            p->unk6++;
            g->t10.state = 5;
            lbl_8025A220.t10.timer = 0;
        }
        break;
    case 7:
        p->unk6 = 0;
        g->t10.state = 8;
        g->t10.timer = 0;
        break;
    case 8:
        if (fn_800597CC(p->unk6) != 0) {
            if (p->unk6 != 0) {
                g->t10.state = 9;
                lbl_8025A220.t10.timer = 0;
            } else if (p->unkD != 0) {
                g->t10.state = 9;
                lbl_8025A220.t10.timer = 0;
            } else {
                p->unk6++;
            }
        }
        break;
    case 9:
        if ((lbl_8025A420.slot[0].unk4 == -2 || lbl_8025A420.slot[0].unk4 == -3) &&
            (lbl_8025A420.slot[1].unk4 == -2 || lbl_8025A420.slot[1].unk4 == -3)) {
            p->unk4 = 0xB2;
            g->t10.state = 0xD;
            lbl_8025A220.t10.timer = 0;
        } else {
            g->t10.state = 0xA;
            lbl_8025A220.t10.timer = 0;
        }
        break;
    case 10:
        if (p->unkD != 0) {
            p->unk8 = 1;
            g->t10.state = 0x19;
            g->t10.timer = 0;
        } else if ((lbl_8025A420.slot[0].unk4 == 0 && (lbl_8025A420.slot[0].unk14 < 0x6000 || lbl_8025A420.slot[0].unk10 <= 0)) ||
                   (lbl_8025A420.slot[1].unk4 == 0 && (lbl_8025A420.slot[1].unk14 < 0x6000 || lbl_8025A420.slot[1].unk10 <= 0))) {
            g->t10.state = 0xF;
            lbl_8025A220.t10.timer = 0;
        } else {
            g->t10.state = 0x11;
            lbl_8025A220.t10.timer = 0;
        }
        break;
    case 11:
        fn_800BE894(lbl_8025A420.unk1D, p->unk4, 0, 0);
        g->t10.state = 0xC;
        ret = 1;
        lbl_8025A220.t10.timer = 0;
        break;
    case 12:
        ret = 1;
        break;
    case 13:
        fn_800BE894(lbl_8025A420.unk1D, p->unk4, 0, 0);
        g->t10.state = 0xE;
        ret = 1;
        lbl_8025A220.t10.timer = 0;
        break;
    case 14:
        ret = 1;
        break;
    case 15:
        fn_800BE5B4(lbl_8025A420.unk1D, 0xBC, 0xE4, 3, 0);
        g->t10.state = 0x10;
        ret = 1;
        lbl_8025A220.t10.timer = 0;
        break;
    case 17:
        fn_800BE5B4(lbl_8025A420.unk1D, 0xBC, 0xE2, 2, 0);
        g->t10.state = 0x12;
        ret = 1;
        lbl_8025A220.t10.timer = 0;
        break;
    case 16:
    case 18:
        ret = 1;
        break;
    case 19:
        fn_800BE894(lbl_8025A420.unk1D, 0xCF, 1, 0);
        g->t10.state = 0x14;
        ret = 1;
        lbl_8025A220.t10.timer = 0;
        break;
    case 20:
        ret = 1;
        break;
    case 21:
        fn_800BE5B4(lbl_8025A420.unk1D, p->unk4, 0xDC, 2, 0);
        g->t10.state = 0x16;
        ret = 1;
        lbl_8025A220.t10.timer = 0;
        break;
    case 22:
    case 23:
        ret = 1;
        if (lbl_8025A420.slot[p->unk6].unk0 != 0) {
            fn_800BE510();
            g->t10.state = 0xC;
            lbl_8025A220.t10.timer = 0;
        }
        break;
    case 24:
        if (fn_8005FECC() != 0) {
            lbl_8025A220.t10.timer++;
            return 1;
        }
        break;
    case 25:
        if (p->unk8 != 0) {
            g->t10.result = 1;
        } else {
            g->t10.result = 3;
        }
        break;
    }
    if (ret != 0) {
        fn_800BEC7C();
    }
    lbl_8025A220.t10.timer++;
    return ret;
}

s16 fn_8005A610(void) {
    McGlobal *g = &lbl_8025A220;
    s16 st = g->t9.state;

    if (st == 3) {
        switch (fn_8005FA24()) {
        case 2:
            break;
        case 1:
            if (!(lbl_8025A420.unk18 & 1)) {
                g->t9.state = 4;
                lbl_8025A220.t9.timer = 0;
            } else if (g->t9.unk13 == 0 && (lbl_8025A420.slot[g->t9.unkC].unk14 < 0x6000 || lbl_8025A420.slot[g->t9.unkC].unk10 == 0)) {
                g->t9.state = 10;
                lbl_8025A220.t9.timer = 0;
            } else {
                g->t9.state = 6;
                lbl_8025A220.t9.timer = 0;
            }
            break;
        case 3:
            g->t9.state = 14;
            lbl_8025A220.t9.timer = 0;
            break;
        }
    } else if (st == 5) {
        if (g->t5.state == 5) {
            fn_800BEBE8();
            if (fn_800BEBD8() == 0xFFFF) {
                lbl_8025A220.t5.result = 3;
                g->t5.state = 6;
                lbl_8025A220.t5.timer = 0;
            }
        }
        switch (lbl_8025A220.t5.result) {
        case 2:
            break;
        case 1:
            g->t9.unk12 = 1;
            g->t9.state = 14;
            lbl_8025A220.t9.timer = 0;
            break;
        case 3:
            g->t9.state = 14;
            lbl_8025A220.t9.timer = 0;
            break;
        }
    } else if (st == 7) {
        switch (fn_8005CE54()) {
        case 2:
            break;
        case 1:
            g->t9.unk12 = 1;
            g->t9.state = 14;
            lbl_8025A220.t9.timer = 0;
            break;
        case 3:
            g->t9.state = 14;
            lbl_8025A220.t9.timer = 0;
            break;
        }
    } else if (st == 9) {
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            g->t9.state = 14;
            lbl_8025A220.t9.timer = 0;
        }
    } else if (st == 11) {
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            switch (fn_800BEBC8()) {
            case 0:
                g->t9.state = 14;
                lbl_8025A220.t9.timer = 0;
                break;
            case 1:
                g->t9.state = 12;
                lbl_8025A220.t9.timer = 0;
                break;
            }
        }
    } else if (st == 13) {
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            switch (fn_800BEBC8()) {
            case 0:
                StreamStopAll();
                GXDrawDone();
                VISetBlack(TRUE);
                VIFlush();
                VIWaitForRetrace();
                OSResetSystem(1, 0x80000000, TRUE);
                break;
            case 1:
                g->t9.state = 10;
                lbl_8025A220.t9.timer = 0;
                break;
            }
        }
    }
    return lbl_8025A220.t9.result;
}

static inline BOOL mcIdle(void) {
    s32 r = fn_800BEBD8();

    if (r == 1 || r == 2) {
        return FALSE;
    }
    return TRUE;
}

static inline void mcDrawBar2(McBox b) {
    fn_8001778C((u8 *)&lbl_8025A420 + 0x30, 0, 0);
    fn_80016D78(&b, 0x2336);
}

static inline void mcDrawBar(McBox b) {
    fn_8001778C((u8 *)&lbl_8025A420 + 0x30, 0, 0);
    fn_80016D78(&b, 0x2336);
}

static inline void mcStartT2(McGlobal *g, u16 c, s16 e) {
    memset(&g->t2, 0, sizeof(McTask3));
    g->t2.unkC = c;
    g->t2.unkE = e;
}

static inline void mcStartT5(McGlobal *g, u16 c, s16 e, s16 f) {
    memset(&g->t5, 0, sizeof(McTask6));
    g->t5.unkC = c;
    g->t5.unkE = e;
    g->t5.unk10 = f;
    if (lbl_8025A420.unk18 & 0x10) {
        g->t5.unk12 = e + 0xAE + lbl_8025A420.unk1D * 2;
    } else {
        g->t5.unk12 = e + 0xBA;
    }
    fn_800BE5B4(lbl_8025A420.unk1D, g->t5.unk12, 0, 0, 0);
}

static inline void mcStartT6(McGlobal *g, u16 c, s16 e, s16 f) {
    memset(&g->t6, 0, sizeof(McTask6));
    g->t6.unkC = c;
    g->t6.unkE = e;
    g->t6.unk10 = f;
    if (lbl_8025A420.unk18 & 0x10) {
        g->t6.unk12 = e + 0xAA + lbl_8025A420.unk1D * 2;
    } else {
        g->t6.unk12 = e + 0xB8;
    }
    fn_80060248(f + 1, (McFile *)lbl_8024E190, (McStat *)lbl_8024E124);
    fn_800BE5B4(lbl_8025A420.unk1D, g->t6.unk12, 0, 0, 0);
}

s32 fn_8005A96C(void) {
    char buf[0x20];
    McGlobal *g = &lbl_8025A220;
    s32 ret = 0;
    s32 r;

    switch (g->t9.state) {
    case 0:
        sprintf(buf, lbl_8015D21C, g->t9.unkE + 1);
        if (fn_800D707C(g->t9.unkC, buf, lbl_8024E124) == 0) {
            g->t9.state = 1;
            lbl_8025A220.t9.timer = 0;
        }
        break;
    case 1:
        r = fn_800D6938(g->t9.unkC);
        g->t9.unk8 = r;
        if (r != -1 && r == 0) {
            if (*(u32 *)(lbl_8024E124 + 0x20) != 0) {
                g->t9.unk13 = 1;
            }
            g->t9.state = 2;
            lbl_8025A220.t9.timer = 0;
        }
        break;
    case 2:
        mcStartT2(g, lbl_8025A420.unk1A, g->t9.unkC);
        g->t9.state = 3;
        lbl_8025A220.t9.timer = 0;
        break;
    case 3:
        if (fn_8005FCC4() != 0) {
            lbl_8025A220.t9.timer++;
            return 1;
        }
        break;
    case 4:
        mcStartT5(g, lbl_8025A420.unk1A, g->t9.unkC, g->t9.unkE);
        g->t9.state = 5;
        lbl_8025A220.t9.timer = 0;
        break;
    case 5:
        if (fn_8005D868() != 0) {
            lbl_8025A220.t9.timer++;
            return 1;
        }
        break;
    case 6:
        mcStartT6(g, lbl_8025A420.unk1A, g->t9.unkC, g->t9.unkE);
        g->t9.state = 7;
        lbl_8025A220.t9.timer = 0;
        break;
    case 7:
        if (fn_8005D100() != 0) {
            lbl_8025A220.t9.timer++;
            return 1;
        }
        break;
    case 8:
        fn_800BE894(lbl_8025A420.unk1D, g->t9.unk10, 0, 0);
        g->t9.state = 9;
        ret = 1;
        lbl_8025A220.t9.timer = 0;
        break;
    case 9:
        ret = 1;
        break;
    case 10:
        fn_800BE5B4(lbl_8025A420.unk1D, g->t9.unkC + 0xCC, 0xDE, 2, 0);
        g->t9.state = 11;
        ret = 1;
        lbl_8025A220.t9.timer = 0;
        break;
    case 11:
        ret = 1;
        break;
    case 12:
        fn_800BE894(lbl_8025A420.unk1D, 0xCF, 1, 0);
        g->t9.state = 13;
        ret = 1;
        lbl_8025A220.t9.timer = 0;
        break;
    case 13:
        ret = 1;
        break;
    case 14:
        if (g->t9.unk12 != 0) {
            g->t9.result = 1;
        } else {
            g->t9.result = 3;
        }
        break;
    }
    if (ret != 0) {
        fn_800BEC7C();
    }
    lbl_8025A220.t9.timer++;
    return ret;
}

s16 fn_8005AD9C(void) {
    McGlobal *g = &lbl_8025A220;
    McPad *pad;
    u16 b;
    s16 e;

    switch (g->t8.state) {
    case 2:
        pad = fn_80005FB8(lbl_8025A420.unk1D);
        b = fn_80016580(pad, lbl_8025A420.unk1D);
        e = g->t8.unkE;
        if (b & 1) {
            if (e > 0) {
                g->t8.unkE = e - 1;
                fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
            } else {
                g->t8.unkE = 7;
                fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
            }
        } else if (b & 2) {
            if (e < 7) {
                g->t8.unkE = e + 1;
                fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
            } else {
                g->t8.unkE = 0;
                fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
            }
        }
        if (g->t8.unkE != e) {
            fn_800B9C34(&lbl_8025A420.ent[g->t8.unkE].unk6C);
            fn_800B8E84(&lbl_8025A420.ent[g->t8.unkE].unk6C);
            fn_800B9C24(lbl_8025A420.ent[g->t8.unkE].unkEC);
            fn_800B8E74(lbl_8025A420.ent[g->t8.unkE].unkEC);
        }
        if (pad->unkC & 0x100) {
            if (lbl_8025A420.unk18 & 1) {
                if (lbl_8025A420.ent[g->t8.unkE].unkED != 0) {
                    g->t8.unk10 = 0xB5;
                    g->t8.state = 0x11;
                    lbl_8025A220.t8.timer = 0;
                } else {
                    g->t8.state = 0xF;
                    lbl_8025A220.t8.timer = 0;
                }
                fn_8009AB70(0x27, 0x5A, 0x3F, 0);
            } else if (lbl_8025A420.ent[g->t8.unkE].unkEC != 0) {
                g->t8.state = 0xA;
                lbl_8025A220.t8.timer = 0;
                fn_8009AB70(0x27, 0x5A, 0x3F, 0);
            } else if (lbl_8025A420.ent[g->t8.unkE].unkED != 0) {
                g->t8.state = 0x15;
                lbl_8025A220.t8.timer = 0;
                fn_8009AB70(0x2D, 0x5A, 0x3F, 0);
            } else {
                fn_8009AB70(0x2D, 0x5A, 0x3F, 0);
            }
        } else if (pad->unkC & 0x200) {
            g->t8.state = 3;
            lbl_8025A220.t8.timer = 0;
            fn_800BF68C();
            fn_800BF164();
            fn_800BB410();
            fn_800B9EDC();
            fn_800B90EC();
            fn_8009AB70(0x26, 0x5A, 0x3F, 0);
        }
        break;
    case 5:
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            g->t8.state = 2;
            lbl_8025A220.t8.timer = 0;
        }
        break;
    case 7:
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            switch (fn_800BEBC8()) {
            case 0:
                g->t8.state = 2;
                lbl_8025A220.t8.timer = 0;
                break;
            case 1:
                g->t8.state = 8;
                lbl_8025A220.t8.timer = 0;
                break;
            }
        }
        break;
    case 9:
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            switch (fn_800BEBC8()) {
            case 0:
                StreamStopAll();
                GXDrawDone();
                VISetBlack(TRUE);
                VIFlush();
                VIWaitForRetrace();
                OSResetSystem(1, 0x80000000, TRUE);
                break;
            case 1:
                g->t8.state = 6;
                lbl_8025A220.t8.timer = 0;
                break;
            }
        }
        break;
    case 11:
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            switch (fn_800BEBC8()) {
            case 0:
                if (lbl_8025A420.unk18 & 2) {
                    g->t8.state = 0xE;
                    lbl_8025A220.t8.timer = 0;
                } else {
                    g->t8.state = 0xC;
                    lbl_8025A220.t8.timer = 0;
                }
                break;
            case 1:
                g->t8.state = 2;
                lbl_8025A220.t8.timer = 0;
                break;
            }
        }
        break;
    case 13:
        if (g->t5.state == 5) {
            fn_800BEBE8();
            if (fn_800BEBD8() == 0xFFFF) {
                lbl_8025A220.t5.result = 3;
                g->t5.state = 6;
                lbl_8025A220.t5.timer = 0;
            }
        }
        switch (lbl_8025A220.t5.result) {
        case 2:
            break;
        case 1:
            if (lbl_8025A420.unk18 & 0x20) {
                g->t8.unk14 = 1;
                g->t8.state = 3;
                lbl_8025A220.t8.timer = 0;
                fn_800BF68C();
                fn_800BF164();
                fn_800BB410();
                fn_800B9EDC();
                fn_800B90EC();
            } else {
                g->t8.state = 2;
                lbl_8025A220.t8.timer = 0;
            }
            break;
        case 3:
            g->t8.state = 2;
            lbl_8025A220.t8.timer = 0;
            break;
        }
        break;
    case 16:
        switch (fn_8005FA24()) {
        case 2:
            break;
        case 1:
            if (lbl_8025A420.slot[g->t8.unkC].unk14 < 0x6000 || lbl_8025A420.slot[g->t8.unkC].unk10 == 0) {
                g->t8.state = 6;
                lbl_8025A220.t8.timer = 0;
            } else {
                g->t8.unk10 = 0xB6;
                g->t8.state = 0x11;
                lbl_8025A220.t8.timer = 0;
            }
            break;
        case 3:
            g->t8.state = 2;
            lbl_8025A220.t8.timer = 0;
            break;
        }
        break;
    case 18:
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            switch (fn_800BEBC8()) {
            case 0:
                g->t8.state = 0x13;
                lbl_8025A220.t8.timer = 0;
                break;
            case 1:
                g->t8.state = 2;
                lbl_8025A220.t8.timer = 0;
                break;
            }
        }
        break;
    case 20:
        switch (fn_8005CE54()) {
        case 2:
            break;
        case 1:
            if (lbl_8025A420.unk18 & 0x20) {
                g->t8.unk14 = 1;
                g->t8.state = 3;
                lbl_8025A220.t8.timer = 0;
                fn_800BF68C();
                fn_800BF164();
                fn_800BB410();
                fn_800B9EDC();
                fn_800B90EC();
            } else {
                g->t8.state = 2;
                lbl_8025A220.t8.timer = 0;
            }
            break;
        case 3:
            g->t8.state = 2;
            lbl_8025A220.t8.timer = 0;
            break;
        }
        break;
    case 22:
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            switch (fn_800BEBC8()) {
            case 0:
                g->t8.state = 0x17;
                lbl_8025A220.t8.timer = 0;
                break;
            case 1:
                g->t8.state = 2;
                lbl_8025A220.t8.timer = 0;
                break;
            }
        }
        break;
    case 24:
        if (g->t7.state == 5) {
            fn_800BEBE8();
            if (fn_800BEBD8() == 0xFFFF) {
                lbl_8025A220.t7.result = 3;
                g->t7.state = 6;
                lbl_8025A220.t7.timer = 0;
            }
        }
        switch (lbl_8025A220.t7.result) {
        case 2:
            break;
        case 1:
            lbl_8025A420.ent[g->t8.unkE].unkEC = 0;
            lbl_8025A420.ent[g->t8.unkE].unkED = 0;
            g->t8.state = 2;
            lbl_8025A220.t8.timer = 0;
            break;
        case 3:
            g->t8.state = 2;
            lbl_8025A220.t8.timer = 0;
            break;
        }
        break;
    }
    return lbl_8025A220.t8.result;
}

/* C++ mode emits these at their definition, in this order (C defers them to first use). */
#pragma cplusplus on
s32 lbl_80246360[8];
u8 lbl_80246380[0x4000];
u8 lbl_8024A380[8][0x9C];
u8 lbl_8024A860[0x10E0];
u8 lbl_8024B940[0x27A4];
char lbl_8024E0E4[0x40];
u8 lbl_8024E124[0x6C];
u8 lbl_8024E190[0x90];
u8 lbl_8024E220[0xC000];
McGlobal lbl_8025A220;
McCard lbl_8025A420;
McSave lbl_8025AC60[0x4F48 / sizeof(McSave)];
#pragma cplusplus reset

extern void fn_800166C0(u8, s32, s32);
extern void fn_80016BFC(s32);
extern void fn_80016ED8(McBox *, McColor, u16, s32);
extern void fn_8004A9E0(McText *, char *, ...);
extern char *fn_8004C248(s32, s32);
extern void fn_8006727C(u8, u16, s32);
extern void fn_8007E45C(s32, s32);
extern void fn_800B9564(void);
extern void fn_800BA42C(void);
extern void fn_800BB3BC(McPos *);
extern void fn_800BB978(void);
extern void fn_800BF358(void);
extern void fn_800BF830(void);
extern u8 lbl_80211B80[];
s32 fn_8005C800(void);
s32 lbl_802F27F8[2];

static inline void mcStartT7(McGlobal *g, u16 c, s16 e, s16 f) {
    memset(&g->t7, 0, sizeof(McTask6));
    g->t7.unkC = c;
    g->t7.unkE = e;
    g->t7.unk10 = f;
    fn_800BE5B4(lbl_8025A420.unk1D, e + 0xCA, 0, 0, 0);
}

static inline void mcStartT2x(McGlobal *g, u16 c, s16 e) {
    McTask3 *tk = (McTask3 *)&lbl_8025A220 + 2;
    memset(&g->t2, 0, sizeof(McTask3));
    tk->unkC = c;
    tk->unkE = e;
}
static inline void mcStartT5x(McGlobal *g, u16 c, s16 e, s16 f) {
    McTask6 *tk = (McTask6 *)&lbl_8025A220 + 5;
    memset(&g->t5, 0, sizeof(McTask6));
    tk->unkC = c;
    tk->unkE = e;
    tk->unk10 = f;
    if (lbl_8025A420.unk18 & 0x10) {
        tk->unk12 = e + 0xAE + lbl_8025A420.unk1D * 2;
    } else {
        tk->unk12 = e + 0xBA;
    }
    fn_800BE5B4(lbl_8025A420.unk1D, tk->unk12, 0, 0, 0);
}
static inline void mcStartT6x(McGlobal *g, u16 c, s16 e, s16 f) {
    McTask6 *tk = (McTask6 *)&lbl_8025A220 + 6;
    memset(&g->t6, 0, sizeof(McTask6));
    tk->unkC = c;
    tk->unkE = e;
    tk->unk10 = f;
    if (lbl_8025A420.unk18 & 0x10) {
        tk->unk12 = e + 0xAA + lbl_8025A420.unk1D * 2;
    } else {
        tk->unk12 = e + 0xB8;
    }
    fn_80060248(f + 1, (McFile *)lbl_8024E190, (McStat *)lbl_8024E124);
    fn_800BE5B4(lbl_8025A420.unk1D, tk->unk12, 0, 0, 0);
}
static inline void mcStartT7x(McGlobal *g, u16 c, s16 e, s16 f) {
    McTask6 *tk = (McTask6 *)&lbl_8025A220 + 7;
    memset(&g->t7, 0, sizeof(McTask6));
    tk->unkC = c;
    tk->unkE = e;
    tk->unk10 = f;
    fn_800BE5B4(lbl_8025A420.unk1D, tk->unkE + 0xCA, 0, 0, 0);
}

static inline void mcSetPosT4(McPos *p, s16 x, s16 y) {
    *p = lbl_8015D0EC;
    p->x = x;
    p->y = y;
}
static inline void mcStartT4(McGlobal *g, s16 e) {
    McPairs pairs = lbl_8015D0E0;
    McPos pos;
    McTask4 *tk = (McTask4 *)&lbl_8025A220 + 4;

    memset(&g->t4, 0, sizeof(McTask4));
    tk->unkE = e;
    if (tk->unkE == 0) {
        tk->unk10 = 200;
        tk->unk12 = 200;
    } else {
        tk->unk10 = 440;
        tk->unk12 = 200;
    }
    if (lbl_8025A420.unk18 & 1) {
        fn_800BF72C(0xC, 0x1F);
    } else {
        fn_800BF72C(0xD, 0x21);
    }
    fn_800BF204(&pairs, 3);
    mcSetPosT4(&pos, tk->unk10, tk->unk12);
    fn_800BB4AC(&pos);
    lbl_802F2520 = 3;
}

static inline void mcClampSel(McGlobal *g, s32 e) {
    if (e < g->t8.unk12) { g->t8.unk12 = e; } else if (e >= g->t8.unk12 + 4) { g->t8.unk12 = e - 3; }
}

/* Per-site tk = (T *)&lbl + N in the mcStartT* inlines gives the orig mr copies; case 0 uses a temp (busy stays 0), case 6 sets busy. */
s32 fn_8005B610(void)
{
  McBox box;
  McGlobal *g = &lbl_8025A220;
  McGlobal *new_var7;
  char buf[0x80];
  s16 tgt;
  char tbuf[0x10];
  u8 *p;
  McBox box0;
  u16 k;
  u16 new_var;
  McBox box1;
  s32 doD100;
  s32 busy;
  u8 a;
  u32 h;
  McColor col = lbl_802F407C;
  McText t = lbl_8015D190;
  u8 new_var4;
  s32 div;
  char num[4];
  s32 ret;
  u32 m;
  McGlobal *new_var8;
  McPos pos2;
  s32 i;
  int new_var3;
  s32 doD868;
  McBox box2;
  s32 doFCC4;
  McTask8 new_var5;
  s32 doC800;
  f32 fade = 1.0f;
  McBox box3;
  s32 draw;
  u32 s;
  s16 new_var9;
  s32 info;
  doD100 = doD868 = doFCC4 = busy = doC800 = draw = info = ret = 0;
  if (lbl_8025A420.slot[g->t8.unkC].unk0 != 0)
  {
    g->t8.unk13 = 1;
  }
  switch (lbl_8025A220.t8.state)
  {
    case 0:
      {
      s32 e = g->t8.unkE;
      s32 u = g->t8.unk12;
      if (e < u) { g->t8.unk12 = e; } else if (e >= u + 4) { g->t8.unk12 = e - 3; }
      }
      lbl_8025A420.unk1E = 0;
      fn_800166C0(lbl_8025A420.unk1D, 10, 2);
      lbl_8025A220.t8.state = 1;
      lbl_8025A220.t8.timer = 0;
      break;

    case 1:
      if (((u32) lbl_8025A220.t8.timer) >= 10)
    {
      lbl_8025A220.t8.state = 2;
      lbl_8025A220.t8.timer = 0;
    }
      break;

    case 2:
      if (g->t8.unk13)
    {
      lbl_8025A220.t8.state = 3;
      lbl_8025A220.t8.timer = 0;
      fn_800BF68C();
      fn_800BF164();
      fn_800BB410();
      fn_800B9EDC();
      fn_800B90EC();
    }
      break;

    case 3:
      if (((u32) lbl_8025A220.t8.timer) >= 10)
    {
      lbl_8025A220.t8.state = 0x19;
      lbl_8025A220.t8.timer = 0;
    }
      break;

    case 4:
      fn_800BE894(lbl_8025A420.unk1D, g->t8.unk10, 0, 0);
      lbl_8025A220.t8.state = 5;
      busy = 1;
      lbl_8025A220.t8.timer = 0;
      break;

    case 5:
      busy = 1;
      break;

    case 6:
      fn_800BE5B4(lbl_8025A420.unk1D, g->t8.unkC + 0xCC, 0xDE, 2, 0);
      lbl_8025A220.t8.state = 7;
      busy = 1;
      lbl_8025A220.t8.timer = 0;
      break;

    case 7:
      busy = 1;
      if (g->t8.unk13)
    {
      fn_800BE510();
      lbl_8025A220.t8.state = 5;
      lbl_8025A220.t8.timer = 0;
    }
      break;

    case 8:
      fn_800BE894(lbl_8025A420.unk1D, 0xCF, 1, 0);
      lbl_8025A220.t8.state = 9;
      busy = 1;
      lbl_8025A220.t8.timer = 0;
      break;

    case 9:
      busy = 1;
      if (g->t8.unk13)
    {
      fn_800BE510();
      lbl_8025A220.t8.state = 5;
      lbl_8025A220.t8.timer = 0;
    }
      break;
      ;

    case 10:
      if (lbl_8025A420.unk18 & 2)
    {
      fn_800BE894(lbl_8025A420.unk1D, 0xB7, 1, 0);
    }
    else
      if ((lbl_80211B80[0xA] == 3) || (lbl_80211B80[0xA] == 10))
    {
      fn_800BE894(lbl_8025A420.unk1D, 0xB7, 1, 0);
    }
    else
    {
      fn_800BE894(lbl_8025A420.unk1D, 0xD0, 1, 0);
    }
      lbl_8025A220.t8.state = 0xB;
      busy = 1;
      lbl_8025A220.t8.timer = 0;
      break;

    case 11:
      busy = 1;
      if (g->t8.unk13)
    {
      fn_800BE510();
      lbl_8025A220.t8.state = 5;
      lbl_8025A220.t8.timer = 0;
    }
      break;

    case 12:
      mcStartT5x(&lbl_8025A220, lbl_8025A420.unk1A, g->t8.unkC, g->t8.unkE);
      lbl_8025A220.t8.state = 0xD;
      lbl_8025A220.t8.timer = 0;
      break;

    case 13:
      doD868 = 1;
      break;

    case 14:
      if (lbl_8025A420.unk18 & 0x20)
    {
      p = lbl_8024A380[g->t8.unkE];
      for (k = 0; k < 0x9C; k++, p++)
      {
        if ((*p) != 0)
        {
          fn_8006727C(0, k, *p);
        }
      }

      fn_8007E45C(0x18, 0x18);
      g->t8.unk14 = 1;
      lbl_8025A220.t8.state = 3;
      lbl_8025A220.t8.timer = 0;
      fn_800BF68C();
      fn_800BF164();
      fn_800BB410();
      fn_800B9EDC();
      fn_800B90EC();
    }
    else
    {
      lbl_8025A220.t8.state = 2;
      lbl_8025A220.t8.timer = 0;
    }
      break;

    case 15:
      mcStartT2x(&lbl_8025A220, lbl_8025A420.unk1A, g->t8.unkC);
      lbl_8025A220.t8.state = 0x10;
      lbl_8025A220.t8.timer = 0;
      break;

    case 16:
      doFCC4 = 1;
      break;

    case 17:
      fn_800BE894(lbl_8025A420.unk1D, g->t8.unk10, 1, 0);
      lbl_8025A220.t8.state = 0x12;
      busy = 1;
      lbl_8025A220.t8.timer = 0;
      break;

    case 18:
      busy = 1;
      if (g->t8.unk13)
    {
      fn_800BE510();
      lbl_8025A220.t8.state = 5;
      lbl_8025A220.t8.timer = 0;
    }
      break;

    case 19:
      mcStartT6x(&lbl_8025A220, lbl_8025A420.unk1A, g->t8.unkC, g->t8.unkE);
      lbl_8025A220.t8.state = 0x14;
      lbl_8025A220.t8.timer = 0;
      break;

    case 20:
      doD100 = 1;
      break;

    case 21:
      fn_800BE5B4(new_var4 = lbl_8025A420.unk1D, 0xCE, 0xE0, 2, 0);
      lbl_8025A220.t8.state = 0x16;
      busy = 1;
      lbl_8025A220.t8.timer = 0;
      break;

    case 22:
      busy = 1;
      if (g->t8.unk13)
    {
      fn_800BE510();
      lbl_8025A220.t8.state = 5;
      lbl_8025A220.t8.timer = 0;
    }
      break;

    case 23:
      mcStartT7x(&lbl_8025A220, lbl_8025A420.unk1A, g->t8.unkC, g->t8.unkE);
      lbl_8025A220.t8.state = 0x18;
      lbl_8025A220.t8.timer = 0;
      break;

    case 24:
      doC800 = 1;
      break;

    case 25:
      if (g->t8.unk14)
    {
      if (lbl_8025A420.unk1E)
      {
        lbl_8025A220.t8.result = 2;
      }
      else
      {
        lbl_8025A220.t8.result = 1;
      }
    }
    else
    {
      mcStartT4(&lbl_8025A220, g->t8.unkC);
    }
      break;

  }

  {
    tgt = (g->t8.unkE * 50) + 100;
    if (g->t8.unk1C < (tgt - 0x20))
    {
      g->t8.unk1C += 0x20;
    }
    else
      if (g->t8.unk1C > (tgt + 0x20))
    {
      g->t8.unk1C -= 0x20;
    }
    else
    {
      g->t8.unk1C = tgt;
    }
  }
  if (lbl_8025A220.t8.state == 1)
  {
    fade = ((f32) (lbl_8025A220.t8.timer & 0xFFFFFFFF)) / 10.0f;
  }
  else
    if (lbl_8025A220.t8.state == 3)
  {
    fade = ((f32) (((unsigned long) 10) - lbl_8025A220.t8.timer)) / 10.0f;
  }
  if ((lbl_8025A220.t8.state != 0) && (lbl_8025A220.t8.state != 0x19))
  {
    draw = 1;
    fn_80016BFC(128.0f * fade);
    if ((++lbl_802F27F8[0]) >= 12)
    {
      lbl_802F27F8[0] = 0;
    }
    for (i = 0; i < 8; i++)
    {
      col.a = (i == g->t8.unkE) ? 0xFF : 0x5C;

      if (lbl_8025A420.ent[i].unkEC)
      {
        if (lbl_8025A420.unk18 & 2)
        {
          box0 = lbl_8015D1C0;
          box0.unk0 = (i * 50) + 0x52;
          box0.unk4 = 100.0f - ((36.0f * fade) / 2);
          box0.unk8 = (i * 50) + 0x76;
          box0.unkC = 100.0f + ((36.0f * fade) / 2);
          box = box0;
          fn_80016ED8(&box, col, 0x1383 - ((lbl_802F27F8[0] / 3) / 2), 0);
        }
        else
          if ((lbl_802F27F8[0] / 3) < 3)
        {
          box1 = lbl_8015D1D4;
          box1.unk0 = (i * 50) + 0x52;
          box1.unk4 = 100.0f - ((36.0f * fade) / 2);
          box1.unk8 = (i * 50) + 0x76;
          box1.unkC = 100.0f + ((36.0f * fade) / 2);
          box = box1;
          fn_80016ED8(&box, col, 0x1386 - (lbl_802F27F8[0] / 3), 0);
        }
        else
        {
          box2 = lbl_8015D1E8;
          box2.unk0 = (i * 50) + 0x52;
          box2.unk4 = 100.0f - ((36.0f * fade) / 2);
          box2.unk8 = (i * 50) + 0x76;
          box2.unkC = 100.0f + ((36.0f * fade) / 2);
          box = box2;
          fn_80016ED8(&box, col, 0x1385, 0);
        }
      }
      else
      {
        box3 = lbl_8015D1FC;
        box3.unk0 = (i * 50) + 0x57;
        box3.unk4 = 100.0f - ((36.0f * fade) / 2);
        box3.unk8 = (i * 50) + 0x71;
        box3.unkC = 100.0f + ((36.0f * fade) / 2);
        box = box3;
        fn_80016ED8(&box, col, 0x1388, 0);
      }
    }

    for (i = 0; i < 8; i++)
    {
      sprintf(num, "%d", i + 1);
      a = 0x5C;
      t.x = (i * 50) + 100;
      t.y = 96.0f;
      if (i == g->t8.unkE)
      {
        a = 0xFF;
      }
      col.a = a;
      t.col[0][3] = (t.col[1][3] = (t.col[2][3] = (t.col[3][3] = a * fade)));
      fn_8004A9E0(&t, num);
    }

    t.col[0][3] = (t.col[1][3] = (t.col[2][3] = (t.col[3][3] = 255.0f * fade)));
    if (lbl_8025A420.ent[g->t8.unkE].unkEC)
    {
      div = 30;
      if (lbl_8025A420.unk18 & 2)
      {
        div = 60;
      }
      new_var3 = ((u32) lbl_8025A420.ent[g->t8.unkE].unk6C.unk28) / div;
      h = new_var3 / 3600;
      m = (new_var3 / 60) % 60;
      s = new_var3 % 60;
      if (((s32) h) > 999)
      {
        h = 999;
        m = 59;
        s = 59;
      }
      sprintf(tbuf, lbl_8015D22C, h, m, s);
      t.x = 100.0f;
      t.y = 120.0f;
      t.h = 24.0f;
      fn_8004A9E0(&t, tbuf);
      if (lbl_8025A420.unk18 & 2)
      {
        t.x = 100.0f;
        t.y = 170.0f;
        t.h = 24.0f;
        fn_8004A9E0(&t, lbl_8025A420.ent[g->t8.unkE].unk6C.name);
        t.y += 30.0f;
        sprintf(buf, lbl_8015D23C, fn_8004C248(0xF, 0x13), lbl_8025A420.ent[g->t8.unkE].unk6C.unk38);
        fn_8004A9E0(&t, buf);
        t.y += 30.0f;
        sprintf(buf, "%d %s", lbl_8025A420.ent[g->t8.unkE].unk6C.unk3C, fn_8004C248(0xF, 0x49));
        fn_8004A9E0(&t, buf);
      }
      else
      {
        info = 1;
      }
    }
    else
      if (lbl_8025A420.ent[g->t8.unkE].unkED)
    {
      t.x = 100.0f;
      t.y = 120.0f;
      t.h = 24.0f;
      fn_8004A9E0(&t, fn_8004C248(0x10, 0xBF));
    }
    else
    {
      t.x = 100.0f;
      t.y = 120.0f;
      t.h = 24.0f;
      fn_8004A9E0(&t, fn_8004C248(0x10, 0xBE));
    }
  }
  fn_800BF830();
  fn_800BF358();
  if (info)
  {
    fn_800BA42C();
    fn_800B9564();
  }
  if (doD100)
  {
    ret |= fn_8005D100();
  }
  if (doD868)
  {
    ret |= fn_8005D868();
  }
  if (doFCC4)
  {
    ret |= fn_8005FCC4();
  }
  if (doC800)
  {
    ret |= fn_8005C800();
  }
  if (busy)
  {
    fn_800BEC7C();
  }
  if ((draw && (!busy)) && (!ret))
  {
    pos2 = lbl_8015D210;
    pos2.x = g->t8.unk1C;
    new_var9 = g->t8.unk1E;
    pos2.y = new_var9;
    fn_800BB3BC(&pos2);
    fn_800BB978();
  }
  lbl_8025A220.t8.timer++;
  return busy | ret;
}

s16 fn_8005C788(void) {
    McGlobal *g = &lbl_8025A220;

    if (g->t7.state == 5) {
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            lbl_8025A220.t7.result = 3;
            g->t7.state = 6;
            lbl_8025A220.t7.timer = 0;
        }
    }
    return lbl_8025A220.t7.result;
}

s32 fn_8005C800(void) {
    char buf[0x20];
    McGlobal *g = &lbl_8025A220;
    s32 ret = 0;
    s32 draw = 0;
    s32 a;
    s32 b;
    McBox box;

    switch (g->t7.state) {
    case 0:
        ret = 1;
        if (mcIdle()) {
            g->t7.state = 1;
            lbl_8025A220.t7.timer = 0;
        }
        break;
    case 1:
        g->unk8 = 0.0f;
        ret = 1;
        sprintf(buf, lbl_8015D21C, g->t7.unk10 + 1);
        if (fn_800D6D74(g->t7.unkE, buf) == 0) {
            g->t7.state = 2;
            lbl_8025A220.t7.timer = 0;
        }
        break;
    case 2:
        g->t7.unk8 = fn_800D6938(g->t7.unkE);
        fn_800D67CC(g->t7.unkE, &a, &b);
        if (b == 0) {
            b = 1;
        }
        if (b != 0) {
            lbl_8025A220.unk8 = (f32)a / (f32)b;
        } else {
            lbl_8025A220.unk8 = 0.0f;
        }
        ret = 1;
        draw = 1;
        if (g->t7.unk8 != -1) {
            fn_800BE510();
            g->t7.state = 3;
            lbl_8025A220.t7.timer = 0;
        }
        break;
    case 3:
        ret = 1;
        if (mcIdle()) {
            switch (g->t7.unk8) {
            case -163:
                g->t7.unk12 = g->t7.unkE + 0xC0;
                break;
            case -6:
            case -5:
                g->t7.unk12 = g->t7.unkE + 0xC4;
                break;
            case -2:
                g->t7.unk12 = g->t7.unkE + 0xC6;
                break;
            case -13:
                g->t7.unk12 = g->t7.unkE + 0x9A;
                break;
            case -3:
                g->t7.unk12 = g->t7.unkE + 0x96;
                break;
            case -4:
                g->t7.unk12 = 0xBE;
            default:
                lbl_8025A220.t7.result = 1;
                g->t7.state = 6;
                lbl_8025A220.t7.timer = 0;
                goto end;
            }
            g->t7.state = 4;
            lbl_8025A220.t7.timer = 0;
        }
        break;
    case 4:
        fn_800BE894(lbl_8025A420.unk1D, g->t7.unk12, 0, 0);
        g->t7.state = 5;
        ret = 1;
        lbl_8025A220.t7.timer = 0;
        break;
    case 5:
        ret = 1;
        break;
    case 6:
        break;
    }
end:
    if (ret != 0) {
        fn_800BEC7C();
    }
    if (draw != 0) {
        f32 w = 300.0f * lbl_8025A220.unk8 + 170.0f;
        box = lbl_8015D0CC;
        box.unk8 = w;
        mcDrawBar(box);
    }
    return ret;
}

void fn_8005CBBC(s32 err)
{
  McGlobal *g = &lbl_8025A220;
  McEnt *ent = &lbl_8025A420.ent[g->t6.unk10];
  s32 id;
  if (err == 0)
  {

    if (!(lbl_8025A420.unk18 & 0x20))
    {
      memcpy(ent, lbl_8024E124, 0x6C);
      ent->unk6C = lbl_802659F4[lbl_8025A420.unk1D];
      ent->unkEC = 1;
      ent->unkED = 1;
    }
    id = lbl_8025A420.unk1D;
    lbl_802F2510[id] = g->t6.unkE;
    lbl_802F2514[id] = g->t6.unk10;
    *(s64 *)&lbl_8016CE98[id] = *(s64 *)&lbl_8025A420.slot[g->t6.unkE].pair;
    lbl_802F2518[id] = lbl_8025AC60[id].unk4;
    lbl_8025A220.t6.result = 1;
    lbl_8025A220.t6.state = 10;
    lbl_8025A220.t6.timer = 0;
    return;

  }
  switch (err)
  {
    case -4:
      g->t6.unk12 = 0xBE;
      break;

    case -160:
      g->t6.unk12 = 0xB4;
      break;

    case -161:
      g->t6.unk12 = 0xB3;
      break;

    case -163:
      g->t6.unk12 = g->t6.unkE + 0xC0;
      break;

    case -5:
      g->t6.unk12 = g->t6.unkE + 0xC4;
      break;

    case -6:
      if (lbl_8025A420.slot[g->t6.unkE].unk1C != 0)
    {
      g->t6.unk12 = g->t6.unkE + 0xC4;
      g->t6.state = 4;
      g->t6.timer = 0;
    }
    else
    {
      g->t6.unk12 = g->t6.unkE + 0xC8;
      g->t6.state = 6;
      g->t6.timer = 0;
    }
      return;

    case -2:
      g->t6.unk12 = g->t6.unkE + 0xC6;
      break;

    case -13:
      g->t6.unk12 = g->t6.unkE + 0x9A;
      break;

    default:
      g->t6.unk12 = g->t6.unkE + 0x96;
      break;

  }

  lbl_8025A220.t6.state = 4;
  lbl_8025A220.t6.timer = 0;
}


/* NONMATCHING: same memset-arg scheduling as fn_8005FA24 */
#pragma push
#pragma optimization_level 4
s32 fn_8005CE54(void) {
    McGlobal *g = &lbl_8025A220;
    s16 st = g->t6.state;
    s16 e;
    u16 c;
    u16 m;
    McTask3 *tk;

    if (st == 5) {
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            lbl_8025A220.t6.result = 3;
            g->t6.state = 10;
            lbl_8025A220.t6.timer = 0;
        }
    } else if (st == 7) {
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            switch (fn_800BEBC8()) {
            case 0:
                lbl_8025A220.t6.result = 3;
                g->t6.state = 10;
                lbl_8025A220.t6.timer = 0;
                break;
            case 1:
                fn_800BE894(lbl_8025A420.unk1D, 0xD4, 1, 0);
                fn_800BE2CC(1);
                g->t6.state = 8;
                lbl_8025A220.t6.timer = 0;
                break;
            }
        }
    } else if (st == 8) {
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            switch (fn_800BEBC8()) {
            case 0:
                e = g->t6.unkE;
                c = lbl_8025A420.unk1A;
                m = e + 0xA0;
                *(s16 *)&g->t6.unk12 = m;
                tk = (McTask3 *)&lbl_8025A220;
                memset(&tk[1], 0, sizeof(McTask3));
                tk[1].unkC = c;
                tk[1].unkE = e;
                fn_800BE5B4(lbl_8025A420.unk1D, m, 0, 0, 0);
                g->t6.state = 9;
                lbl_8025A220.t6.timer = 0;
                break;
            case 1:
                lbl_8025A220.t6.result = 3;
                g->t6.state = 10;
                lbl_8025A220.t6.timer = 0;
                break;
            }
        }
    } else if (st == 9) {
        if (g->t1.state == 5) {
            fn_800BEBE8();
            if (fn_800BEBD8() == 0xFFFF) {
                lbl_8025A220.t1.result = 3;
                g->t1.state = 6;
                lbl_8025A220.t1.timer = 0;
            }
        }
        switch (lbl_8025A220.t1.result) {
        case 2:
            break;
        case 1:
            lbl_8025A420.slot[g->t6.unkE].unk1C = 1;
            g->t6.state = 4;
            lbl_8025A220.t6.timer = 0;
            break;
        case 3:
            lbl_8025A220.t6.result = 3;
            g->t6.state = 10;
            lbl_8025A220.t6.timer = 0;
            break;
        }
    }
    return lbl_8025A220.t6.result;
}

#pragma pop

static inline void mcLoadSave(s32 id, s32 full) {
    McSave *sv = &lbl_8025AC60[id];
    McDstEnt *d = fn_80067E80(id, 0);
    s32 i;

    memcpy(&lbl_802659F4[id], &sv->unk10, 0x80);
    for (i = 0; i < 300; i++) {
        d->unk8 = sv->ent[i].unk0;
        d->unkA = sv->ent[i].unk2;
        d->unkC = sv->ent[i].unk4;
        d->unk10 = sv->ent[i].unk8;
        d++;
    }
    memcpy(fn_8006A75C(id, 0), sv->unkEA0, 0x280);
    if (full == 0) {
        if (sv->unk1120 == 2 && OSGetSoundMode() == 1) {
            lbl_802F2810[0] = 2;
            fn_80098B94(2);
        }
        lbl_802F2810[1] = sv->unk1121;
        lbl_802F2810[2] = sv->unk1122;
        memcpy(lbl_80266704, &sv->unk1124, 0x1680);
    }
    fn_80067940(lbl_8025A420.unk1D);
}

typedef struct {
    McPair32 pair;
    u8 pad8[0x20];
} McSlotP;
#define SLOTP(e) (((McSlotP *)&lbl_8025A420.slot[0].pair)[e].pair)

s32 fn_8005D100(void) {
    char buf[0x20];
    McGlobal *g = &lbl_8025A220;
    s32 ret = 0;
    s32 draw = 0;
    s32 a;
    s32 b;
    McBox box;

    switch (g->t6.state) {
    case 0:
        ret = 1;
        if (mcIdle()) {
            g->t6.state = 1;
            lbl_8025A220.t6.timer = 0;
        }
        break;
    case 1:
        g->unk8 = 0.0f;
        ret = 1;
        sprintf(buf, lbl_8015D21C, g->t6.unk10 + 1);
        if (fn_800D6C08(g->t6.unkE, buf, lbl_8024E190, lbl_8024E124) == 0) {
            g->t6.state = 2;
            lbl_8025A220.t6.timer = 0;
        }
        break;
    case 2:
        g->t6.unk8 = fn_800D6938(g->t6.unkE);
        fn_800D67CC(g->t6.unkE, &a, &b);
        if (b != 0) {
            lbl_8025A220.unk8 = (f32)a / (f32)b;
        } else {
            lbl_8025A220.unk8 = 0.0f;
        }
        ret = 1;
        draw = 1;
        if (g->t6.unk8 != -1) {
            if (g->t6.unk8 == 0) {
                fn_8009AB70(0x29, 0x5A, 0x3F, 0);
            }
            fn_800BE510();
            g->t6.state = 3;
            lbl_8025A220.t6.timer = 0;
        }
        break;
    case 3:
        ret = 1;
        if (mcIdle()) {
            fn_8005CBBC(g->t6.unk8);
        }
        break;
    case 4:
        fn_800BE894(lbl_8025A420.unk1D, g->t6.unk12, 0, 0);
        g->t6.state = 5;
        ret = 1;
        lbl_8025A220.t6.timer = 0;
        break;
    case 5:
        ret = 1;
        break;
    case 6:
        fn_800BE5B4(lbl_8025A420.unk1D, g->t6.unk12, 0xDC, 2, 0);
        g->t6.state = 7;
        ret = 1;
        lbl_8025A220.t6.timer = 0;
        break;
    case 7:
    case 8:
        ret = 1;
        if (lbl_8025A420.slot[g->t6.unkE].unk0 != 0) {
            fn_800BE510();
            g->t6.state = 5;
            lbl_8025A220.t6.timer = 0;
        }
        break;
    case 9:
        if (fn_8005FECC() != 0) {
            lbl_8025A220.t10.timer++;
            return 1;
        }
        break;
    case 10:
        break;
    }
    if (ret != 0) {
        fn_800BEC7C();
    }
    if (draw != 0) {
        f32 w = 300.0f * lbl_8025A220.unk8 + 170.0f;
        box = lbl_8015D0CC;
        box.unk8 = w;
        mcDrawBar(box);
    }
    return ret;
}

void fn_8005D4B0(s32 err)
{
  McGlobal *g = &lbl_8025A220;
  McCard *c = &lbl_8025A420;
  McSave *sv = &lbl_8025AC60[c->unk1D];
  u8 id;
  if (err == 0)
  {
    memcpy(sv, lbl_8024B940, 0x27A4);
    memcpy(&lbl_8025A420.ent[g->t5.unk10], lbl_8024E124, 0x6C);
    if (!(lbl_8025A420.unk18 & 0x80))
    {
      mcLoadSave(c->unk1D, lbl_8025A420.unk18 & 0x10);
    }
    id = c->unk1D;
    lbl_802F2510[id] = g->t5.unkE;
    lbl_802F2514[id] = g->t5.unk10;
    *(s64 *)&lbl_8016CE98[id] = *(s64 *)&SLOTP(g->t5.unkE);
    lbl_802F2518[id] = sv->unk4;
    if (lbl_8025A420.unk18 & 0x10)
      fn_800EFCA8(id, g->t5.unkE, g->t5.unk10, sv->unk4, *(s64 *)&SLOTP(g->t5.unkE));
    lbl_8025A420.unk1E = 1;
    lbl_8025A220.t5.result = 1;
    lbl_8025A220.t5.state = 6;
    lbl_8025A220.t5.timer = 0;
    return;
  }
  switch (err)
  {
    case -4:
      g->t5.unk12 = 0xBE;
      break;

    case -160:
      g->t5.unk12 = 0xB4;
      break;

    case -161:
      g->t5.unk12 = 0xB3;
      break;

    case -163:
      g->t5.unk12 = g->t5.unkE + 0xC0;
      break;

    case -6:

    case -5:
      g->t5.unk12 = g->t5.unkE + 0xC4;
      break;

    case -2:
      g->t5.unk12 = g->t5.unkE + 0xC6;
      break;

    case -13:
      g->t5.unk12 = g->t5.unkE + 0x9A;
      break;

    default:
      g->t5.unk12 = g->t5.unkE + 0x96;
      break;
      if (g->t5.unk10)
    {
    }

  }

  lbl_8025A220.t5.state = 4;
  lbl_8025A220.t5.timer = 0;
}

s16 fn_8005D7F0(void) {
    McGlobal *g = &lbl_8025A220;

    if (g->t5.state == 5) {
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            lbl_8025A220.t5.result = 3;
            g->t5.state = 6;
            lbl_8025A220.t5.timer = 0;
        }
    }
    return lbl_8025A220.t5.result;
}

/* body as inline; tk = (McTask6 *)&lbl + 5 in the caller gives the orig mr r29,r30 tk copy */
static inline void D868(McTask6 *tk, s32 *pret, s32 *pdraw, char *buf) {
    s32 b;
    s32 a;


    switch (lbl_8025A220.t5.state) {
    case 0:
        *pret = 1;
        if (mcIdle()) {
            lbl_8025A220.t5.state = 1;
            lbl_8025A220.t5.timer = 0;
        }
        break;
    case 1:
        lbl_8025A220.unk8 = 0.0f;
        *pret = 1;
        sprintf(buf, lbl_8015D21C, tk->unk10 + 1);
        if (fn_800D6AEC(tk->unkE, buf, lbl_8024B940, 0x27A4, lbl_8024E190, lbl_8024E124) == 0) {
            lbl_8025A220.t5.state = 2;
            lbl_8025A220.t5.timer = 0;
        }
        break;
    case 2:
        tk->unk8 = fn_800D6938(tk->unkE);
        fn_800D67CC(tk->unkE, &a, &b);
        if (b != 0) {
            {
                McGlobal *q = &lbl_8025A220;
                q->unk8 = (f32)a / (f32)b;
            }
        } else {
            lbl_8025A220.unk8 = 0.0f;
        }
        *pret = 1;
        *pdraw = 1;
        if (tk->unk8 != -1) {
            if (tk->unk8 == 0) {
                fn_8009AB70(0x29, 0x5A, 0x3F, 0);
            }
            fn_800BE510();
            lbl_8025A220.t5.state = 3;
            lbl_8025A220.t5.timer = 0;
        }
        break;
    case 3:
        *pret = 1;
        if (mcIdle()) {
            fn_8005D4B0(tk->unk8);
        }
        break;
    case 4:
        fn_800BE894(lbl_8025A420.unk1D, tk->unk12, 0, 0);
        lbl_8025A220.t5.state = 5;
        *pret = 1;
        lbl_8025A220.t5.timer = 0;
        break;
    case 5:
        *pret = 1;
        break;
    case 6:
        break;
    }
}

#pragma inline_max_size(10000)
s32 fn_8005D868(void) {
    char buf[0x20];
    McTask6 *tk;
    s32 ret;
    s32 draw;
    McBox box;

    ret = 0;
    draw = 0;
    tk = (McTask6 *)&lbl_8025A220 + 5;
    D868(tk, &ret, &draw, buf);
    if (ret != 0) {
        fn_800BEC7C();
    }
    if (draw != 0) {
        f32 w = 300.0f * lbl_8025A220.unk8 + 170.0f;
        box = lbl_8015D0CC;
        box.unk8 = w;
        mcDrawBar2(box);
    }
    return ret;
}





static inline void mcSelMove(McGlobal *g, u16 b) {
    s8 e = g->t4.unkE;
    if (b & 1) {
        if (e > 0) {
            g->t4.unkE = e - 1;
            fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
        }
    } else if (b & 2) {
        if (e < 1) {
            g->t4.unkE = e + 1;
            fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
        }
    }
}

/* NONMATCHING: regswap: slot lookup on unkE gets card base r3/e r4, orig r4/r3 */
static inline McSlot *mcSlotGet(McSlot *slot, s32 i) {
    return &slot[i];
}

s16 fn_8005DB30(void) {
    McGlobal *g = &lbl_8025A220;
    s16 st = g->t4.state;
    McPad *pad;
    u16 b;
    s32 r;
    s8 e;
    McSlot *slot;

    if (st == 9) {
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            g->t4.state = 2;
            lbl_8025A220.t4.timer = 0;
        }
    } else if (st == 2) {
        pad = fn_80005FB8(lbl_8025A420.unk1D);
        b = fn_80016580(pad, lbl_8025A420.unk1D);
        mcSelMove(g, b);
        if (pad->unkC & 0x100) {
            e = g->t4.unkE;
            slot = mcSlotGet(lbl_8025A420.slot, e);
            r = slot->unk0;
            if (r == 0) {
                g->t4.state = 4;
                lbl_8025A220.t4.timer = 0;
                fn_8009AB70(0x27, 0x5A, 0x3F, 0);
            } else {
                switch (r) {
                case -2:
                    g->t4.unkC = e + 0xC6;
                    g->t4.state = 8;
                    lbl_8025A220.t4.timer = 0;
                    fn_8009AB70(0x27, 0x5A, 0x3F, 0);
                    break;
                case -3:
                    g->t4.unkC = e + 0x98;
                    g->t4.state = 8;
                    lbl_8025A220.t4.timer = 0;
                    fn_8009AB70(0x27, 0x5A, 0x3F, 0);
                    break;
                default:
                    fn_8009AB70(0x2D, 0x5A, 0x3F, 0);
                    break;
                }
            }
        } else if (pad->unkC & 0x200) {
            g->t4.unkF = 0;
            g->t4.state = 3;
            lbl_8025A220.t4.timer = 0;
            fn_800BF68C();
            fn_800BF164();
            fn_800BB410();
            fn_800B9EDC();
            fn_800B90EC();
            fn_8009AB70(0x26, 0x5A, 0x3F, 0);
        }
    } else if (st == 5) {
        switch (fn_8005FA24()) {
        case 2:
            break;
        case 1:
            g->t4.state = 6;
            lbl_8025A220.t4.timer = 0;
            break;
        case 3:
            g->t4.state = 2;
            lbl_8025A220.t4.timer = 0;
            break;
        }
    } else if (st == 7) {
        if (g->t3.state == 9) {
            fn_800BEBE8();
            if (fn_800BEBD8() == 0xFFFF) {
                lbl_8025A220.t3.result = 3;
                g->t3.state = 0xE;
                lbl_8025A220.t3.timer = 0;
            }
        } else if (g->t3.state == 0xB) {
            fn_800BEBE8();
            if (fn_800BEBD8() == 0xFFFF) {
                switch (fn_800BEBC8()) {
                case 0:
                    lbl_8025A220.t3.result = 3;
                    g->t3.state = 0xE;
                    lbl_8025A220.t3.timer = 0;
                    break;
                case 1:
                    g->t3.state = 0xC;
                    lbl_8025A220.t3.timer = 0;
                    break;
                }
            }
        } else if (g->t3.state == 0xD) {
            fn_800BEBE8();
            if (fn_800BEBD8() == 0xFFFF) {
                switch (fn_800BEBC8()) {
                case 0:
                    StreamStopAll();
                    GXDrawDone();
                    VISetBlack(TRUE);
                    VIFlush();
                    VIWaitForRetrace();
                    OSResetSystem(1, 0x80000000, TRUE);
                    break;
                case 1:
                    g->t3.state = 0xA;
                    lbl_8025A220.t3.timer = 0;
                    break;
                }
            }
        }
        switch (lbl_8025A220.t3.result) {
        case 2:
            break;
        case 1:
            lbl_8025A420.unk16 = g->t4.unkE;
            g->t4.unkF = 1;
            g->t4.state = 3;
            lbl_8025A220.t4.timer = 0;
            fn_800BF68C();
            fn_800BF164();
            fn_800BB410();
            fn_800B9EDC();
            fn_800B90EC();
            break;
        case 3:
            g->t4.state = 2;
            lbl_8025A220.t4.timer = 0;
            break;
        }
    }
    return lbl_8025A220.t4.result;
}



static inline void mcStartT3(McGlobal *g, u16 c, s16 e) {
    memset(&g->t3, 0, sizeof(McTask3b));
    g->t3.unkC = c;
    g->t3.unkE = e;
    g->t3.unk10 = g->t3.unkE + 0xA6;
    fn_800BE5B4(lbl_8025A420.unk1D, g->t3.unk10, 0, 0, 0);
}

static inline void mcStartT8(McGlobal *g, s16 c, s16 e) {
    McPairs8 pairs = lbl_8015D15C;
    McPos pos;
    McPos pos2;
    McPos pos3;

    memset(&g->t8, 0, sizeof(McTask8));
    g->t8.unkC = c;
    g->t8.unkE = e;
    g->t8.unk1C = g->t8.unkE * 50 + 100;
    g->t8.unk1E = 100;
    if (lbl_8025A420.unk18 & 1) {
        fn_800BF72C(0xC, 0x20);
    } else {
        fn_800BF72C(0xD, 0x22);
    }
    if (lbl_8025A420.unk18 & 2) {
        fn_800BF204((McPairs *)&pairs, 3);
    } else {
        fn_800BF204((McPairs *)&pairs, 4);
    }
    pos = lbl_8015D16C;
    pos.x = g->t8.unk1C;
    pos.y = g->t8.unk1E;
    fn_800BB4AC(&pos);
    pos2 = lbl_8015D178;
    fn_800B9F7C(&lbl_8025A420.ent[g->t8.unkE].unk6C, &pos2);
    pos3 = lbl_8015D184;
    fn_800B918C(&lbl_8025A420.ent[g->t8.unkE].unk6C, &pos3);
    fn_800B9C24(lbl_8025A420.ent[g->t8.unkE].unkEC);
    fn_800B8E74(lbl_8025A420.ent[g->t8.unkE].unkEC);
}

s32 fn_8005F0D8(void);

static inline void mcSetPos(McPos *p, s16 x, s16 y) {
    *p = lbl_8015D16C;
    p->x = (f32)x;
    p->y = (f32)y;
}

static inline void mcStartT8Alt(McGlobal *g, s16 c, s16 e) {
    McPairs8 pairs = lbl_8015D15C;
    McPos pos;
    McPos pos2;
    McPos pos3;

    memset(&g->t8, 0, sizeof(McTask8));
    g->t8.unkC = c;
    g->t8.unkE = e;
    g->t8.unk1C = g->t8.unkE * 50 + 100;
    g->t8.unk1E = 100;
    if (lbl_8025A420.unk18 & 1) {
        fn_800BF72C(0xC, 0x20);
    } else {
        fn_800BF72C(0xD, 0x22);
    }
    if (lbl_8025A420.unk18 & 2) {
        fn_800BF204((McPairs *)&pairs, 3);
    } else {
        fn_800BF204((McPairs *)&pairs, 4);
    }
    mcSetPos(&pos, g->t8.unk1C, g->t8.unk1E);
    fn_800BB4AC(&pos);
    pos2 = lbl_8015D178;
    fn_800B9F7C(&lbl_8025A420.ent[g->t8.unkE].unk6C, &pos2);
    pos3 = lbl_8015D184;
    fn_800B918C(&lbl_8025A420.ent[g->t8.unkE].unk6C, &pos3);
    fn_800B9C24(lbl_8025A420.ent[g->t8.unkE].unkEC);
    fn_800B8E74(lbl_8025A420.ent[g->t8.unkE].unkEC);
}

s32 fn_8005F0D8(void);

static inline McPos *mcPos178(McPos *p) {
    *p = lbl_8015D178;
    return p;
}

static inline McPos *mcPos184(McPos *p) {
    *p = lbl_8015D184;
    return p;
}

static inline void mcStartT8AltP(McGlobal *g, s16 c, s16 *pe) {
    McPairs8 pairs = lbl_8015D15C;
    McPos pos;
    McPos pos2;
    McPos pos3;

    memset(&g->t8, 0, sizeof(McTask8));
    g->t8.unkC = c;
    g->t8.unkE = *pe;
    g->t8.unk1C = g->t8.unkE * 50 + 100;
    g->t8.unk1E = 100;
    if (lbl_8025A420.unk18 & 1) {
        fn_800BF72C(0xC, 0x20);
    } else {
        fn_800BF72C(0xD, 0x22);
    }
    if (lbl_8025A420.unk18 & 2) {
        fn_800BF204((McPairs *)&pairs, 3);
    } else {
        fn_800BF204((McPairs *)&pairs, 4);
    }
    mcSetPos(&pos, g->t8.unk1C, g->t8.unk1E);
    fn_800BB4AC(&pos);
    fn_800B9F7C(&lbl_8025A420.ent[g->t8.unkE].unk6C, mcPos178(&pos2));
    fn_800B918C(&lbl_8025A420.ent[g->t8.unkE].unk6C, mcPos184(&pos3));
    fn_800B9C24(lbl_8025A420.ent[g->t8.unkE].unkEC);
    fn_800B8E74(lbl_8025A420.ent[g->t8.unkE].unkEC);
}

static inline void mcSnapTarget(McGlobal *g) {
    s16 target = 0x1B8;

    if (g->t4.unkE == 0) {
        target = 0xC8;
    }
    if (g->t4.unk10 < target - 0x20) {
        g->t4.unk10 += 0x20;
    } else if (g->t4.unk10 > target + 0x20) {
        g->t4.unk10 -= 0x20;
    } else {
        g->t4.unk10 = target;
    }
}

static inline McPos *mcSetEpiloguePos(McPos *p, s16 x, s16 y) {
    *p = lbl_8015D150;
    p->x = (f32)x;
    p->y = (f32)y;
    return p;
}

static inline void mcDrawText4(McText *tp, char **ps, u8 a, f32 fade) {
    char *p = *ps;
    *ps = 0;
    tp->col[0][3] = (tp->col[1][3] = (tp->col[2][3] = (tp->col[3][3] = a * fade)));
    fn_8004A9E0(tp, p);
}
static f32 _sdata2_anchor_200(void) {
    return 200.0f;
}
s32 fn_8005DFB4(void)
{
  McGlobal *g = &lbl_8025A220;
  u8 *new_var;
  s32 doFCC4 = 0;
  s32 doF0D8 = 0;
  s32 draw = 0;
  s16 d;
  s16 e_t8;
  register s32 ret = 0;
  McColor col = lbl_802F4078;
  f32 fade = 1.0f;
  McText t = lbl_8015D0F8;
  s32 i;
  McPos pos;
  switch (g->t4.state)
  {
    case 0:
      fn_800166C0(lbl_8025A420.unk1D, 10, 2);
      g->t4.state = 1;
      lbl_8025A220.t4.timer = 0;
      break;

    case 1:
      if (((u32) g->t4.timer) >= 10)
    {
      g->t4.state = 2;
      g->t4.timer = 0;
    }
      break;

    case 2:
      lbl_8025A420.slot[1].unk1C = 0;
      lbl_8025A420.slot[0].unk1C = 0;
      break;

    case 3:
      if (((u32) g->t4.timer) >= 10)
    {
      g->t4.state = 10;
      g->t4.timer = 0;
    }
      break;

    case 4:
      mcStartT2(g, lbl_8025A420.unk1A, g->t4.unkE);
      g->t4.state = 5;
      lbl_8025A220.t4.timer = 0;
      break;

    case 5:
      doFCC4 = 1;
      break;

    case 6:
      mcStartT3(g, lbl_8025A420.unk1A, g->t4.unkE);
      for (i = 0; i < 8; i++)
    {
      lbl_80246360[i] = -1;
    }

      g->t4.state = 7;
      lbl_8025A220.t4.timer = 0;
      break;

    case 7:
      doF0D8 = 1;
      break;

    case 8:
      fn_800BE894(lbl_8025A420.unk1D, g->t4.unkC, 0, 0);
      g->t4.state = 9;
      ret = 1;
      lbl_8025A220.t4.timer = 0;
      break;

    case 9:
      ret = 1;
      break;

    case 10:
    {
      s8 e8;
      if (((s8) g->t4.unkF) != 0)
      {
        new_var = &lbl_8025A420.unk1D;
        d = (s16) (e8 = g->t4.unkE);
        if (*((s64 *) (&lbl_8025A420.slot[d].pair)) == *((s64 *) (&lbl_8016CE98[*new_var])))
        {
          e_t8 = ((u16 *) lbl_802F2514)[*new_var];
          mcStartT8AltP(g, d, &e_t8);
        }
        else
        {
          e_t8 = 0;
          mcStartT8AltP(g, d, &e_t8);
        }
        lbl_802F2520 = 7;
      }
      else
        if (lbl_8025A420.unk1E != 0)
      {
        g->t4.result = 2;
      }
      else
      {
        g->t4.result = 1;
      }
    }
      break;

  }

  mcSnapTarget(g);
  if (g->t4.state == 1)
  {
    fade = ((u32) lbl_8025A220.t4.timer) / 10.0f;
  }
  else
    if (g->t4.state == 3)
  {
    fade = ((u32) (10 - lbl_8025A220.t4.timer)) / 10.0f;
  }
  if ((g->t4.state != 0) && (g->t4.state != 10))
  {
    f32 h;
    f32 half;
    f32 top;
    f32 bot;
    McBox box;
    McBox box0;
    McBox box1;
    char *str;
    u8 a3;
    u8 a4;
    draw = 1;
    fn_80016BFC(255.0f * fade);
    half = 146.0f * fade;
    half *= 0.5f;
    top = 200.0f - half;
    bot = 200.0f + half;
    box0 = lbl_8015D128;
    box0.unk4 = top;
    box0.unkC = bot;
    box = box0;
    col.a = (lbl_8025A420.slot[0].unk0 == 0) ? (0xFF) : (0x80);
    fn_80016ED8(&box, col, 0x2B36, 0);
    box1 = lbl_8015D13C;
    box1.unk4 = top;
    box1.unkC = bot;
    box = box1;
    col.a = (lbl_8025A420.slot[1].unk0 == 0) ? (0xFF) : (0x80);
    fn_80016ED8(&box, col, 0x2B36, 0);
    str = fn_8004C248(5, 0x64);
    h = (t.h * fn_8004A8B0(str)) / 26.0f;
    a3 = 0x80;
    t.x = 200.0f - (0.5f * h);
    t.y = 273.0f + t.h;
    if (lbl_8025A420.slot[0].unk0 == 0)
    {
      a3 = 0xFF;
    }
    col.a = a3;
    mcDrawText4(&t, &str, a3, fade);
    str = fn_8004C248(5, 0x65);
    h = (t.h * fn_8004A8B0(str)) / 26.0f;
    a4 = 0x80;
    t.x = 440.0f - (0.5f * h);
    t.y = 273.0f + t.h;
    if (lbl_8025A420.slot[1].unk0 == 0)
    {
      a4 = 0xFF;
    }
    col.a = a4;
    mcDrawText4(&t, &str, a4, fade);
  }
  if (ret != 0)
  {
    fn_800BEC7C();
  }
  if (doFCC4 != 0)
  {
    ret |= fn_8005FCC4();
  }
  if (doF0D8 != 0)
  {
    ret |= fn_8005F0D8();
  }
  fn_800BF830();
  fn_800BF358();
  if ((draw != 0) && (ret == 0))
  {
    fn_800BB3BC(mcSetEpiloguePos(&pos, g->t4.unk10, g->t4.unk12));
    fn_800BB978();
  }
  lbl_8025A220.t4.timer++;
  return ret;
}





static inline BOOL mcAnyEnt(void) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (lbl_8025A420.ent[i].unkED != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

void fn_8005EA9C(s32 err) {
    McGlobal *g = &lbl_8025A220;

    switch (err) {
    case -163:
        g->t3.unk10 = g->t3.unkE + 0xC0;
        break;
    case -6:
    case -5:
        g->t3.unk10 = g->t3.unkE + 0xC4;
        break;
    case -2:
        g->t3.unk10 = g->t3.unkE + 0xC6;
        break;
    case -13:
        g->t3.unk10 = g->t3.unkE + 0x9A;
        break;
    case -3:
        g->t3.unk10 = g->t3.unkE + 0x96;
        break;
    default:
        if (!mcAnyEnt()) {
            if (lbl_8025A420.unk18 & 1) {
                if (lbl_8025A420.slot[g->t3.unkE].unk14 < 0x6000 || lbl_8025A420.slot[g->t3.unkE].unk10 < 1) {
                    g->t3.unk10 = g->t3.unkE + 0xCC;
                    lbl_8025A220.t3.state = 0xA;
                    lbl_8025A220.t3.timer = 0;
                    return;
                }
            } else {
                if (lbl_8025A420.unk18 & 2) {
                    g->t3.unk10 = g->t3.unkE + 0xD2;
                } else {
                    g->t3.unk10 = g->t3.unkE + 0xA8;
                }
                lbl_8025A220.t3.state = 8;
                lbl_8025A220.t3.timer = 0;
                return;
            }
        }
        lbl_8025A220.t3.result = 1;
        lbl_8025A220.t3.state = 0xE;
        lbl_8025A220.t3.timer = 0;
        return;
    }
    lbl_8025A220.t3.state = 8;
    lbl_8025A220.t3.timer = 0;
}

const char lbl_802F40EC[4] = "\x81\x5B";
const char lbl_802F40F0[4] = "\x81\x60";

void fn_8005EC5C(s32 err)
{
  char buf[0x20];
  McGlobal *g = &lbl_8025A220;
  McCard *c;
  McEnt *ent = &(&lbl_8025A420)->ent[g->t3.unk12];
  char *d;
  u8 (*tbl)[0x9C];
  char *s;
  McProf *p;
  u8 *b;
  u8 *end;
  McProfEnt *e;
  long long new_var2;
  s32 v;
  u32 n;
  switch (err)
  {
    case 0:
      memset(&ent->unk6C, 0, 0x80);
      s = ((McProf *) lbl_8024A860)->name;
      memset(buf, 0, 0x20);
      d = buf;
      while ((*s) != 0)
    {
      if (((*s) == (-0x7E)) || ((*s) == (-0x7D)))
      {
        d[0] = s[0];
        d[1] = s[1];
        s += 2;
        d += 2;
      }
      else
        if ((*s) == '~')
      {
        strcat(d, lbl_802F40EC);
        s++;
        d += 2;
      }
      else
        if ((*s) == '^')
      {
        strcat(d, lbl_802F40F0);
        s++;
        d += 2;
      }
      else
      {
        *d = *s;
        s++;
        d++;
      }
    }

      tbl = lbl_8024A380;
      strcpy(ent->unk6C.name, buf);
      p = (McProf *) lbl_8024A860;
      ent->unk6C.unk24 = p->unk24;
      new_var2 = p->unk30;
      ent->unk6C.unk28 = p->unk28;
      ent->unk6C.unk30 = p->unk2C;
      ent->unk6C.unk31 = p->unk33;
      ent->unk6C.unk32 = p->unk2E;
      ent->unk6C.unk33 = p->unk2F;
      ent->unk6C.unk34 = new_var2;
      ent->unk6C.unk36 = p->unk32;
      ent->unk6C.unk37 = p->unk43;
      ent->unk6C.unk38 = p->unk34;
      ent->unk6C.unk3C = p->unk38;
      ent->unk6C.unk40 = p->unk3C;
      ent->unk6C.unk44 = p->unk40;
      ent->unk6C.unk38 = 0;
      ent->unk6C.unk3C = 0;
      b = tbl[g->t3.unk12];
      end = tbl[g->t3.unk12 + 1];
      for (e = p->ent; b < end; b++, e++)
    {
      v = e->unkA;
      *b = v;
      if (v != 0)
      {
        ent->unk6C.unk38++;
        ent->unk6C.unk3C += v;
      }
    }

      ent->unkEC = 1;
      ent->unkED = 1;
      break;

    case -4:
      memset(ent, 0, 0xF0);
      break;

    case -160:
      memset(ent, 0, 0xF0);
      ent->unkED = 1;
      break;

    default:
      fn_800BE510();
      lbl_8025A220.t3.state = 3;
      lbl_8025A220.t3.timer = 0;
      return;

  }

  n = ++g->t3.unk12;
  if ((n >= g->t3.unk13) || (lbl_80246360[n] == (-1)))
  {
    while (g->t3.unk12 < 8)
    {
      memset(&lbl_8025A420.ent[g->t3.unk12], 0, 0xF0);
      g->t3.unk12++;
    }
    lbl_8025A220.unk8 = 1.0f;
    fn_800BE510();
    lbl_8025A220.t3.state = 3;
    lbl_8025A220.t3.timer = 0;
  }
  else
  {
    lbl_8025A220.t3.state = 6;
    lbl_8025A220.t3.timer = 0;
  }
}

s16 fn_8005EF68(void) {
    if (lbl_8025A220.t3.state == 9) {
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            lbl_8025A220.t3.result = 3;
            lbl_8025A220.t3.state = 0xE;
            lbl_8025A220.t3.timer = 0;
        }
    } else if (lbl_8025A220.t3.state == 0xB) {
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            switch (fn_800BEBC8()) {
            case 0:
                lbl_8025A220.t3.result = 3;
                lbl_8025A220.t3.state = 0xE;
                lbl_8025A220.t3.timer = 0;
                break;
            case 1:
                lbl_8025A220.t3.state = 0xC;
                lbl_8025A220.t3.timer = 0;
                break;
            }
        }
    } else if (lbl_8025A220.t3.state == 0xD) {
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            switch (fn_800BEBC8()) {
            case 0:
                StreamStopAll();
                GXDrawDone();
                VISetBlack(TRUE);
                VIFlush();
                VIWaitForRetrace();
                OSResetSystem(1, 0x80000000, TRUE);
                break;
            case 1:
                lbl_8025A220.t3.state = 0xA;
                lbl_8025A220.t3.timer = 0;
                break;
            }
        }
    }
    return lbl_8025A220.t3.result;
}

extern s32 fn_800D6EE4(s16, const char *, s32 *, s32, s32, const char *, const char *);
extern s32 fn_800D6A08(s16, s32, void *, s32, void *, void *);

/* MATCHED: body as inline, tk = (McTask3b *)&lbl + 3 from the caller; ret/draw/i/k via caller pointers */
static inline void F0D8(McTask3b *tk, s32 *pret, s32 *pdraw, char *buf, s32 *pi, u32 *pk) {
    s32 b;
    s32 a;
    McEnt *ent;

    switch (lbl_8025A220.t3.state) {
    case 0:
        *pret = 1;
        if (mcIdle()) {
            if (lbl_8025A420.unk18 & 2) {
                lbl_8025A220.t3.state = 4;
                lbl_8025A220.t3.timer = 0;
            } else {
                lbl_8025A220.t3.state = 1;
                lbl_8025A220.t3.timer = 0;
            }
        }
        break;
    case 4:
        lbl_8025A220.unk8 = 0.2f;
        *pret = 1;
        *pdraw = 1;
        if (fn_800D6EE4(tk->unkE, lbl_8015D248, lbl_80246360, 0x10, 0, "GRNJ", "CQ") == 0) {
            for (tk->unk13 = 0; tk->unk13 < 8; tk->unk13++) {
                if (lbl_80246360[tk->unk13] == -1) {
                    break;
                }
            }
            if (tk->unk13 != 0) {
                lbl_8025A220.t3.state = 6;
                lbl_8025A220.t3.timer = 0;
            } else {
                lbl_8025A220.unk8 = 1.0f;
                fn_800BE510();
                lbl_8025A220.t3.state = 3;
                lbl_8025A220.t3.timer = 0;
                for (*pi = 0; *pi < 8; (*pi)++) {
                    memset(&lbl_8025A420.ent[*pi], 0, sizeof(McEnt));
                }
            }
        }
        break;
    case 6:
        *pret = 1;
        *pdraw = 1;
        lbl_8025A220.unk8 = 0.8f * ((f32)tk->unk12 / (f32)tk->unk13) + 0.2f;
        if (fn_800D6A08(tk->unkE, lbl_80246360[tk->unk12], lbl_8024A860, 0xC74, lbl_8024E190, &lbl_8025A420.ent[tk->unk12]) == 0) {
            lbl_8025A220.t3.state = 7;
            lbl_8025A220.t3.timer = 0;
        }
        break;
    case 7:
        tk->unk8 = fn_800D6938(tk->unkE);
        fn_800D67CC(tk->unkE, &a, &b);
        if (b == 0) {
            b = 1;
        }
        *pret = 1;
        *pdraw = 1;
        {
            McGlobal *q = &lbl_8025A220;
            q->unk8 = 0.8f * ((f32)a / (f32)b / 8 + (f32)tk->unk12 / (f32)tk->unk13) + 0.2f;
        }
        if (tk->unk8 != -1) {
            fn_8005EC5C(tk->unk8);
        }
        break;
    case 1:
        *pret = 1;
        *pdraw = 1;
        lbl_8025A220.unk8 = (f32)tk->unk12 / 8;
        sprintf(buf, lbl_8015D21C, tk->unk12 + 1);
        if (fn_800D6AEC(tk->unkE, buf, lbl_8024B940, 0x90, lbl_8024E190, &lbl_8025A420.ent[tk->unk12]) == 0) {
            lbl_8025A220.t3.state = 2;
            lbl_8025A220.t3.timer = 0;
        }
        break;
    case 2:
        tk->unk8 = fn_800D6938(tk->unkE);
        fn_800D67CC(tk->unkE, &a, &b);
        if (b == 0) {
            b = 1;
        }
        *pk = tk->unk12;
        *pret = 1;
        *pdraw = 1;
        lbl_8025A220.unk8 = (f32)*pk / 8 + (f32)a / (f32)b / 8;
        if (tk->unk8 != -1) {
            u32 j1 = *pk;
            *pk = 0;
            {
                u32 j2 = j1;
                j1 = 0;
                ent = &lbl_8025A420.ent[j2];
            }
            switch (tk->unk8) {
            case 0:
                ent->unk6C = ((McSave *)lbl_8024B940)->unk10;
                ent->unkEC = 1;
                ent->unkED = 1;
                break;
            case -4:
                memset(ent, 0, sizeof(McEnt));
                break;
            case -160:
                memset(ent, 0, sizeof(McEnt));
                ent->unkED = 1;
                break;
            default:
                fn_800BE510();
                lbl_8025A220.t3.state = 3;
                lbl_8025A220.t3.timer = 0;
                goto end;
            }
            if (++tk->unk12 >= 8) {
                lbl_8025A220.unk8 = 1.0f;
                fn_800BE510();
                lbl_8025A220.t3.state = 3;
                lbl_8025A220.t3.timer = 0;
            } else {
                lbl_8025A220.t3.state = 1;
                lbl_8025A220.t3.timer = 0;
            }
        }
        break;
    case 3:
        *pret = 1;
        if (mcIdle()) {
            fn_8005EA9C(tk->unk8);
        }
        break;
    case 8:
        fn_800BE894(lbl_8025A420.unk1D, tk->unk10, 0, 0);
        lbl_8025A220.t3.state = 9;
        *pret = 1;
        lbl_8025A220.t3.timer = 0;
        break;
    case 9:
        *pret = 1;
        break;
    case 10:
        fn_800BE5B4(lbl_8025A420.unk1D, tk->unkE + 0xCC, 0xDE, 2, 0);
        lbl_8025A220.t3.state = 0xB;
        *pret = 1;
        lbl_8025A220.t3.timer = 0;
        break;
    case 11:
        *pret = 1;
        break;
    case 12:
        fn_800BE894(lbl_8025A420.unk1D, 0xCF, 1, 0);
        lbl_8025A220.t3.state = 0xD;
        *pret = 1;
        lbl_8025A220.t3.timer = 0;
        break;
    case 13:
        *pret = 1;
        break;
    case 14:
        break;
    }
end:;
}

#pragma inline_max_size(10000)
s32 fn_8005F0D8(void) {
    char buf[0x20];
    McTask3b *tk;
    s32 ret = 0;
    s32 draw = 0;
    McBox box;
    s32 i;
    u32 k0;
    tk = (McTask3b *)&lbl_8025A220 + 3;
    F0D8(tk, &ret, &draw, buf, &i, &k0);
    if (ret != 0) {
        fn_800BEC7C();
    }
    if (draw != 0) {
        f32 w = 300.0f * lbl_8025A220.unk8 + 170.0f;
        box = lbl_8015D0CC;
        box.unk8 = w;
        mcDrawBar(box);
    }
    return ret;
}

void fn_8005F7C8(s32 err) {
    McGlobal *g = &lbl_8025A220;
    s16 idx = g->t2.unkE;
    McSlot *sl = &lbl_8025A420.slot[idx];

    switch (err) {
    case 0:
        sl->unk10 = fn_800D676C(idx);
        sl->unk14 = fn_800D679C(g->t2.unkE);
        sl->unk18 = fn_800D673C(g->t2.unkE);
        fn_800D66E4(g->t2.unkE, &sl->pair);
        if (sl->unk18 == 1) {
            lbl_8025A220.t2.result = 1;
            lbl_8025A220.t2.state = 8;
            lbl_8025A220.t2.timer = 0;
        } else if (sl->unk1C != 0) {
            g->t2.unk10 = g->t2.unkE + 0x9A;
            lbl_8025A220.t2.state = 2;
            lbl_8025A220.t2.timer = 0;
        } else {
            g->t2.unk10 = g->t2.unkE + 0xC2;
            lbl_8025A220.t2.state = 4;
            lbl_8025A220.t2.timer = 0;
        }
        break;
    case -163:
        g->t2.unk10 = idx + 0xC0;
        lbl_8025A220.t2.state = 2;
        lbl_8025A220.t2.timer = 0;
        break;
    case -5:
        g->t2.unk10 = idx + 0xC4;
        lbl_8025A220.t2.state = 2;
        lbl_8025A220.t2.timer = 0;
        break;
    case -6:
        if (sl->unk1C != 0) {
            g->t2.unk10 = idx + 0xC4;
            lbl_8025A220.t2.state = 2;
            lbl_8025A220.t2.timer = 0;
        } else {
            g->t2.unk10 = idx + 0xC8;
            lbl_8025A220.t2.state = 4;
            lbl_8025A220.t2.timer = 0;
        }
        break;
    case -13:
        if (sl->unk1C != 0) {
            g->t2.unk10 = idx + 0x9A;
            lbl_8025A220.t2.state = 2;
            lbl_8025A220.t2.timer = 0;
        } else {
            g->t2.unk10 = idx + 0xC2;
            lbl_8025A220.t2.state = 4;
            lbl_8025A220.t2.timer = 0;
        }
        break;
    case -2:
        g->t2.unk10 = idx + 0xC6;
        lbl_8025A220.t2.state = 2;
        lbl_8025A220.t2.timer = 0;
        break;
    case -1:
    case -3:
    default:
        g->t2.unk10 = idx + 0x96;
        lbl_8025A220.t2.state = 2;
        lbl_8025A220.t2.timer = 0;
        break;
    }
}


/* NONMATCHING: orig keeps a 2nd lbl_8025A220 base (r30) across memset -> stmw r27; regalloc */
#pragma push
#pragma optimization_level 4
s32 fn_8005FA24(void) {
    McGlobal *g = &lbl_8025A220;
    McTask3 *tk;
    s16 e;
    u16 c;
    u16 m;
    s16 st;

    st = g->t2.state;
    if (st == 3) {
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            lbl_8025A220.t2.result = 3;
            g->t2.state = 8;
            lbl_8025A220.t2.timer = 0;
        }
    } else if (st == 5) {
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            switch (fn_800BEBC8()) {
            case 0:
                lbl_8025A220.t2.result = 3;
                g->t2.state = 8;
                lbl_8025A220.t2.timer = 0;
                break;
            case 1:
                fn_800BE894(lbl_8025A420.unk1D, 0xD4, 1, 0);
                fn_800BE2CC(1);
                g->t2.state = 6;
                lbl_8025A220.t2.timer = 0;
                break;
            }
        }
    } else if (st == 6) {
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            switch (fn_800BEBC8()) {
            case 0:
                e = g->t2.unkE;
                c = g->t2.unkC;
                m = e + 0xA0;
                g->t2.unk10 = m;
                tk = (McTask3 *)&lbl_8025A220;
                memset(&tk[1], 0, sizeof(McTask3));
                tk[1].unkC = c;
                tk[1].unkE = e;
                fn_800BE5B4(lbl_8025A420.unk1D, m, 0, 0, 0);
                g->t2.state = 7;
                lbl_8025A220.t2.timer = 0;
                break;
            case 1:
                lbl_8025A220.t2.result = 3;
                g->t2.state = 8;
                lbl_8025A220.t2.timer = 0;
                break;
            }
        }
    } else if (st == 7) {
        if (g->t1.state == 5) {
            fn_800BEBE8();
            if (fn_800BEBD8() == 0xFFFF) {
                lbl_8025A220.t1.result = 3;
                g->t1.state = 6;
                lbl_8025A220.t1.timer = 0;
            }
        }
        switch (lbl_8025A220.t1.result) {
        case 2:
            break;
        case 1:
            lbl_8025A420.slot[g->t2.unkE].unk1C = 1;
            g->t2.state = 0;
            lbl_8025A220.t2.timer = 0;
            break;
        case 3:
            lbl_8025A220.t2.result = 3;
            g->t2.state = 8;
            lbl_8025A220.t2.timer = 0;
            break;
        }
    }
    return lbl_8025A220.t2.result;
}
#pragma pop

s32 fn_8005FCC4(void) {
    McGlobal *g = &lbl_8025A220;
    s32 ret = 0;
    s32 r;

    switch (g->t2.state) {
    case 0:
        if (fn_800D7164(g->t2.unkE) == 0) {
            g->t2.state = 1;
            lbl_8025A220.t2.timer = 0;
        }
        break;
    case 1:
        r = fn_800D6938(g->t2.unkE);
        g->t2.unk8 = r;
        if (r != -1) {
            fn_8005F7C8(r);
        }
        break;
    case 2:
        fn_800BE894(lbl_8025A420.unk1D, g->t2.unk10, 0, 0);
        g->t2.state = 3;
        ret = 1;
        lbl_8025A220.t2.timer = 0;
        break;
    case 3:
        ret = 1;
        break;
    case 4:
        fn_800BE5B4(lbl_8025A420.unk1D, g->t2.unk10, 0xDC, 2, 0);
        g->t2.state = 5;
        ret = 1;
        lbl_8025A220.t2.timer = 0;
        break;
    case 5:
    case 6:
        ret = 1;
        if (lbl_8025A420.slot[g->t2.unkE].unk0 != 0) {
            fn_800BE510();
            g->t2.state = 3;
            lbl_8025A220.t2.timer = 0;
        }
        break;
    case 7:
        if (fn_8005FECC() != 0) {
            return 1;
        }
        break;
    case 8:
        break;
    }
    if (ret != 0) {
        fn_800BEC7C();
    }
    return ret;
}

s16 fn_8005FE54(void) {
    McGlobal *g = &lbl_8025A220;

    if (g->t1.state == 5) {
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF) {
            lbl_8025A220.t1.result = 3;
            g->t1.state = 6;
            lbl_8025A220.t1.timer = 0;
        }
    }
    return lbl_8025A220.t1.result;
}

s32 fn_8005FECC(void) {
    McGlobal *g = &lbl_8025A220;
    s32 ret = 0;
    s32 draw = 0;
    s32 a;
    s32 b;
    McBox box;

    switch (g->t1.state) {
    case 0:
        ret = 1;
        if (mcIdle()) {
            g->t1.state = 1;
            lbl_8025A220.t1.timer = 0;
        }
        break;
    case 1:
        if (fn_800D6E50(g->t1.unkE) == 0) {
            g->t1.state = 2;
            lbl_8025A220.t1.timer = 0;
        }
        ret = 1;
        break;
    case 2:
        g->t1.unk8 = fn_800D6938(g->t1.unkE);
        fn_800D67CC(g->t1.unkE, &a, &b);
        if (b != 0) {
            lbl_8025A220.unk8 = (f32)a / (f32)b;
        } else {
            lbl_8025A220.unk8 = 0.0f;
        }
        ret = 1;
        draw = 1;
        if (g->t1.unk8 != -1) {
            fn_800BE510();
            g->t1.state = 3;
            lbl_8025A220.t1.timer = 0;
        }
        break;
    case 3:
        ret = 1;
        if (mcIdle()) {
            if (g->t1.unk8 == 0) {
                lbl_8025A220.t1.result = 1;
                g->t1.state = 6;
                lbl_8025A220.t1.timer = 0;
            } else {
                switch (g->t1.unk8) {
                case -163:
                    g->t1.unk10 = g->t1.unkE + 0xC0;
                    break;
                case -6:
                case -5:
                    g->t1.unk10 = g->t1.unkE + 0xC4;
                    break;
                case -2:
                    g->t1.unk10 = g->t1.unkE + 0xC6;
                    break;
                case -13:
                    g->t1.unk10 = g->t1.unkE + 0x9A;
                    break;
                case -3:
                default:
                    g->t1.unk10 = g->t1.unkE + 0x96;
                    break;
                }
                g->t1.state = 4;
                lbl_8025A220.t1.timer = 0;
            }
        }
        break;
    case 4:
        fn_800BE894(lbl_8025A420.unk1D, g->t1.unk10, 0, 0);
        g->t1.state = 5;
        ret = 1;
        lbl_8025A220.t1.timer = 0;
        break;
    case 5:
        ret = 1;
        break;
    case 6:
        break;
    }
    if (ret != 0) {
        fn_800BEC7C();
    }
    if (draw != 0) {
        f32 w = 300.0f * lbl_8025A220.unk8 + 170.0f;
        box = lbl_8015D0CC;
        box.unk8 = w;
        mcDrawBar(box);
    }
    return ret;
}


void fn_80060248(s16 n, McFile *f, McStat *st) {
    McSave *sv;
    s32 z0;
    s32 z1;
    s32 z2;
    McName name;
    char buf[0x20];
    McDstEnt *d;
    char *s;
    char *dp;
    s32 sz;
    McRes *r;
    u8 *dst;
    s32 i;
    u32 t;
    u32 h;
    u32 m;
    u32 sec;

    sv = &lbl_8025AC60[lbl_8025A420.unk1D];
    name = lbl_8015D0B8;
    z0 = (s32)lbl_8025A420.unk1D;
    z1 = z0;
    z0 = 0;
    z2 = z1;
    z1 = 0;
    d = fn_80067E80(z2, 0);
    sv->unk0 = 0x10;
    memcpy(&sv->unk10, &lbl_802659F4[lbl_8025A420.unk1D], 0x80);
    {
        s32 j;
        for (j = 0; j < 300; j++) {
            sv->ent[j].unk0 = d->unk8;
            sv->ent[j].unk2 = d->unkA;
            sv->ent[j].unk4 = d->unkC;
            sv->ent[j].unk8 = d->unk10;
            d++;
        }
    }
    memcpy(sv->unkEA0, fn_8006A75C(lbl_8025A420.unk1D, 0), 0x280);
    if (!(lbl_8025A420.unk18 & 0x10)) {
        memcpy(&sv->unk1120, lbl_802F2810, 4);
        memcpy(&sv->unk1124, lbl_80266704, 0x1680);
    }
    memset(f, 0, 4);
    memset(st, 0, 4);
    s = lbl_802659F4[lbl_8025A420.unk1D].name;
    memset(buf, 0, 0x20);
    dp = buf;
    while (*s != 0) {
        if (*s == -0x7E || *s == -0x7D) {
            dp[0] = s[0];
            dp[1] = s[1];
            s += 2;
            dp += 2;
        } else if (*s == '~') {
            strcat(dp, lbl_802F40EC);
            s++;
            dp += 2;
        } else if (*s == '^') {
            strcat(dp, lbl_802F40F0);
            s++;
            dp += 2;
        } else {
            *dp = *s;
            s++;
            dp++;
        }
    }
    strcpy(name.c, buf);
    t = (u32)lbl_802659F4[lbl_8025A420.unk1D].unk28 / 30;
    h = t / 3600;
    m = (t / 60) % 60;
    sec = t % 60;
    if (h > 999) {
        h = 999;
        m = 59;
        sec = 59;
    }
    sprintf(lbl_8024E0E4, lbl_8015D254, n, name.c, h, m, sec);
    f->title = (char *)lbl_8015D268;
    f->comment = lbl_8024E0E4;
    st->bannerFormat = (st->bannerFormat & ~4) | 4;
    for (i = 0; i < 3; i++) {
        st->iconFormat = (st->iconFormat & ~(3 << (i * 2))) | (1 << (i * 2));
        st->iconSpeed = (st->iconSpeed & ~(3 << (i * 2))) | (1 << (i * 2));
    }
    dst = lbl_80246380;
    for (i = 0; i < 3; i++) {
        r = fn_8004C1AC(0x1386 - i)->unkC;
        if (i == 2) {
            sz = r->unk0 - 0x20;
        } else {
            sz = r->unk10 - 0x20;
        }
        memcpy(dst, (u8 *)r + 0x20, sz);
        dst += sz;
    }
    f->banner = lbl_80246380;
    st->bannerFormat = (st->bannerFormat & ~3) | 2;
    f->icon = (u8 *)fn_8004C1AC(0x1387)->unkC + 0x20;
    f->data = &lbl_8025AC60[lbl_8025A420.unk1D];
    f->size = 0x27A4;
}

void fn_80060614(void) {
    lbl_8016CED4[lbl_802F2520]();
}

s32 fn_8006064C(void) {
    *(s32 *)((u8 *)&lbl_8025A420 + 0x60) = fn_800D6884(0, (u8 *)&lbl_8025A420 + 0x68, (u8 *)&lbl_8025A420 + 0x6C);
    *(s32 *)((u8 *)&lbl_8025A420 + 0x88) = fn_800D6884(1, (u8 *)&lbl_8025A420 + 0x90, (u8 *)&lbl_8025A420 + 0x94);
    fn_8001778C((u8 *)&lbl_8025A420 + 0x30, 0, 0);
    lbl_8016CEA8[lbl_802F2520]();
    return 0;
}

void fn_800606D8(void) {
    *(s32 *)((u8 *)&lbl_8025A420 + 0x60) = fn_800D6884(0, (u8 *)&lbl_8025A420 + 0x68, (u8 *)&lbl_8025A420 + 0x6C);
    *(s32 *)((u8 *)&lbl_8025A420 + 0x88) = fn_800D6884(1, (u8 *)&lbl_8025A420 + 0x90, (u8 *)&lbl_8025A420 + 0x94);
    fn_8001778C((u8 *)&lbl_8025A420 + 0x30, 0, 0);
    lbl_8016CEA8[lbl_802F2520]();
    lbl_8016CED4[lbl_802F2520]();
}

void fn_8006077C(u16 id, u16 flags, s32 a, s32 b)
{
  McCard *c = &lbl_8025A420;
  s16 sa = a;
  s16 sb = b;
  McTask9 *t9;
  McPos *new_var2;
  McTask4 *t4;
  McPos pos;
  McPairs pairs;
  u16 new_var;
  s16 v;
  c->unk1D = id;
  c->unk18 = flags;
  c->unk1A = 0;
  c->unk10 = 0;
  c->unk1E = 0;
  c->unk16 = a;
  c->unk14 = b;
  if (flags & 0x100)
  {
    c->unk1A |= 0x100;
  }
  if (flags & 0x200)
  {
    c->unk1A |= 0x200;
  }
  if (flags & 0x400)
  {
    c->unk1A |= 0x400;
  }
  if (flags & 0x800)
  {
    c->unk1A |= 0x800;
  }
  if (flags & 0x1000)
  {
    memset(&lbl_8025A220.t10, 0, sizeof(McTask10));
    lbl_8025A420.slot[0].unk1C = 0;
    lbl_8025A420.slot[1].unk1C = 0;
    c->unk16 = 0;
    c->unk14 = 0;
    memset(&lbl_8025A220.t11, 0, sizeof(McTask));
    lbl_802F2520 = 9;
  }
  else
    if (flags & 0x2000)
  {
    memset(&lbl_8025A220.t11, 0, sizeof(McTask));
    lbl_802F2520 = 10;
  }
  else
    if (flags & 0x40)
  {
    t9 = (McTask9 *)&lbl_8025A220;

    memset(&t9[9], 0, sizeof(McTask9));
    t9[9].unkC = sa;
    t9[9].unkE = sb;
    lbl_8025A420.slot[sa].unk1C = 0;
    lbl_802F2520 = 8;
  }
  else
  {
    new_var = lbl_802F2510[id];
    t4 = (McTask4 *)&lbl_8025A220;
    pairs = lbl_8015D0E0;
    v = new_var;
    memset(&t4[4], 0, sizeof(McTask4));
    t4[4].unkE = v;
    if (t4[4].unkE == 0)
    {
      t4[4].unk10 = 200;
      t4[4].unk12 = 200;
    }
    else
    {
      t4[4].unk10 = 440;
      t4[4].unk12 = 200;
    }
    if (c->unk18 & 1)
    {
      fn_800BF72C(0xC, 0x1F);
    }
    else
    {
      fn_800BF72C(0xD, 0x21);
    }
    fn_800BF204(&pairs, 3);
    pos = lbl_8015D0EC;
    new_var2 = &pos;
    pos.x = t4[4].unk10;
    pos.y = t4[4].unk12;
    fn_800BB4AC(new_var2);

    lbl_802F2520 = 3;
  }
}

void fn_80060A2C(s32 id, s32 full) {
    McSave *sv = &lbl_8025AC60[id];
    McDstEnt *d = fn_80067E80(id, 0);
    s32 i;

    memcpy(&lbl_802659F4[id], &sv->unk10, 0x80);
    for (i = 0; i < 300; i++) {
        d->unk8 = sv->ent[i].unk0;
        d->unkA = sv->ent[i].unk2;
        d->unkC = sv->ent[i].unk4;
        d->unk10 = sv->ent[i].unk8;
        d++;
    }
    memcpy(fn_8006A75C(id, 0), sv->unkEA0, 0x280);
    if (full == 0) {
        if (sv->unk1120 == 2 && OSGetSoundMode() == 1) {
            lbl_802F2810[0] = 2;
            fn_80098B94(2);
        }
        lbl_802F2810[1] = sv->unk1121;
        lbl_802F2810[2] = sv->unk1122;
        memcpy(lbl_80266704, &sv->unk1124, 0x1680);
    }
    fn_80067940(lbl_8025A420.unk1D);
}


const char lbl_802F410C[8] = "\x83\x8A\x83\x59";

void fn_80060B6C(s32 id) {
    McSave *sv = &lbl_8025AC60[id];

    memset(sv, 0, 0x27A4);
    strcpy(sv->unk10.name, lbl_802F410C);
    sv->unk10.unk28 = 0;
    sv->unk10.unk24 = 0x32;
    sv->unk10.unk30 = 1;
    sv->unk10.unk31 = 0;
    sv->unk10.unk32 = lbl_802659F4[0].unk32;
    sv->unk10.unk33 = lbl_802659F4[0].unk33;
    sv->unk10.unk34 = 0;
    sv->unk10.unk36 = 0;
    sv->unk10.unk37 = 0;
    sv->unk10.unk38 = 0;
    sv->unk10.unk3C = 0;
    sv->unk10.unk40 = 0;
    sv->unk10.unk44 = 1;
    sv->unk10.unk45 = 0;
    sv->unk10.unk46 = 1;
    sv->unk10.unk47 = 6;
    sv->unk10.unk48 = 0;
    sv->unk10.unk4C = 0x9C4;
    sv->unk10.unk50 = 0x9C4;
    sv->unk10.unk54 = 0x9C4;
    sv->unk10.unk58 = 0x9C4;
    sv->unk10.unk5C = 0;
    sv->unk10.unk60 = 0;
    sv->unk10.unk64 = 3;
    sv->unk10.unk65 = 3;
    sv->unk10.unk66 = 3;
    sv->unk10.unk67 = 3;
    sv->unk10.unk68 = 1;
    sv->unk10.unk69 = 1;
    sv->unk10.unk6A = 4;
    sv->unk10.unk6B = 1;
    sv->unk10.unk6C = 0;
    sv->unk10.unk70 = 0;
    sv->unk10.unk74 = 0;
    sv->unk10.unk78 = 0;
    sv->unk10.unk7C = 0;
    sv->unk10.unk80 = 0;
    sv->unk1121 = lbl_802F2810[1];
    sv->unk1122 = lbl_802F2810[2];
    sv->unk1124.b80 = 1;
    sv->unk1124.b10 = 1;
    fn_80060A2C(id, 0);
    lbl_802F2510[1] = 0;
    lbl_802F2510[0] = 0;
    lbl_802F2514[1] = 0;
    lbl_802F2514[0] = 0;
    lbl_8016CE98[1].unk4 = 0;
    lbl_8016CE98[1].unk0 = 0;
    lbl_8016CE98[0].unk4 = 0;
    lbl_8016CE98[0].unk0 = 0;
    lbl_802F2518[1] = 0;
    lbl_802F2518[0] = 0;
}

extern u32 fn_800D71F4(void *, u32, u32);
extern void OSPanic(const char *, s32, const char *, ...);
extern u8 lbl_8024E220[];

const char lbl_8015D284[0xA] = "MemCard.c";
const char lbl_8015D290[0x18] = "memory card init error\n";

void fn_80060DD0(void) {
    if (fn_800D71F4(lbl_8024E220, 0xC000, 0x2000) == 0U) {
        OSPanic(lbl_8015D284, 0x1C8, lbl_8015D290);
    }
    memset(&lbl_8025A420, 0, 0x830);
}
