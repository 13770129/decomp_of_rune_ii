#include "types.h"

typedef struct Color {
    u8 r, g, b, a;
} Color;

typedef struct Ent16DA20 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 pad6[2];
    u32 (*unk8)(void);
} Ent16DA20;

typedef struct Unit110 {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91[5];
    u8 unk96;
    u8 pad97[0x110 - 0x97];
} Unit110;

typedef struct Obj {
    f32 unk0;
    u8 pad4[0x1C - 0x4];
    f32 unk1C;
    u8 pad20[0x5C - 0x20];
    f32 unk5C;
    u8 pad60[0x91 - 0x60];
    u8 unk91;
    u8 unk92;
    u8 pad93[0x110 - 0x93];
} Obj;

typedef struct Task {
    s32 unk0;
    u8 pad4[4];
    s32 unk8;
    u8 padC[4];
    s32 unk10;
    u8 pad14[0x84 - 0x14];
    s32 unk84;
    s32 unk88;
} Task;

typedef struct G268258 {
    s16 unk0;
    s16 unk2;
    u16 unk4;
    u16 unk6;
    s8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 padE[2];
    u16 unk10;
    u16 unk12;
    s32 unk14;
    f32 unk18;
} G268258;

extern G268258 lbl_80268258;

typedef struct G211B80 {
    u8 unk0;
    u8 pad1;
    u8 unk2;
    u8 unk3;
    u8 pad4[3];
    u8 unk7;
    u8 unk8;
    u8 pad9[0xC];
    u8 unk15;
} G211B80;

typedef struct G2870 {
    u8 pad0[0x8];
    u32 unk8[10];
    u32 unk30[0x14];
} G2870;

extern u8 lbl_802F2914[8];
extern u8 lbl_8023EC78[];
extern u8 *lbl_802F24C8;
extern u8 *lbl_802F2750;
extern void fn_80006074(void *);
extern void fn_8000BED8(void *);
extern void fn_8000DDD0(void);
extern void fn_80058B7C(void *);
extern void fn_80058F38(void *);
extern void fn_80099654(void);
extern void fn_80099830(s32, s32, f32, f32);
extern void fn_8009C994(s32, s32, s32);
extern void fn_8009D008(s32, s32, s32);
extern void fn_800CBBBC(void);
typedef struct G540 {
    u8 pad0[0x500];
    s32 unk500;
    u8 pad504[0x1C];
    s32 unk520;
    u8 pad524[0x1C];
    s32 unk540;
} G540;
typedef struct G66704 {
    u8 pad0[0xC0];
    u8 unkC0;
    u8 padC1[0x100 - 0xC1];
    u8 unk100;
    u8 pad101[0x300 - 0x101];
    u8 unk300;
    u8 pad301[0x380 - 0x301];
    u8 unk380;
    u8 pad381[0x482 - 0x381];
    u8 unk482_7 : 1;
    u8 unk482_0 : 7;
    u8 pad483;
    u32 unk484;
} G66704;
extern G540 lbl_8020F460, lbl_8020E7E0;
extern G66704 lbl_80266704;
extern void *fn_800060A0(s32);
extern void fn_80047928(s16, s32, s16, s32);
extern void fn_80099A6C(u8);
extern void fn_80099B78(s32);
extern void fn_800CBDA4(void);
extern u8 fn_80056E50(u16);
extern void fn_80098330(u16);
extern void fn_8009B920(void);
extern void fn_8007E660(void);
extern void fn_80081418(s32);
typedef struct Obj2 {
    f32 x, y, z;
    u8 padC[0x3C - 0xC];
    u8 *unk3C;
    u8 pad40[0x48 - 0x40];
    u16 unk48;
    u8 pad4A[0x96 - 0x4A];
    u8 unk96;
    u8 pad97[0xA0 - 0x97];
    u16 unkA0;
    u8 padA2[0x110 - 0xA2];
} Obj2;
extern void fn_80058C0C(void *, void *);
extern u32 fn_80016388(void *);
s32 fn_80083378(u16, u16);
typedef struct Vec3 {
    f32 x, y, z;
} Vec3;
typedef struct Unit2 {
    Vec3 pos;
    u8 padC[0x8C - 0xC];
    f32 unk8C;
    u8 pad90[0x96 - 0x90];
    u8 unk96;
    u8 pad97[0x110 - 0x97];
} Unit2;
typedef struct Ent24 {
    u8 pad0[0x18];
    u32 *unk18;
    u8 pad1C[0x24 - 0x1C];
} Ent24;
typedef struct Scn440 {
    u16 unk0;
    u8 pad2[0x42C - 2];
    u8 unk42C;
    u8 unk42D;
    u8 pad42E[2];
    u16 unk430[8];
    u8 pad440[0x440 - 0x440];
} Scn440;
typedef struct ScnTbl {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[2];
    Scn440 ent[1];
} ScnTbl;
typedef struct Rec14 {
    u16 unk0;
    u16 unk2[9];
} Rec14;
extern ScnTbl *lbl_802F24D0;
extern Rec14 lbl_802680C8[];
void *lbl_802F2874[2];
G2870 *lbl_802F2870;
extern s16 fn_8000DDE0(void *, u16);
extern void fn_8000710C(void *);
extern void fn_800770EC(void *);
extern void fn_8008200C(void);
extern void fn_800A17C4(void *, u16, u8, u8);

extern G211B80 lbl_80211B80;
s32 fn_8008377C(void);
s32 fn_80083A70(void);
s32 fn_80083AAC(void);
s32 fn_80083B04(void);
s32 fn_80083DF8(void);
s32 fn_80083E34(void);
s32 fn_80083E8C(void);
s32 fn_80083ED8(void);
s32 fn_80083F38(void);
s32 fn_80083F70(void);
s32 fn_80083FBC(void);
s32 fn_80084054(void);
s32 fn_800842B4(void);
s32 fn_80084348(void);
s32 fn_800844C8(void);
s32 fn_80084868(void);
s32 fn_800848AC(void);
s32 fn_800848F4(void);
s32 fn_80084BBC(void);
s32 fn_80084E84(void);
s32 fn_80084EF0(void);
s32 fn_800851B0(void);
s32 fn_800852A8(void);
s32 fn_800852C0(void);
s32 fn_80085374(void);
s32 fn_8008538C(void);
s32 fn_80085440(void);
s32 fn_800854C4(void);
s32 fn_8008551C(void);
s32 fn_80085590(void);
s32 fn_8008562C(void);
s32 fn_80085740(void);
s32 fn_800859BC(void);
s32 fn_80085EE8(void);
s32 fn_80086254(void);
s32 fn_80086328(void);
s32 fn_8008637C(void);
s32 fn_800863E0(void);
s32 fn_80086490(void);
s32 fn_800867FC(void);
s32 fn_800868D0(void);
s32 fn_80086924(void);
s32 fn_80086988(void);
int fn_80086A38(void);
s32 fn_80086DA0(void);
s32 fn_80086E64(void);
s32 fn_80086ED4(void);
s32 fn_80086F48(void);
s32 fn_8008725C(void);
s32 fn_800872C4(void);
s32 fn_80087340(void);
s32 fn_80087628(void);
s32 fn_80087698(void);
s32 fn_80087750(void);
s32 fn_800877C0(void);
s32 fn_80087AAC(void);
s32 fn_80087DC0(void);
s32 fn_80087E1C(void);
s32 fn_80087E64(void);
s32 fn_80087E8C(void);
s32 fn_8008814C(void);
s32 fn_800881B0(void);
s32 fn_80088248(void);
s32 fn_800882D8(void);
s32 fn_800885E0(void);
s32 fn_80088638(void);
s32 fn_80088668(void);
s32 fn_80088970(void);
s32 fn_800889C8(void);
s32 fn_80088A04(void);
s32 fn_80088A60(void);
s32 fn_80088ACC(void);
s32 fn_80088B60(void);
s32 fn_80088B8C(void);
s32 fn_80088EB4(void);
s32 fn_80088F30(void);
s32 fn_80088FB0(void);
s32 fn_800892D8(void);
s32 fn_80089354(void);
s32 fn_800893AC(void);
s32 fn_80089730(void);
s32 fn_80089810(void);
s32 fn_800898CC(void);
s32 fn_80089BF8(void);
s32 fn_80089C78(void);
s32 fn_80089CD0(void);
s32 fn_80089FE4(void);
s32 fn_8008A040(void);
s32 fn_8008A098(void);
s32 fn_8008A10C(void);
s32 fn_8008A20C(void);
s32 fn_8008A508(void);
s32 fn_8008A54C(void);
s32 fn_8008A5A4(void);
s32 fn_8008A864(void);
s32 fn_8008AB68(void);
s32 fn_8008ABB4(void);
s32 fn_8008ABFC(void);
s32 fn_8008AC24(void);
s32 fn_8008AF20(void);
s32 fn_8008AF70(void);
s32 fn_8008AFEC(void);

#define E8F(f) ((u32 (*)(void))(f))

static Ent16DA20 lbl_8016DA20[] = {
    { 4, 0, 0, { 0 }, E8F(fn_8008A5A4) },
    { 12, 0, 0, { 0 }, E8F(fn_80087E8C) },
    { 12, 3, 0, { 0 }, E8F(fn_800877C0) },
    { 19, 0, 0, { 0 }, E8F(fn_800859BC) },
    { 40, 0, 0, { 0 }, E8F(fn_80084EF0) },
    { 41, 0, 0, { 0 }, E8F(fn_80084BBC) },
    { 42, 0, 0, { 0 }, E8F(fn_800848F4) },
    { 0, 0, 0, { 0 }, NULL },
};
static Ent16DA20 lbl_8016DA80[] = {
    { 0, 0, 0, { 0 }, NULL },
};
static Ent16DA20 lbl_8016DA8C[] = {
    { 1, 0, 0, { 0 }, E8F(fn_8008AFEC) },
    { 1, 0, 2, { 0 }, E8F(fn_8008AF70) },
    { 2, 1, 1, { 0 }, E8F(fn_80083F70) },
    { 3, 0, 0, { 0 }, E8F(fn_8008ABFC) },
    { 3, 0, 2, { 0 }, E8F(fn_8008ABB4) },
    { 4, 0, 2, { 0 }, E8F(fn_8008A54C) },
    { 4, 1, 0, { 0 }, E8F(fn_8008A10C) },
    { 5, 0, 0, { 0 }, E8F(fn_8008A098) },
    { 5, 0, 2, { 0 }, E8F(fn_80083F70) },
    { 6, 0, 0, { 0 }, E8F(fn_8008A040) },
    { 6, 1, 0, { 0 }, E8F(fn_80089C78) },
    { 6, 2, 2, { 0 }, E8F(fn_80089810) },
    { 6, 3, 3, { 0 }, E8F(fn_80089354) },
    { 6, 4, 2, { 0 }, E8F(fn_80088F30) },
    { 6, 5, 0, { 0 }, E8F(fn_80088B60) },
    { 6, 5, 1, { 0 }, E8F(fn_80088B60) },
    { 6, 5, 2, { 0 }, E8F(fn_80088ACC) },
    { 6, 5, 3, { 0 }, E8F(fn_80083F70) },
    { 7, 1, 2, { 0 }, E8F(fn_80083E34) },
    { 7, 2, 0, { 0 }, E8F(fn_80088A60) },
    { 9, 0, 2, { 0 }, E8F(fn_80083E34) },
    { 10, 0, 2, { 0 }, E8F(fn_80083AAC) },
    { 10, 1, 0, { 0 }, E8F(fn_800889C8) },
    { 10, 2, 0, { 0 }, E8F(fn_80088638) },
    { 10, 3, 0, { 0 }, E8F(fn_80083F70) },
    { 11, 0, 0, { 0 }, E8F(fn_80088248) },
    { 11, 1, 0, { 0 }, E8F(fn_8008814C) },
    { 11, 1, 3, { 0 }, E8F(fn_80083F70) },
    { 12, 2, 0, { 0 }, E8F(fn_80087E64) },
    { 12, 2, 3, { 0 }, E8F(fn_80087E1C) },
    { 12, 3, 1, { 0 }, E8F(fn_80087750) },
    { 12, 3, 3, { 0 }, E8F(fn_80087698) },
    { 13, 1, 0, { 0 }, E8F(fn_80087628) },
    { 14, 0, 2, { 0 }, E8F(fn_80083E34) },
    { 15, 0, 0, { 0 }, E8F(fn_80083E34) },
    { 16, 1, 0, { 0 }, E8F(fn_80086ED4) },
    { 18, 0, 0, { 0 }, E8F(fn_80086E64) },
    { 18, 1, 1, { 0 }, E8F(fn_80086988) },
    { 18, 1, 2, { 0 }, E8F(fn_80086924) },
    { 18, 1, 3, { 0 }, E8F(fn_800868D0) },
    { 18, 1, 4, { 0 }, E8F(fn_80083E34) },
    { 18, 2, 1, { 0 }, E8F(fn_800863E0) },
    { 18, 2, 3, { 0 }, E8F(fn_8008637C) },
    { 18, 2, 4, { 0 }, E8F(fn_80086328) },
    { 18, 2, 5, { 0 }, E8F(fn_80083E34) },
    { 18, 3, 3, { 0 }, E8F(fn_80083F70) },
    { 19, 0, 3, { 0 }, E8F(fn_80083ED8) },
    { 19, 1, 3, { 0 }, E8F(fn_80083ED8) },
    { 20, 0, 0, { 0 }, E8F(fn_80085740) },
    { 20, 1, 2, { 0 }, E8F(fn_80085590) },
    { 21, 0, 0, { 0 }, E8F(fn_800854C4) },
    { 21, 0, 1, { 0 }, E8F(fn_80085440) },
    { 22, 0, 3, { 0 }, E8F(fn_80083F70) },
    { 25, 0, 0, { 0 }, E8F(fn_8008538C) },
    { 25, 1, 0, { 0 }, E8F(fn_800852C0) },
    { 25, 2, 1, { 0 }, E8F(fn_800851B0) },
    { 27, 0, 0, { 0 }, E8F(fn_80083F70) },
    { 27, 1, 0, { 0 }, E8F(fn_80083F70) },
    { 40, 0, 0, { 0 }, E8F(fn_80084E84) },
    { 40, 0, 2, { 0 }, E8F(fn_80084868) },
    { 41, 0, 0, { 0 }, E8F(fn_800848AC) },
    { 41, 0, 2, { 0 }, E8F(fn_80084868) },
    { 41, 0, 3, { 0 }, E8F(fn_80084348) },
    { 41, 0, 4, { 0 }, E8F(fn_80084054) },
    { 42, 0, 0, { 0 }, E8F(fn_800848AC) },
    { 42, 0, 2, { 0 }, E8F(fn_80084868) },
    { 42, 0, 3, { 0 }, E8F(fn_80084348) },
    { 42, 0, 4, { 0 }, E8F(fn_80084054) },
    { 0, 0, 0, { 0 }, NULL },
};
static Ent16DA20 lbl_8016DDC8[] = {
    { 1, 0, 0, { 0 }, E8F(fn_80083F38) },
    { 2, 0, 0, { 0 }, E8F(fn_8008AF20) },
    { 2, 1, 0, { 0 }, E8F(fn_80083F38) },
    { 3, 0, 0, { 0 }, E8F(fn_8008AB68) },
    { 4, 0, 0, { 0 }, E8F(fn_8008A508) },
    { 4, 1, 0, { 0 }, E8F(fn_80083F38) },
    { 5, 0, 0, { 0 }, E8F(fn_80083F38) },
    { 6, 0, 0, { 0 }, E8F(fn_80089FE4) },
    { 6, 1, 0, { 0 }, E8F(fn_80089BF8) },
    { 6, 2, 0, { 0 }, E8F(fn_80089730) },
    { 6, 3, 0, { 0 }, E8F(fn_800892D8) },
    { 6, 4, 0, { 0 }, E8F(fn_80088EB4) },
    { 6, 5, 0, { 0 }, E8F(fn_80083F38) },
    { 7, 1, 0, { 0 }, E8F(fn_80083DF8) },
    { 7, 2, 0, { 0 }, E8F(fn_80088A04) },
    { 9, 0, 0, { 0 }, E8F(fn_80083DF8) },
    { 10, 0, 0, { 0 }, E8F(fn_80083A70) },
    { 10, 1, 0, { 0 }, E8F(fn_80088970) },
    { 10, 2, 0, { 0 }, E8F(fn_800885E0) },
    { 10, 3, 0, { 0 }, E8F(fn_80083F38) },
    { 11, 0, 0, { 0 }, E8F(fn_800881B0) },
    { 11, 1, 0, { 0 }, E8F(fn_80083F38) },
    { 12, 2, 0, { 0 }, E8F(fn_80087DC0) },
    { 12, 3, 0, { 0 }, E8F(fn_80083E8C) },
    { 13, 1, 0, { 0 }, E8F(fn_800872C4) },
    { 14, 0, 0, { 0 }, E8F(fn_80083DF8) },
    { 15, 0, 0, { 0 }, E8F(fn_8008725C) },
    { 16, 1, 0, { 0 }, E8F(fn_80083F38) },
    { 18, 0, 0, { 0 }, E8F(fn_80086DA0) },
    { 18, 1, 0, { 0 }, E8F(fn_800867FC) },
    { 18, 2, 0, { 0 }, E8F(fn_80086254) },
    { 18, 3, 0, { 0 }, E8F(fn_80083F38) },
    { 19, 0, 0, { 0 }, E8F(fn_80083E8C) },
    { 19, 1, 0, { 0 }, E8F(fn_80083E8C) },
    { 20, 0, 0, { 0 }, E8F(fn_8008562C) },
    { 20, 1, 0, { 0 }, E8F(fn_8008551C) },
    { 21, 0, 0, { 0 }, E8F(fn_80083DF8) },
    { 22, 0, 0, { 0 }, E8F(fn_80083F38) },
    { 25, 0, 0, { 0 }, E8F(fn_80085374) },
    { 25, 1, 0, { 0 }, E8F(fn_800852A8) },
    { 25, 2, 0, { 0 }, E8F(fn_80083F38) },
    { 27, 0, 0, { 0 }, E8F(fn_80083F38) },
    { 27, 1, 0, { 0 }, E8F(fn_80083F38) },
    { 0, 0, 0, { 0 }, NULL },
};
static Ent16DA20 lbl_8016DFD8[] = {
    { 2, 0, 0, { 0 }, E8F(fn_8008AC24) },
    { 3, 0, 2, { 0 }, E8F(fn_8008A864) },
    { 4, 0, 2, { 0 }, E8F(fn_8008A20C) },
    { 6, 0, 0, { 0 }, E8F(fn_80089CD0) },
    { 6, 1, 0, { 0 }, E8F(fn_800898CC) },
    { 6, 2, 2, { 0 }, E8F(fn_800893AC) },
    { 6, 3, 3, { 0 }, E8F(fn_80088FB0) },
    { 6, 4, 2, { 0 }, E8F(fn_80088B8C) },
    { 7, 1, 2, { 0 }, E8F(fn_80083B04) },
    { 9, 0, 2, { 0 }, E8F(fn_80083B04) },
    { 10, 0, 2, { 0 }, E8F(fn_8008377C) },
    { 10, 1, 0, { 0 }, E8F(fn_80088668) },
    { 10, 2, 0, { 0 }, E8F(fn_800882D8) },
    { 12, 2, 3, { 0 }, E8F(fn_80087AAC) },
    { 13, 1, 1, { 0 }, E8F(fn_80087340) },
    { 14, 0, 2, { 0 }, E8F(fn_80083B04) },
    { 15, 0, 0, { 0 }, E8F(fn_80086F48) },
    { 18, 0, 1, { 0 }, E8F(fn_80086A38) },
    { 18, 1, 4, { 0 }, E8F(fn_80086490) },
    { 18, 2, 5, { 0 }, E8F(fn_80085EE8) },
    { 20, 0, 0, { 0 }, E8F(fn_80083B04) },
    { 20, 1, 2, { 0 }, E8F(fn_80083B04) },
    { 21, 0, 1, { 0 }, E8F(fn_80083B04) },
    { 40, 0, 1, { 0 }, E8F(fn_800844C8) },
    { 41, 0, 1, { 0 }, E8F(fn_800844C8) },
    { 41, 0, 3, { 0 }, E8F(fn_800842B4) },
    { 41, 0, 4, { 0 }, E8F(fn_80083FBC) },
    { 42, 0, 1, { 0 }, E8F(fn_800844C8) },
    { 42, 0, 3, { 0 }, E8F(fn_800842B4) },
    { 42, 0, 4, { 0 }, E8F(fn_80083FBC) },
    { 0, 0, 0, { 0 }, NULL },
};

extern void fn_8008099C(Color, s32, f32);
extern void fn_80080960(Color, s32, f32);
extern void fn_80056D5C(u16);
extern void fn_8000DDBC();
extern void fn_800807A0(s32);
extern void fn_800C9C38(void);
extern void fn_80097DC4(s32, s32);
extern void fn_80077818(void *, s32);
extern void fn_8000853C(void *);
extern u8 lbl_80211C18[];
extern void fn_80006174(void *, u16, s32, s32, s32);
extern void fn_800060C8(void *, f32);
extern void fn_80053B44(s32, s32);
extern void fn_80080900(s32, f32);
extern u8 *fn_80074518(void *);
extern void fn_800770AC(void *, void *);
extern void fn_80077134(void *);
extern void fn_80026200(void);
extern struct Cam *lbl_802F2768;
extern void fn_800A1778(void *, void *);
extern void fn_80056C5C(u16);
extern void fn_80082E24(void *, u16);
extern void fn_8000FE78(s32);
extern void fn_80027BA0();
extern s32 fn_8008E5C4(s32);
extern s32 fn_8008E5A4(s32);

typedef struct Cam {
    f32 x, y, z;
    u8 padC[0x10];
    f32 r;
} Cam;
extern void fn_8009AB70(s32, s32, s32, s32);

#define FadeInW(m, t)  fn_80080960((Color){0xFF, 0xFF, 0xFF, 0}, (m), (t))
#define FadeOutW(m, t) fn_8008099C((Color){0xFF, 0xFF, 0xFF, 0}, (m), (t))
#define FadeInK(m, t)  fn_80080960((Color){0, 0, 0, 0}, (m), (t))
#define FadeOutK(m, t) fn_8008099C((Color){0, 0, 0, 0}, (m), (t))


static inline void SceneStart2(u16 a, u16 u4, u16 u6, s32 base);


#define SCENE_END() {                                                                           \
    Cam *c;                                                                                   \
    fn_8000DDD0();                                                                            \
    c = (Cam *)(lbl_80211C18 + 0x1A900);                                                      \
    fn_8000BED8(c);                                                                           \
    {                                                                                         \
        f32 f;                                                                                \
        g->unk8 = 0;                                                                          \
        lbl_80211B80.unk0 = 0;                                                                \
        f = lbl_80268258.unk18;                                                               \
        *(f32 *)(lbl_802F24C8 + 0x10C) = f;                                                   \
        *(f32 *)(lbl_802F2750 + 0x2D8) = f;                                                   \
        if (lbl_802F2870 != NULL) {                                                           \
            u32 i;                                                                            \
            u8 *q = lbl_8023EC78 + 0x5658;                                                    \
            if (g->unk8 == 5) {                                                               \
                s32 k2;                                                                       \
                Unit110 *u2 = (Unit110 *)(lbl_80211C18 + 0x21560);                            \
                s32 n2 = 0xC;                                                                 \
                if (b80->unk2 != 0xC) {                                                       \
                    n2 = 0xA;                                                                 \
                }                                                                             \
                for (k2 = 0; k2 < n2; k2++, u2++) {                                           \
                    if (u2->unk90 != 0) {                                                     \
                        fn_80058B7C(u2);                                                      \
                    }                                                                         \
                }                                                                             \
            }                                                                                 \
            for (i = 0; i < 0x14; i++, q += 0x24) {                                           \
                if (lbl_802F2870->unk30[i] != 0) {                                            \
                    fn_80058F38(q);                                                           \
                }                                                                             \
            }                                                                                 \
            fn_80006074(lbl_802F2870);                                                        \
            lbl_802F2870 = NULL;                                                              \
        }                                                                                     \
    }                                                                                         \
    if (*(u32 *)(fn_80074518(c) + 0x2E8) == 0) {                                              \
        fn_80077134(c);                                                                       \
    }                                                                                         \
    if (lbl_802F2914[h->unk4] != 0) {                                                         \
        u8 bb;                                                                                \
        fn_8009C994(h->unk4 + 0x13, 2, 0x14);                                                 \
        bb = b80->unk2;                                                                       \
        if (bb != 0xC || h->unk4 != 2) {                                                      \
            if ((bb == 6 && h->unk4 == 4) || (bb == 9 && h->unk4 == 0) ||                     \
                (bb == 0x10 && h->unk4 == 0) || (bb == 0x12 && h->unk4 == 1) ||               \
                (bb == 0x12 && h->unk4 == 2) || (bb == 0x15 && h->unk4 == 0)) {               \
                lbl_80211B80.unk15 = 1;                                                       \
            }                                                                                 \
            if (lbl_80211B80.unk15 == 0) {                                                    \
                fn_8009D008(5, 1, 0);                                                         \
                fn_8009C994(5, 0, 0x14);                                                      \
            } else {                                                                          \
                fn_8009D008(7, 1, 0);                                                         \
                fn_8009C994(7, 0, 0x14);                                                      \
            }                                                                                 \
        }                                                                                     \
    }                                                                                         \
    fn_80099654();                                                                            \
    if (lbl_80211B80.unk7 != 0) {                                                             \
        fn_80099830(0, 1, 22000.0f, 22000.0f);                                                \
    } else {                                                                                  \
        fn_80099830(0, 0, 22000.0f, 22000.0f);                                                \
    }                                                                                         \
    fn_800CBBBC();                                                                            \
}

extern u32 fn_800466D0(void);

static inline void Run2(Ent16DA20 *e, u16 a, u16 b) {
    for (; e->unk8 != NULL; e++) {
        if (e->unk0 == a && e->unk2 == b) {
            e->unk8();
            return;
        }
    }
}

static inline s32 Run3(Ent16DA20 *e, u16 a, u16 b, u16 c) {
    for (; e->unk8 != NULL; e++) {
        if (e->unk0 == a && e->unk2 == b && e->unk4 == c) {
            e->unk8();
            return 1;
        }
    }
    return 0;
}
extern void fn_80024D78(void);
extern void fn_800251C0(s32);
extern void fn_8008092C(s32, f32);
extern void fn_80006D20(void *);
extern void fn_80045060(u16);
extern void fn_8002572C(u16);
void fn_8008200C(void);

void fn_80082B90(u16 a, u16 u4, u16 u6, s32 base);


static inline void BuildRecs(u16 a1) {
    u16 x;
    Rec14 *r;
    s32 j;
    u16 u4;
    Scn440 *e;
    s32 m;
    u4 = lbl_80268258.unk4;
    r = lbl_802680C8;
    e = lbl_802F24D0->ent;
    for (m = 0; m < lbl_802F24D0->unk4; m++, e++) {
        if (e->unk42C == (u8)u4 && e->unk42D == (u8)a1) {
            r->unk0 = e->unk0 + 1;
            for (j = 0; j < 8; j++) {
                x = e->unk430[j];
                if (x != 0) {
                    r->unk2[j] = x;
                } else {
                    r->unk2[j] = 0xFFFF;
                    break;
                }
            }
            r++;
        }
    }
    r->unk2[0] = 0xFFFE;
    lbl_802F2874[0] = lbl_802680C8;
    lbl_802F2874[1] = (u8 *)lbl_802680C8 + 2;
}
void fn_80082E24(void *arg0, u16 a1);

s32 fn_80083268(void);

void fn_80083288(u16 a);

void fn_800832D4(u16 a, u16 b);

void fn_80083320(u8 a);

void fn_80083350(void);

void fn_80083364(void);

s32 fn_80083378(u16 a, u16 b);

void fn_800835DC(void);

void fn_80083724(u8 a);

void fn_80083734(void);

s32 fn_8008377C(void);

s32 fn_80083A70(void);

s32 fn_80083AAC(void);

s32 fn_80083B04(void);

s32 fn_80083DF8(void);

s32 fn_80083E34(void);

s32 fn_80083E8C(void);

s32 fn_80083ED8(void);

s32 fn_80083F38(void);

s32 fn_80083F70(void);

s32 fn_80083FBC(void);

s32 fn_80084054(void);

s32 fn_800842B4(void);

s32 fn_80084348(void);

s32 fn_800844C8(void);

s32 fn_80084868(void);

s32 fn_800848AC(void);

s32 fn_800848F4(void);

s32 fn_80084BBC(void);

s32 fn_80084E84(void);

s32 fn_80084EF0(void);

s32 fn_800851B0(void);

s32 fn_800852A8(void);

s32 fn_800852C0(void);

s32 fn_80085374(void);

s32 fn_8008538C(void);

s32 fn_80085440(void);

s32 fn_800854C4(void);

s32 fn_8008551C(void);

s32 fn_80085590(void);

s32 fn_8008562C(void);

s32 fn_80085740(void);

s32 fn_800859BC(void);

s32 fn_80085EE8(void);

s32 fn_80086254(void);

s32 fn_80086328(void);

s32 fn_8008637C(void);

s32 fn_800863E0(void);

s32 fn_80086490(void);

s32 fn_800867FC(void);

s32 fn_800868D0(void);

s32 fn_80086924(void);

s32 fn_80086988(void);

fn_80086A38(void);

s32 fn_80086DA0(void);

s32 fn_80086E64(void);

s32 fn_80086ED4(void);

s32 fn_80086F48(void);

s32 fn_8008725C(void);

s32 fn_800872C4(void);

s32 fn_80087340(void);

s32 fn_80087628(void);

s32 fn_80087698(void);

s32 fn_80087750(void);

s32 fn_800877C0(void);

s32 fn_80087AAC(void);

s32 fn_80087DC0(void);

s32 fn_80087E1C(void);

s32 fn_80087E64(void);

s32 fn_80087E8C(void);

s32 fn_8008814C(void);

s32 fn_800881B0(void);

s32 fn_80088248(void);

s32 fn_800882D8(void);

s32 fn_800885E0(void);

s32 fn_80088638(void);

s32 fn_80088668(void);

s32 fn_80088970(void);

s32 fn_800889C8(void);

s32 fn_80088A04(void);

s32 fn_80088A60(void);

s32 fn_80088ACC(void);

s32 fn_80088B60(void);

s32 fn_80088B8C(void);

s32 fn_80088EB4(void);

s32 fn_80088F30(void);

s32 fn_80088FB0(void);

s32 fn_800892D8(void);

s32 fn_80089354(void);

s32 fn_800893AC(void);

s32 fn_80089730(void);

s32 fn_80089810(void);

s32 fn_800898CC(void);

s32 fn_80089BF8(void);

s32 fn_80089C78(void);

s32 fn_80089CD0(void);

s32 fn_80089FE4(void);

s32 fn_8008A040(void);

s32 fn_8008A098(void);

s32 fn_8008A10C(void);

s32 fn_8008A20C(void);

s32 fn_8008A508(void);

s32 fn_8008A54C(void);

s32 fn_8008A5A4(void);

s32 fn_8008A864(void);

s32 fn_8008AB68(void);

s32 fn_8008ABB4(void);

s32 fn_8008ABFC(void);

s32 fn_8008AC24(void);

s32 fn_8008AF20(void);

s32 fn_8008AF70(void);

s32 fn_8008AFEC(void);

s32 fn_8008B0F4(void);

s32 fn_8008B138(void);

void fn_8008B184(Task *t);



void fn_8008B184(Task *t) {
    if (t->unk84 == 0) {
        t->unk84 = 1;
        t->unk88 = fn_8008E5C4(t->unk8);
        if (t->unk10 == 1) {
            t->unk0 = 0;
        }
    } else if (fn_8008E5A4(t->unk88) == 0) {
        t->unk0 = 0;
    }
}


s32 fn_8008B138(void) {
    if ((lbl_80211B80.unk2 == 0x29 || lbl_80211B80.unk2 == 0x2A) && lbl_80268258.unk6 == 1 && lbl_80268258.unkC == 0) {
        return 1;
    }
    return 0;
}

s32 fn_8008B0F4(void) {
    if (lbl_80211B80.unk2 == 0x28 && lbl_80268258.unk6 == 1 && lbl_80268258.unkC == 0) {
        return 1;
    }
    return 0;
}

s32 fn_8008AFEC(void) {
    if (lbl_80268258.unk0 == 1) {
        Obj *p = (Obj *)(lbl_80211C18 + 0x71B0);
        s32 i;
        for (i = 0; i < 8; i++) {
            fn_80006174(p, 1, 1, 1, 0);
            fn_8000853C(p++);
        }
        *(s32 *)(lbl_802F24C8 + 0x150) = 4;
        *(f32 *)(lbl_802F24C8 + 0x154) = 9000.0f;
        *(f32 *)(lbl_802F24C8 + 0x158) = 120000.0f;
        {
            Color c[1] = {{0x0A, 0x11, 0x19, 0xFF}};
            *(Color *)(lbl_802F24C8 + 0x15C) = c[0];
        }
    }
    if (lbl_80268258.unk0 == 100) {
        fn_80006174(lbl_80211C18 + 0x6B50, 1, 1, 1, 0);
        fn_80006174(lbl_80211C18 + 0x6C60, 1, 1, 1, 0);
    }
    return 0;
}

s32 fn_8008AF70(void) {
    if (lbl_80268258.unk0 == 1) {
        fn_80006174(lbl_80211C18 + 0x6D70, 1, 1, 1, 0);
    }
    if (lbl_80268258.unk0 == lbl_80268258.unk2 - 1) {
        lbl_80268258.unk8 = 5;
        fn_8000DDBC();
        fn_800C9C38();
    }
    return 0;
}

s32 fn_8008AF20(void) {
    Cam *c = (Cam *)(lbl_80211C18 + 0x1A900);
    c->x = -57627.8f;
    c->y = 0.0f;
    c->z = 20938.92f;
    c->r = 2.199115f;
    fn_80027BA0();
    return 0;
}

s32 fn_8008AC24(void) {
    Cam *c = (Cam *)(lbl_80211C18 + 0x1A900);
    G268258 *gg;
    c->x = -57627.8f;
    c->y = 0.0f;
    c->z = 20938.92f;
    c->r = 2.199115f;
    fn_80027BA0();
    fn_8000DDD0();
    fn_8000BED8(c);
    {
    G211B80 *b80 = &lbl_80211B80;
    G268258 *h = &lbl_80268258;
    f32 f;
    h->unk8 = 0;
    b80->unk0 = 0;
    f = h->unk18;
    *(f32 *)(lbl_802F24C8 + 0x10C) = f;
    *(f32 *)(lbl_802F2750 + 0x2D8) = f;
    if (lbl_802F2870 != NULL) {
        u32 i;
        u8 *q = lbl_8023EC78 + 0x5658;
        if (h->unk8 == 5) {
            s32 n = 0xC;
            s32 k;
            Unit110 *u = (Unit110 *)(lbl_80211C18 + 0x21560);
            if (b80->unk2 != 0xC) {
                n = 0xA;
            }
            for (k = 0; k < n; k++, u++) {
                if (u->unk90 != 0) {
                    fn_80058B7C(u);
                }
            }
        }
        for (i = 0; i < 0x14; i++, q += 0x24) {
            if (lbl_802F2870->unk30[i] != 0) {
                fn_80058F38(q);
            }
        }
        fn_80006074(lbl_802F2870);
        lbl_802F2870 = NULL;
    }
    }
    if (*(u32 *)(fn_80074518(c) + 0x2E8) == 0) {
        fn_80077134(c);
    }
    gg = &lbl_80268258;
    if (lbl_802F2914[gg->unk4] != 0) {
        u8 b;
        fn_8009C994(gg->unk4 + 0x13, 2, 0x14);
        b = lbl_80211B80.unk2;
        if (b != 0xC || gg->unk4 != 2) {
            if ((b == 6 && gg->unk4 == 4) || (b == 9 && gg->unk4 == 0) ||
                (b == 0x10 && gg->unk4 == 0) || (b == 0x12 && gg->unk4 == 1) ||
                (b == 0x12 && gg->unk4 == 2) || (b == 0x15 && gg->unk4 == 0)) {
                lbl_80211B80.unk15 = 1;
            }
            if (lbl_80211B80.unk15 == 0) {
                fn_8009D008(5, 1, 0);
                fn_8009C994(5, 0, 0x14);
            } else {
                fn_8009D008(7, 1, 0);
                fn_8009C994(7, 0, 0x14);
            }
        }
    }
    fn_80099654();
    if (lbl_80211B80.unk7 != 0) {
        fn_80099830(0, 1, 22000.0f, 22000.0f);
    } else {
        fn_80099830(0, 0, 22000.0f, 22000.0f);
    }
    fn_800CBBBC();
    return 0;
}

s32 fn_8008ABFC(void) {
    if (lbl_80268258.unk0 == 1) {
        lbl_80211B80.unk8 = 1;
    }
    return 0;
}

s32 fn_8008ABB4(void) {
    if (lbl_80268258.unk0 == lbl_80268258.unk2 - 0x3C) {
        fn_80080900(1, 2.0f);
    }
    return 0;
}

s32 fn_8008AB68(void) {
    FadeInW(0, 2.0f);
    lbl_80211B80.unk8 = 0;
    return 0;
}

s32 fn_8008A864(void) {
    Cam *c;
    G268258 *gg;
    fn_8008AB68();
    fn_8000DDD0();
    c = (Cam *)(lbl_80211C18 + 0x1A900);
    fn_8000BED8(c);
    {
    G211B80 *b80 = &lbl_80211B80;
    G268258 *h = &lbl_80268258;
    f32 f;
    h->unk8 = 0;
    b80->unk0 = 0;
    f = h->unk18;
    *(f32 *)(lbl_802F24C8 + 0x10C) = f;
    *(f32 *)(lbl_802F2750 + 0x2D8) = f;
    if (lbl_802F2870 != NULL) {
        u32 i;
        u8 *q = lbl_8023EC78 + 0x5658;
        if (h->unk8 == 5) {
            s32 n = 0xC;
            s32 k;
            Unit110 *u = (Unit110 *)(lbl_80211C18 + 0x21560);
            if (b80->unk2 != 0xC) {
                n = 0xA;
            }
            for (k = 0; k < n; k++, u++) {
                if (u->unk90 != 0) {
                    fn_80058B7C(u);
                }
            }
        }
        for (i = 0; i < 0x14; i++, q += 0x24) {
            if (lbl_802F2870->unk30[i] != 0) {
                fn_80058F38(q);
            }
        }
        fn_80006074(lbl_802F2870);
        lbl_802F2870 = NULL;
    }
    }
    if (*(u32 *)(fn_80074518(c) + 0x2E8) == 0) {
        fn_80077134(c);
    }
    gg = &lbl_80268258;
    if (lbl_802F2914[gg->unk4] != 0) {
        u8 b;
        fn_8009C994(gg->unk4 + 0x13, 2, 0x14);
        b = lbl_80211B80.unk2;
        if (b != 0xC || gg->unk4 != 2) {
            if ((b == 6 && gg->unk4 == 4) || (b == 9 && gg->unk4 == 0) ||
                (b == 0x10 && gg->unk4 == 0) || (b == 0x12 && gg->unk4 == 1) ||
                (b == 0x12 && gg->unk4 == 2) || (b == 0x15 && gg->unk4 == 0)) {
                lbl_80211B80.unk15 = 1;
            }
            if (lbl_80211B80.unk15 == 0) {
                fn_8009D008(5, 1, 0);
                fn_8009C994(5, 0, 0x14);
            } else {
                fn_8009D008(7, 1, 0);
                fn_8009C994(7, 0, 0x14);
            }
        }
    }
    fn_80099654();
    if (lbl_80211B80.unk7 != 0) {
        fn_80099830(0, 1, 22000.0f, 22000.0f);
    } else {
        fn_80099830(0, 0, 22000.0f, 22000.0f);
    }
    fn_800CBBBC();
    return 0;
}

s32 fn_8008A5A4(void) {
    if (lbl_80266704.unk100 == 0) {
        SceneStart2(0x4, 0, 0, (s32)(lbl_80211C18 + 0x2750));
        return 1;
    }
    return 0;
}

s32 fn_8008A54C(void) {
    if (lbl_80268258.unk0 == lbl_80268258.unk2 - 0x5A) {
        FadeOutK(1, 2.0f);
    }
    return 0;
}

s32 fn_8008A508(void) {
    fn_8000FE78(0);
    FadeInK(0, 2.0f);
    return 0;
}

s32 fn_8008A20C(void) {
    Cam *c;
    G268258 *gg;
    fn_8008A508();
    fn_8000DDD0();
    c = (Cam *)(lbl_80211C18 + 0x1A900);
    fn_8000BED8(c);
    {
    G211B80 *b80 = &lbl_80211B80;
    G268258 *h = &lbl_80268258;
    f32 f;
    h->unk8 = 0;
    b80->unk0 = 0;
    f = h->unk18;
    *(f32 *)(lbl_802F24C8 + 0x10C) = f;
    *(f32 *)(lbl_802F2750 + 0x2D8) = f;
    if (lbl_802F2870 != NULL) {
        u32 i;
        u8 *q = lbl_8023EC78 + 0x5658;
        if (h->unk8 == 5) {
            s32 n = 0xC;
            s32 k;
            Unit110 *u = (Unit110 *)(lbl_80211C18 + 0x21560);
            if (b80->unk2 != 0xC) {
                n = 0xA;
            }
            for (k = 0; k < n; k++, u++) {
                if (u->unk90 != 0) {
                    fn_80058B7C(u);
                }
            }
        }
        for (i = 0; i < 0x14; i++, q += 0x24) {
            if (lbl_802F2870->unk30[i] != 0) {
                fn_80058F38(q);
            }
        }
        fn_80006074(lbl_802F2870);
        lbl_802F2870 = NULL;
    }
    }
    if (*(u32 *)(fn_80074518(c) + 0x2E8) == 0) {
        fn_80077134(c);
    }
    gg = &lbl_80268258;
    if (lbl_802F2914[gg->unk4] != 0) {
        u8 b;
        fn_8009C994(gg->unk4 + 0x13, 2, 0x14);
        b = lbl_80211B80.unk2;
        if (b != 0xC || gg->unk4 != 2) {
            if ((b == 6 && gg->unk4 == 4) || (b == 9 && gg->unk4 == 0) ||
                (b == 0x10 && gg->unk4 == 0) || (b == 0x12 && gg->unk4 == 1) ||
                (b == 0x12 && gg->unk4 == 2) || (b == 0x15 && gg->unk4 == 0)) {
                lbl_80211B80.unk15 = 1;
            }
            if (lbl_80211B80.unk15 == 0) {
                fn_8009D008(5, 1, 0);
                fn_8009C994(5, 0, 0x14);
            } else {
                fn_8009D008(7, 1, 0);
                fn_8009C994(7, 0, 0x14);
            }
        }
    }
    fn_80099654();
    if (lbl_80211B80.unk7 != 0) {
        fn_80099830(0, 1, 22000.0f, 22000.0f);
    } else {
        fn_80099830(0, 0, 22000.0f, 22000.0f);
    }
    fn_800CBBBC();
    return 0;
}

s32 fn_8008A10C(void) {
    if (lbl_80268258.unk0 == 1) {
        Obj *p = (Obj *)(lbl_80211C18 + 0xE9C0);
        fn_80006174(p, 1, 1, 1, 0);
        fn_8000853C(p++);
        fn_80006174(p, 1, 1, 1, 0);
        fn_8000853C(p++);
        fn_80006174(p, 1, 1, 1, 0);
        fn_8000853C(p++);
        fn_80006174(p, 1, 1, 1, 0);
        fn_8000853C(p);
    }
    if (lbl_80268258.unk0 == lbl_80268258.unk2 - 1) {
        lbl_80268258.unk8 = 5;
        fn_8000DDBC();
        fn_800C9C38();
    }
    return 0;
}

s32 fn_8008A098(void) {
    u8 *p;
    if (lbl_80268258.unk0 == 0x18) {
        p = lbl_80211C18 + 0x85E0;
        fn_80077818(p, 5);
        fn_80006174(p, 1, 1, 1, 0);
        fn_8000853C(p);
    }
    return 0;
}

s32 fn_8008A040(void) {
    if (lbl_80268258.unk0 == lbl_80268258.unk2 - 0x5A) {
        FadeOutK(1, 2.0f);
    }
    return 0;
}

s32 fn_80089FE4(void) {
    u8 *g = lbl_80211C18;
    ((Obj *)(g + 0xD8C0))[0].unk92 = 0;
    ((Obj *)(g + 0xD8C0))[1].unk92 = 0;
    ((Obj *)(g + 0xD8C0))[2].unk92 = 0;
    ((Obj *)(g + 0xD8C0))[3].unk92 = 0;
    FadeInK(0, 2.0f);
    return 0;
}

s32 fn_80089CD0(void) {
    Cam *c;
    G268258 *gg;
    fn_80089FE4();
    fn_8000DDD0();
    c = (Cam *)(lbl_80211C18 + 0x1A900);
    fn_8000BED8(c);
    {
    G211B80 *b80 = &lbl_80211B80;
    G268258 *h = &lbl_80268258;
    f32 f;
    h->unk8 = 0;
    b80->unk0 = 0;
    f = h->unk18;
    *(f32 *)(lbl_802F24C8 + 0x10C) = f;
    *(f32 *)(lbl_802F2750 + 0x2D8) = f;
    if (lbl_802F2870 != NULL) {
        u32 i;
        u8 *q = lbl_8023EC78 + 0x5658;
        if (h->unk8 == 5) {
            s32 n = 0xC;
            s32 k;
            Unit110 *u = (Unit110 *)(lbl_80211C18 + 0x21560);
            if (b80->unk2 != 0xC) {
                n = 0xA;
            }
            for (k = 0; k < n; k++, u++) {
                if (u->unk90 != 0) {
                    fn_80058B7C(u);
                }
            }
        }
        for (i = 0; i < 0x14; i++, q += 0x24) {
            if (lbl_802F2870->unk30[i] != 0) {
                fn_80058F38(q);
            }
        }
        fn_80006074(lbl_802F2870);
        lbl_802F2870 = NULL;
    }
    }
    if (*(u32 *)(fn_80074518(c) + 0x2E8) == 0) {
        fn_80077134(c);
    }
    gg = &lbl_80268258;
    if (lbl_802F2914[gg->unk4] != 0) {
        u8 b;
        fn_8009C994(gg->unk4 + 0x13, 2, 0x14);
        b = lbl_80211B80.unk2;
        if (b != 0xC || gg->unk4 != 2) {
            if ((b == 6 && gg->unk4 == 4) || (b == 9 && gg->unk4 == 0) ||
                (b == 0x10 && gg->unk4 == 0) || (b == 0x12 && gg->unk4 == 1) ||
                (b == 0x12 && gg->unk4 == 2) || (b == 0x15 && gg->unk4 == 0)) {
                lbl_80211B80.unk15 = 1;
            }
            if (lbl_80211B80.unk15 == 0) {
                fn_8009D008(5, 1, 0);
                fn_8009C994(5, 0, 0x14);
            } else {
                fn_8009D008(7, 1, 0);
                fn_8009C994(7, 0, 0x14);
            }
        }
    }
    fn_80099654();
    if (lbl_80211B80.unk7 != 0) {
        fn_80099830(0, 1, 22000.0f, 22000.0f);
    } else {
        fn_80099830(0, 0, 22000.0f, 22000.0f);
    }
    fn_800CBBBC();
    return 0;
}

s32 fn_80089C78(void) {
    if (lbl_80268258.unk0 == lbl_80268258.unk2 - 0x5A) {
        FadeOutK(1, 2.0f);
    }
    return 0;
}

s32 fn_80089BF8(void) {
    u8 *g = lbl_80211C18;
    Cam *c = (Cam *)(g + 0x1A900);
    ((Obj *)(g + 0xDD00))[0].unk92 = 0;
    ((Obj *)(g + 0xDD00))[1].unk92 = 0;
    ((Obj *)(g + 0xDD00))[2].unk92 = 0;
    ((Obj *)(g + 0xDD00))[3].unk92 = 0;
    c->x = 37598.55f;
    c->y = 7000.0f;
    c->z = -820.55f;
    c->r = 1.5707964f;
    FadeInK(0, 2.0f);
    return 0;
}

s32 fn_800898CC(void) {
    Cam *c;
    G268258 *gg;
    fn_80089BF8();
    fn_8000DDD0();
    c = (Cam *)(lbl_80211C18 + 0x1A900);
    fn_8000BED8(c);
    {
    G211B80 *b80 = &lbl_80211B80;
    G268258 *h = &lbl_80268258;
    f32 f;
    h->unk8 = 0;
    b80->unk0 = 0;
    f = h->unk18;
    *(f32 *)(lbl_802F24C8 + 0x10C) = f;
    *(f32 *)(lbl_802F2750 + 0x2D8) = f;
    if (lbl_802F2870 != NULL) {
        u32 i;
        u8 *q = lbl_8023EC78 + 0x5658;
        if (h->unk8 == 5) {
            s32 n = 0xC;
            s32 k;
            Unit110 *u = (Unit110 *)(lbl_80211C18 + 0x21560);
            if (b80->unk2 != 0xC) {
                n = 0xA;
            }
            for (k = 0; k < n; k++, u++) {
                if (u->unk90 != 0) {
                    fn_80058B7C(u);
                }
            }
        }
        for (i = 0; i < 0x14; i++, q += 0x24) {
            if (lbl_802F2870->unk30[i] != 0) {
                fn_80058F38(q);
            }
        }
        fn_80006074(lbl_802F2870);
        lbl_802F2870 = NULL;
    }
    }
    if (*(u32 *)(fn_80074518(c) + 0x2E8) == 0) {
        fn_80077134(c);
    }
    gg = &lbl_80268258;
    if (lbl_802F2914[gg->unk4] != 0) {
        u8 b;
        fn_8009C994(gg->unk4 + 0x13, 2, 0x14);
        b = lbl_80211B80.unk2;
        if (b != 0xC || gg->unk4 != 2) {
            if ((b == 6 && gg->unk4 == 4) || (b == 9 && gg->unk4 == 0) ||
                (b == 0x10 && gg->unk4 == 0) || (b == 0x12 && gg->unk4 == 1) ||
                (b == 0x12 && gg->unk4 == 2) || (b == 0x15 && gg->unk4 == 0)) {
                lbl_80211B80.unk15 = 1;
            }
            if (lbl_80211B80.unk15 == 0) {
                fn_8009D008(5, 1, 0);
                fn_8009C994(5, 0, 0x14);
            } else {
                fn_8009D008(7, 1, 0);
                fn_8009C994(7, 0, 0x14);
            }
        }
    }
    fn_80099654();
    if (lbl_80211B80.unk7 != 0) {
        fn_80099830(0, 1, 22000.0f, 22000.0f);
    } else {
        fn_80099830(0, 0, 22000.0f, 22000.0f);
    }
    fn_800CBBBC();
    return 0;
}

s32 fn_80089810(void) {
    Obj *p;
    if (lbl_80268258.unk0 == 1) {
        p = (Obj *)(lbl_80211C18 + 0x72C0);
        fn_80006174(p, 1, 1, 1, 0);
        fn_8000853C(p);
        fn_80006174(&p[1], 1, 1, 1, 0);
        fn_8000853C(&p[1]);
    }
    if (lbl_80268258.unk0 == lbl_80268258.unk2 - 0x5A) {
        FadeOutK(1, 2.0f);
    }
    return 0;
}

s32 fn_80089730(void) {
    u8 *g = lbl_80211C18;
    Cam *c = (Cam *)(g + 0x1A900);
    Obj *p;
    p = (Obj *)(g + 0x10000);
    ((Obj *)((u8 *)p - 0x1EC0))[0].unk92 = 0;
    ((Obj *)((u8 *)p - 0x1EC0))[1].unk92 = 0;
    ((Obj *)((u8 *)p - 0x1EC0))[2].unk92 = 0;
    p = (Obj *)(g + 0x72C0);
    c->x = 54809.93f;
    c->y = 12000.0f;
    c->z = -62101.0f;
    c->r = 0.7330383f;
    fn_80006174(p, 1, 1, 1, 0);
    fn_800060C8(p, p->unk5C);
    p->unk0 = 51000.0f;
    fn_80006174(&p[1], 1, 1, 1, 0);
    fn_800060C8(&p[1], p[1].unk5C);
    p[1].unk0 = 53000.0f;
    FadeInK(0, 2.0f);
    return 0;
}

s32 fn_800893AC(void) {
    G268258 *gg;
    fn_80089730();
    fn_8000DDD0();
    fn_8000BED8(lbl_80211C18 + 0x1A900);
    {
    G211B80 *b80 = &lbl_80211B80;
    G268258 *h = &lbl_80268258;
    f32 f;
    h->unk8 = 0;
    b80->unk0 = 0;
    f = h->unk18;
    *(f32 *)(lbl_802F24C8 + 0x10C) = f;
    *(f32 *)(lbl_802F2750 + 0x2D8) = f;
    if (lbl_802F2870 != NULL) {
        u32 i;
        u8 *q = lbl_8023EC78 + 0x5658;
        if (h->unk8 == 5) {
            s32 n = 0xC;
            s32 k;
            Unit110 *u = (Unit110 *)(lbl_80211C18 + 0x21560);
            if (b80->unk2 != 0xC) {
                n = 0xA;
            }
            for (k = 0; k < n; k++, u++) {
                if (u->unk90 != 0) {
                    fn_80058B7C(u);
                }
            }
        }
        for (i = 0; i < 0x14; i++, q += 0x24) {
            if (lbl_802F2870->unk30[i] != 0) {
                fn_80058F38(q);
            }
        }
        fn_80006074(lbl_802F2870);
        lbl_802F2870 = NULL;
    }
    }
    if (*(u32 *)(fn_80074518(lbl_80211C18 + 0x1A900) + 0x2E8) == 0) {
        fn_80077134(lbl_80211C18 + 0x1A900);
    }
    gg = &lbl_80268258;
    if (lbl_802F2914[gg->unk4] != 0) {
        u8 b;
        fn_8009C994(gg->unk4 + 0x13, 2, 0x14);
        b = lbl_80211B80.unk2;
        if (b != 0xC || gg->unk4 != 2) {
            if ((b == 6 && gg->unk4 == 4) || (b == 9 && gg->unk4 == 0) ||
                (b == 0x10 && gg->unk4 == 0) || (b == 0x12 && gg->unk4 == 1) ||
                (b == 0x12 && gg->unk4 == 2) || (b == 0x15 && gg->unk4 == 0)) {
                lbl_80211B80.unk15 = 1;
            }
            if (lbl_80211B80.unk15 == 0) {
                fn_8009D008(5, 1, 0);
                fn_8009C994(5, 0, 0x14);
            } else {
                fn_8009D008(7, 1, 0);
                fn_8009C994(7, 0, 0x14);
            }
        }
    }
    fn_80099654();
    if (lbl_80211B80.unk7 != 0) {
        fn_80099830(0, 1, 22000.0f, 22000.0f);
    } else {
        fn_80099830(0, 0, 22000.0f, 22000.0f);
    }
    fn_800CBBBC();
    return 0;
}

s32 fn_80089354(void) {
    if (lbl_80268258.unk0 == lbl_80268258.unk2 - 0x5A) {
        FadeOutK(1, 2.0f);
    }
    return 0;
}

s32 fn_800892D8(void) {
    u8 *g = lbl_80211C18;
    Cam *c = (Cam *)(g + 0x1A900);
    ((Obj *)(g + 0xE470))[0].unk92 = 0;
    ((Obj *)(g + 0xE470))[1].unk92 = 0;
    ((Obj *)(g + 0xE470))[2].unk92 = 0;
    c->x = 37011.22f;
    c->y = 12000.0f;
    c->z = -108823.35f;
    c->r = 3.1241393f;
    FadeInK(0, 2.0f);
    return 0;
}

s32 fn_80088FB0(void) {
    Cam *c;
    G268258 *gg;
    fn_800892D8();
    fn_8000DDD0();
    c = (Cam *)(lbl_80211C18 + 0x1A900);
    fn_8000BED8(c);
    {
    G211B80 *b80 = &lbl_80211B80;
    G268258 *h = &lbl_80268258;
    f32 f;
    h->unk8 = 0;
    b80->unk0 = 0;
    f = h->unk18;
    *(f32 *)(lbl_802F24C8 + 0x10C) = f;
    *(f32 *)(lbl_802F2750 + 0x2D8) = f;
    if (lbl_802F2870 != NULL) {
        u32 i;
        u8 *q = lbl_8023EC78 + 0x5658;
        if (h->unk8 == 5) {
            s32 n = 0xC;
            s32 k;
            Unit110 *u = (Unit110 *)(lbl_80211C18 + 0x21560);
            if (b80->unk2 != 0xC) {
                n = 0xA;
            }
            for (k = 0; k < n; k++, u++) {
                if (u->unk90 != 0) {
                    fn_80058B7C(u);
                }
            }
        }
        for (i = 0; i < 0x14; i++, q += 0x24) {
            if (lbl_802F2870->unk30[i] != 0) {
                fn_80058F38(q);
            }
        }
        fn_80006074(lbl_802F2870);
        lbl_802F2870 = NULL;
    }
    }
    if (*(u32 *)(fn_80074518(c) + 0x2E8) == 0) {
        fn_80077134(c);
    }
    gg = &lbl_80268258;
    if (lbl_802F2914[gg->unk4] != 0) {
        u8 b;
        fn_8009C994(gg->unk4 + 0x13, 2, 0x14);
        b = lbl_80211B80.unk2;
        if (b != 0xC || gg->unk4 != 2) {
            if ((b == 6 && gg->unk4 == 4) || (b == 9 && gg->unk4 == 0) ||
                (b == 0x10 && gg->unk4 == 0) || (b == 0x12 && gg->unk4 == 1) ||
                (b == 0x12 && gg->unk4 == 2) || (b == 0x15 && gg->unk4 == 0)) {
                lbl_80211B80.unk15 = 1;
            }
            if (lbl_80211B80.unk15 == 0) {
                fn_8009D008(5, 1, 0);
                fn_8009C994(5, 0, 0x14);
            } else {
                fn_8009D008(7, 1, 0);
                fn_8009C994(7, 0, 0x14);
            }
        }
    }
    fn_80099654();
    if (lbl_80211B80.unk7 != 0) {
        fn_80099830(0, 1, 22000.0f, 22000.0f);
    } else {
        fn_80099830(0, 0, 22000.0f, 22000.0f);
    }
    fn_800CBBBC();
    return 0;
}

s32 fn_80088F30(void) {
    s16 t = lbl_80268258.unk0;
    if (t == 1) {
        *(f32 *)(lbl_80211C18 + 0x21A2C) = 5000.0f;
    }
    if (t == lbl_80268258.unk2 - 0x5A) {
        FadeOutK(1, 2.0f);
    }
    return 0;
}

s32 fn_80088EB4(void) {
    u8 *g = lbl_80211C18;
    Cam *c = (Cam *)(g + 0x1A900);
    ((Obj *)(g + 0xE7A0))[0].unk92 = 0;
    ((Obj *)(g + 0xE7A0))[1].unk92 = 0;
    ((Obj *)(g + 0xE7A0))[2].unk92 = 0;
    c->x = -24376.73f;
    c->y = 12000.0f;
    c->z = -111184.0f;
    c->r = -1.6318829f;
    FadeInK(0, 2.0f);
    return 0;
}

s32 fn_80088B8C(void) {
    Cam *c;
    G268258 *gg;
    fn_80088EB4();
    fn_8000DDD0();
    c = (Cam *)(lbl_80211C18 + 0x1A900);
    fn_8000BED8(c);
    {
    G211B80 *b80 = &lbl_80211B80;
    G268258 *h = &lbl_80268258;
    f32 f;
    h->unk8 = 0;
    b80->unk0 = 0;
    f = h->unk18;
    *(f32 *)(lbl_802F24C8 + 0x10C) = f;
    *(f32 *)(lbl_802F2750 + 0x2D8) = f;
    if (lbl_802F2870 != NULL) {
        u32 i;
        u8 *q = lbl_8023EC78 + 0x5658;
        if (h->unk8 == 5) {
            s32 n = 0xC;
            s32 k;
            Unit110 *u = (Unit110 *)(lbl_80211C18 + 0x21560);
            if (b80->unk2 != 0xC) {
                n = 0xA;
            }
            for (k = 0; k < n; k++, u++) {
                if (u->unk90 != 0) {
                    fn_80058B7C(u);
                }
            }
        }
        for (i = 0; i < 0x14; i++, q += 0x24) {
            if (lbl_802F2870->unk30[i] != 0) {
                fn_80058F38(q);
            }
        }
        fn_80006074(lbl_802F2870);
        lbl_802F2870 = NULL;
    }
    }
    if (*(u32 *)(fn_80074518(c) + 0x2E8) == 0) {
        fn_80077134(c);
    }
    gg = &lbl_80268258;
    if (lbl_802F2914[gg->unk4] != 0) {
        u8 b;
        fn_8009C994(gg->unk4 + 0x13, 2, 0x14);
        b = lbl_80211B80.unk2;
        if (b != 0xC || gg->unk4 != 2) {
            if ((b == 6 && gg->unk4 == 4) || (b == 9 && gg->unk4 == 0) ||
                (b == 0x10 && gg->unk4 == 0) || (b == 0x12 && gg->unk4 == 1) ||
                (b == 0x12 && gg->unk4 == 2) || (b == 0x15 && gg->unk4 == 0)) {
                lbl_80211B80.unk15 = 1;
            }
            if (lbl_80211B80.unk15 == 0) {
                fn_8009D008(5, 1, 0);
                fn_8009C994(5, 0, 0x14);
            } else {
                fn_8009D008(7, 1, 0);
                fn_8009C994(7, 0, 0x14);
            }
        }
    }
    fn_80099654();
    if (lbl_80211B80.unk7 != 0) {
        fn_80099830(0, 1, 22000.0f, 22000.0f);
    } else {
        fn_80099830(0, 0, 22000.0f, 22000.0f);
    }
    fn_800CBBBC();
    return 0;
}

s32 fn_80088B60(void) {
    if (lbl_80268258.unk0 == 1) {
        *(f32 *)(lbl_80211C18 + 0x2180C) = 5000.0f;
    }
    return 0;
}

s32 fn_80088ACC(void) {
    u8 *p;
    s16 t = lbl_80268258.unk0;
    if (t == 1) {
        *(f32 *)(lbl_80211C18 + 0x2180C) = 5000.0f;
    }
    if (t == 0x144) {
        p = lbl_80211C18 + 0x6C60;
        fn_80077818(p, 2);
        fn_80006174(p, 1, 1, 1, 0);
        fn_8000853C(p);
    }
    return 0;
}

s32 fn_80088A60(void) {
    u8 *p;
    if (lbl_80268258.unk0 == 0xC8) {
        p = lbl_80211C18 + 0xB280;
        fn_80077818(p, 0x33);
        fn_8000853C(p);
        *(s16 *)(p + 0xB8) = 0x64;
        *(s16 *)(p + 0xBA) = 0;
    }
    return 0;
}

s32 fn_80088A04(void) {
    u8 *p = lbl_80211C18 + 0xB280;
    fn_80077818(p, 0x33);
    fn_8000853C(p);
    *(s16 *)(p + 0xB8) = 0x64;
    *(s16 *)(p + 0xBA) = 0;
    return 0;
}

s32 fn_800889C8(void) {
    if (lbl_80268258.unk0 == 1) {
        lbl_80211C18[0x6AD2] = 1;
        lbl_80211C18[0x8342] = 1;
        *(f32 *)(lbl_80211C18 + 0x2180C) = 2500.0f;
    }
    return 0;
}

s32 fn_80088970(void) {
    u8 *temp_r31;
    u8 *temp_r3;

    temp_r3 = lbl_80211C18;
    temp_r31 = temp_r3 + 0x82B0;
    temp_r31[0x92] = 0;
    temp_r3[0x6AD2] = 0;
    fn_80077818(temp_r31, 0x29);
    fn_8000853C(temp_r31);
    return 0;
}

s32 fn_80088668(void) {
    u32 i;
    Cam *c;
    G268258 *g;
    u8 *temp_r31;
    u8 *temp_r3;
    temp_r3 = lbl_80211C18;
    temp_r31 = temp_r3 + 0x82B0;
    temp_r31[0x92] = 0;
    temp_r3[0x6AD2] = 0;
    fn_80077818(temp_r31, 0x29);
    fn_8000853C(temp_r31);
    fn_8000DDD0();
    c = (Cam *)(lbl_80211C18 + 0x1A900);
    fn_8000BED8(c);
    {
    G211B80 *b80 = &lbl_80211B80;
    G268258 *h = &lbl_80268258;
    f32 f;
    h->unk8 = 0;
    b80->unk0 = 0;
    f = h->unk18;
    *(f32 *)(lbl_802F24C8 + 0x10C) = f;
    *(f32 *)(lbl_802F2750 + 0x2D8) = f;
    if (lbl_802F2870 != NULL) {
        u8 *q = lbl_8023EC78 + 0x5658;
        if (h->unk8 == 5) {
            s32 n = 0xC;
            s32 k;
            Unit110 *u = (Unit110 *)(lbl_80211C18 + 0x21560);
            if (b80->unk2 != 0xC) {
                n = 0xA;
            }
            for (k = 0; k < n; k++, u++) {
                if (u->unk90 != 0) {
                    fn_80058B7C(u);
                }
            }
        }
        for (i = 0; i < 0x14; i++, q += 0x24) {
            if (lbl_802F2870->unk30[i] != 0) {
                fn_80058F38(q);
            }
        }
        fn_80006074(lbl_802F2870);
        lbl_802F2870 = NULL;
    }
    }
    if (*(u32 *)(fn_80074518(c) + 0x2E8) == 0) {
        fn_80077134(c);
    }
    g = &lbl_80268258;
    if (lbl_802F2914[g->unk4] != 0) {
        u8 b;
        fn_8009C994(g->unk4 + 0x13, 2, 0x14);
        b = lbl_80211B80.unk2;
        if (b != 0xC || g->unk4 != 2) {
            if ((b == 6 && g->unk4 == 4) || (b == 9 && g->unk4 == 0) ||
                (b == 0x10 && g->unk4 == 0) || (b == 0x12 && g->unk4 == 1) ||
                (b == 0x12 && g->unk4 == 2) || (b == 0x15 && g->unk4 == 0)) {
                lbl_80211B80.unk15 = 1;
            }
            if (lbl_80211B80.unk15 == 0) {
                fn_8009D008(5, 1, 0);
                fn_8009C994(5, 0, 0x14);
            } else {
                fn_8009D008(7, 1, 0);
                fn_8009C994(7, 0, 0x14);
            }
        }
    }
    fn_80099654();
    if (lbl_80211B80.unk7 != 0) {
        fn_80099830(0, 1, 22000.0f, 22000.0f);
    } else {
        fn_80099830(0, 0, 22000.0f, 22000.0f);
    }
    fn_800CBBBC();
    return 0;
}

s32 fn_80088638(void) {
    if (lbl_80268258.unk0 == 1) {
        u8 *g = lbl_80211C18;
        u8 *h = g + 0x10000;
        g[0x6AD2] = 1;
        h[-0x787E] = 1;
    }
    return 0;
}

s32 fn_800885E0(void) {
    Obj *p;
    p = (Obj *)(lbl_80211C18 + 0x10000);
    ((u8 *)p)[-0x787E] = 0;
    p = (Obj *)(lbl_80211C18 + 0x6A40);
    p->unk92 = 0;
    fn_80077818(p, 0x2A);
    fn_8000853C(p);
    return 0;
}

/* NONMATCHING: 99.8%, regswap: p (g+0x10000 then g+0x6A40) gets r31, orig r30 (the register of the later n/i
   counters; c/g take r31). Same issue in fn_80088668. Tried all c/g/p declaration orders, block-scope p, p in a
   static inline, the shared tail (fn_8000DDD0..end) or the b80 block as a static inline (99.3%), c reused as p. */
s32 fn_800882D8(void)
{
  u32 i;
  Cam *c;
  G268258 *g;
  Obj *p;
  p = (Obj *) (lbl_80211C18 + 0x10000);
  ((u8 *) p)[-0x787E] = 0;
  p = (Obj *) (lbl_80211C18 + 0x6A40);
  p->unk92 = 0;
  fn_80077818(p, 0x2A);
  fn_8000853C(p);
  fn_8000DDD0();
  c = (Cam *) (lbl_80211C18 + 0x1A900);
  fn_8000BED8(c);
  {
    G211B80 *b80 = &lbl_80211B80;
    G268258 *h = &lbl_80268258;
    f32 f;
    h->unk8 = 0;
    b80->unk0 = 0;
    f = h->unk18;
    *((f32 *) (lbl_802F24C8 + 0x10C)) = f;
    *((f32 *) (lbl_802F2750 + 0x2D8)) = f;
    if (lbl_802F2870 != 0)
    {
      u8 *q = lbl_8023EC78 + 0x5658;
      if (h->unk8 == 5)
      {
        s32 n = 0xC;
        s32 k;
        Unit110 *u = (Unit110 *) (lbl_80211C18 + 0x21560);
        if (b80->unk2 != 0xC)
        {
          n = 0xA;
        }
        for (k = 0; k < n; k++, u++)
        {
          if (u->unk90 != 0)
          {
            fn_80058B7C(u);
          }
        }

      }
      for (i = 0; i < 0x14; i++, q += 0x24)
      {
        if (lbl_802F2870->unk30[i] != 0)
        {
          fn_80058F38(q);
        }
 goto dummy_label_152381; dummy_label_152381: ;
      }

      fn_80006074(lbl_802F2870);
      lbl_802F2870 = 0;
    }
  }
  if ((*((u32 *) (fn_80074518(c) + 0x2E8))) == 0)
  {
    fn_80077134(c);
  }
  g = &lbl_80268258;
  if (lbl_802F2914[g->unk4] != 0)
  {
    u8 b;
    fn_8009C994(g->unk4 + 0x13, 2, 0x14);
    b = lbl_80211B80.unk2;
    if ((b != 0xC) || (g->unk4 != 2))
    {
      if (((((((b == 6) && (g->unk4 == 4)) || ((b == 9) && (g->unk4 == 0))) || ((b == 0x10) && (g->unk4 == 0))) || ((b == 0x12) && (g->unk4 == 1))) || ((b == 0x12) && (g->unk4 == 2))) || ((b == 0x15) && (g->unk4 == 0)))
      {
        lbl_80211B80.unk15 = 1;
      }
      if (lbl_80211B80.unk15 == 0)
      {
        fn_8009D008(5, 1, 0);
        fn_8009C994(5, 0, 0x14);
      }
      else
      {
        fn_8009D008(7, 1, 0);
        fn_8009C994(7, 0, 0x14);
      }
    }
  }
  fn_80099654();
  if (lbl_80211B80.unk7 != 0)
  {
    fn_80099830(0, 1, 22000.0f, 22000.0f);
  }
  else
  {
    fn_80099830(0, 0, 22000.0f, 22000.0f);
  }
  fn_800CBBBC();
  return 0;
}

s32 fn_80088248(void) {
    u8 *p;
    if (lbl_80268258.unk0 == 0x3C) {
        p = lbl_80211C18 + 0x6A40;
        fn_80006174(p, 1, 1, 1, 0);
        fn_8000853C(p);
        p = lbl_80211C18 + 0x6C60;
        fn_80006174(p, 1, 1, 1, 0);
        fn_8000853C(p);
    }
    return 0;
}

s32 fn_800881B0(void) {
    Obj *p = (Obj *)(lbl_80211C18 + 0x6A40);
    fn_80006174(p, 1, 1, 1, 0);
    fn_800060C8(p, p->unk5C);
    p->unk1C = 1.570796f;
    p = (Obj *)(lbl_80211C18 + 0x6C60);
    fn_80006174(p, 1, 1, 1, 0);
    fn_800060C8(p, p->unk5C);
    p->unk1C = -1.570796f;
    return 0;
}

s32 fn_8008814C(void) {
    u8 *p;
    if (lbl_80268258.unk0 == 1) {
        p = lbl_80211C18 + 0x6B50;
        fn_80006174(p, 1, 1, 1, 0);
        fn_8000853C(p);
    }
    return 0;
}

s32 fn_80087E8C(void) {
    if (lbl_80266704.unk300 == 0) {
        SceneStart2(0xC, 0, 0, (s32)(lbl_80211C18 + 0x990));
        return 1;
    }
    return 0;
}

s32 fn_80087E64(void) {
    if (lbl_80268258.unk0 == 1) {
        lbl_80211B80.unk8 = 1;
    }
    return 0;
}

s32 fn_80087E1C(void) {
    if (lbl_80268258.unk0 == lbl_80268258.unk2 - 0x3C) {
        fn_80080900(1, 2.0f);
    }
    return 0;
}

s32 fn_80087DC0(void) {
    FadeInW(0, 100.0f);
    lbl_80268258.unk9 = 1;
    lbl_80211B80.unk8 = 0;
    return 0;
}

s32 fn_80087AAC(void) {
    Cam *c;
    G268258 *g;
    fn_80087DC0();
    fn_8000DDD0();
    c = (Cam *)(lbl_80211C18 + 0x1A900);
    fn_8000BED8(c);
    {
    G211B80 *b80 = &lbl_80211B80;
    G268258 *h = &lbl_80268258;
    f32 f;
    h->unk8 = 0;
    b80->unk0 = 0;
    f = h->unk18;
    *(f32 *)(lbl_802F24C8 + 0x10C) = f;
    *(f32 *)(lbl_802F2750 + 0x2D8) = f;
    if (lbl_802F2870 != NULL) {
        u32 i;
        u8 *q = lbl_8023EC78 + 0x5658;
        if (h->unk8 == 5) {
            s32 n = 0xC;
            s32 k;
            Unit110 *u = (Unit110 *)(lbl_80211C18 + 0x21560);
            if (b80->unk2 != 0xC) {
                n = 0xA;
            }
            for (k = 0; k < n; k++, u++) {
                if (u->unk90 != 0) {
                    fn_80058B7C(u);
                }
            }
        }
        for (i = 0; i < 0x14; i++, q += 0x24) {
            if (lbl_802F2870->unk30[i] != 0) {
                fn_80058F38(q);
            }
        }
        fn_80006074(lbl_802F2870);
        lbl_802F2870 = NULL;
    }
    }
    if (*(u32 *)(fn_80074518(c) + 0x2E8) == 0) {
        fn_80077134(c);
    }
    g = &lbl_80268258;
    if (lbl_802F2914[g->unk4] != 0) {
        u8 b;
        fn_8009C994(g->unk4 + 0x13, 2, 0x14);
        b = lbl_80211B80.unk2;
        if (b != 0xC || g->unk4 != 2) {
            if ((b == 6 && g->unk4 == 4) || (b == 9 && g->unk4 == 0) ||
                (b == 0x10 && g->unk4 == 0) || (b == 0x12 && g->unk4 == 1) ||
                (b == 0x12 && g->unk4 == 2) || (b == 0x15 && g->unk4 == 0)) {
                lbl_80211B80.unk15 = 1;
            }
            if (lbl_80211B80.unk15 == 0) {
                fn_8009D008(5, 1, 0);
                fn_8009C994(5, 0, 0x14);
            } else {
                fn_8009D008(7, 1, 0);
                fn_8009C994(7, 0, 0x14);
            }
        }
    }
    fn_80099654();
    if (lbl_80211B80.unk7 != 0) {
        fn_80099830(0, 1, 22000.0f, 22000.0f);
    } else {
        fn_80099830(0, 0, 22000.0f, 22000.0f);
    }
    fn_800CBBBC();
    return 0;
}

s32 fn_800877C0(void) {
    if ((s8)lbl_80268258.unk9 == 1) {
        SceneStart2(0xC, 3, 0, (s32)(lbl_80211C18 + 0x770));
        lbl_80211B80.unk3 = 0x12;
        lbl_80266704.unk300 = 1;
        lbl_80266704.unk482_7 = 1;
        return 1;
    }
    return 0;
}

s32 fn_80087750(void) {
    u8 *p;
    if (lbl_80268258.unk0 == 0x5D) {
        p = lbl_80211C18 + 0x6B50;
        fn_80077818(p, 1);
        fn_80006174(p, 1, 1, 1, 0);
        fn_8000853C(p);
    }
    return 0;
}

s32 fn_80087698(void) {
    if (lbl_80268258.unk0 == 0x226) {
        FadeOutW(1, 0.7f);
    }
    if (lbl_80268258.unk0 == 0x24E) {
        FadeInW(0, 0.7f);
    }
    if (lbl_80268258.unk0 == lbl_80268258.unk2 - 1) {
        lbl_80268258.unk8 = 5;
        fn_8000DDBC();
        fn_800807A0(0);
        lbl_80268258.unkB = 1;
    }
    return 0;
}

s32 fn_80087628(void) {
    u8 *p;
    if (lbl_80268258.unk0 == 0xBE) {
        p = lbl_80211C18 + 0x6B50;
        fn_80077818(p, 1);
        fn_80006174(p, 1, 1, 1, 0);
        fn_8000853C(p);
    }
    return 0;
}

s32 fn_80087340(void) {
    Cam *c;
    G268258 *g;
    lbl_80211C18[0x6BF7] = 1;
    fn_8000DDD0();
    c = (Cam *)(lbl_80211C18 + 0x1A900);
    fn_8000BED8(c);
    {
    G211B80 *b80 = &lbl_80211B80;
    G268258 *h = &lbl_80268258;
    f32 f;
    h->unk8 = 0;
    b80->unk0 = 0;
    f = h->unk18;
    *(f32 *)(lbl_802F24C8 + 0x10C) = f;
    *(f32 *)(lbl_802F2750 + 0x2D8) = f;
    if (lbl_802F2870 != NULL) {
        u32 i;
        u8 *q = lbl_8023EC78 + 0x5658;
        if (h->unk8 == 5) {
            s32 n = 0xC;
            s32 k;
            Unit110 *u = (Unit110 *)(lbl_80211C18 + 0x21560);
            if (b80->unk2 != 0xC) {
                n = 0xA;
            }
            for (k = 0; k < n; k++, u++) {
                if (u->unk90 != 0) {
                    fn_80058B7C(u);
                }
            }
        }
        for (i = 0; i < 0x14; i++, q += 0x24) {
            if (lbl_802F2870->unk30[i] != 0) {
                fn_80058F38(q);
            }
        }
        fn_80006074(lbl_802F2870);
        lbl_802F2870 = NULL;
    }
    }
    if (*(u32 *)(fn_80074518(c) + 0x2E8) == 0) {
        fn_80077134(c);
    }
    g = &lbl_80268258;
    if (lbl_802F2914[g->unk4] != 0) {
        u8 b;
        fn_8009C994(g->unk4 + 0x13, 2, 0x14);
        b = lbl_80211B80.unk2;
        if (b != 0xC || g->unk4 != 2) {
            if ((b == 6 && g->unk4 == 4) || (b == 9 && g->unk4 == 0) ||
                (b == 0x10 && g->unk4 == 0) || (b == 0x12 && g->unk4 == 1) ||
                (b == 0x12 && g->unk4 == 2) || (b == 0x15 && g->unk4 == 0)) {
                lbl_80211B80.unk15 = 1;
            }
            if (lbl_80211B80.unk15 == 0) {
                fn_8009D008(5, 1, 0);
                fn_8009C994(5, 0, 0x14);
            } else {
                fn_8009D008(7, 1, 0);
                fn_8009C994(7, 0, 0x14);
            }
        }
    }
    fn_80099654();
    if (lbl_80211B80.unk7 != 0) {
        fn_80099830(0, 1, 22000.0f, 22000.0f);
    } else {
        fn_80099830(0, 0, 22000.0f, 22000.0f);
    }
    fn_800CBBBC();
    return 0;
}

s32 fn_800872C4(void) {
    u8 *p = lbl_80211C18 + 0x6B50;
    if ((s32)(*(u16 **)(p + 0x3C))[4] != 1) {
        fn_80077818(p, 1);
    }
    fn_80006174(p, 1, 1, 1, 0);
    fn_800060C8(p, *(f32 *)(p + 0x5C));
    p[0xA7] = 1;
    return 0;
}

s32 fn_8008725C(void) {
    u8 *g = lbl_80211C18;
    Cam *c = (Cam *)(g + 0x1A900);
    c->x = -24448.03f;
    c->y = 77.99f;
    c->z = 0.0f;
    c->r = 1.5707964f;
    fn_80083DF8();
    return 0;
}

s32 fn_80086F48(void) {
    u8 *g = lbl_80211C18;
    Cam *c = (Cam *)(g + 0x1A900);
    G268258 *gg;
    c->x = -24448.03f;
    c->y = 77.99f;
    c->z = 0.0f;
    c->r = 1.5707964f;
    fn_80083DF8();
    fn_8000DDD0();
    fn_8000BED8(c);
    {
    G211B80 *b80 = &lbl_80211B80;
    G268258 *h = &lbl_80268258;
    f32 f;
    h->unk8 = 0;
    b80->unk0 = 0;
    f = h->unk18;
    *(f32 *)(lbl_802F24C8 + 0x10C) = f;
    *(f32 *)(lbl_802F2750 + 0x2D8) = f;
    if (lbl_802F2870 != NULL) {
        u32 i;
        u8 *q = lbl_8023EC78 + 0x5658;
        if (h->unk8 == 5) {
            s32 n = 0xC;
            s32 k;
            Unit110 *u = (Unit110 *)(lbl_80211C18 + 0x21560);
            if (b80->unk2 != 0xC) {
                n = 0xA;
            }
            for (k = 0; k < n; k++, u++) {
                if (u->unk90 != 0) {
                    fn_80058B7C(u);
                }
            }
        }
        for (i = 0; i < 0x14; i++, q += 0x24) {
            if (lbl_802F2870->unk30[i] != 0) {
                fn_80058F38(q);
            }
        }
        fn_80006074(lbl_802F2870);
        lbl_802F2870 = NULL;
    }
    }
    if (*(u32 *)(fn_80074518(c) + 0x2E8) == 0) {
        fn_80077134(c);
    }
    gg = &lbl_80268258;
    if (lbl_802F2914[gg->unk4] != 0) {
        u8 b;
        fn_8009C994(gg->unk4 + 0x13, 2, 0x14);
        b = lbl_80211B80.unk2;
        if (b != 0xC || gg->unk4 != 2) {
            if ((b == 6 && gg->unk4 == 4) || (b == 9 && gg->unk4 == 0) ||
                (b == 0x10 && gg->unk4 == 0) || (b == 0x12 && gg->unk4 == 1) ||
                (b == 0x12 && gg->unk4 == 2) || (b == 0x15 && gg->unk4 == 0)) {
                lbl_80211B80.unk15 = 1;
            }
            if (lbl_80211B80.unk15 == 0) {
                fn_8009D008(5, 1, 0);
                fn_8009C994(5, 0, 0x14);
            } else {
                fn_8009D008(7, 1, 0);
                fn_8009C994(7, 0, 0x14);
            }
        }
    }
    fn_80099654();
    if (lbl_80211B80.unk7 != 0) {
        fn_80099830(0, 1, 22000.0f, 22000.0f);
    } else {
        fn_80099830(0, 0, 22000.0f, 22000.0f);
    }
    fn_800CBBBC();
    return 0;
}

s32 fn_80086ED4(void) {
    s16 t = lbl_80268258.unk0;
    if (t == 1) {
        *(f32 *)(lbl_80211C18 + 0x216FC) = 2500.0f;
    }
    if (t == lbl_80268258.unk2 - 1) {
        lbl_80268258.unk8 = 5;
        fn_8000DDBC();
        fn_800C9C38();
    }
    return 0;
}

s32 fn_80086E64(void) {
    u8 *p;
    if (lbl_80268258.unk0 == 0x9A) {
        p = lbl_80211C18 + 0x6B50;
        fn_80077818(p, 1);
        fn_80006174(p, 1, 1, 1, 0);
        fn_8000853C(p);
    }
    return 0;
}

s32 fn_80086DA0(void) {
    Obj *p = (Obj *)(lbl_80211C18 + 0x6B50);
    Cam *c;
    fn_80077818(p, 1);
    fn_80006174(p, 1, 1, 1, 0);
    fn_800060C8(p, p->unk5C);
    c = (Cam *)(lbl_80211C18 + 0x1A900);
    c->x = -42749.29f;
    c->y = -4000.0f;
    c->z = -21703.486f;
    c->r = -3.1415927f;
    if (lbl_802F2768 != NULL) {
        lbl_802F2768->x = -43798.766f;
        lbl_802F2768->y = -4000.0f;
        lbl_802F2768->z = -21172.297f;
        lbl_802F2768->r = 2.268928f;
    }
    return 0;
}

/* NONMATCHING: p gets r31 instead of r30 (c/p share r31); rest matches */
 fn_80086A38(void)
{
  Cam *c;
  u32 i;
  Obj *p = (Obj *) (lbl_80211C18 + 0x6B50);
  G268258 *g;
  fn_80077818(p, 1);
  fn_80006174(p, 1, 1, 1, 0);
  fn_800060C8(p, p->unk5C);
  c = (Cam *) (lbl_80211C18 + 0x1A900);
  c->x = -42749.29f;
  c->y = -4000.0f;
  c->z = -21703.486f;
  c->r = -3.1415927f;
  if (lbl_802F2768 != 0)
  {
    lbl_802F2768->x = -43798.766f;
    lbl_802F2768->y = -4000.0f;
    lbl_802F2768->z = -21172.297f;
    lbl_802F2768->r = 2.268928f;
  }
  fn_8000DDD0();
  fn_8000BED8(c);
  {
    G211B80 *b80 = &lbl_80211B80;
    G268258 *h = &lbl_80268258;
    f32 f;
    h->unk8 = 0;
    b80->unk0 = 0;
    f = h->unk18;
    *((f32 *) (lbl_802F24C8 + 0x10C)) = f;
    *((f32 *) (lbl_802F2750 + 0x2D8)) = f;
    if (lbl_802F2870 != 0)
    {
      u8 *q = lbl_8023EC78 + 0x5658;
      if (h->unk8 == 5)
      {
        s32 n = 0xC;
        s32 k;
        Unit110 *u = (Unit110 *) (lbl_80211C18 + 0x21560);
        if (b80->unk2 != 0xC)
        {
          n = 0xA;
        }
        for (k = 0; k < n; k++, u++)
        {
          if (u->unk90 != 0)
          {
            fn_80058B7C(u);
          }
        }

      }
      for (i = 0; i < 0x14; i++, q = q + 0x24)
      {
        if (lbl_802F2870->unk30[i] != 0)
        {
          fn_80058F38(q);
        }
      }

      fn_80006074(lbl_802F2870);
      lbl_802F2870 = 0;
    }
  }
  if ((*((u32 *) (fn_80074518(c) + 0x2E8))) == 0)
  {
    fn_80077134(c);
  }
  g = &lbl_80268258;
  if (lbl_802F2914[g->unk4] != 0)
  {
    u8 b;
    fn_8009C994(g->unk4 + 0x13, 2, 0x14);
    b = lbl_80211B80.unk2;
    if ((b != 0xC) || (g->unk4 != 2))
    {
      if (((((((b == 6) && (g->unk4 == 4)) || ((b == 9) && (g->unk4 == 0))) || ((b == 0x10) && (g->unk4 == 0))) || ((b == 0x12) && (g->unk4 == 1))) || ((b == 0x12) && (g->unk4 == 2))) || ((b == 0x15) && (g->unk4 == 0)))
      {
        lbl_80211B80.unk15 = 1;
      }
      if (lbl_80211B80.unk15 == 0)
      {
        fn_8009D008(5, 1, 0);
        fn_8009C994(5, 0, 0x14);
      }
      else
      {
        fn_8009D008(7, 1, 0);
        fn_8009C994(7, 0, 0x14);
      }
    }
  }
  fn_80099654();
  if (lbl_80211B80.unk7 != 0)
  {
    fn_80099830(0, 1, 22000.0f, 22000.0f);
  }
  else
  {
    fn_80099830(0, 0, 22000.0f, 22000.0f);
  }
  fn_800CBBBC();
  return 0;
}

s32 fn_80086988(void) {
    Unit110 *u;
    u32 i;
    u8 *p;
    if (lbl_80268258.unk0 == 0x65) {
        for (i = 0, u = (Unit110 *)(lbl_80211C18 + 0x21560); i < 0x14; i++, u++) {
            if (u->unk90 != 0) {
                u->unk96 = 4;
            }
        }
    }
    if (lbl_80268258.unk0 == 0x12C) {
        p = lbl_80211C18 + 0x6C60;
        fn_80006174(p, 1, 1, 1, 0);
        fn_8000853C(p);
    }
    return 0;
}

s32 fn_80086924(void) {
    u8 *p;
    if (lbl_80268258.unk0 == 0x122) {
        p = lbl_80211C18 + 0x6C60;
        fn_80006174(p, 2, 1, 1, 0);
        fn_8000853C(p);
    }
    return 0;
}

s32 fn_800868D0(void) {
    Unit110 *u;
    u32 i;
    if (lbl_80268258.unk0 == 0x78) {
        for (i = 0, u = (Unit110 *)(lbl_80211C18 + 0x21560); i < 0x14; i++, u++) {
            if (u->unk90 != 0) {
                u->unk96 = 6;
            }
        }
    }
    return 0;
}

s32 fn_800867FC(void) {
    Cam *c = (Cam *)(lbl_80211C18 + 0x1A900);
    Obj *p = (Obj *)(lbl_80211C18 + 0x6C60);
    u8 *w = fn_80074518(c);
    c->x = 26677.0f;
    c->y = -30000.0f;
    c->z = 37134.0f;
    c->r = -2.5132742f;
    w[0x2ED] = 1;
    fn_800770AC(c, w);
    fn_80077134(c);
    fn_80006174(p, 2, 1, 1, 0);
    fn_800060C8(p, p->unk5C);
    fn_8000FE78(0);
    fn_80083DF8();
    fn_80026200();
    return 0;
}

s32 fn_80086490(void) {
    Cam *c = (Cam *)(lbl_80211C18 + 0x1A900);
    Obj *p = (Obj *)(lbl_80211C18 + 0x6C60);
    u8 *w = fn_80074518(c);
    G268258 *g;
    c->x = 26677.0f;
    c->y = -30000.0f;
    c->z = 37134.0f;
    c->r = -2.5132742f;
    w[0x2ED] = 1;
    fn_800770AC(c, w);
    fn_80077134(c);
    fn_80006174(p, 2, 1, 1, 0);
    fn_800060C8(p, p->unk5C);
    fn_8000FE78(0);
    fn_80083DF8();
    fn_80026200();
    fn_8000DDD0();
    fn_8000BED8(c);
    {
    G211B80 *b80 = &lbl_80211B80;
    G268258 *h = &lbl_80268258;
    f32 f;
    h->unk8 = 0;
    b80->unk0 = 0;
    f = h->unk18;
    *(f32 *)(lbl_802F24C8 + 0x10C) = f;
    *(f32 *)(lbl_802F2750 + 0x2D8) = f;
    if (lbl_802F2870 != NULL) {
        u32 i;
        u8 *q = lbl_8023EC78 + 0x5658;
        if (h->unk8 == 5) {
            s32 n = 0xC;
            s32 k;
            Unit110 *u = (Unit110 *)(lbl_80211C18 + 0x21560);
            if (b80->unk2 != 0xC) {
                n = 0xA;
            }
            for (k = 0; k < n; k++, u++) {
                if (u->unk90 != 0) {
                    fn_80058B7C(u);
                }
            }
        }
        for (i = 0; i < 0x14; i++, q += 0x24) {
            if (lbl_802F2870->unk30[i] != 0) {
                fn_80058F38(q);
            }
        }
        fn_80006074(lbl_802F2870);
        lbl_802F2870 = NULL;
    }
    }
    if (*(u32 *)(fn_80074518(c) + 0x2E8) == 0) {
        fn_80077134(c);
    }
    g = &lbl_80268258;
    if (lbl_802F2914[g->unk4] != 0) {
        u8 b;
        fn_8009C994(g->unk4 + 0x13, 2, 0x14);
        b = lbl_80211B80.unk2;
        if (b != 0xC || g->unk4 != 2) {
            if ((b == 6 && g->unk4 == 4) || (b == 9 && g->unk4 == 0) ||
                (b == 0x10 && g->unk4 == 0) || (b == 0x12 && g->unk4 == 1) ||
                (b == 0x12 && g->unk4 == 2) || (b == 0x15 && g->unk4 == 0)) {
                lbl_80211B80.unk15 = 1;
            }
            if (lbl_80211B80.unk15 == 0) {
                fn_8009D008(5, 1, 0);
                fn_8009C994(5, 0, 0x14);
            } else {
                fn_8009D008(7, 1, 0);
                fn_8009C994(7, 0, 0x14);
            }
        }
    }
    fn_80099654();
    if (lbl_80211B80.unk7 != 0) {
        fn_80099830(0, 1, 22000.0f, 22000.0f);
    } else {
        fn_80099830(0, 0, 22000.0f, 22000.0f);
    }
    fn_800CBBBC();
    return 0;
}

s32 fn_800863E0(void) {
    Unit110 *u;
    u32 i;
    u8 *p;
    if (lbl_80268258.unk0 == 0x65) {
        for (i = 0, u = (Unit110 *)(lbl_80211C18 + 0x21560); i < 0x14; i++, u++) {
            if (u->unk90 != 0) {
                u->unk96 = 4;
            }
        }
    }
    if (lbl_80268258.unk0 == 0x12C) {
        p = lbl_80211C18 + 0x6C60;
        fn_80006174(p, 1, 1, 1, 0);
        fn_8000853C(p);
    }
    return 0;
}

s32 fn_8008637C(void) {
    u8 *p;
    if (lbl_80268258.unk0 == 0xB9) {
        p = lbl_80211C18 + 0x6C60;
        fn_80006174(p, 2, 1, 1, 0);
        fn_8000853C(p);
    }
    return 0;
}

s32 fn_80086328(void) {
    Unit110 *u;
    u32 i;
    if (lbl_80268258.unk0 == 0x78) {
        for (i = 0, u = (Unit110 *)(lbl_80211C18 + 0x21560); i < 0x14; i++, u++) {
            if (u->unk90 != 0) {
                u->unk96 = 6;
            }
        }
    }
    return 0;
}

s32 fn_80086254(void) {
    Cam *c = (Cam *)(lbl_80211C18 + 0x1A900);
    Obj *p = (Obj *)(lbl_80211C18 + 0x6C60);
    u8 *w = fn_80074518(c);
    c->x = 26677.0f;
    c->y = -30000.0f;
    c->z = 37134.0f;
    c->r = -2.5132742f;
    w[0x2ED] = 1;
    fn_800770AC(c, w);
    fn_80077134(c);
    fn_80006174(p, 2, 1, 1, 0);
    fn_800060C8(p, p->unk5C);
    fn_8000FE78(0);
    fn_80083DF8();
    fn_80026200();
    return 0;
}

s32 fn_80085EE8(void) {
    Cam *c = (Cam *)(lbl_80211C18 + 0x1A900);
    Obj *p = (Obj *)(lbl_80211C18 + 0x6C60);
    u8 *w = fn_80074518(c);
    G268258 *g;
    c->x = 26677.0f;
    c->y = -30000.0f;
    c->z = 37134.0f;
    c->r = -2.5132742f;
    w[0x2ED] = 1;
    fn_800770AC(c, w);
    fn_80077134(c);
    fn_80006174(p, 2, 1, 1, 0);
    fn_800060C8(p, p->unk5C);
    fn_8000FE78(0);
    fn_80083DF8();
    fn_80026200();
    fn_8000DDD0();
    fn_8000BED8(c);
    {
    G211B80 *b80 = &lbl_80211B80;
    G268258 *h = &lbl_80268258;
    f32 f;
    h->unk8 = 0;
    b80->unk0 = 0;
    f = h->unk18;
    *(f32 *)(lbl_802F24C8 + 0x10C) = f;
    *(f32 *)(lbl_802F2750 + 0x2D8) = f;
    if (lbl_802F2870 != NULL) {
        u32 i;
        u8 *q = lbl_8023EC78 + 0x5658;
        if (h->unk8 == 5) {
            s32 n = 0xC;
            s32 k;
            Unit110 *u = (Unit110 *)(lbl_80211C18 + 0x21560);
            if (b80->unk2 != 0xC) {
                n = 0xA;
            }
            for (k = 0; k < n; k++, u++) {
                if (u->unk90 != 0) {
                    fn_80058B7C(u);
                }
            }
        }
        for (i = 0; i < 0x14; i++, q += 0x24) {
            if (lbl_802F2870->unk30[i] != 0) {
                fn_80058F38(q);
            }
        }
        fn_80006074(lbl_802F2870);
        lbl_802F2870 = NULL;
    }
    }
    if (*(u32 *)(fn_80074518(c) + 0x2E8) == 0) {
        fn_80077134(c);
    }
    g = &lbl_80268258;
    if (lbl_802F2914[g->unk4] != 0) {
        u8 b;
        fn_8009C994(g->unk4 + 0x13, 2, 0x14);
        b = lbl_80211B80.unk2;
        if (b != 0xC || g->unk4 != 2) {
            if ((b == 6 && g->unk4 == 4) || (b == 9 && g->unk4 == 0) ||
                (b == 0x10 && g->unk4 == 0) || (b == 0x12 && g->unk4 == 1) ||
                (b == 0x12 && g->unk4 == 2) || (b == 0x15 && g->unk4 == 0)) {
                lbl_80211B80.unk15 = 1;
            }
            if (lbl_80211B80.unk15 == 0) {
                fn_8009D008(5, 1, 0);
                fn_8009C994(5, 0, 0x14);
            } else {
                fn_8009D008(7, 1, 0);
                fn_8009C994(7, 0, 0x14);
            }
        }
    }
    fn_80099654();
    if (lbl_80211B80.unk7 != 0) {
        fn_80099830(0, 1, 22000.0f, 22000.0f);
    } else {
        fn_80099830(0, 0, 22000.0f, 22000.0f);
    }
    fn_800CBBBC();
    return 0;
}

s32 fn_800859BC(void) {
    if (lbl_80266704.unk484 & 0x20000) {
        SceneStart2(0x13, 1, 0, (s32)(lbl_80211C18));
    } else {
        SceneStart2(0x13, 0, 0, (s32)(lbl_80211C18));
    }
    lbl_80211B80.unk3 = 0x63;
    return 1;
}

s32 fn_80085740(void) {
    Obj *p;
    if (lbl_80268258.unk0 == 0x1E) {
        p = (Obj *)(lbl_80211C18 + 0x6E80);
        fn_80006174(&p[0], 4, 1, 1, 0);
        fn_8000853C(&p[0]);
        fn_80006174(&p[1], 4, 1, 1, 0);
        fn_8000853C(&p[1]);
        fn_80006174(&p[2], 4, 1, 1, 0);
        fn_8000853C(&p[2]);
        fn_80006174(&p[3], 4, 1, 1, 0);
        fn_8000853C(&p[3]);
        fn_80006174(&p[4], 4, 1, 1, 0);
        fn_8000853C(&p[4]);
        fn_80006174(&p[5], 4, 1, 1, 0);
        fn_8000853C(&p[5]);
        fn_80006174(&p[6], 4, 1, 1, 0);
        fn_8000853C(&p[6]);
    }
    if (lbl_80268258.unk0 == 0x259) {
        p = (Obj *)(lbl_80211C18 + 0x6A40);
        fn_80006174(&p[0], 1, 1, 1, 0);
        fn_8000853C(&p[0]);
        fn_80006174(&p[1], 1, 1, 1, 0);
        fn_8000853C(&p[1]);
    }
    if (lbl_80268258.unk0 == 0x28A) {
        p = (Obj *)(lbl_80211C18 + 0x6C60);
        fn_80006174(&p[0], 1, 1, 1, 0);
        fn_8000853C(&p[0]);
        fn_80006174(&p[1], 1, 1, 1, 0);
        fn_8000853C(&p[1]);
    }
    {
        s16 *g = (s16 *)&lbl_80268258;
        if (*g <= 0x47E) {
            u8 v;
            if (*g <= 0x41A) {
                v = 0;
            } else if (*g < 0x47E) {
                v = (*g - 0x41A) * 0xFF / 100;
            } else {
                v = 0xFF;
            }
            lbl_80211C18[0x7681] = v;
            lbl_80211C18[0x7791] = v;
        }
    }
    fn_80083E34();
    return 0;
}

s32 fn_8008562C(void) {
    Obj *p = (Obj *)(lbl_80211C18 + 0x6A40);
    fn_80006174(&p[0], 1, 1, 1, 0);
    fn_800060C8(&p[0], p[0].unk5C);
    p[0].unk1C = 1.570796f;
    fn_80006174(&p[1], 1, 1, 1, 0);
    fn_800060C8(&p[1], p[1].unk5C);
    p[1].unk1C = -1.570796f;
    fn_80006174(&p[2], 1, 1, 1, 0);
    fn_800060C8(&p[2], p[2].unk5C);
    p[2].unk1C = -1.570796f;
    fn_80006174(&p[3], 1, 1, 1, 0);
    fn_800060C8(&p[3], p[3].unk5C);
    p[3].unk1C = 1.570796f;
    {
    u8 *g = lbl_80211C18;
    g[0x7681] = 0xFF;
    g[0x7791] = 0xFF;
    }
    fn_80083DF8();
    return 0;
}

s32 fn_80085590(void) {
    u8 *p;
    if (lbl_80268258.unk0 == 0x32) {
        p = lbl_80211C18 + 0x75F0;
        fn_80006174(p, 1, 1, 1, 0);
        fn_8000853C(p);
    }
    fn_80083E34();
    return 0;
}

s32 fn_8008551C(void) {
    u8 *p = lbl_80211C18 + 0x75F0;
    fn_80006174(p, 1, 1, 1, 0);
    fn_800060C8(p, *(f32 *)(p + 0x5C));
    fn_80083DF8();
    return 0;
}

s32 fn_800854C4(void) {
    if (lbl_80268258.unk0 == lbl_80268258.unk2 - 0x1E) {
        FadeOutW(1, 0.7f);
    }
    return 0;
}

s32 fn_80085440(void) {
    if (lbl_80268258.unk0 == 0xA) {
        FadeInW(0, 0.7f);
    }
    fn_80083E34();
    return 0;
}

s32 fn_8008538C(void) {
    u8 *g;
    if (lbl_80268258.unk0 >= 0x3C && lbl_80268258.unk0 <= 0xF0) {
        g = lbl_80211C18;
        if (g[0x6AD1] == 0xFF) {
            fn_8009AB70(0x7EFA, 0x5A, 0x3F, 0);
        }
        if (lbl_80268258.unk0 < 0xF0) {
            g[0x6AD1] = 0xFF - (lbl_80268258.unk0 - 0x3C) * 0xFF / 180;
        } else {
            g[0x6AD1] = 0;
        }
    }
    return 0;
}

s32 fn_80085374(void) {
    lbl_80211C18[0x6AD1] = 0;
    return 0;
}

s32 fn_800852C0(void) {
    u8 *g;
    if (lbl_80268258.unk0 >= 0x3C && lbl_80268258.unk0 <= 0xF0) {
        g = lbl_80211C18;
        if (g[0x6BE1] == 0xFF) {
            fn_8009AB70(0x7EFA, 0x5A, 0x3F, 0);
        }
        if (lbl_80268258.unk0 < 0xF0) {
            g[0x6BE1] = 0xFF - (lbl_80268258.unk0 - 0x3C) * 0xFF / 180;
        } else {
            g[0x6BE1] = 0;
        }
    }
    return 0;
}

s32 fn_800852A8(void) {
    lbl_80211C18[0x6BE1] = 0;
    return 0;
}
s32 fn_800851B0(void) {
    u8 *g;
    u8 v;
    if (lbl_80268258.unk0 >= 1 && lbl_80268258.unk0 <= 0xFA) {
        g = lbl_80211C18;
        if (g[0x6F11] == 0xFF) {
            fn_8009AB70(0x7EFA, 0x5A, 0x3F, 0);
        }
        if (lbl_80268258.unk0 < 0xFA) {
            v = 0xFF - (lbl_80268258.unk0 - 1) * 0xFF / 249;
        } else {
            v = 0;
        }
        g[0x6F11] = v;
        {
            Obj *o = (Obj *)(lbl_80211C18 + 0xA7E0);
            o[0].unk91 = v;
            o = (Obj *)(lbl_80211C18 + 0xAD30);
            o[0].unk91 = v;
            o[1].unk91 = v;
        }
    }
    if (lbl_80268258.unk0 == lbl_80268258.unk2 - 1) {
        lbl_80268258.unk8 = 5;
        fn_8000DDBC();
        fn_800C9C38();
    }
    return 0;
}

s32 fn_80084EF0(void) {
    SceneStart2(0x28, 0, 0, (s32)(lbl_80211C18));
    if (lbl_80266704.unkC0 != 0) {
        lbl_80211B80.unk3 = 0x3;
    }
    return 1;
}
s32 fn_80084E84(void) {
    if (lbl_80268258.unk0 == lbl_80268258.unk2 - 1) {
        fn_80053B44(0, 0);
    }
    if (lbl_80268258.unk0 == 1) {
        lbl_80211C18[0x21704] = 0;
    }
    return 0;
}

s32 fn_80084BBC(void) {
    SceneStart2(0x29, 0, 0, (s32)(lbl_80211C18 + 0x110));
    if (lbl_80266704.unkC0 != 0) {
        lbl_80211B80.unk3 = 0x3;
    }
    return 1;
}



s32 fn_800848F4(void) {
    SceneStart2(0x2A, 0, 0, (s32)(lbl_80211C18 + 0x110));
    if (lbl_80266704.unk380 != 0) {
        lbl_80211B80.unk3 = 0xE;
    }
    return 1;
}

s32 fn_800848AC(void) {
    if (lbl_80268258.unk0 == lbl_80268258.unk2 - 1) {
        fn_80097DC4(0, 0);
    }
    return 0;
}



s32 fn_80084868(void) {
    if (lbl_80268258.unk0 == lbl_80268258.unk2 - 0x1E) {
        fn_800807A0(0);
    }
    return 0;
}

/* NONMATCHING: constants 0/0xFF rematerialized for fn_800A17C4 args; extra clrlwi copy of unk6 for compares */
s32 fn_800844C8(void)
{
  G268258 *gg = &lbl_80268258;
  void *new_var2;
  u8 k = gg->unkC;
  u8 new_var;
  if (k == 0)
  {
    fn_80082E24((void *) gg->unk14, gg->unk6);
  }
  else
  {
    u16 u = gg->unk6 + k;
    gg->unk6 = u;
    if ((lbl_802F2870->unk8[gg->unk6] != 0) && (gg->unk6 < 10))
    {
      if (gg->unk6 != 2)
      {
        Obj *o = (Obj *) (lbl_80211C18 + 0x6A40);
        u8 hi = 0xFF;
        u8 lo = 0;

        new_var = (o->unk91 = hi);
        new_var2 = (void *) lbl_80211C18;
        lo = (o->unk92 = lo);
        fn_800A17C4(o, gg->unk10 + 5000, lo, new_var);
        FadeInK(0, 1.0f);
        fn_80082E24(new_var2, gg->unk6);

      }
      else
      {
        fn_80082E24((void *) gg->unk14, u);
      }
    }
    else
    {
      Cam *c;
      fn_8000DDD0();
      c = (Cam *) (lbl_80211C18 + 0x1A900);
      fn_8000BED8(c);
      {
        G211B80 *b80 = &lbl_80211B80;
        G268258 *h = &lbl_80268258;
        f32 f;
        h->unk8 = 0;
        b80->unk0 = 0;
        f = h->unk18;
        *((f32 *) (lbl_802F24C8 + 0x10C)) = f;
        *((f32 *) (lbl_802F2750 + 0x2D8)) = f;
        if (lbl_802F2870 != 0)
        {
          u32 i;
          u8 *q = lbl_8023EC78 + 0x5658;
          if (h->unk8 == 5)
          {
            s32 n = 0xC;
            s32 k;
            Unit110 *u = (Unit110 *) (lbl_80211C18 + 0x21560);
            if (b80->unk2 != 0xC)
            {
              n = 0xA;
            }
            for (k = 0; k < n; k++, u++)
            {
              if (u->unk90 != 0)
              {
                fn_80058B7C(u);
              }
            }

          }
          for (i = 0; i < 0x14; i++, q += 0x24)
          {
            if (lbl_802F2870->unk30[i] != 0)
            {
              fn_80058F38(q);
            }
          }

          fn_80006074(lbl_802F2870);
          lbl_802F2870 = 0;
        }
      }
      if ((*((u32 *) (fn_80074518(c) + 0x2E8))) == 0)
      {
        fn_80077134(c);
      }
      gg = &lbl_80268258;
      if (lbl_802F2914[gg->unk4] != 0)
      {
        u8 b;
        fn_8009C994(gg->unk4 + 0x13, 2, 0x14);
        b = lbl_80211B80.unk2;
        if ((b != 0xC) || (gg->unk4 != 2))
        {
          if (((((((b == 6) && (gg->unk4 == 4)) || ((b == 9) && (gg->unk4 == 0))) || ((b == 0x10) && (gg->unk4 == 0))) || ((b == 0x12) && (gg->unk4 == 1))) || ((b == 0x12) && (gg->unk4 == 2))) || ((b == 0x15) && (gg->unk4 == 0)))
          {
            lbl_80211B80.unk15 = 1;
          }
          if (lbl_80211B80.unk15 == 0)
          {
            fn_8009D008(5, 1, 0);
            fn_8009C994(5, 0, 0x14);
          }
          else
          {
            fn_8009D008(7, 1, 0);
            fn_8009C994(7, 0, 0x14);
          }
        }
      }
      fn_80099654();
      if (lbl_80211B80.unk7 != 0)
      {
        fn_80099830(0, 1, 22000.0f, 22000.0f);
      }
      else
      {
        fn_80099830(0, 0, 22000.0f, 22000.0f);
      }
      fn_800CBBBC();
    }
  }
  return 0;
}

s32 fn_80084348(void) {
    u8 *g = lbl_80211C18;
    Obj2 *o = (Obj2 *)(g + 0x21EF0);
    s16 t = lbl_80268258.unk0;
    if (t > 0x6E && t <= 0xAE) {
        g[0x6AD1] = 0xFF - (t - 0x6E) * 4;
        if (lbl_80268258.unk0 == 0xAE) {
            g[0x6AD2] = 1;
        }
    }
    if (lbl_80268258.unk0 == 0xF0) {
        fn_80058C0C(o, lbl_8023EC78 + (lbl_80268258.unk12 + 0x13A) * 0x24);
        o->unk3C[4] = 6;
        o->x = *(f32 *)(g + 0x6A40);
        o->y = *(f32 *)(g + 0x6A44);
        o->z = *(f32 *)(g + 0x6A48);
        o->unkA0 = 1;
        o->unk96 = 2;
        fn_80006174(o, 1, 1, 1, 0);
        fn_8000853C(o);
    }
    if (lbl_80268258.unk0 > 0xF0 && o->unk48 == 1 && fn_80016388(o) != 0) {
        fn_80006174(o, 2, 1, 2, 0);
    }
    if (lbl_80268258.unk0 == lbl_80268258.unk2 - 0x1E) {
        FadeOutK(1, 1.0f);
    }
    return 0;
}

s32 fn_800842B4(void) {
    u8 *g = lbl_80211C18;
    s16 *h = (s16 *)(g + 0x21F90);
    fn_800A1778(g + 0x6A40, g);
    fn_80056C5C(lbl_80268258.unk12);
    *h = 0;
    FadeInK(0, 1.0f);
    lbl_80268258.unk6 = 1;
    lbl_80268258.unkA = 0;
    fn_80082E24((void *)lbl_80268258.unk14, lbl_80268258.unk6);
    return 0;
}

s32 fn_80084054(void) {
    u8 *g = lbl_80211C18;
    Obj2 *o = (Obj2 *)(g + 0x21DE0);
    s16 t = lbl_80268258.unk0;
    if (t > 0x6E && t <= 0xAE) {
        g[0x6AD1] = 0xFF - (t - 0x6E) * 4;
        if (lbl_80268258.unk0 == 0xAE) {
            g[0x6AD2] = 1;
        }
    }
    if (lbl_80268258.unk0 == 0xD2) {
        fn_80058C0C(o, lbl_8023EC78 + (lbl_80268258.unk12 + 0x13A) * 0x24);
        o->unk3C[4] = 6;
        o->x = *(f32 *)(g + 0x6A40) + 2500.0f;
        o->y = *(f32 *)(g + 0x6A44);
        o->z = *(f32 *)(g + 0x6A48);
        o->unkA0 = 1;
        o->unk96 = 2;
        fn_80006174(o, 1, 1, 1, 0);
        fn_8000853C(o);
    }
    if (lbl_80268258.unk0 == 0xF0) {
        o++;
        fn_80058C0C(o, lbl_8023EC78 + (lbl_80268258.unk12 + 0x13A) * 0x24);
        o->unk3C[4] = 6;
        o->x = *(f32 *)(g + 0x6A40) - 2500.0f;
        o->y = *(f32 *)(g + 0x6A44);
        o->z = *(f32 *)(g + 0x6A48);
        o->unkA0 = 1;
        o->unk96 = 2;
        fn_80006174(o, 1, 1, 1, 0);
        fn_8000853C(o);
    }
    if (lbl_80268258.unk0 > 0xD2 && o->unk48 == 1 && fn_80016388(o) != 0) {
        fn_80006174(o, 2, 1, 2, 0);
    }
    if (lbl_80268258.unk0 > 0xF0 && o[1].unk48 == 1 && fn_80016388(&o[1]) != 0) {
        fn_80006174(&o[1], 2, 1, 2, 0);
    }
    if (lbl_80268258.unk0 == lbl_80268258.unk2 - 0x1E) {
        FadeOutK(1, 1.0f);
    }
    return 0;
}

s32 fn_80083FBC(void) {
    u8 *g = lbl_80211C18;
    u8 *h = g + 0x20000;
    fn_800A1778(g + 0x6A40, g);
    fn_80056C5C(lbl_80268258.unk12);
    *(s16 *)(h + 0x1E80) = 0;
    *(s16 *)(h + 0x1F90) = 0;
    FadeInK(0, 1.0f);
    lbl_80268258.unk6 = 1;
    lbl_80268258.unkA = 0;
    fn_80082E24((void *)lbl_80268258.unk14, lbl_80268258.unk6);
    return 0;
}

s32 fn_80083F70(void) {
    if (lbl_80268258.unk0 == lbl_80268258.unk2 - 1) {
        lbl_80268258.unk8 = 5;
        fn_8000DDBC();
        fn_800C9C38();
    }
    return 0;
}

s32 fn_80083F38(void) {
    lbl_80268258.unk8 = 5;
    fn_8000DDBC();
    fn_800C9C38();
    return 0;
}

s32 fn_80083ED8(void) {
    if (lbl_80268258.unk0 == lbl_80268258.unk2 - 1) {
        lbl_80268258.unk8 = 5;
        fn_8000DDBC();
        fn_800807A0(0);
        lbl_80268258.unkB = 1;
    }
    return 0;
}

s32 fn_80083E8C(void) {
    lbl_80268258.unk8 = 5;
    fn_8000DDBC();
    fn_800807A0(0);
    lbl_80268258.unkB = 1;
    return 0;
}

s32 fn_80083E34(void) {
    if (lbl_80268258.unk0 == lbl_80268258.unk2 - 0x5A) {
        FadeOutK(1, 2.0f);
    }
    return 0;
}

s32 fn_80083DF8(void) {
    FadeInK(0, 2.0f);
    return 0;
}

s32 fn_80083B04(void) {
    Cam *c;
    G268258 *g;
    fn_80083DF8();
    fn_8000DDD0();
    c = (Cam *)(lbl_80211C18 + 0x1A900);
    fn_8000BED8(c);
    {
    G211B80 *b80 = &lbl_80211B80;
    G268258 *h = &lbl_80268258;
    f32 f;
    h->unk8 = 0;
    b80->unk0 = 0;
    f = h->unk18;
    *(f32 *)(lbl_802F24C8 + 0x10C) = f;
    *(f32 *)(lbl_802F2750 + 0x2D8) = f;
    if (lbl_802F2870 != NULL) {
        u32 i;
        u8 *q = lbl_8023EC78 + 0x5658;
        if (h->unk8 == 5) {
            s32 n = 0xC;
            s32 k;
            Unit110 *u = (Unit110 *)(lbl_80211C18 + 0x21560);
            if (b80->unk2 != 0xC) {
                n = 0xA;
            }
            for (k = 0; k < n; k++, u++) {
                if (u->unk90 != 0) {
                    fn_80058B7C(u);
                }
            }
        }
        for (i = 0; i < 0x14; i++, q += 0x24) {
            if (lbl_802F2870->unk30[i] != 0) {
                fn_80058F38(q);
            }
        }
        fn_80006074(lbl_802F2870);
        lbl_802F2870 = NULL;
    }
    }
    if (*(u32 *)(fn_80074518(c) + 0x2E8) == 0) {
        fn_80077134(c);
    }
    g = &lbl_80268258;
    if (lbl_802F2914[g->unk4] != 0) {
        u8 b;
        fn_8009C994(g->unk4 + 0x13, 2, 0x14);
        b = lbl_80211B80.unk2;
        if (b != 0xC || g->unk4 != 2) {
            if ((b == 6 && g->unk4 == 4) || (b == 9 && g->unk4 == 0) ||
                (b == 0x10 && g->unk4 == 0) || (b == 0x12 && g->unk4 == 1) ||
                (b == 0x12 && g->unk4 == 2) || (b == 0x15 && g->unk4 == 0)) {
                lbl_80211B80.unk15 = 1;
            }
            if (lbl_80211B80.unk15 == 0) {
                fn_8009D008(5, 1, 0);
                fn_8009C994(5, 0, 0x14);
            } else {
                fn_8009D008(7, 1, 0);
                fn_8009C994(7, 0, 0x14);
            }
        }
    }
    fn_80099654();
    if (lbl_80211B80.unk7 != 0) {
        fn_80099830(0, 1, 22000.0f, 22000.0f);
    } else {
        fn_80099830(0, 0, 22000.0f, 22000.0f);
    }
    fn_800CBBBC();
    return 0;
}

s32 fn_80083AAC(void) {
    if (lbl_80268258.unk0 == lbl_80268258.unk2 - 0x5A) {
        FadeOutW(1, 2.0f);
    }
    return 0;
}

s32 fn_80083A70(void) {
    FadeInW(0, 2.0f);
    return 0;
}

s32 fn_8008377C(void) {
    Cam *c;
    G268258 *g;
    fn_80083A70();
    fn_8000DDD0();
    c = (Cam *)(lbl_80211C18 + 0x1A900);
    fn_8000BED8(c);
    {
    G211B80 *b80 = &lbl_80211B80;
    G268258 *h = &lbl_80268258;
    f32 f;
    h->unk8 = 0;
    b80->unk0 = 0;
    f = h->unk18;
    *(f32 *)(lbl_802F24C8 + 0x10C) = f;
    *(f32 *)(lbl_802F2750 + 0x2D8) = f;
    if (lbl_802F2870 != NULL) {
        u32 i;
        u8 *q = lbl_8023EC78 + 0x5658;
        if (h->unk8 == 5) {
            s32 n = 0xC;
            s32 k;
            Unit110 *u = (Unit110 *)(lbl_80211C18 + 0x21560);
            if (b80->unk2 != 0xC) {
                n = 0xA;
            }
            for (k = 0; k < n; k++, u++) {
                if (u->unk90 != 0) {
                    fn_80058B7C(u);
                }
            }
        }
        for (i = 0; i < 0x14; i++, q += 0x24) {
            if (lbl_802F2870->unk30[i] != 0) {
                fn_80058F38(q);
            }
        }
        fn_80006074(lbl_802F2870);
        lbl_802F2870 = NULL;
    }
    }
    if (*(u32 *)(fn_80074518(c) + 0x2E8) == 0) {
        fn_80077134(c);
    }
    g = &lbl_80268258;
    if (lbl_802F2914[g->unk4] != 0) {
        u8 b;
        fn_8009C994(g->unk4 + 0x13, 2, 0x14);
        b = lbl_80211B80.unk2;
        if (b != 0xC || g->unk4 != 2) {
            if ((b == 6 && g->unk4 == 4) || (b == 9 && g->unk4 == 0) ||
                (b == 0x10 && g->unk4 == 0) || (b == 0x12 && g->unk4 == 1) ||
                (b == 0x12 && g->unk4 == 2) || (b == 0x15 && g->unk4 == 0)) {
                lbl_80211B80.unk15 = 1;
            }
            if (lbl_80211B80.unk15 == 0) {
                fn_8009D008(5, 1, 0);
                fn_8009C994(5, 0, 0x14);
            } else {
                fn_8009D008(7, 1, 0);
                fn_8009C994(7, 0, 0x14);
            }
        }
    }
    fn_80099654();
    if (lbl_80211B80.unk7 != 0) {
        fn_80099830(0, 1, 22000.0f, 22000.0f);
    } else {
        fn_80099830(0, 0, 22000.0f, 22000.0f);
    }
    fn_800CBBBC();
    return 0;
}

void fn_80083734(void) {
    Ent16DA20 *e;
    for (e = lbl_8016DA20; e->unk8 != NULL; e++) {
        e->unk4 = 0;
    }
    lbl_80268258.unk6 = 0;
    lbl_80268258.unk8 = 0;
    lbl_80268258.unk9 = 0;
    lbl_80268258.unkB = 0;
}
void fn_80083724(u8 a) {
    lbl_80268258.unk9 = a;
}
#pragma push
#pragma optimization_level 4
void fn_800835DC(void) {
    G211B80 *b = &lbl_80211B80;
    if (b->unk2 == 0x28 || b->unk2 == 0x29 || b->unk2 == 0x2A) {
        if ((lbl_80268258.unk6 == 3 || lbl_80268258.unk6 == 4) && fn_80056E50(lbl_80268258.unk12) != 0) {
            lbl_80268258.unkC = 1;
            fn_80098330(b->unk2 * 100 + 30001);
            fn_80098330(b->unk2 * 100 + 30002);
            fn_80098330(b->unk2 * 100 + 30003);
            fn_80098330(b->unk2 * 100 + 30004);
            fn_80098330(b->unk2 * 100 + 30005);
            fn_80098330(b->unk2 * 100 + 30006);
            fn_80098330(b->unk2 * 100 + 30007);
        }
    } else if (lbl_80268258.unkD >= 0x1E) {
        lbl_80268258.unkA = 1;
        fn_8009B920();
        fn_8007E660();
        fn_80081418(0);
    }
}
#pragma pop


s32 fn_80083378(u16 a, u16 b) {
    s32 r = 0;
    if ((a == 1 && b == 0) || (a == 2 && b == 1) || (a == 4 && b == 1) || (a == 5 && b == 0) ||
        (a == 6 && b == 0) || (a == 6 && b == 1) || (a == 6 && b == 2) || (a == 6 && b == 3) ||
        (a == 6 && b == 4) || (a == 7 && b == 1) || (a == 9 && b == 0) || (a == 0xA && b == 0) ||
        (a == 0xA && b == 3) || (a == 0xE && b == 0) || (a == 0xF && b == 0) || (a == 0x12 && b == 1) ||
        (a == 0x12 && b == 2) || (a == 0x14 && b == 0) || (a == 0x14 && b == 1) || (a == 0x15 && b == 0) ||
        (a == 0x16 && b == 0)) {
        r = 1;
    } else if (a == 3 && b == 0) {
        r = 3;
        fn_8009AB70(0x7673, 0x5A, 0x3F, 0);
    } else if (a == 0xC && b == 2) {
        r = 3;
        fn_8009AB70(0x79F9, 0x5A, 0x3F, 0);
    }
    return r;
}



/* Compound-literal colours inside a static inline give the original's stack slots
 * (by-value copy below its literal, slots ascending in call order). */
static inline void SceneStart2(u16 a, u16 u4, u16 u6, s32 base) {
    G268258 *g = &lbl_80268258;
    s8 st = g->unk8;
    if (st == 0) {
        G268258 *h;
        lbl_802F2870 = fn_800060A0(((s32 (*)[8])&lbl_8020F460)[a][u4]);
        fn_80047928(0xA, ((s32 (*)[8])&lbl_8020E7E0)[a][u4], 0, 0);
        lbl_80268258.unk8 = 1;
        lbl_80268258.unk4 = u4;
        lbl_80268258.unk6 = u6;
        lbl_80268258.unk14 = base;
        h = &lbl_80268258;
        if (lbl_802F2914[h->unk4] != 0) {
            if (lbl_80211B80.unk15 == 0) {
                fn_8009C994(5, 2, 0x3C);
            } else {
                fn_8009C994(7, 2, 0x3C);
            }
        }
        fn_80099654();
        fn_80099830(0, 1, 22000.0f, 22000.0f);
        fn_800CBDA4();
        switch (fn_80083378(a, u4)) {
        case 1:
            fn_8008099C((Color){0, 0, 0, 0}, 7, 2.0f);
            break;
        case 2:
            fn_8008099C((Color){0xFF, 0xFF, 0xFF, 0}, 7, 2.0f);
            break;
        case 3:
            fn_8008099C((Color){0xFF, 0xFF, 0xFF, 0}, 10, 2.0f);
            break;
        default:
            if (lbl_802F2914[h->unk4] != 0) {
                s32 id = h->unk4 + 0x13;
                G211B80 *b = &lbl_80211B80;
                switch (b->unk2) {
                case 1:
                    fn_8009D008(id, 1, 0);
                    fn_8009C994(id, 0, 0x14);
                    if (h->unk4 == 0) {
                        fn_80099A6C(b->unk2);
                        fn_80099B78(0);
                    }
                    break;
                default:
                    fn_8009D008(id, 1, 0);
                    fn_8009C994(id, 0, 0x14);
                    break;
                }
            }
            goto skip;
        }
        lbl_80268258.unkB = 1;
    skip:
        lbl_80268258.unk18 = *(f32 *)(lbl_802F24C8 + 0x10C);
    } else if (st == 3) {
        g->unk8 = 2;
        g->unk4 = u4;
        g->unk6 = u6;
        g->unk14 = base;
        lbl_80211B80.unk0 = 7;
        fn_80082E24((void *)g->unk14, g->unk6);
    }
}

void fn_80083364(void) {
    lbl_80268258.unkB = 0;
}

void fn_80083350(void) {
    lbl_80268258.unkC = 1;
}

void fn_80083320(u8 a) {
    lbl_80268258.unkC = a;
    fn_80056D5C(lbl_80268258.unk12);
}

void fn_800832D4(u16 a, u16 b) {
    lbl_80268258.unk10 = a;
    lbl_80268258.unk12 = b;
    FadeOutK(8, 1.0f);
}

void fn_80083288(u16 a) {
    lbl_80268258.unk10 = a;
    lbl_80268258.unk12 = a;
    FadeOutK(9, 1.0f);
}

s32 fn_80083268(void) {
    return lbl_80268258.unk8 != 0;
}

void fn_80082E24(void *arg0, u16 a1) {
    G211B80 *b = &lbl_80211B80;
    s32 n = 0xC;
    s32 k;
    Unit2 *o = (Unit2 *)(lbl_80211C18 + 0x21560);
    Ent24 *q = (Ent24 *)(lbl_8023EC78 + 0x5658);
    s32 i;
    if (b->unk2 != 0xC) {
        n = 0xA;
    }
    k = a1;
    lbl_80268258.unk0 = 0;
    lbl_80268258.unk2 = fn_8000DDE0(arg0, k + 0x82);
    lbl_80268258.unkC = 0;
    lbl_80268258.unkD = 0;
    for (i = 0; i < n; i++, q++, o++) {
        if (lbl_802F2870->unk30[i] != 0 && q->unk18[a1] != 0) {
            fn_80058C0C(o, q);
            o->pos = *(Vec3 *)arg0;
            fn_80006174(o, k + 1, 1, 1, 0);
            fn_8000710C(o);
            o->unk8C = 1000.0f;
            if (b->unk2 == 0xC && lbl_80268258.unk4 == 3) {
                switch (k) {
                case 0:
                    o->unk96 = 6;
                    break;
                default:
                    o->unk96 = 4;
                    break;
                }
            } else if (b->unk2 == 0x12 && lbl_80268258.unk4 == 0) {
                o->unk96 = 6;
            } else if (b->unk2 == 0x12 && lbl_80268258.unk4 == 1) {
                switch (k) {
                case 0:
                    o->unk96 = 6;
                    break;
                case 1:
                    o->unk96 = 7;
                    break;
                case 2:
                    o->unk96 = 4;
                    break;
                case 3:
                    o->unk96 = 4;
                    break;
                case 4:
                    o->unk96 = 6;
                    break;
                }
            } else if (b->unk2 == 0x12 && lbl_80268258.unk4 == 2) {
                switch (k) {
                case 0:
                    o->unk96 = 6;
                    break;
                case 1:
                    o->unk96 = 7;
                    break;
                case 2:
                    o->unk96 = 4;
                    break;
                case 3:
                    o->unk96 = 4;
                    break;
                case 4:
                    o->unk96 = 4;
                    break;
                case 5:
                    o->unk96 = 6;
                    break;
                }
            } else if (b->unk2 == 0x12 && lbl_80268258.unk4 == 3) {
                o->unk96 = 7;
            } else if ((b->unk2 == 0x29 || b->unk2 == 0x2A) && (a1 == 3 || a1 == 4)) {
                o->unk96 = 6;
            } else {
                o->unk96 = 5;
            }
        }
    }
    BuildRecs(a1);
    if (a1 == 0) {
        Cam *c = (Cam *)(lbl_80211C18 + 0x1A900);
        if (*(u32 *)(fn_80074518(c) + 0x2E8) == 0) {
            fn_800770EC(c);
        }
    }
    fn_8008200C();
}

void fn_80082B90(u16 a, u16 u4, u16 u6, s32 base) {
    SceneStart2(a, u4, u6, base);
}

/* The sub-tables are separate .data objects: with >=3 referenced, CW addresses them off a
   pooled ...data.0 anchor (r28), so the first one is `addi r27,r28,0`. */
void fn_8008200C(void) {
    G268258 *g = &lbl_80268258;

    switch (g->unk8) {
    case 0:
        {
            Ent16DA20 *e = lbl_8016DA20;
            u16 b = lbl_80211B80.unk2;
            for (; e->unk8 != NULL; e++) {
                if (e->unk0 == b && e->unk4 == 0 && e->unk8() == 1) {
                    e->unk4 = 1;
                    return;
                }
            }
        }
        break;
    case 1:
        if (fn_800466D0() == 0 && lbl_80211B80.unk0 != 3) {
            if (lbl_80268258.unkB == 0) {
                g->unk8 = 2;
                lbl_80211B80.unk0 = 7;
                fn_80082E24((void *)lbl_80268258.unk14, lbl_80268258.unk6);
                if (lbl_80211B80.unk2 == 0xC && lbl_80268258.unk4 == 3) {
                    fn_8008092C(0, 2.0f);
                }
            } else {
                g->unk8 = 5;
            }
        }
        break;
    case 2:
        {
            G268258 *h;
            G211B80 *b80;
            Ent16DA20 *e;
            if (g->unkD < 0xFF) {
                g->unkD++;
            }
            h = &lbl_80268258;
            if (h->unkA != 0) {
                b80 = &lbl_80211B80;
                Run2(lbl_8016DDC8, b80->unk2, h->unk4);
                fn_80024D78();
                if (g->unk8 != 5) {
                    s32 n = 0xC;
                    s32 k;
                    Unit110 *u = (Unit110 *)(lbl_80211C18 + 0x21560);
                    if (b80->unk2 != 0xC) {
                        n = 0xA;
                    }
                    for (k = 0; k < n; k++, u++) {
                        if (u->unk90 != 0) {
                            fn_80058B7C(u);
                        }
                    }
                    SCENE_END();
                }
                return;
            }
            if (h->unkC != 0) {
                Run2(lbl_8016DDC8, lbl_80211B80.unk2, h->unk4);
                fn_80024D78();
                if (g->unk8 != 5) {
                    lbl_80268258.unk0 = lbl_80268258.unk2;
                }
            }
            if (++lbl_80268258.unk0 < lbl_80268258.unk2) {
                Unit110 *u = (Unit110 *)(lbl_80211C18 + 0x21560);
                s32 k;
                s32 n = 0xC;
                b80 = &lbl_80211B80;
                if (b80->unk2 != 0xC) {
                    n = 0xA;
                }
                for (k = 0; k < n; k++, u++) {
                    if (u->unk90 != 0) {
                        fn_80006D20(u);
                        fn_8000853C(u);
                    }
                }
                Run3(lbl_8016DA8C, b80->unk2, lbl_80268258.unk4, lbl_80268258.unk6);
                {
                    u16 **sp = (u16 **)lbl_802F2874;
                    if (lbl_80268258.unk0 == *sp[1]) {
                        fn_80045060(*(u16 *)lbl_802F2874[0]);
                        fn_8002572C(*(u16 *)lbl_802F2874[0]);
                        sp[1]++;
                        if (*sp[1] == 0xFFFF) {
                            lbl_802F2874[0] = (u8 *)lbl_802F2874[0] + 0x14;
                            sp[1] = (u16 *)lbl_802F2874[0] + 1;
                        }
                    }
                }
                fn_800251C0(1);
                return;
            }
            {
                s32 k;
                Unit110 *u = (Unit110 *)(lbl_80211C18 + 0x21560);
                s32 n = 0xC;
                b80 = &lbl_80211B80;
                if (b80->unk2 != 0xC) {
                    n = 0xA;
                }
                for (k = 0; k < n; k++, u++) {
                    if (u->unk90 != 0) {
                        fn_80058B7C(u);
                    }
                }
            }
            h = &lbl_80268258;
            {
                u16 a;
                u16 b;
                u16 c;
                a = b80->unk2;
                c = h->unk6;
                b = h->unk4;
                for (e = lbl_8016DFD8; e->unk8 != NULL; e++) {
                    if (e->unk0 == a && e->unk2 == b && e->unk4 == c) {
                        e->unk8();
                        return;
                    }
                }
                if (lbl_802F2870->unk8[c + 1] != 0 && c < 9) {
                    h->unk6++;
                    fn_80082E24((void *)lbl_80268258.unk14, h->unk6);
                    return;
                }
            }
            SCENE_END();
        }
        break;
    case 3:
        {
            Run3(lbl_8016DA80, lbl_80211B80.unk2, g->unk4, g->unk6);
        }
        break;
    case 5:
        if (g->unkB == 0) {
            G268258 *h;
            g->unk8 = 2;
            lbl_80211B80.unk0 = 7;
            fn_80082E24((void *)g->unk14, g->unk6);
            h = &lbl_80268258;
            if (lbl_802F2914[h->unk4] != 0) {
                s32 id = h->unk4 + 0x13;
                G211B80 *b = &lbl_80211B80;
                switch (b->unk2) {
                case 1:
                    fn_8009D008(id, 1, 0);
                    fn_8009C994(id, 0, 0x14);
                    if (h->unk4 == 0) {
                        fn_80099A6C(b->unk2);
                        fn_80099B78(0);
                    }
                    break;
                default:
                    fn_8009D008(id, 1, 0);
                    fn_8009C994(id, 0, 0x14);
                    break;
                }
            }
        }
        break;
    }
}
