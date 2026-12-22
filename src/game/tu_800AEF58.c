#include "types.h"

typedef f32 (*Interp_800AEF58)(f32, f32, f32);
typedef void (*AnimCb_800AEF58)(u16, u16, s32);

extern Interp_800AEF58 lbl_8016FE00[];

typedef struct {
    u8 pad0[0x8];
    u16 unk8;
    u8 padA[0x18 - 0xA];
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
} Res_800AEF58;

/* 0x8-byte number key */
typedef struct {
    u16 val;
    u16 dur;
    u16 delay;
    u16 next;
} NumKey_800AEF58;

/* 0x10-byte number track */
typedef struct {
    u16 cur;
    u16 prev;
    u16 anim;
    u16 frame;
    u16 delay;
    u16 unkA;
    u16 flags;
    u8 padE[2];
} Num_800AEF58;

/* 0x1C-byte colour key */
typedef struct {
    u8 col[4][4];
    u16 dur;
    u16 delay;
    u8 mode[4];
    u16 next;
    u8 pad1A[2];
} ColKey_800AEF58;

/* 0x2C-byte colour track */
typedef struct {
    u8 cur[4][4];
    u8 prev[4][4];
    u16 anim;
    u16 frame;
    u16 delay;
    u16 unk26;
    u16 flags;
    u8 pad2A[2];
} Col_800AEF58;

/* 0x2C-byte uv key */
typedef struct {
    f32 uv[4][2];
    u16 dur;
    u16 delay;
    u8 mode[4];
    u16 next;
    u8 pad2A[2];
} UvKey_800AEF58;

/* 0x4C-byte uv track */
typedef struct {
    f32 cur[4][2];
    f32 prev[4][2];
    u16 anim;
    u16 frame;
    u16 delay;
    u16 unk46;
    u16 flags;
    u8 pad4A[2];
} Uv_800AEF58;

/* 0x30-byte transform key */
typedef struct {
    f32 v[3][3];
    u16 dur;
    u16 delay;
    u8 mode[3];
    u8 pad2B;
    u16 next;
    u8 pad2E[2];
} XfKey_800AEF58;

/* 0x5C-byte transform track */
typedef struct {
    f32 cur[3][3];
    f32 prev[3][3];
    u16 anim;
    u16 frame;
    u8 pad4C[0x54 - 0x4C];
    u16 delay;
    u16 unk56;
    u16 flags;
    u8 pad5A[2];
} Xf_800AEF58;

typedef struct {
    u8 b[4][4];
} Col16_800AEF58;

typedef struct {
    u8 r, g, b, a;
} Clr_800AEF58;

typedef struct {
    f32 v[3][3];
} Xf36_800AEF58;

typedef struct {
    f32 x, y, z;
} Vec3_800AEF58;

typedef struct {
    f32 v[4][2];
} Uv32_800AEF58;

static inline void SetNum_800AEF58(Res_800AEF58 *res, Num_800AEF58 *o, u16 id, s32 loop) {
    NumKey_800AEF58 *k = (NumKey_800AEF58 *)((u8 *)res + res->unk20 + id * 8);

    o->prev = o->cur;
    o->anim = id;
    o->frame = 0;
    o->delay = k->delay;
    if (loop) {
        o->flags |= 0x8000;
    }
}

static inline void SetCol_800AEF58(Res_800AEF58 *res, Col_800AEF58 *o, u16 id, s32 loop) {
    ColKey_800AEF58 *k = (ColKey_800AEF58 *)((u8 *)res + res->unk1C + id * 0x1C);

    ((Clr_800AEF58 *)o->prev)[0] = ((Clr_800AEF58 *)o->cur)[0];
    ((Clr_800AEF58 *)o->prev)[1] = ((Clr_800AEF58 *)o->cur)[1];
    ((Clr_800AEF58 *)o->prev)[2] = ((Clr_800AEF58 *)o->cur)[2];
    ((Clr_800AEF58 *)o->prev)[3] = ((Clr_800AEF58 *)o->cur)[3];
    o->anim = id;
    o->frame = 0;
    o->delay = k->delay;
    if (loop) {
        o->flags |= 0x8000;
    }
}

static inline void SetUv_800AEF58(Res_800AEF58 *res, Uv_800AEF58 *o, u16 id, s32 loop) {
    UvKey_800AEF58 *k = (UvKey_800AEF58 *)((u8 *)res + res->unk24 + id * 0x2C);

    *(Uv32_800AEF58 *)o->prev = *(Uv32_800AEF58 *)o->cur;
    o->anim = id;
    o->frame = 0;
    o->delay = k->delay;
    if (loop) {
        o->flags |= 0x8000;
    }
}

static inline void SetXf_800AEF58(Res_800AEF58 *res, Xf_800AEF58 *o, u16 id, s32 loop) {
    XfKey_800AEF58 *k = (XfKey_800AEF58 *)((u8 *)res + res->unk18 + id * 0x30);

    ((Vec3_800AEF58 *)o->prev)[0] = ((Vec3_800AEF58 *)o->cur)[0];
    ((Vec3_800AEF58 *)o->prev)[1] = ((Vec3_800AEF58 *)o->cur)[1];
    ((Vec3_800AEF58 *)o->prev)[2] = ((Vec3_800AEF58 *)o->cur)[2];
    o->anim = id;
    o->frame = 0;
    o->delay = k->delay;
    if (loop) {
        o->flags |= 0x8000;
    }
}

void fn_800AEF58(Res_800AEF58 *res, Col_800AEF58 *o, u16 n, AnimCb_800AEF58 cb) {
    s32 i;
    Interp_800AEF58 f;
    s32 j;
    ColKey_800AEF58 *keys;
    ColKey_800AEF58 *k;
    s32 cnt;
    f32 t;

    keys = (ColKey_800AEF58 *)((u8 *)res + res->unk1C);
    cnt = n;
    for (; cnt != 0; cnt--, o++) {

        if (o->anim == 0xFFFF) {
            continue;
        }
        if (o->delay != 0) {
            o->delay--;
            continue;
        }
        k = &keys[o->anim];
        {
            u16 d = k->dur;

            if (d == 0) {
                t = 1.0f;
            } else if (d <= o->frame) {
                t = 1.0f;
            } else {
                t = (f32)o->frame / (f32)d;
            }
        }
        for (i = 0; i < 4; i++) {
            u8 m = k->mode[i];

            if (m != 0 && m < 6) {
                f = lbl_8016FE00[m];
                j = i * 4;
                o->cur[0][j + 0] = f(o->prev[0][j + 0], k->col[0][j + 0], t);
                o->cur[0][j + 1] = f(o->prev[0][j + 1], k->col[0][j + 1], t);
                o->cur[0][j + 2] = f(o->prev[0][j + 2], k->col[0][j + 2], t);
                o->cur[0][j + 3] = f(o->prev[0][j + 3], k->col[0][j + 3], t);
            }
        }
        if (o->frame >= k->dur) {
            if ((o->flags & 0x8000) && cb != 0) {
                cb(o->unk26, o->anim, 1);
            }
            SetCol_800AEF58(res, o, k->next, o->flags & 0x8000);
        }
        o->frame++;
    }
}

void fn_800AF284(Res_800AEF58 *res, Xf_800AEF58 *o, u16 n, AnimCb_800AEF58 cb) {
    XfKey_800AEF58 *keys;
    XfKey_800AEF58 *k;
    s32 cnt;
    f32 t;

    keys = (XfKey_800AEF58 *)((u8 *)res + res->unk18);
    cnt = n;
    for (; cnt != 0; cnt--, o++) {

        if (o->anim == 0xFFFF) {
            continue;
        }
        if (o->delay != 0) {
            o->delay--;
            continue;
        }
        k = &keys[o->anim];
        {
            u16 d = k->dur;

            if (d == 0) {
                t = 1.0f;
            } else if (d <= o->frame) {
                t = 1.0f;
            } else {
                t = (f32)o->frame / (f32)d;
            }
        }
        {
            u8 m = k->mode[0];

            if (m != 0 && m < 6) {
            Interp_800AEF58 f = lbl_8016FE00[m];

            o->cur[0][0] = f(o->prev[0][0], k->v[0][0], t);
            o->cur[0][1] = f(o->prev[0][1], k->v[0][1], t);
            o->cur[0][2] = f(o->prev[0][2], k->v[0][2], t);
            }
        }
        {
            u8 m = k->mode[1];

            if (m != 0 && m < 6) {
            Interp_800AEF58 f = lbl_8016FE00[m];

            o->cur[1][0] = f(o->prev[1][0], k->v[1][0], t);
            o->cur[1][1] = f(o->prev[1][1], k->v[1][1], t);
            o->cur[1][2] = f(o->prev[1][2], k->v[1][2], t);
            }
        }
        {
            u8 m = k->mode[2];

            if (m != 0 && m < 6) {
            Interp_800AEF58 f = lbl_8016FE00[m];

            o->cur[2][0] = f(o->prev[2][0], k->v[2][0], t);
            o->cur[2][1] = f(o->prev[2][1], k->v[2][1], t);
            o->cur[2][2] = f(o->prev[2][2], k->v[2][2], t);
            }
        }
        if (o->frame >= k->dur) {
            if ((o->flags & 0x8000) && cb != 0) {
                cb(o->unk56, o->anim, 0);
            }
            SetXf_800AEF58(res, o, k->next, o->flags & 0x8000);
        }
        o->frame++;
    }
}

static inline void UpdNum_800AEF58(Res_800AEF58 *res, Num_800AEF58 *o, u16 n, AnimCb_800AEF58 cb) {
    NumKey_800AEF58 *keys;
    NumKey_800AEF58 *k;
    s32 cnt;
    f32 t;

    keys = (NumKey_800AEF58 *)((u8 *)res + res->unk20);
    cnt = n;
    for (; cnt != 0; cnt--, o++) {

        if (o->anim == 0xFFFF) {
            continue;
        }
        if (o->delay != 0) {
            o->delay--;
            continue;
        }
        k = &keys[o->anim];
        {
            u16 d = k->dur;

            if (d == 0) {
                t = 1.0f;
            } else if (d <= o->frame) {
                t = 1.0f;
            } else {
                t = (f32)o->frame / (f32)d;
            }
        }
        o->cur = lbl_8016FE00[1](o->prev, k->val, t);
        if (o->frame >= k->dur) {
            if ((o->flags & 0x8000) && cb != 0) {
                cb(o->unkA, o->anim, 2);
            }
            SetNum_800AEF58(res, o, k->next, o->flags & 0x8000);
        }
        o->frame++;
    }
}

static inline void UpdUv_800AEF58(Res_800AEF58 *res, Uv_800AEF58 *o, u16 n, AnimCb_800AEF58 cb) {
    UvKey_800AEF58 *keys;
    UvKey_800AEF58 *k;
    s32 cnt;
    Interp_800AEF58 f;
    s32 i;
    f32 t;

    keys = (UvKey_800AEF58 *)((u8 *)res + res->unk24);
    cnt = n;
    for (; cnt != 0; cnt--, o++) {

        if (o->anim == 0xFFFF) {
            continue;
        }
        if (o->delay != 0) {
            o->delay--;
            continue;
        }
        k = &keys[o->anim];
        {
            u16 d = k->dur;

            if (d == 0) {
                t = 1.0f;
            } else if (d <= o->frame) {
                t = 1.0f;
            } else {
                t = (f32)o->frame / (f32)d;
            }
        }
        for (i = 0; i < 4; i++) {
            u8 m = k->mode[i];

            if (m != 0 && m < 6) {
                f = lbl_8016FE00[m];
                o->cur[i][0] = f(o->prev[i][0], k->uv[i][0], t);
                o->cur[i][1] = f(o->prev[i][1], k->uv[i][1], t);
            }
        }
        if (o->frame >= k->dur) {
            if ((o->flags & 0x8000) && cb != 0) {
                cb(o->unk46, o->anim, 3);
            }
            SetUv_800AEF58(res, o, k->next, o->flags & 0x8000);
        }
        o->frame++;
    }
}

void fn_800AF5A0(Res_800AEF58 *res, Xf_800AEF58 *xf, Col_800AEF58 *col, Num_800AEF58 *num, Uv_800AEF58 *uv, AnimCb_800AEF58 cb) {
    u16 n;

    if (res == 0) {
        return;
    }
    n = res->unk8;
    if (xf != 0) {
        fn_800AF284(res, xf, n, cb);
    }
    if (col != 0) {
        fn_800AEF58(res, col, n, cb);
    }
    if (num != 0) {
        UpdNum_800AEF58(res, num, n, cb);
    }
    if (uv != 0) {
        UpdUv_800AEF58(res, uv, n, cb);
    }
}

#pragma push
#pragma optimization_level 4
void fn_800AF9B0(Res_800AEF58 *res, Num_800AEF58 *o, u16 id, s32 loop) {
    SetNum_800AEF58(res, o, id, loop);
}

#pragma pop

void fn_800AF9F4(Res_800AEF58 *res, Col_800AEF58 *o, u16 id, s32 loop) {
    Res_800AEF58 *new_var;
    new_var = res;
    SetCol_800AEF58(new_var, o, id, loop);
}

void fn_800AFA54(Res_800AEF58 *res, Xf_800AEF58 *o, u16 id, s32 loop)
{
  Res_800AEF58 *new_var;
  new_var = res;
  SetXf_800AEF58(new_var, o, id, loop);
}
