#include "types.h"

typedef struct {
    f32 x, y, z;
} Vec_800B8514;

typedef struct {
    s32 unk0;
    u16 unk4;
} Glob_800B8514;

typedef struct {
    s32 a, b, c;
} Buf_800B8514;

typedef struct {
    Buf_800B8514 v;
    f32 f0;
    f32 f1;
    s16 id;
    u8 pad16[0x18 - 0x16];
} Out_800B8514;

extern u8 lbl_80295BD8[];
extern void fn_800CCF10(s32, void *, u16, void *);

s32 fn_800B8514(Out_800B8514 *out, s32 max) {
    Glob_800B8514 *g = (Glob_800B8514 *)lbl_80295BD8;
    s32 a;
    u8 *base;
    u8 *it;
    Buf_800B8514 buf;

    a = g->unk0;
    it = (u8 *)g + 0x1C;
    base = (u8 *)g->unk0 + *(s32 *)((u8 *)g->unk0 + 0x14);
    if (g->unk4 != 0) {
        return 0;
    }
    if (max <= 0) {
        return 0;
    }
    fn_800CCF10(a, it, 5, &buf);
    out[0].v = buf;
    out[0].f0 = *(f32 *)(base + 0x304);
    out[0].f1 = *(f32 *)(base + 0x308);
    out[0].id = 0x60;
    if (max <= 1) {
        return 1;
    }
    switch (*(u32 *)(lbl_80295BD8 + 0x3D4)) {
    case 1:
        out[1].id = 0x61;
        break;
    case 2:
        out[1].id = 0x62;
        break;
    case 3:
        out[1].id = 0x63;
        break;
    case 4:
        out[1].id = 0x64;
        break;
    case 5:
        out[1].id = 0x65;
        break;
    case 6:
        out[1].id = 0x66;
        break;
    case 7:
        out[1].id = 0x67;
        break;
    case 8:
        out[1].id = 0x68;
        break;
    case 9:
        out[1].id = 0x69;
        break;
    case 10:
        out[1].id = 0x6A;
        break;
    case 11:
        out[1].id = 0x6B;
        break;
    default:
        return 1;
    }
    fn_800CCF10(a, it, 6, &buf);
    out[1].v = buf;
    out[1].f0 = *(f32 *)(base + 0x39C);
    out[1].f1 = *(f32 *)(base + 0x3A0);
    return 2;
}
