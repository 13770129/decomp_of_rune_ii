#include "types.h"

extern u32 fn_80016388(void);
extern void fn_80006174(void *, s32, s32, s32, s32);
extern void fn_8007495C(s32, s32);

extern s32 fn_800164E4(void *);
typedef struct {
    f32 x, y, z;
} Vec_800715F8;

extern Vec_800715F8 *fn_8000A8A4(s32, void *, s32);
extern void fn_8000853C(void *);
extern void fn_800746BC(void *, s32);
extern u8 *fn_80016428(void *);
extern void fn_8001023C(s32, u8, u32, void *);
extern u8 lbl_80211C18[];
extern u8 lbl_80211B80[];

void fn_800715F8(void) {
    u8 *o;
    s32 d;
    s32 i;
    u8 *m;
    Vec_800715F8 *p;
    s32 j;
    u8 *c;
    u32 e;
    u8 k;

    o = lbl_80211C18 + 0x1A900;
    for (i = 0; i < 2; i++, o += 0x110) {
        if (o[0x90] != 0) {
            o[0xA3] = i;
            d = fn_800164E4(o);
            m = *(u8 **)(o + 0x3C);
            *(u32 *)(m + 0x20) = 0;
            p = fn_8000A8A4(i, m, d);
            *(Vec_800715F8 *)o = p[0];
            *(Vec_800715F8 *)(o + 0x18) = p[1];
            *(u32 *)(o + 0xEC) = 0;
            for (j = 0; j < 0xF; j++) {
                ((s16 *)(o + 0xB8))[j] = 0;
            }
            for (j = 0; j < 8; j++) {
                ((s16 *)(o + 0xD8))[j] = 0;
                ((u32 *)(o + 0xF0))[j] = 0;
            }
            fn_80006174(o, 4, 1, 2, 0);
            fn_8000853C(o);
            fn_800746BC(o, d);
            c = fn_80016428(o);
            *(s16 *)(o + 0xA0) = *(s32 *)(c + 0xC4);
            e = *(u16 *)(c + 0xEC);
            *(f32 *)(o + 0x84) = e;
            *(f32 *)(o + 0x88) = *(u16 *)(c + 0xEE);
            *(f32 *)(o + 0x8C) = *(u16 *)(c + 0xF0);
            k = c[0xE3];
            o[0xA2] = k;
            o[0x96] = 6;
            fn_8001023C(i, k, e, c);
        }
    }
    lbl_80211B80[0xD] = 0;
}

void fn_800717CC(void *arg0, void *arg1)
{
    u16 state;

    state = *(u16 *)((u8 *)arg0 + 0x48);
    switch (state) {
    case 51:
        if (fn_80016388() != 0) {
            fn_80006174(arg0, 0x34, 1, 2, 0);
        }
        break;
    case 52:
        if (*(s16 *)((u8 *)arg0 + 0xC2) == 0) {
            fn_80006174(arg0, 0x35, 1, 1, 0);
        }
        break;
    case 53:
        if (fn_80016388() != 0) {
            fn_8007495C((s32)arg0, (s32)arg1);
        }
        break;
    }
}

void fn_8007188C(s32 arg0, s32 arg1) {
    if (fn_80016388() != 0U) {
        fn_8007495C(arg0, arg1);
    }
}

void fn_800718D8(u8 *arg0, u8 *arg1) {
    if (!(*(u32 *)(arg0 + 0xb0) & 2)) {
        fn_8007495C((s32)arg0, (s32)arg1);
    }
}
