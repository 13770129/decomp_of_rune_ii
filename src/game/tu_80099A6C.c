#include "types.h"

typedef struct {
    u32 w0;
    u32 w1;
    u32 w2;
} S3;

typedef struct {
    u8 pad0[0x3C];
    S3 delay;
    S3 feedback;
    S3 output;
} Delay_80099A6C;

void fn_80099C5C(u8 arg0, u8 arg1, u16 arg2);
extern void sndAuxCallbackShutdownReverbHI(u8 *);
extern void sndAuxCallbackShutdownReverbSTD(u8 *);
extern void sndAuxCallbackPrepareDelay(Delay_80099A6C *);

#pragma cplusplus on
u8 lbl_80282E98[0x60];
u8 lbl_80282EF8[0x9C];
u8 lbl_80282F94[0x154];
u8 lbl_802830E8[0x1E0];
#pragma cplusplus reset

void fn_80099A6C(void)
{
  S3 sa = {10, 10, 10};
  S3 sb = {10, 10, 10};
  S3 sc = {0, 0, 0};

  fn_80099C5C(1, 2, 1);
  sndAuxCallbackShutdownReverbHI(lbl_802830E8);
  sndAuxCallbackShutdownReverbSTD(lbl_80282F94);
  ((Delay_80099A6C *)lbl_80282E98)->delay = sa;
  ((Delay_80099A6C *)lbl_80282E98)->feedback = sb;
  ((Delay_80099A6C *)lbl_80282E98)->output = sc;
  sndAuxCallbackPrepareDelay((Delay_80099A6C *)lbl_80282E98);
  fn_80099C5C(4, 4, 0);
}


/* was tu_80099B78.c: same TU (shares this .bss range) */


extern void sndAuxCallbackShutdownDelay(u8* arg0);
extern void sndAuxCallbackPrepareReverbHI(u8* arg0);
extern void sndAuxCallbackPrepareReverbSTD(u8* arg0);
extern void sndSetAuxProcessingCallbacks(s32 arg0, void* arg1, void* arg2, s32 arg3, s32 arg4, void* arg5, void* arg6, s32 arg7, s32 arg8);
extern void sndAuxCallbackChorus(void);
extern void sndAuxCallbackReverbSTD(void);
extern void sndAuxCallbackReverbHI(void);
extern void sndAuxCallbackDelay(void);
extern u8 lbl_8016E948[];

typedef void (*AxCallback)(void);

void fn_80099B78(u8 arg0) {
    u8* base = lbl_80282E98;
    u8* rev;
    u8* tbl;

    fn_80099C5C(4, 4, 1);
    sndAuxCallbackShutdownDelay(base);
    rev = lbl_802830E8;
    tbl = lbl_8016E948 + arg0 * 0x18;
    rev[0x1C4] = 0;
    {
        f32 f0, f1, f2, f3, f4, f5;
        f5 = *(f32*)(tbl + 0x14);
        f4 = *(f32*)(tbl + 0x10);
        f3 = *(f32*)(tbl + 0x0C);
        f2 = *(f32*)(tbl + 0x08);
        f1 = *(f32*)(tbl + 0x04);
        f0 = *(f32*)(tbl + 0x00);
        *(f32*)(rev + 0x1C8) = f0;
        *(f32*)(rev + 0x1CC) = f1;
        *(f32*)(rev + 0x1D0) = f2;
        *(f32*)(rev + 0x1D4) = f3;
        *(f32*)(rev + 0x1D8) = f4;
        *(f32*)(rev + 0x1DC) = f5;
    }
    sndAuxCallbackPrepareReverbHI(rev);
    rev = lbl_80282F94;
    rev[0x13C] = 0;
    *(f32*)(rev + 0x140) = 0.5f;
    *(f32*)(rev + 0x144) = 0.5f;
    *(f32*)(rev + 0x148) = 4.0f;
    *(f32*)(rev + 0x14C) = 0.5f;
    *(f32*)(rev + 0x150) = 0.0f;
    sndAuxCallbackPrepareReverbSTD(rev);
    fn_80099C5C(1, 2, 0);
}

/* optimization_level 1 keeps the `li r8,0; mr r7,r8` copy of the double clear */
#pragma push
#pragma optimization_level 1
void fn_80099C5C(u8 arg0, u8 arg1, u16 arg2) {
    void* var_r0;
    AxCallback var_r7;
    AxCallback var_r8;
    void* var_r9;

    switch (arg0) {
    case 0:
        var_r7 = 0;
        var_r0 = 0;
        break;
    case 1:
        var_r7 = sndAuxCallbackReverbHI;
        var_r0 = lbl_802830E8;
        break;
    case 2:
        var_r7 = sndAuxCallbackReverbSTD;
        var_r0 = lbl_80282F94;
        break;
    case 3:
        var_r7 = sndAuxCallbackChorus;
        var_r0 = lbl_80282EF8;
        break;
    case 4:
        var_r7 = sndAuxCallbackDelay;
        var_r0 = lbl_80282E98;
        break;
    }
    switch (arg1) {
    case 0:
        var_r8 = 0;
        var_r9 = 0;
        break;
    case 1:
        var_r8 = sndAuxCallbackReverbHI;
        var_r9 = lbl_802830E8;
        break;
    case 2:
        var_r8 = sndAuxCallbackReverbSTD;
        var_r9 = lbl_80282F94;
        break;
    case 3:
        var_r8 = sndAuxCallbackChorus;
        var_r9 = lbl_80282EF8;
        break;
    case 4:
        var_r8 = sndAuxCallbackDelay;
        var_r9 = lbl_80282E98;
        break;
    }
    if (arg2 == 1) {
        var_r8 = 0;
        var_r7 = var_r8;
    }
    sndSetAuxProcessingCallbacks(0, var_r7, var_r0, 0xFF, 0, var_r8, var_r9, 0xFF, 0);
}
#pragma pop
