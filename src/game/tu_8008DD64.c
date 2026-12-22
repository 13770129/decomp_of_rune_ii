#include "types.h"

typedef struct {
    s32 type;
    union {
        s32 i;
        f32 f;
    } v;
} Operand_8008DD64;

typedef struct {
    u32 a0;
    s32 a1;
    s32 op;
    u32 b0;
    s32 b1;
} Cond_8008DD64; /* size 0x14 */

typedef struct {
    u32 hdr;
    s32 value;
    Cond_8008DD64 conds[1];
} Test_8008DD64;

typedef struct {
    u8 pad0[4];
    Cond_8008DD64 *next;
} Ctx_8008DD64;

extern u8 lbl_8027DAC8[];

static inline void GetOperand_8008DD64(Ctx_8008DD64 *ctx, u32 x0, s32 x1, Operand_8008DD64 *o) {
    u32 sub;
    u8 *src;
    u8 *tbl;
    u32 hi;
    u32 mid;
    s32 type;

    hi = x0 >> 16;
    mid = x0 >> 8;
    type = x0 & 0xFF;
    switch (type) {
    case 2:
        sub = (u16)(mid >> 8);
        src = (u8 *)ctx + x1;
        switch (sub) {
        case 0:
            o->v.i = *(s8 *)(src + 0xA4C);
            break;
        case 1:
            o->v.i = *(u8 *)(src + 0xA4C);
            break;
        case 2:
            o->v.i = *(s16 *)(src + 0xA4C);
            break;
        case 3:
            o->v.i = *(u16 *)(src + 0xA4C);
            break;
        case 4:
            o->v.i = *(u32 *)(src + 0xA4C);
            break;
        case 5:
            o->v.i = *(s32 *)(src + 0xA4C);
            break;
        case 6:
            o->v.i = *(s32 *)(src + 0xA4C);
            break;
        }
        o->type = sub;
        break;
    case 3:
        sub = (u16)(mid >> 8);
        tbl = lbl_8027DAC8;
        switch (sub) {
        case 0:
            o->v.i = *(s8 *)(tbl + x1);
            break;
        case 1:
            o->v.i = *(u8 *)(tbl + x1);
            break;
        case 2:
            o->v.i = *(s16 *)(tbl + x1);
            break;
        case 3:
            o->v.i = *(u16 *)(tbl + x1);
            break;
        case 4:
            o->v.i = *(u32 *)(tbl + x1);
            break;
        case 5:
            o->v.i = *(s32 *)(tbl + x1);
            break;
        case 6:
            o->v.i = *(s32 *)(tbl + x1);
            break;
        }
        o->type = sub;
        break;
    case 0:
        o->type = hi;
        o->v.i = x1;
        break;
    case 0x11:
    case 0x12:
    case 0x13:
        o->type = x0;
        o->v.i = x1;
        break;
    case 1:
        break;
    }
}

s32 fn_8008DD64(Ctx_8008DD64 *ctx, Test_8008DD64 *t) {
    s32 i;
    s32 mode;
    u32 hdr;
    s32 n;
    s32 value;
    Cond_8008DD64 *c;
    s32 count;
    Operand_8008DD64 a;
    Operand_8008DD64 b;
    s32 res[32];
    s32 t2;
    f32 fa;
    f32 fb;
    s32 r;

    c = t->conds;
    hdr = t->hdr;
    value = t->value;
    mode = hdr & 0xFF;
    count = (u8)(hdr >> 8);
    for (i = 0; i < count; i++) {
        GetOperand_8008DD64(ctx, c->a0, c->a1, &a);
        n = c->op;
        GetOperand_8008DD64(ctx, c->b0, c->b1, &b);
        c++;
        if (a.type == 6 || b.type == 6) {
            fa = a.v.f;
            fb = b.v.f;
            switch (n) {
            case 0:
                res[i] = fa == fb;
                break;
            case 1:
                res[i] = fa != fb;
                break;
            case 2:
                res[i] = fa > fb;
                break;
            case 3:
                res[i] = fa < fb;
                break;
            case 4:
                res[i] = fa >= fb;
                break;
            case 5:
                res[i] = fa <= fb;
                break;
            }
        } else {
            switch (n) {
            case 0:
                res[i] = a.v.i == b.v.i;
                break;
            case 1:
                res[i] = a.v.i != b.v.i;
                break;
            case 2:
                res[i] = a.v.i > b.v.i;
                break;
            case 3:
                res[i] = a.v.i < b.v.i;
                break;
            case 4:
                res[i] = a.v.i >= b.v.i;
                break;
            case 5:
                res[i] = a.v.i <= b.v.i;
                break;
            }
        }
    }
    if (count == 1) {
        r = res[0];
    } else {
        r = res[0];
        if (mode == 0) {
            for (i = 1; i < count; i++) {
                t2 = 0;
                if (r != 0 || res[i] != 0) {
                    t2 = 1;
                }
                r = t2;
            }
        } else {
            for (i = 1; i < count; i++) {
                t2 = 0;
                if (r != 0 && res[i] != 0) {
                    t2 = 1;
                }
                r = t2;
            }
        }
    }
    ctx->next = c;
    return r ? 0 : value;
}
