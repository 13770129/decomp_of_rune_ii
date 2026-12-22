#include "types.h"


extern double sin(double);
extern double cos(double);

typedef struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
} Btn_800AB184;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u8 unkE;
    u8 unkF;
} Info_800AB184;

typedef struct {
    f32 x, y, z;
} Vec;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
} Spark_800AB184;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 padB[3];
    s16 unkE;
    s16 unk10;
    u8 pad12[2];
    Btn_800AB184 *unk14;
    s16 unk18;
    s16 unk1A;
    Btn_800AB184 *unk1C;
} Cur_800AB184;

static Info_800AB184 lbl_8016F708[28] = {
    {0x4A, 0x38, 0x10, 0x04, 0x0000, 0x006D, 0x011D, 0x0040, 0x0030, 0x00, 0x00},
    {0x4A, 0x6A, 0x07, 0x04, 0x0001, 0x0146, 0x010E, 0x006E, 0x005A, 0x00, 0x00},
    {0x4A, 0x9C, 0x08, 0x04, 0x0001, 0x0025, 0x008C, 0x0080, 0x0080, 0x00, 0x00},
    {0x4A, 0xCE, 0x14, 0x04, 0x0001, 0x0065, 0x0086, 0x0082, 0x003C, 0x00, 0x00},
    {0x4B, 0x00, 0x17, 0x04, 0x0001, 0x01AC, 0x0099, 0x0040, 0x0040, 0x00, 0x00},
    {0x4B, 0x00, 0x17, 0x04, 0x0001, 0x01AC, 0x0099, 0x0040, 0x0040, 0x00, 0x00},
    {0x4B, 0x32, 0x10, 0x04, 0x0001, 0x013B, 0x009C, 0x0040, 0x0040, 0x00, 0x00},
    {0x4B, 0x64, 0x13, 0x04, 0x0000, 0x00C8, 0x00EC, 0x0060, 0x0040, 0x00, 0x00},
    {0x4B, 0x96, 0x08, 0x04, 0x0002, 0x01BD, 0x00A3, 0x0040, 0x0030, 0x00, 0x00},
    {0x4B, 0xC8, 0x0F, 0x04, 0x0000, 0x0141, 0x00CA, 0x005A, 0x005A, 0x00, 0x00},
    {0x4B, 0xFA, 0x15, 0x04, 0x0000, 0x00E9, 0x009A, 0x0040, 0x003A, 0x00, 0x00},
    {0x4B, 0xFA, 0x15, 0x04, 0x0000, 0x00E9, 0x009A, 0x0040, 0x003A, 0x00, 0x00},
    {0x4C, 0x2C, 0x0D, 0x04, 0x0000, 0x0152, 0x0075, 0x0096, 0x0096, 0x00, 0x00},
    {0x4C, 0x5E, 0x14, 0x04, 0x0001, 0x008B, 0x0059, 0x0078, 0x005A, 0x00, 0x00},
    {0x4C, 0x5E, 0x14, 0x04, 0x0001, 0x008B, 0x0059, 0x0078, 0x005A, 0x00, 0x00},
    {0x4C, 0x5E, 0x14, 0x04, 0x0001, 0x008B, 0x0059, 0x0078, 0x005A, 0x00, 0x00},
    {0x4C, 0x90, 0x18, 0x04, 0x0000, 0x00A7, 0x00B4, 0x0030, 0x0030, 0x00, 0x00},
    {0x4A, 0x06, 0x0F, 0x04, 0x0000, 0x0104, 0x0064, 0x0050, 0x0050, 0x00, 0x00},
    {0x4A, 0x06, 0x0F, 0x04, 0x0000, 0x0104, 0x0064, 0x0050, 0x0050, 0x00, 0x00},
    {0x4C, 0xC2, 0x0E, 0x04, 0x0001, 0x008E, 0x011D, 0x0096, 0x0096, 0x00, 0x00},
    {0x4C, 0xF4, 0x0F, 0x04, 0x0000, 0x01CC, 0x00F8, 0x0040, 0x0040, 0x00, 0x00},
    {0x4D, 0x26, 0x10, 0x04, 0x0000, 0x016F, 0x006D, 0x0060, 0x0060, 0x00, 0x00},
    {0x4D, 0x58, 0x10, 0x04, 0x0001, 0x00E5, 0x003C, 0x003C, 0x0050, 0x00, 0x00},
    {0x4D, 0x58, 0x10, 0x04, 0x0000, 0x00E5, 0x003C, 0x003C, 0x0050, 0x00, 0x00},
    {0x4D, 0x8A, 0x14, 0x04, 0x0001, 0x01E3, 0x0148, 0x0050, 0x0040, 0x00, 0x00},
    {0x4D, 0xBC, 0x0F, 0x04, 0x0001, 0x0064, 0x0070, 0x002C, 0x002C, 0x00, 0x00},
    {0x4D, 0xEE, 0x10, 0x04, 0x0001, 0x0074, 0x0167, 0x0048, 0x0046, 0x00, 0x00},
    {0x00, 0x00, 0x00, 0x00, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x00, 0x00},
};

static Btn_800AB184 lbl_8016F8C8[10] = {
    {0x02, 0x02, 0x2D59, 80, 80, 60, 60, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x04, 0x2D78, 151, 134, 44, 44, 0x04, 0x00, 0x00, 0x00},
    {0x00, 0x16, 0x2E2C, 393, 136, 56, 56, 0x16, 0x00, 0x00, 0x00},
    {0x01, 0x05, 0x2D6E, 61, 204, 54, 54, 0x03, 0x00, 0x00, 0x00},
    {0x00, 0x15, 0x2E22, 452, 278, 84, 84, 0x15, 0xF4, 0x00, 0x00},
    {0x00, 0x02, 0x2D64, 338, 279, 78, 78, 0x02, 0x0C, 0x00, 0x00},
    {0x00, 0x01, 0x2D5A, 113, 309, 70, 70, 0x01, 0x00, 0x00, 0x00},
    {0x00, 0x14, 0x2E18, 176, 347, 82, 82, 0x14, 0x00, 0x00, 0x00},
    {0x02, 0x04, 0x0000, 500, 120, 0, 0, 0x00, 0x00, 0x00, 0x00},
    {0xFF, 0x00, 0x0000, 0, 0, 0, 0, 0x00, 0x00, 0x00, 0x00},
};

static Btn_800AB184 lbl_8016F968[8] = {
    {0x01, 0x07, 0x2E36, 228, 93, 64, 64, 0x17, 0x00, 0x00, 0x00},
    {0x01, 0x06, 0x2D82, 438, 164, 46, 46, 0x05, 0xF8, 0x00, 0x00},
    {0x00, 0x07, 0x2D96, 320, 176, 54, 54, 0x07, 0x00, 0x00, 0x00},
    {0x00, 0x11, 0x2DFA, 150, 178, 58, 58, 0x11, 0x00, 0x00, 0x00},
    {0x00, 0x08, 0x2DA0, 209, 245, 82, 82, 0x08, 0x00, 0x00, 0x00},
    {0x02, 0x01, 0x2D57, 500, 340, 60, 60, 0x00, 0x00, 0x00, 0x00},
    {0x02, 0x03, 0x2D56, 180, 360, 60, 60, 0x00, 0x00, 0x00, 0x00},
    {0xFF, 0x00, 0x0000, 0, 0, 0, 0, 0x00, 0x00, 0x00, 0x00},
};

static Btn_800AB184 lbl_8016F9E8[7] = {
    {0x02, 0x04, 0x2D59, 80, 100, 60, 60, 0x00, 0x00, 0x00, 0x00},
    {0x02, 0x02, 0x2D58, 500, 120, 60, 60, 0x00, 0x00, 0x00, 0x00},
    {0x01, 0x08, 0x2DBE, 215, 115, 120, 120, 0x0B, 0x00, 0x00, 0x00},
    {0x00, 0x09, 0x2DAA, 445, 190, 64, 36, 0x09, 0x00, 0x00, 0x00},
    {0x00, 0x0A, 0x2DB4, 322, 233, 68, 46, 0x0A, 0x00, 0x00, 0x00},
    {0x00, 0x19, 0x2E4A, 480, 354, 84, 64, 0x19, 0x00, 0x00, 0x00},
    {0xFF, 0x00, 0x0000, 0, 0, 0, 0, 0x00, 0x00, 0x00, 0x00},
};

static Btn_800AB184 lbl_8016FA58[7] = {
    {0x00, 0x32, 0x2E54, 100, 112, 44, 44, 0x1A, 0xF8, 0x00, 0x00},
    {0x01, 0x09, 0x2DDC, 169, 129, 60, 50, 0x0E, 0x00, 0x00, 0x00},
    {0x00, 0x0D, 0x2DD2, 377, 221, 74, 46, 0x0D, 0x00, 0x00, 0x00},
    {0x00, 0x1B, 0x2E5E, 113, 366, 72, 70, 0x1B, 0x00, 0x00, 0x00},
    {0x02, 0x03, 0x2D57, 500, 340, 60, 60, 0x00, 0x00, 0x00, 0x00},
    {0x02, 0x01, 0x0000, 500, 120, 0, 0, 0x00, 0x00, 0x00, 0x00},
    {0xFF, 0x00, 0x0000, 0, 0, 0, 0, 0x00, 0x00, 0x00, 0x00},
};

static Btn_800AB184 lbl_8016FAC8[4] = {
    {0x00, 0x03, 0x2D6F, 216, 226, 48, 48, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x28, 0x2D70, 295, 225, 50, 50, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x29, 0x2D71, 375, 225, 50, 50, 0x00, 0x00, 0x00, 0x00},
    {0xFF, 0x00, 0x0000, 0, 0, 0, 0, 0x00, 0x00, 0x00, 0x00},
};

static Btn_800AB184 lbl_8016FB08[3] = {
    {0x00, 0x05, 0x2D83, 247, 227, 46, 46, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x06, 0x2D84, 348, 228, 44, 44, 0x00, 0x00, 0x00, 0x00},
    {0xFF, 0x00, 0x0000, 0, 0, 0, 0, 0x00, 0x00, 0x00, 0x00},
};

static Btn_800AB184 lbl_8016FB38[3] = {
    {0x00, 0x17, 0x2E9A, 246, 227, 48, 46, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x18, 0x2E9A, 346, 227, 48, 46, 0x00, 0x00, 0x00, 0x00},
    {0xFF, 0x00, 0x0000, 0, 0, 0, 0, 0x00, 0x00, 0x00, 0x00},
};

static Btn_800AB184 lbl_8016FB68[5] = {
    {0x00, 0x0B, 0x2DC3, 206, 224, 48, 52, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x0C, 0x2DC0, 266, 226, 48, 48, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x0F, 0x2DC1, 326, 226, 48, 48, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x10, 0x2DC2, 386, 221, 48, 58, 0x00, 0x00, 0x00, 0x00},
    {0xFF, 0x00, 0x0000, 0, 0, 0, 0, 0x00, 0x00, 0x00, 0x00},
};

static Btn_800AB184 lbl_8016FBB8[3] = {
    {0x00, 0x0E, 0x2DDD, 246, 222, 48, 56, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x2A, 0x2DDE, 346, 226, 48, 48, 0x00, 0x00, 0x00, 0x00},
    {0xFF, 0x00, 0x0000, 0, 0, 0, 0, 0x00, 0x00, 0x00, 0x00},
};

static Btn_800AB184 lbl_8016FBE8[21] = {
    {0x00, 0x32, 0x2DDC, 198, 173, 44, 44, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x33, 0x2DDC, 248, 173, 44, 44, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x34, 0x2DDC, 298, 173, 44, 44, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x35, 0x2DDC, 348, 173, 44, 44, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x36, 0x2DDC, 398, 173, 44, 44, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x37, 0x2DDC, 198, 213, 44, 44, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x38, 0x2DDC, 248, 213, 44, 44, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x39, 0x2DDC, 298, 213, 44, 44, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x3A, 0x2DDC, 348, 213, 44, 44, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x3B, 0x2DDC, 398, 213, 44, 44, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x3C, 0x2DDC, 198, 253, 44, 44, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x3D, 0x2DDC, 248, 253, 44, 44, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x3E, 0x2DDC, 298, 253, 44, 44, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x3F, 0x2DDC, 348, 253, 44, 44, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x40, 0x2DDC, 398, 253, 44, 44, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x41, 0x2DDC, 198, 293, 44, 44, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x42, 0x2DDC, 248, 293, 44, 44, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x43, 0x2DDC, 298, 293, 44, 44, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x44, 0x2DDC, 348, 293, 44, 44, 0x00, 0x00, 0x00, 0x00},
    {0x00, 0x45, 0x2DDC, 398, 293, 44, 44, 0x00, 0x00, 0x00, 0x00},
    {0xFF, 0x00, 0x0000, 0, 0, 0, 0, 0x00, 0x00, 0x00, 0x00},
};

static Btn_800AB184 *lbl_8016FD38[11] = {
    NULL,
    lbl_8016F8C8,
    lbl_8016F968,
    lbl_8016F9E8,
    lbl_8016FA58,
    lbl_8016FAC8,
    lbl_8016FB08,
    lbl_8016FB38,
    lbl_8016FB68,
    lbl_8016FBB8,
    lbl_8016FBE8,
};

typedef struct {
    u8 r, g, b, a;
} GXColor;

typedef struct {
    f32 x0, y0, x1, y1, z;
} Rect_800AC844;

typedef struct {
    f32 x, y, z, w, h;
} TPos_800AC844;

typedef struct {
    f32 x, y, z, w, h;
    GXColor c[4];
    u32 pad[3];
} Font_800AC844;

Cur_800AB184 lbl_8028FE40;
Spark_800AB184 lbl_8028FBC0[32];
char lbl_8028FB40[0x80];
extern u8 lbl_802659F4[];

extern struct { u8 unk0, unk1, unk2; } lbl_802F2810;

typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b32 : 2;
    u8 b10 : 2;
} CardF_800AB450;

typedef struct {
    u8 unk0;
    u8 unk1;
    CardF_800AB450 f;
    u8 pad3[0x3D];
} Card_800AB450;

typedef struct {
    u16 unk0;
    u8 pad2[9];
    u8 unkB;
    u16 unkC;
    u16 unkE;
} Pad_800AB450;

typedef struct {
    s8 unk0;
    s8 unk1;
} Stick_800AB450;

extern Card_800AB450 lbl_80266704[];
extern s32 lbl_8020E3FC[];
extern double __frsqrte(double);
extern Pad_800AB450 *fn_80005FB8(s32);
extern void fn_8007E7B8(void);
extern Stick_800AB450 *fn_8007E7A8(s32);
extern s32 fn_800616B0(void);
extern void fn_800093A4(void);
extern void fn_80061964(s32, s32);
extern void fn_8009AB70(s32, s32, s32, s32);
s32 fn_800AA8B8(Btn_800AB184 *);
extern void fn_80047928(s32, s32, s32, s32);
extern void fn_800BE5B4(s32, s32, s32, s32, s32);
extern void fn_800BEBE8(void);
extern void fn_800BE510(void);
extern s32 fn_800BEBD8(void);
extern s32 fn_800BEBC8(void);
extern void fn_800BE894(s32, s32, s32, s32);
extern void fn_8006077C(s32, s32, s32, s32);
extern s32 fn_80060614(void);
extern void fn_8009C994(s32, s32, s32);
extern void fn_8009ADF0(void);
extern void fn_800466D8(void);
extern s32 fn_80047974(s32);
extern void fn_800A1124(s32);

s32 fn_800AACF4(Btn_800AB184 *);
extern u8 lbl_80211B80[];
extern void fn_80098DD8(void);
extern void fn_8001778C(void *, s32, s32);
extern void fn_80016D78(Rect_800AC844 *, u16);
extern void fn_80016ED8(Rect_800AC844 *, GXColor, u16, s32);
extern f32 fn_8004A8B0(char *, ...);
extern void fn_8004A9E0(Font_800AC844 *, char *, ...);
extern void fn_8004AD0C(TPos_800AC844 *, char *, ...);
extern char *fn_8004C248(s32, s32);
s32 fn_800AA77C(Btn_800AB184 *);
extern void GXSetTevSwapMode(s32, s32, s32);
extern void GXSetZMode(s32, s32, s32);
extern void fn_800BB3BC(Vec *);
extern void fn_800BB978(void);
extern void fn_800BEC7C(void);
extern void fn_8006B2B4(s32, s32);
extern void fn_800BB410(void);
extern void fn_80061610(void);
extern void fn_80060A2C(s32, s32);
extern void fn_8006064C(void);
extern void fn_80061748(void);
extern void fn_80016BFC(s32);
void fn_800AEA7C(void);
extern void DVDChangeDir(const char *);
extern int sprintf(char *, const char *, ...);
extern int rand(void);
extern void fn_80017C10(char *, s32);
extern void fn_800BB4AC(Vec *);
extern void fn_80098A5C(s32, s32);
extern void fn_8009D008(s32, s32, s32);
extern s32 fn_8007E3EC(s32, s32);
extern void fn_8007E428(s32, s32);
extern f32 fn_8000BBF8(f32, f32);

void fn_800AB184(void);
static void Draw_800AC844(void);
static void Upd_800AB450(void);
static void Spawn_800AB450(void);

static inline void Clr_800AEA7C(void) {
    Spark_800AB184 *sp = lbl_8028FBC0;
    s32 i;
    for (i = 0; i < 32; i++) {
        sp->unk0 = 0;
        sp++;
    }
}

static inline Btn_800AB184 *Tbl_800AB450(u8 id) {
    return lbl_8016FD38[id];
}

static inline f32 SqrtF_800AB450(f32 x) {
    static const double _half = .5;
    static const double _three = 3.0;
    volatile f32 y;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        y = (f32)(x * guess);
        x = y;
    }
    return x;
}

static inline void ClrSel_800AB450(void) {
    s32 i;
    for (i = 0; i < 0x5A; i++) {
        lbl_80266704[i].f.b5 = 0;
    }
}

static inline Spark_800AB184 *FindSpark_800AB450(void) {
    Spark_800AB184 *sp = lbl_8028FBC0;
    s32 i;
    for (i = 0; i < 32; i++, sp++) {
        if (sp->unk0 == 0) {
            return sp;
        }
    }
    return NULL;
}

static inline void Enter_800AB450(Cur_800AB184 *p) {
    lbl_8028FE40.unk0 = 5;
    if (lbl_8028FE40.unk9 == 10) {
        lbl_8028FE40.unkA = 11;
    } else {
        lbl_8028FE40.unkA = 10;
    }
    fn_80047928(5, lbl_8020E3FC[p->unk14->unk1], lbl_8028FE40.unkA, 0);
}


static inline BOOL IsAvail_800AC844(Btn_800AB184 *b) {
    Btn_800AB184 *e;

    switch (b->unk0) {
    case 0:
        if (!lbl_80266704[b->unk1].f.b4) {
            return 1;
        }
        break;
    case 1:
        for (e = lbl_8016FD38[b->unk1]; e->unk0 != 0xFF; e++) {
            CardF_800AB450 *f = &lbl_80266704[e->unk1].f;
            if (f->b7 == 1 && !f->b4) {
                return 1;
            }
        }
        break;
    }
    return 0;
}

static inline char *Name_800AC844(Btn_800AB184 *b) {
    char *name;

    switch (b->unk0) {
    case 0:
        if (b->unk1 != 0x32) {
            name = fn_8004C248(0, b->unk1);
        } else {
            name = fn_8004C248(3, 10);
        }
        break;
    case 1:
        name = fn_8004C248(3, b->unk1);
        break;
    case 2:
        sprintf(lbl_8028FB40, fn_8004C248(3, 11), fn_8004C248(3, b->unk1));
        name = lbl_8028FB40;
        break;
    default:
        name = NULL;
        break;
    }
    return name;
}

static inline s32 SelId_800AC844(Btn_800AB184 *e) {
    if (e != NULL) {
        if (e->unk0 == 0) {
            u8 k = e->unk1;
            if (!lbl_80266704[k].f.b6) {
                return k;
            }
        }
        if (e->unk0 == 1) {
            Btn_800AB184 *f = lbl_8028FE40.unk1C;
            if (f != NULL && f->unk0 == 0) {
                u8 k = f->unk1;
                if (!lbl_80266704[k].f.b6) {
                    return k;
                }
            }
        }
    }
    return 0xFFFF;
}

#define CX_800AC844(b) ((b)->unk4 + (b)->unk8 / 2)

#define MARK_800AC844(b)                                                       \
    {                                                                          \
        r = (Rect_800AC844){CX_800AC844(b), (f32)((b)->unk6 + (b)->unkA) - 22.5f, 46.5f + (f32)CX_800AC844(b), 22.5f + ((f32)((b)->unk6 + (b)->unkA) - 22.5f), 0.0f};                                                                 \
        fn_80016D78(&r, 0x2EBA);                                               \
    }

#define MARKC_800AC844(b)                                                      \
    {                                                                          \
        r = (Rect_800AC844){CX_800AC844(b), (f32)((b)->unk6 + (b)->unkA) - 22.5f, 46.5f + (f32)CX_800AC844(b), 22.5f + ((f32)((b)->unk6 + (b)->unkA) - 22.5f), 0.0f};                                                                 \
        fn_80016ED8(&r, col, 0x2EBA, 0);                                       \
    }

#define LABEL_800AC844(b, name, SETA)                                          \
    {                                                                          \
        f32 w;                                                                 \
        r = (Rect_800AC844){(f32)CX_800AC844(b) - (30.0f + font.h * fn_8004A8B0(name) / 26.0f) / 2, (f32)((b)->unk6 + (s8)(b)->unkD - 15) - 24.0f, (30.0f + font.h * fn_8004A8B0(name) / 26.0f) / 2 + (f32)CX_800AC844(b), 24.0f + (f32)((b)->unk6 + (s8)(b)->unkD - 15), 0.0f};                                                                 \
        SETA;                                                                  \
        fn_80016ED8(&r, col, 0x2ED5, 0);                                       \
        w = font.h * fn_8004A8B0(name) / 26.0f;                                \
        font.x = (f32)CX_800AC844(b) - 0.5f * w;                               \
        font.y = (f32)(b)->unk6 - 15.0f - 15.0f + (f32)(s8)(b)->unkD;          \
        font.c[0].a = col.a;                                                   \
        font.c[1].a = col.a;                                                   \
        font.c[2].a = col.a;                                                   \
        font.c[3].a = col.a;                                                   \
        fn_8004A9E0(&font, name);                                              \
    }

/* NONMATCHING: regalloc: prologue lbl_802659F4/lbl_8028FE40/table base r3<->r4<->r6 (orig computes &lbl_8016F9E8 first in r3).
   Same schedule, only vreg numbering differs. Tried (cloud): sp2/c decl swap, assigning in statements, a u8 *g
   for lbl_802659F4, sp2 = &[2], no sp2 (direct &lbl_8016F9E8[2] / +2), reversed compare, a k temp (worse).
   Plan: make the first IR use of the pool be the sp2 address, e.g. move the `b == &sp2[2]` test into a static inline
   taking (b, sp2), or reference lbl_8016F9E8 in a dead statement before b is computed. */
void fn_800AEA7C(void)
{
  u8 *g = lbl_802659F4;
  Cur_800AB184 *c = &lbl_8028FE40;
  Btn_800AB184 *b;
  Info_800AB184 *p;
  char buf[20];
  b = lbl_8016FD38[c->unk3 = g[0x36]];
  b += g[0x37];
  c->unkE = b->unk4 + (b->unk8 / 2);
  c->unk10 = b->unk6 + (b->unkA / 2);
  if (b == (&lbl_8016F9E8[2]))
  {
    if ((c->unk3 && c->unk3) && c->unk3)
    {
    }
    c->unk10 += 20.0f;
  }
  lbl_8028FE40.unk0 = 0;
  lbl_8028FE40.unk1 = 0;
  lbl_8028FE40.unk5 = 0xFF;
  lbl_8028FE40.unk8 = 0;
  lbl_8028FE40.unk6 = 0;
  lbl_8028FE40.unk7 = 0;
  lbl_8028FE40.unk14 = 0;
  lbl_8028FE40.unk1C = 0;
  fn_800AB184();
  if (lbl_80266704[12].unk0 == 0)
  {
    lbl_8016F9E8[2].unk2 = 0x2DBE;
    lbl_8016F9E8[2].unkC = 0xB;
    lbl_8016FB68[1].unk1 = 0xC;
  }
  else
  {
    lbl_8016F9E8[2].unk2 = 0x2DBF;
    lbl_8016F9E8[2].unkC = 0x12;
    lbl_8016FB68[1].unk1 = 0x12;
  }
  lbl_8028FE40.unk9 = 10;
  DVDChangeDir("game/menu");
  sprintf(buf, "worldmap%d.tex", c->unk3);
  fn_80017C10(buf, lbl_8028FE40.unk9);
  DVDChangeDir("../..");
  Clr_800AEA7C();
  {
    Vec v = {0.0f, 0.0f, 0.0f};
    Vec *p = &v;
    p->x = lbl_8028FE40.unk18;
    p->y = lbl_8028FE40.unk1A;
    fn_800BB4AC(p);
  }
  for (p = lbl_8016F708; p->unk2 != 0; p++)
  {
    p->unkE = rand() % (p->unk2 * p->unk3);
  }

  fn_80098A5C(lbl_802F2810.unk1, lbl_802F2810.unk2);
  fn_8009D008(0, 1, 0x80);
  if ((fn_8007E3EC(0x18, 0x17) != 0) && (fn_8007E3EC(0x18, 0x18) == 0))
  {
    lbl_8028FE40.unk0 = 0xC;
    fn_8007E428(0x18, 0x17);
  }
}




/* NONMATCHING: regalloc only: callee-saved order (b r30 vs rodata anchor r31, prologue init-copy temps, Name's sprintf arg r24/r25 vs r22);
   cursor block copy (orig mr r24,r25 + extsh on unk10; a static inline Cursor(Rect *, Cur *) reproduces the mr but moves its rect template in .rodata).
   Label rect adds still have swapped operands (add rD,unk6,unkD). 
   Note: fn_800AEA7C is auto-inlined into this function (state 11 branch: the lbz 0xa / stb 0x9 swap near
   offset 0x1a94 is its prologue), so fixing fn_800AEA7C first should remove those diffs here too. */
void fn_800AC844(void)
{
  GXColor col = {0xFF, 0xFF, 0xFF, 0xFF};
  TPos_800AC844 tp = {0.0f, 0.0f, 0.0f, 24.0f, 0.0f};
  Rect_800AC844 r;
  Font_800AC844 font = {0.0f, 0.0f, 0.0f, 24.0f, 24.0f, {{0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}, {0xFF, 0xFF, 0xFF, 0xFF}}, 0, 0, 0};
  f32 mtx[3][4];
  Cur_800AB184 *cur;
  Btn_800AB184 *b;
  Btn_800AB184 *l;
  Btn_800AB184 *rb;
  char *name;

  fn_80098DD8();
  fn_8001778C(mtx, 0, 0);
  cur = &lbl_8028FE40;

  {
    r = (Rect_800AC844){0.0f, 0.0f, 640.0f, 480.0f, 0.0f};
    fn_80016D78(&r, cur->unk3 + 0x2D4F);
  }

  for (b = lbl_8016FD38[cur->unk3]; b->unk0 != 0xFF; b++)
  {
    s32 ret;

    if (fn_800AACF4(b) == 0)
    {
      continue;
    }

    {
      r = (Rect_800AC844){b->unk4, b->unk6, b->unk4 + b->unk8, b->unk6 + b->unkA, 0.0f};
    }

    ret = fn_800AA77C(b);

    if (ret == 0)
    {
      
        if (fn_800AA8B8(b) == 0)
        {
          fn_80016D78(&r, b->unk2);
          if (IsAvail_800AC844(b))
          {
            {
              r = (Rect_800AC844){b->unk4 + (b->unk8 / 2), ((f32) (b->unk6 + b->unkA)) - 22.5f, 46.5f + ((f32) (b->unk4 + (b->unk8 / 2))), 22.5f + (((f32) (b->unk6 + b->unkA)) - 22.5f), 0.0f};
              fn_80016D78(&r, 0x2EBA);
            }
            ;
          }
        }
        else
        {
          GXSetTevSwapMode(0, 0, 2);
          fn_80016D78(&r, b->unk2);
          if (IsAvail_800AC844(b))
          {
            {
              r = (Rect_800AC844){b->unk4 + (b->unk8 / 2), ((f32) (b->unk6 + b->unkA)) - 22.5f, 46.5f + ((f32) (b->unk4 + (b->unk8 / 2))), 22.5f + (((f32) (b->unk6 + b->unkA)) - 22.5f), 0.0f};
              fn_80016D78(&r, 0x2EBA);
            }
            ;
          }
          GXSetTevSwapMode(0, 0, 0);
        }

        if (b == lbl_8028FE40.unk14)
        {
          if (b->unkE >= 0xDF)
          {
            b->unkE = 0xFF;
          }
          else
          {
            b->unkE += 0x20;
          }
        }
        else
          if (b->unkE <= 0x20)
        {
          b->unkE = 0;
        }
        else
        {
          b->unkE -= 0x20;
        }

        if (b->unkE != 0)
        {
          name = Name_800AC844(b);
          {
            f32 w;
            r = (Rect_800AC844){((f32) (b->unk4 + (b->unk8 / 2))) - ((30.0f + ((font.h * fn_8004A8B0(name)) / 26.0f)) / 2), ((f32) ((b->unk6 - 15) + (s8) b->unkD)) - 24.0f, ((30.0f + ((font.h * fn_8004A8B0(name)) / 26.0f)) / 2) + ((f32) (b->unk4 + (b->unk8 / 2))), 24.0f + ((f32) ((b->unk6 - 15) + (s8) b->unkD)), 0.0f};
            col.a = b->unkE;
            fn_80016ED8(&r, col, 0x2ED5, 0);
            w = (font.h * fn_8004A8B0(name)) / 26.0f;
            font.x = ((f32) (b->unk4 + (b->unk8 / 2))) - (0.5f * w);
            font.y = ((((f32) b->unk6) - 15.0f) - 15.0f) + ((f32) ((s8) b->unkD));
            font.c[0].a = col.a;
            font.c[1].a = col.a;
            font.c[2].a = col.a;
            font.c[3].a = col.a;
            fn_8004A9E0(&font, name);
          }
          ;
        }
        

      } else {
        {
          if (lbl_8028FE40.unk6 >= 0x20)
          {
            col.a = 0xFF;
          }
          else
          {
            col.a = lbl_8028FE40.unk6 * 8;
          }
          if (ret == 2)
          {
            fn_80016D78(&r, b->unk2);
            if (IsAvail_800AC844(b) && (((lbl_8028FE40.unk6 == 0x5A) || (lbl_8028FE40.unk6 < 0x20)) || ((lbl_8028FE40.unk6 % 15) < 8)))
            {
              {
                r = (Rect_800AC844){b->unk4 + (b->unk8 / 2), ((f32) (b->unk6 + b->unkA)) - 22.5f, 46.5f + ((f32) (b->unk4 + (b->unk8 / 2))), 22.5f + (((f32) (b->unk6 + b->unkA)) - 22.5f), 0.0f};
                fn_80016D78(&r, 0x2EBA);
              }
              ;
            }
          }
          else
          {
            fn_80016ED8(&r, col, b->unk2, 0);
            if (IsAvail_800AC844(b) && (((lbl_8028FE40.unk6 == 0x5A) || (lbl_8028FE40.unk6 < 0x20)) || ((lbl_8028FE40.unk6 % 15) < 8)))
            {
              {
                r = (Rect_800AC844){b->unk4 + (b->unk8 / 2), ((f32) (b->unk6 + b->unkA)) - 22.5f, 46.5f + ((f32) (b->unk4 + (b->unk8 / 2))), 22.5f + (((f32) (b->unk6 + b->unkA)) - 22.5f), 0.0f};
                fn_80016ED8(&r, col, 0x2EBA, 0);
              }
              ;
            }
          }
          if (((lbl_8028FE40.unk6 % 15) < 8) || (lbl_8028FE40.unk6 < 0x20))
          {
            name = Name_800AC844(b);
            {
              f32 w;
              r = (Rect_800AC844){((f32) (b->unk4 + (b->unk8 / 2))) - ((30.0f + ((font.h * fn_8004A8B0(name)) / 26.0f)) / 2), ((f32) ((b->unk6 - 15) + (s8) b->unkD)) - 24.0f, ((30.0f + ((font.h * fn_8004A8B0(name)) / 26.0f)) / 2) + ((f32) (b->unk4 + (b->unk8 / 2))), 24.0f + ((f32) ((b->unk6 - 15) + (s8) b->unkD)), 0.0f};
              (void) 0;
              fn_80016ED8(&r, col, 0x2ED5, 0);
              w = (font.h * fn_8004A8B0(name)) / 26.0f;
              font.x = ((f32) (b->unk4 + (b->unk8 / 2))) - (0.5f * w);
              font.y = ((((f32) b->unk6) - 15.0f) - 15.0f) + ((f32) ((s8) b->unkD));
              font.c[0].a = col.a;
              font.c[1].a = col.a;
              font.c[2].a = col.a;
              font.c[3].a = col.a;
              fn_8004A9E0(&font, name);
            }
            ;
          }
        }
        
    }
  }

  {
    r = (Rect_800AC844){((f32) lbl_8028FE40.unkE) - 8.0f, ((f32) lbl_8028FE40.unk10) - 8.0f, 8.0f + ((f32) lbl_8028FE40.unkE), 8.0f + ((f32) lbl_8028FE40.unk10), 0.0f};
    fn_80016D78(&r, lbl_8028FE40.unk7 + 0x2ED6);
  }
  Draw_800AC844();
  GXSetZMode(0, 7, 0);

  switch (cur->unk3)
  {
    case 1:
      l = lbl_8016F8C8;
      break;

    case 2:
      l = &lbl_8016F968[6];
      break;

    case 3:
      l = lbl_8016F9E8;
      break;

    case 4:
      l = &lbl_8016FA58[5];
      break;

    default:
      l = 0;
      break;

  }

  switch (cur->unk3)
  {
    case 1:
      rb = &lbl_8016F8C8[8];
      break;

    case 2:
      rb = &lbl_8016F968[5];
      break;

    case 3:
      rb = &lbl_8016F9E8[1];
      break;

    case 4:
      rb = &lbl_8016FA58[4];
      break;

    default:
      rb = 0;
      break;

  }

  if (((l != 0) && (fn_800AACF4(l) == 1)) && (fn_800AA8B8(l) == 0))
  {
    if ((lbl_8028FE40.unk0 != 0) && (lbl_8028FE40.unk0 != 5))
    {
      r = (Rect_800AC844){350.0f, 48.0f, 400.0f, 81.0f, 0.0f};
    }
    else
    {
      f32 x = (1.2f * lbl_8028FE40.unk5) + 350.0f;
      r = (Rect_800AC844){x, 48.0f, 50.0f + x, 81.0f, 0.0f};
    }
    fn_80016D78(&r, 0x2EB8);
  }
  if (((rb != 0) && (fn_800AACF4(rb) == 1)) && (fn_800AA8B8(rb) == 0))
  {
    if ((lbl_8028FE40.unk0 != 0) && (lbl_8028FE40.unk0 != 5))
    {
      r = (Rect_800AC844){590.0f, 48.0f, 640.0f, 81.0f, 0.0f};
    }
    else
    {
      f32 x = (1.2f * lbl_8028FE40.unk5) + 590.0f;
      r = (Rect_800AC844){x, 48.0f, 50.0f + x, 81.0f, 0.0f};
    }
    fn_80016D78(&r, 0x2EB9);
  }
  name = fn_8004C248(3, cur->unk3);
  if ((lbl_8028FE40.unk0 != 0) && (lbl_8028FE40.unk0 != 5))
  {
    r = (Rect_800AC844){400.0f, 40.0f, 592.0f, 88.0f, 0.0f};
  }
  else
  {
    r = (Rect_800AC844){((lbl_8028FE40.unk5 * 6) / 5) + 400, 40.0f, 192.0f + (((lbl_8028FE40.unk5 * 6) / 5) + 400), 88.0f, 0.0f};
  }
  fn_80016D78(&r, 0x2EDE);
  {
    tp.x = ((r.x0 + r.x1) / 2) - 0.5f * ((font.h * fn_8004A8B0(name)) / 26.0f);
    tp.y = 50.0f;
    fn_8004AD0C(&tp, name);
  }
  switch (lbl_8028FE40.unk0)
  {
    case 13:

    case 14:

    case 15:

    case 16:

    case 17:

    case 20:
      fn_800BEC7C();
      break;

    case 3:

    case 4:

    case 6:

    case 7:

    case 8:

    case 9:

    case 10:

    case 11:

    case 18:

    case 19:
    {
      Cur_800AB184 *cur3 = &lbl_8028FE40;
      {
        r = (Rect_800AC844){
            (((f32) cur3->unkE) + (((320.0f - ((f32) cur3->unkE)) * cur3->unk8) / 10.0f)) - (((300.0f * cur3->unk8) / 10.0f) / 2),
            (((f32) cur3->unk10) + (((240.0f - ((f32) cur3->unk10)) * cur3->unk8) / 10.0f)) - (((200.0f * cur3->unk8) / 10.0f) / 2),
            (((300.0f * cur3->unk8) / 10.0f) / 2) + (((f32) cur3->unkE) + (((320.0f - ((f32) cur3->unkE)) * cur3->unk8) / 10.0f)),
            (((200.0f * cur3->unk8) / 10.0f) / 2) + (((f32) cur3->unk10) + (((240.0f - ((f32) cur3->unk10)) * cur3->unk8) / 10.0f)),
            0.0f
        };
        fn_80016D78(&r, 0x2EDF);
      }
      if (cur3->unk8 == 10)
      {
        for (b = lbl_8016FD38[cur3->unk4]; b->unk0 != 0xFF; b++)
        {
          if (fn_800AACF4(b) == 0)
          {
            continue;
          }
          {
            r = (Rect_800AC844){b->unk4, b->unk6, b->unk4 + b->unk8, b->unk6 + b->unkA, 0.0f};
          }
          if (fn_800AA8B8(b) == 0)
          {
            fn_80016D78(&r, b->unk2);
            if (IsAvail_800AC844(b))
            {
              {
                r = (Rect_800AC844){b->unk4 + (b->unk8 / 2), ((f32) (b->unk6 + b->unkA)) - 22.5f, 46.5f + ((f32) (b->unk4 + (b->unk8 / 2))), 22.5f + (((f32) (b->unk6 + b->unkA)) - 22.5f), 0.0f};
                fn_80016D78(&r, 0x2EBA);
              }
              ;
            }
          }
          else
          {
            GXSetTevSwapMode(0, 0, 1);
            fn_80016D78(&r, b->unk2);
            if (IsAvail_800AC844(b))
            {
              {
                r = (Rect_800AC844){b->unk4 + (b->unk8 / 2), ((f32) (b->unk6 + b->unkA)) - 22.5f, 46.5f + ((f32) (b->unk4 + (b->unk8 / 2))), 22.5f + (((f32) (b->unk6 + b->unkA)) - 22.5f), 0.0f};
                fn_80016D78(&r, 0x2EBA);
              }
              ;
            }
            GXSetTevSwapMode(0, 0, 0);
          }
        }

        {
          Cur_800AB184 *s = &lbl_8028FE40;
          if (s->unk1C != 0)
          {
            Btn_800AB184 *e;
            f32 w;
            f32 x;
            name = Name_800AC844(s->unk1C);
            w = 0.5f * ((font.h * fn_8004A8B0(name)) / 26.0f);
            e = s->unk1C;
            tp.x = e->unk4 + (e->unk8 / 2);
            if ((tp.x - w) < 180.0f)
            {
              tp.x = 180.0f;
            }
            else
              if ((tp.x + w) > 460.0f)
            {
              tp.x = 460.0f - (2.0f * w);
            }
            else
            {
              tp.x -= w;
            }
            if (lbl_8028FE40.unk14 != lbl_8016FA58)
            {
              tp.y = 200.0f;
            }
            else
            {
              tp.y = e->unk6;
            }
            fn_8004AD0C(&tp, name);
          }
        }
        name = fn_8004C248(3, cur3->unk4);
        {
          r = (Rect_800AC844){200.0f, 126.0f, 440.0f, 174.0f, 0.0f};
        }
        fn_80016D78(&r, 0x2ED4);
        {
          f32 w = (font.h * fn_8004A8B0(name)) / 26.0f;
          tp.x = 320.0f - (0.5f * w);
          tp.y = 135.0f;
          fn_8004AD0C(&tp, name);
        }
        {
          Cur_800AB184 *s = &lbl_8028FE40;
          if (((s->unk1 == 0) && (lbl_8028FE40.unk0 != 0x13)) && (lbl_8028FE40.unk0 == 7))
          {
            Vec v = {0.0f, 0.0f, 0.0f};
            Vec *p = &v;
            p->x = s->unk18;
            p->y = s->unk1A;
            fn_800BB3BC(p);
            fn_800BB978();
          }
        }
      }
      if (lbl_8028FE40.unk0 == 3)
      {
        Cur_800AB184 *s = &lbl_8028FE40;
        if (s->unk5 < 0xF7)
        {
          s->unk5 += 8;
        }
        else
        {
          Btn_800AB184 *e;
          s->unk5 = 0xFF;
          ClrSel_800AB450();
          lbl_80211B80[7] = 0;
          lbl_80211B80[2] = SelId_800AC844(lbl_8028FE40.unk14);
          fn_8006B2B4(0, *(u16 *) (lbl_802659F4 + 0x24));
          lbl_80211B80[0xA] = 0;
          fn_800BB410();
          fn_80061610();
        }
      }
      else
        if (lbl_8028FE40.unk0 == 4)
      {
        Cur_800AB184 *s = &lbl_8028FE40;
        if (s->unk5 < 0xF7)
        {
          s->unk5 += 8;
        }
        else
        {
          s->unk5 = 0xFF;
          lbl_80211B80[0xA] = 3;
          fn_800A1124(10);
          fn_800A1124(11);
        }
      }
      else
        if (lbl_8028FE40.unk0 == 11)
      {
        Cur_800AB184 *s = &lbl_8028FE40;
        if (s->unk5 < 0xF7)
        {
          s->unk5 += 8;
        }
        else
        {
          s->unk5 = 0xFF;
          fn_800A1124(s->unk9);
          fn_80060A2C(0, 0);
          fn_800AEA7C();
        }
      }
      if (lbl_8028FE40.unk0 == 0x13)
      {
        fn_800BEC7C();
      }
      break;
    }

  }

  if (lbl_8028FE40.unk0 == 0x12)
  {
    fn_8006064C();
  }
  if (lbl_8028FE40.unk1 != 0)
  {
    fn_80061748();
  }
  {
    Cur_800AB184 *s = &lbl_8028FE40;
    if (s->unk5 != 0)
    {
      fn_8001778C(mtx, 0, 0);
      fn_80016BFC(s->unk5);
    }
  }
}


/* unk10 cos term is (s16): an (s32) cast schedules the clamp lha one slot early. */
static inline void UpdateCardMove(Btn_800AB184 **curp, Btn_800AB184 *next, Btn_800AB184 *target)
{
    s32 n = next - *curp;
    Card_800AB450 *cd = &lbl_80266704[Tbl_800AB450(target->unk1)->unk1];
    cd->f.b32 += n;
    *curp = next;
    fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
}

static inline void UpdateCardMoveB(Btn_800AB184 **curp, Btn_800AB184 *next, Btn_800AB184 *target)
{
    Card_800AB450 *cd;
    s32 n;
    n = next - *curp;
    cd = &lbl_80266704[Tbl_800AB450(target->unk1)->unk1];
    *curp = next;
    cd->f.b32 += n;
    fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
}

void fn_800AB450(void)
{
  int new_var;
  Cur_800AB184 *g;
  s16 new_var3;
  int new_var2;
  u8 a;
  Cur_800AB184 *c;
  Stick_800AB450 *st;
  Pad_800AB450 *pad;
  f32 speed;
  pad = fn_80005FB8(0);
  speed = 0.25f;
  fn_8007E7B8();
  st = fn_8007E7A8(0);
  c = &lbl_8028FE40;
  if (c->unk1 != 0)
  {
    u8 m = c->unk0;
    if (((m == 3) || (m == 4)) || (m == 0xB))
    {
      return;
    }
    if (fn_800616B0() != 0)
    {
      c->unk1 = 0;
      {
        Vec v = {0.0f, 0.0f, 0.0f};
        Vec *p = &v;
        p->x = lbl_8028FE40.unk18;
        p->y = lbl_8028FE40.unk1A;
        fn_800BB4AC(p);
      }
    }
    return;
  }
  fn_800093A4();
  if ((((((((((((((pad->unkC & 0x1000) && (lbl_8028FE40.unk0 != 0)) && (lbl_8028FE40.unk0 != 3)) && (lbl_8028FE40.unk0 != 5)) && (lbl_8028FE40.unk0 != 6)) && (lbl_8028FE40.unk0 != 8)) && (lbl_8028FE40.unk0 != 0x13)) && (lbl_8028FE40.unk0 != 0xC)) && (lbl_8028FE40.unk0 != 0xD)) && (lbl_8028FE40.unk0 != 0xE)) && (lbl_8028FE40.unk0 != 0xF)) && (lbl_8028FE40.unk0 != 0x10)) && (lbl_8028FE40.unk0 != 0x11)) && (lbl_8028FE40.unk0 != 0x12))
  {
    ClrSel_800AB450();
    c->unk1 = 1;
    fn_80061964(0, 0);
    fn_8009AB70(0x27, 0x5A, 0x3F, 0);
    return;
  }
  g = &lbl_8028FE40;
  if ((++g->unk7) >= 8)
  {
    g->unk7 = 0;
  }
  Spawn_800AB450();
  Upd_800AB450();
  {
    Cur_800AB184 *s = &lbl_8028FE40;
    switch (s->unk0)
    {
      case 0:
      {
        s32 i;
        if (s->unk5 > 8)
        {
          s->unk5 -= 8;
          return;
        }
        s->unk5 = 0;
        s->unk0 = 1;
        for (i = 0; i < 0x5A; i++)
        {
          if (lbl_80266704[i].f.b5)
          {
            fn_8009AB70(0xF, 0x5A, 0x3F, 0);
            return;
          }
        }

        return;
      }

      case 1:
      {
        f32 a;
        f32 sp;
        f32 mag;
        if (s->unk6 < 0x5A)
        {
          if ((++s->unk6) == 0x5A)
          {
            ClrSel_800AB450();
          }
        }
        if (pad->unk0 & 0x400)
        {
          speed = 0.5f;
        }
        mag = SqrtF_800AB450((st->unk0 * st->unk0) + (st->unk1 * st->unk1));
        sp = speed * mag;
        a = fn_8000BBF8(st->unk0, -st->unk1);
        {
          Cur_800AB184 *h;
          f32 sn = sin(a);
          h = &lbl_8028FE40;
          h->unkE += (s32) (sp * sn);
          lbl_8028FE40.unk10 += (s16) (sp * ((f32) cos(a)));
          if (h->unkE < 0x28)
          {
            h->unkE = 0x28;
          }
          if (h->unkE > 0x258)
          {
            h->unkE = 0x258;
          }
          if (lbl_8028FE40.unk10 < 0x28)
          {
            lbl_8028FE40.unk10 = 0x28;
          }
          if (lbl_8028FE40.unk10 > 0x1B8)
          {
            lbl_8028FE40.unk10 = 0x1B8;
          }
        }
        fn_800AB184();
        {
          Cur_800AB184 *h;
          if ((pad->unkC & 0x100) && ((h = &lbl_8028FE40)->unk14 != 0))
          {
            if (fn_800AA8B8(h->unk14) != 0)
            {
              return;
            }
            switch (h->unk14->unk0)
            {
              case 0:
                ClrSel_800AB450();
                c->unk1 = 2;
                fn_80061964(0, 0);
                break;

              case 1:
                lbl_8028FE40.unk4 = h->unk14->unk1;
                lbl_8028FE40.unk0 = 6;
                lbl_8028FE40.unk8 = 0;
                break;

              case 2:
                Enter_800AB450(h);
                break;

            }

            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
            return;
          }
        }
        if (pad->unkC & 0x60)
        {
          s32 r = pad->unkC & 0x20;
          Btn_800AB184 *b;
          switch (lbl_8028FE40.unk3)
          {
            case 1:
              if (r == 0)
            {
              b = lbl_8016F8C8;
            }
            else
            {
              b = &lbl_8016F8C8[8];
            }
              break;

            case 2:
              if (r == 0)
            {
              b = &lbl_8016F968[6];
            }
            else
            {
              b = &lbl_8016F968[5];
            }
              break;

            case 3:
              if (r == 0)
            {
              b = lbl_8016F9E8;
            }
            else
            {
              b = &lbl_8016F9E8[1];
            }
              break;

            case 4:
              if (r != 0)
            {
              b = &lbl_8016FA58[4];
            }
            else
            {
              b = &lbl_8016FA58[5];
            }
              break;

            default:
              b = 0;
              break;

          }

          if (((b != 0) && (fn_800AACF4(b) == 1)) && (fn_800AA8B8(b) == 0))
          {
            Cur_800AB184 *h = &lbl_8028FE40;
            h->unk14 = b;
            Enter_800AB450(h);
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
            return;
          }
        }
        break;
      }

      case 12:
        if (s->unk5 > 8)
      {
        s->unk5 -= 8;
        return;
      }
        s->unk5 = 0;
        fn_800BE5B4(0, 0x5A, 0x65, 2, 0);
        lbl_8028FE40.unk0 = 0xF;
        return;

      case 13:
        fn_800BEBE8();
        if (pad->unkC & 0x100)
      {
        fn_800BE510();
        lbl_8028FE40.unk0 = 0xE;
      }
        return;

      case 14:
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF)
      {
        fn_800BE894(0, 0x61, 1, 0);
        lbl_8028FE40.unk0 = 0xF;
      }
        return;

      case 15:
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF)
      {
        if (fn_800BEBC8() == 0)
        {
          fn_800BE894(0, 0x5B, 0, 0);
          lbl_8028FE40.unk0 = 0x10;
        }
        else
        {
          lbl_8028FE40.unk0 = 0;
        }
      }
        return;

      case 16:
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF)
      {
        fn_8006077C(0, 0x122, 0, 0);
        lbl_8028FE40.unk0 = 0x12;
      }
        return;

      case 18:
        if (fn_80060614() != 0)
      {
        if (fn_8007E3EC(0x18, 0x18) != 0)
        {
          fn_800BE894(0, 0x5D, 0, 0);
          lbl_8028FE40.unk0 = 0x11;
        }
        else
        {
          lbl_8028FE40.unk0 = 0;
          {
            Vec v = {0.0f, 0.0f, 0.0f};
            Vec *p = &v;
            p->x = lbl_8028FE40.unk18;
            p->y = lbl_8028FE40.unk1A;
            fn_800BB4AC(p);
          }
        }
      }
        return;

      case 17:
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF)
      {
        lbl_8028FE40.unk0 = 0;
        {
          Vec v = {0.0f, 0.0f, 0.0f};
          Vec *p = &v;
          p->x = lbl_8028FE40.unk18;
          p->y = lbl_8028FE40.unk1A;
          fn_800BB4AC(p);
        }
      }
        return;

      case 19:
        fn_800BEBE8();
        if (fn_800BEBD8() == 0xFFFF)
      {
        if (fn_800BEBC8() == 0)
        {
          lbl_8028FE40.unk0 = 3;
          fn_8009C994(0, 2, 0x14);
          fn_8009ADF0();
        }
        else
        {
          lbl_8028FE40.unk0 = 7;
        }
      }
        return;

      case 5:
      {
        u8 m;
        Cur_800AB184 *p;
        Cur_800AB184 *q;
        Cur_800AB184 *h;
        Btn_800AB184 *b;
        fn_800466D8();
        p = &lbl_8028FE40;
        if (p->unk5 < 0xF7)
        {
          p->unk5 += 8;
          return;
        }
        p->unk5 = 0xFF;
        if (fn_80047974(0) != 0)
        {
          ClrSel_800AB450();
          h = &lbl_8028FE40;
          fn_800A1124(h->unk9);
          q = &lbl_8028FE40;
          q->unk0 = 0;
          a = q->unkA;
          h->unk9 = a;
          m = q->unk3;
          for (b = Tbl_800AB450(q->unk14->unk1); b->unk0 != 0xFF; b++)
          {
            if ((b->unk0 == 2) && (b->unk1 == m))
            {
              lbl_8028FE40.unkE = b->unk4 + (b->unk8 / 2);
              lbl_8028FE40.unk10 = b->unk6 + (b->unkA / 2);
              break;
            }
          }

          lbl_802659F4[0x36] = (q->unk3 = q->unk14->unk1);
          lbl_8028FE40.unk6 = 0;
          g->unk7 = 0;
          q->unk14 = 0;
          fn_800AB184();
          Clr_800AEA7C();
        }
        return;
      }

      case 6:
      {
        Btn_800AB184 *b;
        if (s->unk8 < 10)
        {
          s->unk8++;
          return;
        }
        s->unk0 = 7;
        s->unk8 = 10;
        b = Tbl_800AB450(s->unk14->unk1);
        b += lbl_80266704[b->unk1].f.b32;
        s->unk1C = b;
        s->unk18 = b->unk4 + (b->unk8 / 2);
        s->unk1A = b->unk6 + (b->unkA / 2);
        {
          Vec v = {0.0f, 0.0f, 0.0f};
          Vec *p = &v;
          p->x = s->unk18;
          p->y = s->unk1A;
          fn_800BB4AC(p);
        }
        return;
      }

      case 7:
      {
        Btn_800AB184 *b;
        Btn_800AB184 *cur;
        Btn_800AB184 *tbl;
        Btn_800AB184 *u = s->unk14;
        if (u != lbl_8016FA58)
        {
          if ((pad->unkE | pad->unkB) & 2)
          {
            cur = s->unk1C;
            for (b = cur + 1; b->unk0 != 0xFF; b++)
            {
              if ((b->unk0 == 0) && lbl_80266704[b->unk1].f.b7)
              {
                UpdateCardMove(&s->unk1C, b, u);
                break;
              }
            }

          }
          else
            if ((pad->unkE | pad->unkB) & 1)
          {
            tbl = Tbl_800AB450(u->unk1);
            cur = s->unk1C;
            for (b = cur - 1; b >= tbl; b--)
            {
              if ((b->unk0 == 0) && lbl_80266704[b->unk1].f.b7)
              {
                UpdateCardMoveB(&s->unk1C, b, u);
                break;
              }
            }

          }
        }
        else
        {
          u8 k;
          cur = s->unk1C;
          k = s->unk1C->unk1;
          if (((pad->unkE | pad->unkB) & 2) && ((k % 5) != 4))
          {
            if (lbl_80266704[k + 1].f.b7)
            {
              s->unk1C = cur + 1;
              fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
            }
          }
          else
            if (((pad->unkE | pad->unkB) & 1) && ((k % 5) != 0))
          {
            if (lbl_80266704[k - 1].f.b7)
            {
              s->unk1C -= 1;
              fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
            }
          }
          else
            if (((pad->unkE | pad->unkB) & 4) && (k < 0x41))
          {
            if (lbl_80266704[k + 5].f.b7)
            {
              s->unk1C += 5;
              fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
            }
          }
          else
            if (((pad->unkE | pad->unkB) & 8) && (k >= 0x37))
          {
            new_var = k - 5;
            if (lbl_80266704[new_var].f.b7)
            {
              s->unk1C -= 5;
              fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
            }
          }
        }
        {
          Btn_800AB184 *e;
          s16 t1;
          s32 x;
          s32 dx;
          s32 dy;
          new_var2 = 2;
          g = &lbl_8028FE40;
          e = g->unk1C;
          t1 = (s16) ((x = e->unk4 + (e->unk8 / new_var2)) - g->unk18);
          dx = t1;
          new_var3 = (s16) ((e->unk6 + (e->unkA / 2)) - g->unk1A);
          dy = new_var3;
          if (((dx * dx) + (dy * dy)) > 0x190)
          {
            f32 a = fn_8000BBF8(dx, dy);
            f32 sn = sin(a);
            g->unk18 += (s32) (20.0f * sn);
            {
              f32 cs = cos(a);
              g->unk1A += (s32) (20.0f * cs);
            }
          }
          else
          {
            g->unk18 = x;
            g->unk1A = e->unk6 + (e->unkA / 2);
          }
          if ((pad->unkC & 0x100) && (g->unk1C != 0))
          {
            if (fn_800AA8B8(g->unk1C) != 0)
            {
              return;
            }
            ClrSel_800AB450();
            switch (g->unk1C->unk1)
            {
              case 0x28:

              case 0x29:

              case 0x2A:
                fn_800BE894(0, 1, 1, 0);
                lbl_8028FE40.unk0 = 0x13;
                break;

              default:
                c->unk1 = 2;
                fn_80061964(0, 0);
                break;

            }

            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
            return;
          }
          if (pad->unkC & 0x200)
          {
            lbl_8028FE40.unk0 = 8;
            fn_8009AB70(0x2A, 0x5A, 0x3F, 0);
          }
        }
        return;
      }

      case 8:
        if (s->unk8 != 0)
      {
        s->unk8--;
        return;
      }
        s->unk1C = 0;
        s->unk0 = 1;
        s->unk8 = 0;
        return;

    }

  }
}



/* Unreferenced: only its rodata template survives in the original (0x8015DD7C). */
static void Unk_800AC844(void) {
    Rect_800AC844 r = {0.0f, 0.0f, 0.0f, 0.0f, 0.0f};
    fn_80016D78(&r, 0);
}

static void Draw_800AC844(void) {
    GXColor c2 = {0xFF, 0xFF, 0xFF, 0xFF};
    Rect_800AC844 r2;
    Spark_800AB184 *sp = lbl_8028FBC0;
    s32 i;
    for (i = 0; i < 32; i++, sp++) {
        if (sp->unk0 != 0) {
            r2 = (Rect_800AC844){sp->unk4 - 2.0f, sp->unk8 - 2.0f, 2.0f + sp->unk4, 2.0f + sp->unk8, 0.0f};
            c2.a = sp->unk1;
            fn_80016ED8(&r2, c2, 0x2ED6, 0);
        }
    }
}

static void Upd_800AB450(void) {
    Spark_800AB184 *sp;
    s32 i;
    for (i = 0, sp = lbl_8028FBC0; i < 32; i++, sp++) {
        if (sp->unk0 != 0) {
            sp->unk4 += sp->unkC;
            sp->unk8 += sp->unk10;
            sp->unk10 += 0.1f;
            sp->unk1 -= 8;
            if (sp->unk1 < 8) {
                sp->unk0 = 0;
            }
        }
    }
}

static void Spawn_800AB450(void) {
    Spark_800AB184 *sp = FindSpark_800AB450();
    if (sp != NULL) {
        sp->unk0 = 1;
        sp->unk1 = 0xFF;
        {
            s32 d = rand() % 16;
            sp->unk4 = lbl_8028FE40.unkE + d - 8;
        }
        {
            s32 d = rand() % 16;
            sp->unk8 = lbl_8028FE40.unk10 + d - 8;
        }
        sp->unkC = 0.01f * (rand() % 100 - 50);
        sp->unk10 = 0.01f * (rand() % 100 - 50);
    }
}

void fn_800AB184(void) {
    Btn_800AB184 *b;
    Cur_800AB184 *c = &lbl_8028FE40;

    c->unk14 = NULL;
    for (b = lbl_8016FD38[c->unk3]; b->unk0 != 0xFF; b++) {
        if (fn_800AACF4(b) != 0 && b->unk2 != 0) {
            Cur_800AB184 *g;
            s32 d;
            s16 dy;
            s16 dx;
            s32 y;
            s32 x;

            g = &lbl_8028FE40;
            dx = (x = b->unk4 + b->unk8 / 2) - g->unkE;
            dy = (y = b->unk6 + b->unkA / 2) - g->unk10;

            if (b == &lbl_8016F9E8[2]) {
                dy += 20.0f;
            }
            d = dx * dx + dy * dy;
            if (d < 0x4C9) {
                if (d > 0x10) {
                    f32 a = fn_8000BBF8(dx, dy);
                    f32 s = sin(a);
                    g->unkE += (s32)(4.0f * s);
                    g->unk10 += (s32)(4.0f * (f32)cos(a));
                    if (g->unkE < 0x28) {
                        g->unkE = 0x28;
                    }
                    if (g->unkE > 0x258) {
                        g->unkE = 0x258;
                    }
                    if (g->unk10 < 0x28) {
                        g->unk10 = 0x28;
                    }
                    if (g->unk10 > 0x1B8) {
                        g->unk10 = 0x1B8;
                    }
                } else {
                    g->unkE = x;
                    g->unk10 = b->unk6 + b->unkA / 2;
                    if (b == &lbl_8016F9E8[2]) {
                        g->unk10 += 20.0f;
                    }
                }
                c->unk14 = b;
                lbl_802659F4[0x37] = b - lbl_8016FD38[c->unk3];
                return;
            }
        }
    }
}

s32 fn_800AACF4(Btn_800AB184 *n) {
    Btn_800AB184 *c;

    switch (n->unk0) {
    case 0:
        if (lbl_80266704[n->unk1].f.b7) {
            return 1;
        }
        break;
    case 1:
    case 2:
        for (c = lbl_8016FD38[n->unk1]; c->unk0 != 0xFF; c++) {
            if (c->unk0 != 2 && fn_800AACF4(c) == 1) {
                return 1;
            }
        }
        break;
    }
    return 0;
}

s32 fn_800AA8B8(Btn_800AB184 *n) {
    Btn_800AB184 *c;

    switch (n->unk0) {
    case 0:
        if (!lbl_80266704[n->unk1].f.b6) {
            return 0;
        }
        break;
    case 1:
    case 2:
        c = lbl_8016FD38[n->unk1];
        while (c->unk0 != 0xFF) {
            if (c->unk0 == 2) {
                c++;
                continue;
            }
            if (fn_800AA8B8(c) == 0) {
                return 0;
            }
            c++;
        }
        break;
    }
    return 1;
}

s32 fn_800AA77C(Btn_800AB184 *n) {
    Btn_800AB184 *c;
    s32 a;
    s32 b;
    s32 r;

    switch (n->unk0) {
    case 0:
        if (lbl_80266704[n->unk1].f.b5) {
            return 1;
        }
        break;
    case 1:
    case 2:
        c = lbl_8016FD38[n->unk1];
        a = 0;
        b = 0;
        while (c->unk0 != 0xFF) {
            if (c->unk0 == 2 || fn_800AACF4(c) == 0) {
                c++;
                continue;
            }
            r = fn_800AA77C(c);
            if (r == 2) {
                return 2;
            }
            if (r == 0) {
                b = 1;
            }
            if (r != 0) {
                a = 1;
            }
            c++;
        }
        if (a != 0 && b != 0) {
            return 2;
        }
        if (a != 0 && b == 0) {
            return 1;
        }
        return 0;
    }
    return 0;
}

u8 fn_800AA76C(void) {
    return lbl_8028FE40.unk3;
}

u16 fn_800AA6CC(void) {
    Btn_800AB184 *n = lbl_8028FE40.unk14;

    if (n != NULL) {
        if (n->unk0 == 0 && !lbl_80266704[n->unk1].f.b6) {
            return n->unk1;
        }
        if (n->unk0 == 1) {
            n = lbl_8028FE40.unk1C;
            if (n != NULL && n->unk0 == 0 && !lbl_80266704[n->unk1].f.b6) {
                return n->unk1;
            }
        }
    }
    return 0xFFFF;
}

void fn_800AA68C(void) {
    lbl_8028FE40.unk0 = 3;
    fn_8009C994(0, 2, 0x14);
    fn_8009ADF0();
}

void fn_800AA64C(void) {
    lbl_8028FE40.unk0 = 4;
    fn_8009C994(0, 2, 0x14);
    fn_8009ADF0();
}

void fn_800AA60C(void) {
    lbl_8028FE40.unk0 = 0xB;
    fn_8009C994(0, 2, 0x14);
    fn_8009ADF0();
}
