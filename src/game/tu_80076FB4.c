#include "types.h"

typedef struct A {
    /* 0x000 */ u8 pad00[0x48];
    /* 0x048 */ u16 unk48;
    /* 0x04A */ u8 pad4A[2];
    /* 0x04C */ f32 unk4C;
} A; /* size 0x50 */

typedef struct C {
    /* 0x000 */ u8 pad00[0x3C];
    /* 0x03C */ u32 unk3C;
    /* 0x040 */ u8 pad40[0xA3 - 0x40];
    /* 0x0A3 */ u8 unkA3;
} C; /* size 0xA4 */

extern void* fn_800A0F50(void*, s32);
extern void* fn_80074518();
extern void fn_800926B8(void*);
extern u8 lbl_80211B80[];

void fn_80076FB4(A* arg0);
void fn_8007706C(C* arg0);
void fn_800770AC(C* arg0);
void fn_800770EC(void);

void fn_80076FB4(A* arg0)
{
    A* var_r31;

    var_r31 = arg0;
    var_r31->unk4C = 1.0f;
    if (var_r31->unk48 == 0xB || var_r31->unk48 == 0x12 || var_r31->unk48 == 0xC || var_r31->unk48 == 0x12) {
        var_r31->unk4C -= 0.2f;
    }
    if (var_r31->unk48 <= 0x12) {
        if (fn_800A0F50(var_r31, 3) != 0) {
            var_r31->unk4C -= 0.4f;
        }
        if (fn_800A0F50(var_r31, 2) != 0) {
            var_r31->unk4C += 0.4f;
        }
    }
}

void fn_8007706C(C* arg0)
{
    s32 var_r3_2;

    var_r3_2 = *(u32 *)(arg0->unk3C + 0xC);
    if ((s32)lbl_80211B80[arg0->unkA3 + 0x12] != 0) {
        return;
    }
    *(u8 *)(var_r3_2 + 0x6D8) = 1;
    *(u8 *)(var_r3_2 + 0x738) = 1;
    *(u8 *)(var_r3_2 + 0x798) = 1;
    *(u8 *)(var_r3_2 + 0x7F8) = 1;
    *(u8 *)(var_r3_2 + 0x858) = 1;
}

void fn_800770AC(C* arg0)
{
    s32 var_r3_2;

    var_r3_2 = *(u32 *)(arg0->unk3C + 0xC);
    if ((s32)lbl_80211B80[arg0->unkA3 + 0x12] != 0) {
        return;
    }
    *(u8 *)(var_r3_2 + 0x6D8) = 0;
    *(u8 *)(var_r3_2 + 0x738) = 0;
    *(u8 *)(var_r3_2 + 0x798) = 0;
    *(u8 *)(var_r3_2 + 0x7F8) = 0;
    *(u8 *)(var_r3_2 + 0x858) = 0;
}

void fn_800770EC(void)
{
    void* var_r31;

    var_r31 = fn_80074518();
    if (*(u8 *)((s32)var_r31 + 0x2ED) != 0) {
        fn_800926B8((void *)(*(u32 *)((s32)var_r31 + 0x2A8)));
        *(u32 *)((s32)var_r31 + 0x2A8) = 0;
    }
}

extern void *memset(void *, s32, u32);
extern u32 fn_80092440(void *, s16 *);

void fn_80077134(C *arg0) {
    u8 *w = fn_80074518(arg0);
    s16 v[16];

    if (w[0x2ED] == 0) {
        return;
    }
    if (*(u32 *)(w + 0x2A8) != 0) {
        return;
    }
    memset(v, 0, 0x20);
    switch (lbl_80211B80[arg0->unkA3 + 0x12]) {
    case 0:
    case 0x29:
        v[0] = 0x13;
        v[7] = 0x88;
        v[13] = 0xC8;
        break;
    case 1:
    case 0x2A:
        v[0] = 0x31;
        v[7] = 0x88;
        v[2] = -0x8C;
        v[3] = -10;
        v[13] = 0xC8;
        v[14] = 1;
        v[15] = 1;
        break;
    case 3:
    case 0x2B:
        v[0] = 0x18;
        v[7] = 0x88;
        v[2] = -0x50;
        v[3] = 0x32;
        v[13] = 0xFF;
        v[14] = 0xFF;
        v[15] = 1;
        break;
    case 6:
    case 0x2C:
        v[0] = 0x19;
        v[7] = 0x88;
        v[13] = 0xC8;
        v[14] = 1;
        v[15] = 1;
        break;
    case 7:
    case 0x2D:
        v[0] = 0xB;
        v[7] = 0x88;
        v[2] = 0x14;
        v[13] = 0xC8;
        v[14] = 1;
        v[15] = 0xC8;
        break;
    case 8:
    case 0x2E:
        v[0] = 0x20;
        v[7] = 0x88;
        v[2] = 0x14;
        v[13] = 0xFF;
        v[14] = 0xFF;
        v[15] = 1;
        break;
    case 0x13:
    case 0x2F:
        v[0] = 0x10;
        v[7] = 0x88;
        v[1] = 0x50;
        v[13] = 0xFF;
        v[14] = 0xC8;
        v[15] = 0;
        break;
    case 0x24:
    case 0x30:
        v[0] = 0x11;
        v[7] = 0x88;
        v[1] = 0xB2;
        v[13] = 0xFF;
        v[14] = 0xFF;
        v[15] = 1;
        break;
    default:
        return;
    }
    *(u32 *)(w + 0x2A8) = fn_80092440(arg0, v);
}

s32 fn_80077354(void *arg0)
{
    u16 temp_r0;

    temp_r0 = *(u16 *)((u8 *)arg0 + 0x48);
    if (temp_r0 >= 0x29U && temp_r0 <= 0x30U) {
        return 1;
    }
    return 0;
}

s32 fn_80077378(void *arg0) {
    u16 t = *(u16 *)((u8 *)arg0 + 0x48);

    if (!(t != 0x15 && t != 0x16 && t != 0x19 && t != 0x1B && t != 0x36)) {
        return 1;
    }
    return 0;
}

s32 fn_800773B4(void *arg0)
{
    u16 temp_r0;

    temp_r0 = *(u16 *)((u8 *)arg0 + 0x48);
    if (temp_r0 >= 0xBU && temp_r0 <= 0x13U) {
        return 1;
    }
    return 0;
}

typedef struct A2 {
    /* 0x000 */ u8 pad00[0xA0];
    /* 0x0A0 */ s16 unkA0;
} A2;

typedef struct B {
    /* 0x000 */ u8 pad00[0xC4];
    /* 0x0C4 */ u32 unkC4;
    /* 0x0C8 */ u8 padC8[0x278 - 0xC8];
    /* 0x278 */ struct B* unk278;
} B;

s32 fn_800773D8(A2* arg0, B* arg1);
s32 fn_8007746C(A2* arg0);

s32 fn_800773D8(A2* arg0, B* arg1)
{
    s16 a;
    u32 v;
    s16 b;
    s16 c;

    v = arg1->unk278->unkC4;
    a = arg0->unkA0;
    b = (s16)(0.25f * (f32)v);
    if (a < b) {
        return 2;
    }
    c = (s16)(0.5f * (f32)v);
    return a < c ? 1 : 0;
}

s32 fn_8007746C(A2* arg0)
{
    if (*(u8 *)((s32)arg0 + 0x90) == 0) {
        return 0;
    }
    if (*(u32 *)((s32)arg0 + 0xb0) & 0x88) {
        return 1;
    }
    return *(s16 *)((s32)arg0 + 0xba) != 0;
}
