#include "types.h"

typedef union {
    s32 i;
    f32 f;
} Value_8008D828;

typedef struct {
    u32 type;
    union {
        s32 i;
        f32 f;
    } v;
} Operand_8008D828;

extern u8 lbl_8027DAC8[];

static inline void GetOperand_8008D828(u8 *ctx, u32 x0, s32 x1, Operand_8008D828 *o) {
    u32 mid;
    s32 type;
    u32 hi;
    u32 sub;
    u8 *tbl;

    hi = x0 >> 16;
    mid = x0 >> 8;
    type = x0 & 0xFF;
    switch (type) {
    case 2:
        sub = (u16)(mid >> 8);
        x1 = (s32)ctx + x1;
        switch (sub) {
        case 0:
            o->v.i = *(s8 *)(x1 + 0xA4C);
            break;
        case 1:
            o->v.i = *(u8 *)(x1 + 0xA4C);
            break;
        case 2:
            o->v.i = *(s16 *)(x1 + 0xA4C);
            break;
        case 3:
            o->v.i = *(u16 *)(x1 + 0xA4C);
            break;
        case 4:
            o->v.i = *(u32 *)(x1 + 0xA4C);
            break;
        case 5:
            o->v.i = *(s32 *)(x1 + 0xA4C);
            break;
        case 6:
            o->v.i = *(s32 *)(x1 + 0xA4C);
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

static inline void SetOperand_8008D828(u8 *ctx, u32 x0, s32 x1, s32 val) {
    u32 mid;
    s32 type;
    u8 *tbl;
    u8 *src;
    u32 sub;

    mid = x0 >> 8;
    type = (u8)x0;
    switch (type) {
    case 1:
        break;
    case 2:
        sub = (u16)(mid >> 8);
        src = ctx + x1;
        switch (sub) {
        case 0:
            *(s8 *)(src + 0xA4C) = val;
            break;
        case 1:
            *(u8 *)(src + 0xA4C) = val;
            break;
        case 2:
            *(s16 *)(src + 0xA4C) = val;
            break;
        case 3:
            *(u16 *)(src + 0xA4C) = val;
            break;
        case 4:
            *(u32 *)(src + 0xA4C) = val;
            break;
        case 5:
            *(s32 *)(src + 0xA4C) = val;
            break;
        case 6:
            *(s32 *)(src + 0xA4C) = val;
            break;
        }
        break;
    case 3:
        sub = (u16)(mid >> 8);
        tbl = lbl_8027DAC8;
        switch (sub) {
        case 0:
            *(s8 *)(tbl + x1) = val;
            break;
        case 1:
            *(u8 *)(tbl + x1) = val;
            break;
        case 2:
            *(s16 *)(tbl + x1) = val;
            break;
        case 3:
            *(u16 *)(tbl + x1) = val;
            break;
        case 4:
            *(u32 *)(tbl + x1) = val;
            break;
        case 5:
            *(s32 *)(tbl + x1) = val;
            break;
        case 6:
            *(s32 *)(tbl + x1) = val;
            break;
        }
        break;
    }
}

/* NONMATCHING: 97.2%, register allocation only (orig keeps the dest word in r0, shifting every volatile by one) */
u32 *fn_8008D828(u8 *ctx, u32 *pc) {
    s32 dx1;
    u32 op;
    s32 run;
    s32 acc;
    u32 dtype;
    Operand_8008D828 d;
    s32 want_op;
    s32 isf;
    s32 res;
    Value_8008D828 facc;
    Operand_8008D828 a;
    u32 dx0;

    GetOperand_8008D828(ctx, pc[1], pc[2], &d);
    dx0 = pc[1];
    dx1 = pc[2];
    dtype = d.type;
    pc += 3;
    isf = dtype == 6;
    op = 0xFF;
    run = 1;
    want_op = 0;
    while (run) {
        if (!want_op) {
            GetOperand_8008D828(ctx, pc[0], pc[1], &a);
            pc += 2;
            if (!isf) {
                switch (op) {
                case 0xFF:
                    acc = a.v.i;
                    break;
                case 0:
                    acc += a.v.i;
                    break;
                case 1:
                    acc -= a.v.i;
                    break;
                case 2:
                    acc *= a.v.i;
                    break;
                case 3:
                    acc /= a.v.i;
                    break;
                case 4:
                    acc %= a.v.i;
                    break;
                case 5:
                    acc <<= a.v.i;
                    break;
                case 6:
                    acc >>= a.v.i;
                    break;
                case 7:
                    acc &= a.v.i;
                    break;
                case 8:
                    acc |= a.v.i;
                    break;
                }
            } else {
                switch (op) {
                case 0xFF:
                    facc.f = a.v.f;
                    break;
                case 0:
                    facc.f += a.v.f;
                    break;
                case 1:
                    facc.f -= a.v.f;
                    break;
                case 2:
                    facc.f *= a.v.f;
                    break;
                case 3:
                    facc.f /= a.v.f;
                    break;
                }
            }
            op = 0xFF;
        } else {
            u32 t = pc[0] & 0xFF;
            u32 w = pc[0];

            switch (t) {
            case 0xFF:
                run = 0;
                pc++;
                break;
            case 4:
                op = w >> 8;
                pc++;
                break;
            }
        }
        want_op = !want_op;
    }
    if (isf == 0) {
        res = acc;
    } else {
        res = *(s32 *)&facc.f;
    }
    SetOperand_8008D828(ctx, dx0, dx1, res);
    return pc;
}
