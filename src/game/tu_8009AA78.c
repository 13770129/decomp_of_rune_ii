#include "types.h"

extern void sndFXCtrl(s32, s32, s32);
extern u32 sndFXCheck(u32);
extern void sndFXKeyOff(u32);

typedef struct {
    u8 ctrl;
    u8 pad;
    u16 val;
} Para_8009AA78;

typedef struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u32 unk4;
    u8 pad8[0x64 - 8];
    u8 n;
    u8 pad65[0x6C - 0x65];
    Para_8009AA78 para[8];
    u16 unk8C;
} Voice_8009AA78;

extern Voice_8009AA78 *fn_8009889C(void);
extern s32 fn_8009894C(u16);
extern u32 sndFXStartParaInfo(u16, u8, u8, u8, void *);
extern u8 fn_800CC054(u16);

void fn_8009AA78(Voice_8009AA78 *v, s16 pan) {
    u16 val = (s32)(3.413f * pan) + 0x2000;

    if (val > 0x3FFF) {
        val = 0x3FFF;
    }
    v->para[v->n].ctrl = 0x80;
    v->para[v->n].val = val;
    v->n++;
}

void fn_8009AAFC(s32 arg0, s32 arg1) {
    sndFXCtrl(arg0, 7, arg1);
}

void fn_8009AB24(s32 *arg0) {
    if (sndFXCheck(*arg0) != 0xFFFFFFFF) {
        sndFXKeyOff(*arg0);
    }
    *arg0 = -1;
}

u32 fn_8009AB70(u16 fx, u8 vol, u8 prio, s16 pan) {
    Voice_8009AA78 *v = fn_8009889C();
    s32 h;
    u8 vv;

    if (v == NULL) {
        return -1;
    }
    h = fn_8009894C(fx);
    if (h != -1) {
        vv = vol + 0xF;
        if (vv > 0x7F) {
            vv = 0x7F;
        }
        v->n = 0;
        fn_8009AA78(v, pan);
        v->para[v->n].ctrl = 7;
        v->para[v->n].val = vv << 7;
        v->n++;
        v->unk4 = sndFXStartParaInfo(h, 0x7F, prio, 0, &v->n);
        v->unk2 = h;
        v->unk0 = 1;
        v->unk1 = fn_800CC054(fx);
        v->unk8C = fx;
        return v->unk4;
    }
    return -1;
}
