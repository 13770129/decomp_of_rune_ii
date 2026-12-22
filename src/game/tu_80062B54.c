#include "types.h"

extern s32 fn_80068E84(u16);
extern void *memset(void *, int, u32);
extern u8 lbl_80261370[];
extern s16 fn_8006904C(u8, u16, u16);
extern u16 fn_8006F584(u8);
extern u8 lbl_80261338[];
extern u8 *fn_80068F64(u16);
extern s32 fn_80068BFC(u16);
extern s32 fn_80068B30(u16);
extern s32 fn_8006727C(u8, u16, s32);
extern void fn_8006F5E4(u8, s32);
extern s32 fn_8006F5AC(u8);

typedef struct {
    f32 x, y, z;
} Vec_80062B54;

typedef struct {
    u8 r, g, b, a;
} Col_80062B54;

typedef struct {
    Vec_80062B54 pos;
    f32 w;
    f32 h;
    u8 pad14[0x4C - 0x14];
    u16 unk4C;
    u8 pad4E[0x6C - 0x4E];
    u16 flags;
    u8 unk6E;
    u8 pad6F;
} Quad_80062B54;

typedef struct {
    Vec_80062B54 pos;
    Vec_80062B54 rot;
    Vec_80062B54 scale;
    Vec_80062B54 b0;
    Vec_80062B54 b1;
    Vec_80062B54 b2;
    void *unk48;
    void *unk4C;
    u16 unk50;
    u16 unk52;
    u16 unk54;
    u16 unk56;
    void *unk58;
    s32 unk5C;
    u32 unk60;
} Node_80062B54;

typedef struct {
    Col_80062B54 c[4];
    Col_80062B54 d[4];
    u16 unk20;
    u16 unk22;
    u16 unk24;
    u8 pad26[2];
    u32 unk28;
} Mat_80062B54;

typedef struct {
    u16 id;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u32 unk8;
} Sub_80062B54;

typedef struct {
    u8 pad0[4];
    u32 h;
    u32 w;
} Tex_80062B54;

typedef struct {
    u8 pad0[0xC];
    f32 w;
    f32 h;
    u8 pad14[0x50 - 0x14];
    u16 tex;
    u8 pad52[0x6C - 0x52];
    u16 flags;
} Win_80062B54;

extern Tex_80062B54 *fn_8004C1AC(u16);
extern void fn_800656E4(void *, void *, void *, void *, u16, void *);
extern u8 lbl_8016D200[];

/* used only by the asm body of fn_800656E4; first object of the unit's .rodata pool */
static const f32 lbl_8015D2C0[3][4] = {{0.0f, 0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f, 0.0f}};

/* .sdata2 is shared with the asm body of fn_800656E4: named constants in pool order */
const u32 lbl_802F4150 = 0x80;

/* unreferenced (stripped at link): pools 2.0f between lbl_802F4150 and lbl_802F4158 */
void fn_80062B54_pool(f32 *p) {
    *p = 2.0f;
}

const f32 lbl_802F4158[1] = {0.0f};
const f32 lbl_802F415C[1] = {0.5f};

/* NONMATCHING: 98.7%. 9-slice frame drawn through fn_800656E4 (q/n/m/sb = the hdr/node/mat/sub blocks it takes).
   k0/k1/k2 are pooled statics (one base at the unit's .rodata start, after lbl_8015D2C0); the zero colours are
   one-element local arrays (anonymous .sbss2). Left: FPR numbering: orig tw f30, th f29, dx f22, dy f23, hh f24,
   a f25, hy f26, hw f27, x0 f28, y0 f31; ours dx f28 .. a f23, x0 f31, y0 f22. Five declaration orders tried,
   all worse (98.2-98.4%). */
void fn_80062B54(Win_80062B54 *o, Col_80062B54 *col, void *view) {
    Quad_80062B54 q;
    Node_80062B54 n;
    Mat_80062B54 m;
    Sub_80062B54 sb;
    Tex_80062B54 *t;
    f32 y0;
    f32 tw;
    f32 th;
    f32 x0;
    f32 hw;
    f32 hy;
    f32 a;
    f32 hh;
    f32 dy;
    u32 nx;
    u32 ny;
    u32 i;
    u32 j;
    f32 hx;
    f32 dx;
    f32 rx;
    f32 iy;

    t = fn_8004C1AC(o->tex);
    tw = t->w;
    th = t->h;
    dx = o->w - 2.0f * tw;
    dy = o->h - 2.0f * tw;
    {
    static const Vec_80062B54 k0 = {0.0f, 0.0f, 0.0f};
    static const Vec_80062B54 k1 = {0.0f, 0.0f, 0.0f};
    static const Vec_80062B54 k2 = {1.0f, 1.0f, 1.0f};
    Vec_80062B54 v0;
    Vec_80062B54 v1;
    Vec_80062B54 v2;
    q.pos = v0 = k0;
    q.unk4C = 0;
    q.flags = 4;
    q.unk6E = 0;
    n.pos.z = lbl_802F4158[0];
    n.rot = v1 = k1;
    n.scale = v2 = k2;
    n.unk4C = lbl_8016D200;
    n.unk56 = 0;
    { Col_80062B54 c0[1] = {{0, 0, 0, 0}}; m.c[0] = c0[0]; }
    { Col_80062B54 c1[1] = {{0, 0, 0, 0}}; m.c[1] = c1[0]; }
    { Col_80062B54 c2[1] = {{0, 0, 0, 0}}; m.c[2] = c2[0]; }
    { Col_80062B54 c3[1] = {{0, 0, 0, 0}}; m.c[3] = c3[0]; }
    }
    if (o->flags & 0x2100) {
        if (o->flags & 0x100) {
            q.flags |= 0x20;
        } else {
            q.flags |= 0x800;
        }
        {
            u8 al = col->a;
            m.c[0].a = al;
            m.c[1].a = al;
            m.c[2].a = al;
            m.c[3].a = al;
        }
    }
    nx = dx / th;
    ny = dy / th;
    q.w = th;
    q.h = tw;
    hx = (dx * lbl_802F415C[0]);
    hy = (dy * lbl_802F415C[0]);
    hh = (th * lbl_802F415C[0]);
    a = -hx;
    dy = -hy;
    hw = (tw * lbl_802F415C[0]);
    sb.id = o->tex;
    x0 = a + hh;
    y0 = dy - hw;
    n.pos.x = x0;
    n.pos.y = y0;
    for (i = nx; i != 0; i--) {
        fn_800656E4(&q, &n, &m, &sb, 1, view);
        n.pos.x += th;
    }
    hy += hw;
    sb.id = o->tex + 2;
    n.pos.x = x0;
    n.pos.y = hy;
    for (i = nx; i != 0; i--) {
        fn_800656E4(&q, &n, &m, &sb, 1, view);
        n.pos.x += th;
    }
    q.w = tw;
    q.h = th;
    a -= hw;
    iy = dy + hh;
    sb.id = o->tex + 1;
    n.pos.x = a;
    n.pos.y = iy;
    for (i = ny; i != 0; i--) {
        fn_800656E4(&q, &n, &m, &sb, 1, view);
        n.pos.y += th;
    }
    rx = hx + hw;
    sb.id = o->tex + 3;
    n.pos.y = iy;
    n.pos.x = rx;
    for (i = ny; i != 0; i--) {
        fn_800656E4(&q, &n, &m, &sb, 1, view);
        n.pos.y += th;
    }
    q.w = tw;
    q.h = tw;
    sb.id = o->tex + 4;
    n.pos.x = a;
    n.pos.y = y0;
    fn_800656E4(&q, &n, &m, &sb, 1, view);
    n.pos.y = hy;
    sb.id++;
    fn_800656E4(&q, &n, &m, &sb, 1, view);
    n.pos.x = rx;
    sb.id++;
    fn_800656E4(&q, &n, &m, &sb, 1, view);
    n.pos.y = y0;
    sb.id++;
    fn_800656E4(&q, &n, &m, &sb, 1, view);
    q.w = th;
    q.h = th;
    sb.id++;
    n.pos.y = iy;
    for (i = ny; i != 0; i--) {
        n.pos.x = x0;
        for (j = nx; j != 0; j--) {
            fn_800656E4(&q, &n, &m, &sb, 1, view);
            n.pos.x += th;
        }
        n.pos.y += th;
    }
}

void fn_80063054(u8 *arg0, s16 arg1, s32 arg2)
{
    struct Pair { s32 a; s32 b; };

    *(s16 *)(arg0 + 0x50) = arg1;
    *(s32 *)(arg0 + 0x60) = arg2;
    *(struct Pair *)(arg0 + 0x24) = *(struct Pair *)(arg0 + 0x0);
    *(s32 *)(arg0 + 0x2C) = *(s32 *)(arg0 + 0x8);
    *(struct Pair *)(arg0 + 0x30) = *(struct Pair *)(arg0 + 0xC);
    *(s32 *)(arg0 + 0x38) = *(s32 *)(arg0 + 0x14);
    *(struct Pair *)(arg0 + 0x3C) = *(struct Pair *)(arg0 + 0x18);
    *(s32 *)(arg0 + 0x44) = *(s32 *)(arg0 + 0x20);
}

typedef struct {
    f32 x, y, z;
} Vec62;

typedef struct {
    u8 pad0[0x14];
    s32 q0;
    s32 q1;
    s32 q2;
    s32 q3;
    Vec62 v24;
    Vec62 v30;
    Vec62 v3C;
    u16 unk48;
    u16 unk4A;
    u8 pad4C[6];
    u16 unk52;
    u32 unk54;
    s32 unk58;
    u8 pad5C[0x14];
} MdlSrc;

typedef struct {
    u8 pad0[8];
    u16 unk8;
    u8 padA[6];
    u32 unk10;
    u32 unk14;
    u32 unk18;
    u32 unk1C;
} MdlHdr;

typedef struct {
    Vec62 a0;
    Vec62 a1;
    Vec62 a2;
    Vec62 b0;
    Vec62 b1;
    Vec62 b2;
    void *unk48;
    void *unk4C;
    u16 unk50;
    u16 unk52;
    u16 unk54;
    u16 unk56;
    void *unk58;
    s32 unk5C;
    u32 unk60;
} MdlNode;

typedef struct {
    s32 a0;
    s32 a1;
    s32 a2;
    s32 a3;
    s32 b0;
    s32 b1;
    s32 b2;
    s32 b3;
    u16 unk20;
    u16 unk22;
    u16 unk24;
    u8 pad26[2];
    u32 unk28;
} MdlMat;

typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u32 unk8;
} MdlSub;

extern u8 lbl_8016D200[];

void fn_800630A8(MdlHdr *h, MdlNode *n, MdlMat *m, MdlSub *sb)
{
    MdlSrc *src = (MdlSrc *)((u8 *)h + h->unk10);
    u32 i;

    for (i = 0; i < h->unk8; i++) {
        n->a0 = src->v24;
        n->a1 = src->v30;
        n->a2 = src->v3C;
        n->b0 = src->v24;
        n->b1 = src->v30;
        n->b2 = src->v3C;
        n->unk48 = lbl_8016D200;
        n->unk4C = lbl_8016D200;
        n->unk50 = src->unk48;
        n->unk52 = 0xFFFF;
        n->unk54 = 0;
        n->unk56 = 0;
        if (src->unk54 == 0) {
            n->unk58 = 0;
        } else {
            n->unk58 = (u8 *)h + src->unk54;
        }
        n->unk5C = src->unk58;
        n->unk60 = 0;
        n++;
        m->a0 = src->q0;
        m->a1 = src->q1;
        m->a2 = src->q2;
        m->a3 = src->q3;
        m->b0 = src->q0;
        m->b1 = src->q1;
        m->b2 = src->q2;
        m->b3 = src->q3;
        m->unk20 = src->unk4A;
        m->unk22 = 0xFFFF;
        m->unk24 = 0;
        m->unk28 = 0;
        m++;
        sb->unk0 = src->unk52;
        sb->unk2 = src->unk52;
        sb->unk4 = 0xFFFF;
        sb->unk6 = 0;
        sb->unk8 = 0;
        sb++;
        src++;
    }
}

extern unsigned long __float_nan[];
extern unsigned long __float_huge[];
extern double __frsqrte(double);

static inline double sqrt_80062B54(double x) {
    if (x > 0.0) {
        double guess = __frsqrte(x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        return x * guess;
    } else if (x == 0) {
        return 0;
    } else if (x) {
        return *(float *)__float_nan;
    }
    return *(float *)__float_huge;
}

typedef struct {
    u8 c[4][4];
    u8 d[4][4];
    u16 unk20;
    u16 unk22;
    u16 unk24;
    u8 pad26[2];
    u32 cnt;
} MatA_80063240;

typedef struct {
    u8 c[4][4];
    u16 start;
    u16 end;
    u8 type[4];
    u16 unk18;
    u8 pad1A[2];
} AnimA_80063240;

/* Colour-key interpolation (type 1 linear, 2 t^2, 3 t^4, 4 sqrt t, 5 sqrt sqrt t). The per-type inline
   helpers (not open-coded expressions) give the original FPR numbering (t f2, b f0, a f1). */
static inline f32 lerp1_80063240(f32 a, f32 b, f32 t) { return t * (b - a) + a; }
static inline f32 lerp2_80063240(f32 a, f32 b, f32 t) { return (b - a) * (t * t) + a; }
static inline f32 lerp3_80063240(f32 a, f32 b, f32 t) { return (b - a) * (t * (t * (t * t))) + a; }
static inline f32 lerp4_80063240(f32 a, f32 b, f32 t) { return (b - a) * (f32)sqrt_80062B54(t) + a; }
static inline f32 lerp5_80063240(f32 a, f32 b, f32 t) { return (b - a) * (f32)sqrt_80062B54(sqrt_80062B54(t)) + a; }
#define HCH_80063240(j, F) m->c[i][j] = F(m->d[i][j], am->c[i][j], t);
#define HALL_80063240(F) HCH_80063240(0, F) HCH_80063240(1, F) HCH_80063240(2, F) HCH_80063240(3, F)

void fn_80063240(MatA_80063240 *m, AnimA_80063240 *am) {
    u32 i;

    if (m->cnt < am->start || am->end <= m->cnt) {
        return;
    }

    {
        u32 d = am->end - am->start;

        if (d == 0) {
            return;
        }

        {
            f32 t;

            if (d == 1) {
                t = 1.0f;
            } else {
                t = (f32)(m->cnt - am->start) / (f32)(d - 1);
            }

            for (i = 0; i < 4; i++) {
                switch (am->type[i]) {
                case 1:
                    HALL_80063240(lerp1_80063240)
                    break;
                case 2:
                    HALL_80063240(lerp2_80063240)
                    break;
                case 3:
                    HALL_80063240(lerp3_80063240)
                    break;
                case 4:
                    HALL_80063240(lerp4_80063240)
                    break;
                case 5:
                    HALL_80063240(lerp5_80063240)
                    break;
                }
            }
        }
    }
}


typedef struct {
    Vec62 v[3];
    u16 start;
    u16 end;
    u8 type[3];
    u8 pad2B;
    u16 unk2C;
    u8 pad2E[2];
} AnimN_80063FC4;

#define FCH_80063FC4(k, c, W)                 \
    {                                         \
        f32 b = an->v[k].c;                   \
        f32 a = n->b[k].c;                    \
        n->a[k].c = W;                        \
    }
#define FALL_80063FC4(k, W) FCH_80063FC4(k, x, W) FCH_80063FC4(k, y, W) FCH_80063FC4(k, z, W)
#define FCH2_80063FC4(k, c, W)                \
    {                                         \
        f32 a;                                \
        f32 b;                                \
        b = an->v[k].c;                       \
        a = n->b[k].c;                        \
        n->a[k].c = W;                        \
    }
#define FALL2_80063FC4(k, W) FCH2_80063FC4(k, x, W) FCH2_80063FC4(k, y, W) FCH2_80063FC4(k, z, W)
#define FSEC_80063FC4(k)                                                         \
    switch (an->type[k]) {                                                       \
    case 1:                                                                      \
        FALL_80063FC4(k, t * (b - a) + a)                                        \
        break;                                                                   \
    case 2:                                                                      \
        FALL_80063FC4(k, (b - a) * (t * t) + a)                                  \
        break;                                                                   \
    case 3:                                                                      \
        FALL_80063FC4(k, (b - a) * (t * (t * (t * t))) + a)                      \
        break;                                                                   \
    case 4:                                                                      \
        FALL2_80063FC4(k, (b - a) * (f32)sqrt_80062B54(t) + a)                   \
        break;                                                                   \
    case 5:                                                                      \
        FALL2_80063FC4(k, (b - a) * (f32)sqrt_80062B54(sqrt_80062B54(t)) + a)    \
        break;                                                                   \
    }

typedef struct {
    Vec62 a[3];
    Vec62 b[3];
    u8 pad48[0x60 - 0x48];
    u32 cnt;
} NodeA_80063FC4;

/* NONMATCHING: 99.7%. Same scheme as fn_80063240 over pos/rot/scale Vecs. Left: (1) the header branch shape
   (orig `bgt L; b end`, ours `ble end`, same as fn_80063240); (2) case 2/3: orig keeps t^2/t^4 in f3/f4 above
   b (f1) / a (f2), ours puts it below a. Fixed: power inline in the expression (operand order), sqrt cases
   declare a before b but load b first (FCH2). Tried for (2): FCH2 for the power cases, tt as a per-channel local. */
static inline f32 mix2(f32 a, f32 b, f32 t) {
    return a + (b - a) * (t * t);
}
static inline f32 mix4(f32 a, f32 b, f32 t) {
    return a + (b - a) * (t * t * t * t);
}

#define AXIS(k)                                                          \
    switch (an->type[k]) {                                               \
    case 1:                                                              \
        FALL_80063FC4(k, t * (b - a) + a)                               \
        break;                                                           \
    case 2:                                                              \
        n->a[k].x = mix2(n->b[k].x, an->v[k].x, t);                     \
        n->a[k].y = mix2(n->b[k].y, an->v[k].y, t);                     \
        n->a[k].z = mix2(n->b[k].z, an->v[k].z, t);                     \
        break;                                                           \
    case 3:                                                              \
        n->a[k].x = mix4(n->b[k].x, an->v[k].x, t);                     \
        n->a[k].y = mix4(n->b[k].y, an->v[k].y, t);                     \
        n->a[k].z = mix4(n->b[k].z, an->v[k].z, t);                     \
        break;                                                           \
    case 4:                                                              \
        FALL2_80063FC4(k, (b - a) * (f32)sqrt_80062B54(t) + a)          \
        break;                                                           \
    case 5:                                                              \
        FALL2_80063FC4(k, (b - a) * (f32)sqrt_80062B54(sqrt_80062B54(t)) + a) \
        break;                                                           \
    }

void fn_80063FC4(NodeA_80063FC4 *n, AnimN_80063FC4 *an) {
    u32 d;
    f32 t;

    if (n->cnt < an->start) goto out;
    if (an->end <= n->cnt) goto out;
    goto run;
out:
    return;
run:
    d = an->end - an->start;
    if (d == 0) return;
    if (d == 1) {
        t = 1.0f;
    } else {
        t = (f32)(n->cnt - an->start) / (f32)(d - 1);
    }

    AXIS(0)
    AXIS(1)
    AXIS(2)
}
#undef AXIS


typedef struct {
    u16 v0;
    u16 start;
    u16 end;
    u16 next;
} MdlKey;

typedef struct {
    u8 pad0[0x12];
    u16 unk12;
    u8 pad14[4];
    u16 unk18;
    u8 pad1A[2];
} MdlAnimM;

typedef struct {
    u8 pad0[0x26];
    u16 unk26;
    u8 pad28[4];
    u16 unk2C;
    u8 pad2E[2];
} MdlAnimN;

typedef void (*MdlCb)(u32);

extern void fn_80062B0C(u16);

void fn_80065350(MdlHdr *h, MdlNode *n, MdlMat *m, MdlSub *sb, MdlCb cb1, MdlCb cb2, MdlCb cb3)
{
    MdlSrc *src = (MdlSrc *)((u8 *)h + h->unk10);
    MdlAnimN *tn = (MdlAnimN *)((u8 *)h + h->unk14);
    MdlAnimM *tm = (MdlAnimM *)((u8 *)h + h->unk18);
    MdlKey *tk = (MdlKey *)((u8 *)h + h->unk1C);
    MdlSrc *base = src;
    MdlKey *k;
    MdlAnimM *am;
    MdlAnimN *an;
    u32 i;
    u32 d;
    f32 f;

    for (i = 0; i < h->unk8; i++, src++, sb++) {
        if (sb->unk4 == 0xFFFF) {
            continue;
        }
        k = &tk[sb->unk4];
        if (sb->unk8 >= k->start && k->end > sb->unk8 && (d = k->end - k->start) != 0) {
            if (d == 1) {
                f = 1.0f;
            } else {
                f = (f32)(sb->unk8 - k->start) / (f32)(d - 1);
            }
            {
                f32 b = k->v0;
                f32 a = sb->unk2;
                sb->unk0 = f * (b - a) + a;
            }
        }
        sb->unk8++;
        if (sb->unk8 >= k->end) {
            sb->unk8 = 0;
            if (!(sb->unk6 & 1)) {
                sb->unk4 = k->next;
                sb->unk2 = sb->unk0;
                if (cb3 != 0) {
                    cb3(i);
                }
            }
        }
    }
    for (i = 0, src = base; i < h->unk8; i++, src++, m++) {
        if (m->unk20 == 0xFFFF) {
            continue;
        }
        am = &tm[m->unk20];
        fn_80063240((MatA_80063240 *)m, (AnimA_80063240 *)am);
        if (m->unk22 != 0xFFFF && m->unk28 == m->unk24) {
            fn_80062B0C(n->unk52);
            m->unk22 = 0xFFFF;
            m->unk24 = 0;
        }
        m->unk28++;
        if (m->unk28 >= am->unk12) {
            m->unk20 = am->unk18;
            m->unk28 = 0;
            m->b0 = m->a0;
            m->b1 = m->a1;
            m->b2 = m->a2;
            m->b3 = m->a3;
            if (cb2 != 0) {
                cb2(i);
            }
        }
    }
    for (i = 0, src = base; i < h->unk8; i++, src++, n++) {
        if (n->unk50 == 0xFFFF) {
            continue;
        }
        an = &tn[n->unk50];
        fn_80063FC4((NodeA_80063FC4 *)n, (AnimN_80063FC4 *)an);
        if (n->unk52 != 0xFFFF && n->unk60 == n->unk54) {
            fn_80062B0C(n->unk52);
            n->unk52 = 0xFFFF;
            n->unk54 = 0;
        }
        n->unk60++;
        if (n->unk60 >= an->unk26) {
            n->unk50 = an->unk2C;
            n->unk60 = 0;
            n->b0 = n->a0;
            n->b1 = n->a1;
            n->b2 = n->a2;
            if (cb1 != 0) {
                cb1(i);
            }
        }
    }
}

const f32 lbl_802F4188[1] = {651.8986f};
const f32 lbl_802F418C[1] = {8192.5f};
const f64 lbl_802F4190[1] = {4503601774854144.0};

extern f32 lbl_801783A0[];
extern void GXBegin(s32, s32, s32);
extern void GXLoadPosMtxImm(void *, s32);
extern void GXSetBlendMode(s32, s32, s32, s32);
extern void GXSetLineWidth(s32, s32);
extern void GXSetScissor(s32, s32, s32, s32);
extern void GXSetTevOp(s32, s32);
extern void GXSetTevSwapMode(s32, s32, s32);
extern void PSMTXConcat(void *, void *, void *);
extern void PSMTXMultVec(void *, void *, void *);
extern u32 __cvt_fp2unsigned(f64);
extern void fn_8004B0A0();
extern void fn_800A1694();

/* original is hand-written asm (paired singles / GQR): model node draw, recurses into children */
asm void fn_800656E4(void *h, void *n, void *m, void *sb, u16 id, void *view) {
    nofralloc
    stwu r1, -0x290(r1)
    mflr r0
    stw r0, 0x294(r1)
    stfd f31, 0x280(r1)
    psq_st f31, 0x288(r1), 0, 0
    stfd f30, 0x270(r1)
    psq_st f30, 0x278(r1), 0, 0
    stfd f29, 0x260(r1)
    psq_st f29, 0x268(r1), 0, 0
    stfd f28, 0x250(r1)
    psq_st f28, 0x258(r1), 0, 0
    stfd f27, 0x240(r1)
    psq_st f27, 0x248(r1), 0, 0
    stfd f26, 0x230(r1)
    psq_st f26, 0x238(r1), 0, 0
    stfd f25, 0x220(r1)
    psq_st f25, 0x228(r1), 0, 0
    stfd f24, 0x210(r1)
    psq_st f24, 0x218(r1), 0, 0
    stfd f23, 0x200(r1)
    psq_st f23, 0x208(r1), 0, 0
    stfd f22, 0x1f0(r1)
    psq_st f22, 0x1f8(r1), 0, 0
    stfd f21, 0x1e0(r1)
    psq_st f21, 0x1e8(r1), 0, 0
    stfd f20, 0x1d0(r1)
    psq_st f20, 0x1d8(r1), 0, 0
    stfd f19, 0x1c0(r1)
    psq_st f19, 0x1c8(r1), 0, 0
    stfd f18, 0x1b0(r1)
    psq_st f18, 0x1b8(r1), 0, 0
    stfd f17, 0x1a0(r1)
    psq_st f17, 0x1a8(r1), 0, 0
    stfd f16, 0x190(r1)
    psq_st f16, 0x198(r1), 0, 0
    stfd f15, 0x180(r1)
    psq_st f15, 0x188(r1), 0, 0
    stfd f14, 0x170(r1)
    psq_st f14, 0x178(r1), 0, 0
    stmw r15, 0x12c(r1)
    lis r9, lbl_8015D2C0@ha
    mr r20, r3
    mr r21, r4
    mr r22, r5
    mr r23, r6
    mr r19, r7
    mr r24, r8
    addi r31, r9, lbl_8015D2C0@l
    li r25, 0x0
    b L_8006668C
L_800657AC:
    lhz r3, 0x56(r21)
    clrlwi. r0, r3, 31
    bne L_80066648
    rlwinm. r0, r3, 0, 30, 30
    beq L_800657D4
    li r3, 0x0
    li r4, 0x1
    li r5, 0x1
    bl GXSetTevSwapMode
    b L_800657E4
L_800657D4:
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl GXSetTevSwapMode
L_800657E4:
    li r8, 0x7
    lfs f20, lbl_802F418C(r2)
    oris r8, r8, 0x7
    lfs f21, lbl_802F4158(r2)
    lfs f19, lbl_802F4188(r2)
    mtspr GQR2, r8
    ps_merge00 f20, f20, f20
    psq_l f1, 0xc(r21), 0, 0
    lfs f2, 0x14(r21)
    ps_madds0 f1, f1, f19, f20
    ps_madds0 f2, f2, f19, f20
    psq_st f1, 0xc(r1), 0, 2
    psq_st f2, 0x10(r1), 1, 2
    lha r0, 0xc(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_80065884
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_8006585C
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f0, r3, r5
    add r3, r3, r0
    lfs f29, -0x1000(r3)
    fneg f22, f0
    b L_800658D0
L_8006585C:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f4, r3, r5
    lfsx f0, r3, r0
    fneg f22, f4
    fneg f29, f0
    b L_800658D0
L_80065884:
    cmpwi r3, 0x400
    blt L_800658B4
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f0, -0x1000(r3)
    lfsx f22, r4, r0
    fneg f29, f0
    b L_800658D0
L_800658B4:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f22, r3, r5
    lfsx f29, r3, r0
L_800658D0:
    lha r0, 0xe(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_8006593C
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_80065914
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f0, r3, r5
    add r3, r3, r0
    lfs f31, -0x1000(r3)
    fneg f24, f0
    b L_80065988
L_80065914:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f4, r3, r5
    lfsx f0, r3, r0
    fneg f24, f4
    fneg f31, f0
    b L_80065988
L_8006593C:
    cmpwi r3, 0x400
    blt L_8006596C
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f0, -0x1000(r3)
    lfsx f24, r4, r0
    fneg f31, f0
    b L_80065988
L_8006596C:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f24, r3, r5
    lfsx f31, r3, r0
L_80065988:
    lha r0, 0x10(r1)
    clrlwi r3, r0, 20
    cmpwi r3, 0x800
    blt L_800659F4
    subi r3, r3, 0x800
    cmpwi r3, 0x400
    blt L_800659CC
    subfic r0, r3, 0x800
    lis r4, lbl_801783A0@ha
    slwi r5, r0, 2
    slwi r0, r3, 2
    addi r3, r4, lbl_801783A0@l
    lfsx f0, r3, r5
    add r3, r3, r0
    lfs f30, -0x1000(r3)
    fneg f23, f0
    b L_80065A40
L_800659CC:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f4, r3, r5
    lfsx f0, r3, r0
    fneg f23, f4
    fneg f30, f0
    b L_80065A40
L_800659F4:
    cmpwi r3, 0x400
    blt L_80065A24
    lis r4, lbl_801783A0@ha
    subfic r5, r3, 0x800
    addi r4, r4, lbl_801783A0@l
    slwi r0, r3, 2
    add r3, r4, r0
    slwi r0, r5, 2
    lfs f0, -0x1000(r3)
    lfsx f23, r4, r0
    fneg f30, f0
    b L_80065A40
L_80065A24:
    subfic r0, r3, 0x400
    lis r4, lbl_801783A0@ha
    slwi r5, r3, 2
    addi r3, r4, lbl_801783A0@l
    slwi r0, r0, 2
    lfsx f23, r3, r5
    lfsx f30, r3, r0
L_80065A40:
    lfs f3, 0x20(r21)
    ps_merge00 f29, f29, f29
    ps_merge00 f21, f21, f21
    psq_l f1, 0x18(r21), 0, 0
    ps_muls0 f14, f3, f22
    cmplwi r24, 0x0
    ps_muls0 f10, f3, f29
    ps_merge01 f2, f21, f1
    ps_sub f14, f21, f14
    psq_l f3, 0x8(r21), 0, 0
    ps_merge00 f11, f1, f21
    psq_l f1, 0x0(r21), 0, 0
    ps_muls0 f13, f2, f29
    ps_muls0 f6, f14, f23
    ps_merge00 f30, f30, f30
    ps_muls0 f5, f13, f23
    ps_sub f6, f21, f6
    ps_muls0 f9, f2, f22
    psq_l f2, 0x4(r21), 0, 0
    ps_msub f5, f11, f30, f5
    ps_merge00 f31, f31, f31
    ps_muls0 f12, f10, f24
    ps_muls0 f16, f6, f24
    ps_muls0 f7, f11, f23
    ps_muls0 f8, f14, f30
    ps_muls0 f11, f9, f24
    ps_muls0 f15, f5, f24
    ps_madd f12, f6, f31, f12
    ps_msub f16, f10, f31, f16
    ps_merge00 f8, f8, f2
    ps_merge00 f12, f12, f1
    ps_merge00 f16, f16, f3
    ps_madd f7, f13, f30, f7
    psq_st f8, 0x8c(r1), 0, 0
    ps_madd f11, f5, f31, f11
    ps_msub f15, f9, f31, f15
    psq_st f12, 0x7c(r1), 0, 0
    psq_st f11, 0x74(r1), 0, 0
    psq_st f7, 0x84(r1), 0, 0
    psq_st f15, 0x94(r1), 0, 0
    psq_st f16, 0x9c(r1), 0, 0
    beq L_80065AF8
    addi r4, r1, 0x74
    mr r3, r24
    mr r5, r4
    bl PSMTXConcat
L_80065AF8:
    addi r3, r1, 0x74
    li r4, 0x0
    bl GXLoadPosMtxImm
    lfs f0, 0xc(r20)
    addi r30, r1, 0xe0
    lfs f4, lbl_802F415C(r2)
    addi r29, r1, 0xec
    lfs f25, 0x10(r20)
    addi r28, r1, 0xf8
    fmuls f0, f0, f4
    lfs f27, 0x0(r20)
    lwz r26, 0x0(r31)
    fmuls f4, f25, f4
    lfs f28, 0x4(r20)
    addi r3, r1, 0x74
    lwz r18, 0x4(r31)
    fsubs f26, f27, f0
    lwz r17, 0x8(r31)
    fsubs f25, f28, f4
    lwz r16, 0xc(r31)
    fadds f27, f27, f0
    lwz r15, 0x10(r31)
    lwz r12, 0x14(r31)
    fadds f0, f28, f4
    lwz r11, 0x18(r31)
    addi r4, r1, 0xd4
    lwz r10, 0x1c(r31)
    addi r5, r1, 0xa4
    lwz r9, 0x20(r31)
    lwz r7, 0x24(r31)
    lwz r6, 0x28(r31)
    lwz r0, 0x2c(r31)
    stw r26, 0x38(r1)
    lfs f4, 0x8(r20)
    stw r18, 0x3c(r1)
    stw r17, 0x40(r1)
    stw r16, 0x2c(r1)
    stw r15, 0x30(r1)
    stw r12, 0x34(r1)
    stw r11, 0x20(r1)
    stw r10, 0x24(r1)
    stw r9, 0x28(r1)
    stw r7, 0x14(r1)
    stw r6, 0x18(r1)
    stw r0, 0x1c(r1)
    stfs f26, 0x38(r1)
    stfs f25, 0x3c(r1)
    lwz r26, 0x38(r1)
    stfs f4, 0x40(r1)
    lwz r18, 0x3c(r1)
    stfs f27, 0x2c(r1)
    lwz r17, 0x40(r1)
    stfs f25, 0x30(r1)
    lwz r16, 0x2c(r1)
    stfs f4, 0x34(r1)
    lwz r15, 0x30(r1)
    stfs f26, 0x20(r1)
    lwz r12, 0x34(r1)
    stfs f0, 0x24(r1)
    lwz r11, 0x20(r1)
    stfs f4, 0x28(r1)
    lwz r10, 0x24(r1)
    stfs f27, 0x14(r1)
    lwz r9, 0x28(r1)
    stfs f0, 0x18(r1)
    lwz r7, 0x14(r1)
    stfs f4, 0x1c(r1)
    lwz r6, 0x18(r1)
    lwz r0, 0x1c(r1)
    stw r26, 0xd4(r1)
    stw r18, 0xd8(r1)
    stw r17, 0xdc(r1)
    stw r16, 0xe0(r1)
    stw r15, 0xe4(r1)
    stw r12, 0xe8(r1)
    stw r11, 0xec(r1)
    stw r10, 0xf0(r1)
    stw r9, 0xf4(r1)
    stw r7, 0xf8(r1)
    stw r6, 0xfc(r1)
    stw r0, 0x100(r1)
    bl PSMTXMultVec
    addi r15, r1, 0xb0
    mr r4, r30
    mr r5, r15
    addi r3, r1, 0x74
    bl PSMTXMultVec
    mr r4, r29
    addi r3, r1, 0x74
    addi r5, r1, 0xbc
    bl PSMTXMultVec
    mr r4, r28
    addi r3, r1, 0x74
    addi r5, r1, 0xc8
    bl PSMTXMultVec
    lbz r0, 0x6e(r20)
    cmpwi r0, 0x1
    beq L_80065CA8
    bge L_80065C90
    cmpwi r0, 0x0
    bge L_80065C9C
    b L_80065CC0
L_80065C90:
    cmpwi r0, 0x3
    bge L_80065CC0
    b L_80065CB4
L_80065C9C:
    li r27, 0x4
    li r26, 0x5
    b L_80065CC8
L_80065CA8:
    li r27, 0x1
    li r26, 0x1
    b L_80065CC8
L_80065CB4:
    li r27, 0x5
    li r26, 0x4
    b L_80065CC8
L_80065CC0:
    li r27, 0x4
    li r26, 0x5
L_80065CC8:
    lhz r0, 0x6c(r20)
    rlwinm. r0, r0, 0, 17, 17
    beq L_80065D20
    lfs f27, 0xa8(r1)
    lfs f0, 0xc0(r1)
    lfs f28, 0xa4(r1)
    fsubs f1, f0, f27
    bl __cvt_fp2unsigned
    lfs f0, 0x0(r15)
    mr r16, r3
    fsubs f1, f0, f28
    bl __cvt_fp2unsigned
    fmr f1, f27
    mr r17, r3
    bl __cvt_fp2unsigned
    fmr f1, f28
    mr r18, r3
    bl __cvt_fp2unsigned
    mr r4, r18
    mr r5, r17
    mr r6, r16
    bl GXSetScissor
L_80065D20:
    lhz r0, 0x6c(r20)
    clrlwi. r0, r0, 31
    beq L_80065E30
    li r3, 0x0
    li r4, 0x4
    bl GXSetTevOp
    mr r4, r27
    mr r5, r26
    li r3, 0x1
    li r6, 0x0
    bl GXSetBlendMode
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lfs f4, 0xdc(r1)
    lis r3, 0xcc01
    lfs f0, 0xd8(r1)
    lfs f25, 0xd4(r1)
    stfs f25, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f4, -0x8000(r3)
    lwz r0, 0x0(r22)
    stw r0, -0x8000(r3)
    lwz r4, 0x48(r21)
    lfs f0, 0x4(r4)
    lfs f4, 0x0(r4)
    stfs f4, -0x8000(r3)
    stfs f0, -0x8000(r3)
    lfs f4, 0xe8(r1)
    lfs f0, 0xe4(r1)
    lfs f25, 0x0(r30)
    stfs f25, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f4, -0x8000(r3)
    lwz r0, 0x4(r22)
    stw r0, -0x8000(r3)
    lwz r4, 0x48(r21)
    lfs f0, 0x10(r4)
    lfs f4, 0xc(r4)
    stfs f4, -0x8000(r3)
    stfs f0, -0x8000(r3)
    lfs f4, 0xf4(r1)
    lfs f0, 0xf0(r1)
    lfs f25, 0x0(r29)
    stfs f25, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f4, -0x8000(r3)
    lwz r0, 0x8(r22)
    stw r0, -0x8000(r3)
    lwz r4, 0x48(r21)
    lfs f0, 0x1c(r4)
    lfs f4, 0x18(r4)
    stfs f4, -0x8000(r3)
    stfs f0, -0x8000(r3)
    lfs f4, 0x100(r1)
    lfs f0, 0xfc(r1)
    lfs f25, 0x0(r28)
    stfs f25, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f4, -0x8000(r3)
    lwz r0, 0xc(r22)
    stw r0, -0x8000(r3)
    lwz r4, 0x48(r21)
    lfs f0, 0x28(r4)
    lfs f4, 0x24(r4)
    stfs f4, -0x8000(r3)
    stfs f0, -0x8000(r3)
L_80065E30:
    lhz r0, 0x6c(r20)
    rlwinm. r0, r0, 0, 24, 24
    beq L_80065E64
    lhz r0, 0x50(r20)
    cmplwi r0, 0xffff
    beq L_80065E64
    mr r3, r20
    mr r4, r22
    addi r5, r1, 0x74
    bl fn_80062B54
    addi r3, r1, 0x74
    li r4, 0x0
    bl GXLoadPosMtxImm
L_80065E64:
    lhz r0, 0x6c(r20)
    rlwinm. r0, r0, 0, 29, 29
    beq L_80065FB0
    lhz r3, 0x0(r23)
    clrlwi r0, r3, 16
    cmplwi r0, 0xffff
    beq L_80065FB0
    li r4, 0x0
    bl fn_800A1694
    lhz r3, 0x6c(r20)
    rlwinm. r0, r3, 0, 26, 26
    beq L_80065E9C
    li r4, 0x1
    b L_80065EB0
L_80065E9C:
    rlwinm. r0, r3, 0, 20, 20
    beq L_80065EAC
    li r4, 0x2
    b L_80065EB0
L_80065EAC:
    li r4, 0x3
L_80065EB0:
    li r3, 0x0
    bl GXSetTevOp
    mr r4, r27
    mr r5, r26
    li r3, 0x1
    li r6, 0x0
    bl GXSetBlendMode
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lfs f4, 0xdc(r1)
    lis r3, 0xcc01
    lfs f0, 0xd8(r1)
    lfs f25, 0xd4(r1)
    stfs f25, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f4, -0x8000(r3)
    lwz r0, 0x0(r22)
    stw r0, -0x8000(r3)
    lwz r4, 0x4c(r21)
    lfs f0, 0x4(r4)
    lfs f4, 0x0(r4)
    stfs f4, -0x8000(r3)
    stfs f0, -0x8000(r3)
    lfs f4, 0xe8(r1)
    lfs f0, 0xe4(r1)
    lfs f25, 0x0(r30)
    stfs f25, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f4, -0x8000(r3)
    lwz r0, 0x4(r22)
    stw r0, -0x8000(r3)
    lwz r4, 0x4c(r21)
    lfs f0, 0x10(r4)
    lfs f4, 0xc(r4)
    stfs f4, -0x8000(r3)
    stfs f0, -0x8000(r3)
    lfs f4, 0xf4(r1)
    lfs f0, 0xf0(r1)
    lfs f25, 0x0(r29)
    stfs f25, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f4, -0x8000(r3)
    lwz r0, 0x8(r22)
    stw r0, -0x8000(r3)
    lwz r4, 0x4c(r21)
    lfs f0, 0x1c(r4)
    lfs f4, 0x18(r4)
    stfs f4, -0x8000(r3)
    stfs f0, -0x8000(r3)
    lfs f4, 0x100(r1)
    lfs f0, 0xfc(r1)
    lfs f25, 0x0(r28)
    stfs f25, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f4, -0x8000(r3)
    lwz r0, 0xc(r22)
    stw r0, -0x8000(r3)
    lwz r4, 0x4c(r21)
    lfs f0, 0x28(r4)
    lfs f4, 0x24(r4)
    stfs f4, -0x8000(r3)
    stfs f0, -0x8000(r3)
L_80065FB0:
    lhz r3, 0x6c(r20)
    rlwinm. r0, r3, 0, 28, 28
    beq L_800660D4
    lwz r0, 0x58(r21)
    cmplwi r0, 0x0
    beq L_800660D4
    rlwinm. r0, r3, 0, 25, 25
    beq L_80065FD8
    li r4, 0x1
    b L_80065FEC
L_80065FD8:
    rlwinm. r0, r3, 0, 19, 19
    beq L_80065FE8
    li r4, 0x2
    b L_80065FEC
L_80065FE8:
    li r4, 0x3
L_80065FEC:
    li r3, 0x0
    bl GXSetTevOp
    lha r3, 0x5c(r20)
    lis r0, 0x4330
    stw r0, 0x108(r1)
    xoris r3, r3, 0x8000
    lfd f0, lbl_802F4190(r2)
    stw r3, 0x10c(r1)
    lfs f25, lbl_802F4158(r2)
    lfd f4, 0x108(r1)
    stw r0, 0x110(r1)
    fsubs f4, f4, f0
    stw r0, 0x118(r1)
    stfs f4, 0x44(r1)
    lha r0, 0x5e(r20)
    xoris r0, r0, 0x8000
    stfs f25, 0x4c(r1)
    stw r0, 0x114(r1)
    lfd f4, 0x110(r1)
    fsubs f4, f4, f0
    stfs f4, 0x48(r1)
    lha r0, 0x66(r20)
    xoris r0, r0, 0x8000
    stw r0, 0x11c(r1)
    lfd f4, 0x118(r1)
    fsubs f0, f4, f0
    stfs f0, 0x54(r1)
    lwz r0, 0x5c(r21)
    stw r0, 0x64(r1)
    stw r0, 0x60(r1)
    stw r0, 0x5c(r1)
    stw r0, 0x58(r1)
    lhz r0, 0x6c(r20)
    andi. r0, r0, 0x1040
    beq L_8006608C
    lbz r0, 0x3(r22)
    stb r0, 0x67(r1)
    stb r0, 0x63(r1)
    stb r0, 0x5f(r1)
    stb r0, 0x5b(r1)
L_8006608C:
    li r3, 0x0
    sth r3, 0x70(r1)
    lhz r0, 0x6a(r20)
    clrlwi. r0, r0, 31
    beq L_800660AC
    clrlwi r0, r3, 16
    ori r0, r0, 0x2
    sth r0, 0x70(r1)
L_800660AC:
    lhz r0, 0x6a(r20)
    rlwinm. r0, r0, 0, 27, 27
    beq L_800660C4
    lhz r0, 0x70(r1)
    ori r0, r0, 0x1
    sth r0, 0x70(r1)
L_800660C4:
    lwz r4, 0x58(r21)
    addi r3, r1, 0x44
    crclr 6
    bl fn_8004B0A0
L_800660D4:
    lhz r7, 0x4c(r20)
    clrlwi. r0, r7, 16
    beq L_8006618C
    addi r3, r20, 0x70
    addi r4, r21, 0x64
    addi r5, r22, 0x2c
    addi r6, r23, 0xc
    addi r8, r1, 0x74
    bl fn_800656E4
    lhz r0, 0x56(r21)
    rlwinm. r0, r0, 0, 30, 30
    beq L_80066118
    li r3, 0x0
    li r4, 0x1
    li r5, 0x1
    bl GXSetTevSwapMode
    b L_80066128
L_80066118:
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl GXSetTevSwapMode
L_80066128:
    addi r3, r1, 0x74
    li r4, 0x0
    bl GXLoadPosMtxImm
    lhz r0, 0x6c(r20)
    rlwinm. r0, r0, 0, 17, 17
    beq L_8006618C
    lfs f27, 0xa8(r1)
    lfs f0, 0xc0(r1)
    lfs f28, 0xa4(r1)
    fsubs f1, f0, f27
    bl __cvt_fp2unsigned
    lfs f0, 0x0(r15)
    mr r17, r3
    fsubs f1, f0, f28
    bl __cvt_fp2unsigned
    fmr f1, f27
    mr r16, r3
    bl __cvt_fp2unsigned
    fmr f1, f28
    mr r15, r3
    bl __cvt_fp2unsigned
    mr r4, r15
    mr r5, r16
    mr r6, r17
    bl GXSetScissor
L_8006618C:
    lhz r0, 0x6c(r20)
    rlwinm. r0, r0, 0, 16, 16
    beq L_800663B4
    li r3, 0x0
    li r4, 0x4
    bl GXSetTevOp
    mr r4, r27
    mr r5, r26
    li r3, 0x1
    li r6, 0x0
    bl GXSetBlendMode
    lbz r3, 0x6f(r20)
    li r4, 0x0
    bl GXSetLineWidth
    li r3, 0xa8
    li r4, 0x0
    li r5, 0x2
    bl GXBegin
    lfs f4, 0xdc(r1)
    lis r6, 0xcc01
    lfs f0, 0xd8(r1)
    li r3, 0xa8
    lfs f25, 0xd4(r1)
    li r4, 0x0
    li r5, 0x2
    stfs f25, -0x8000(r6)
    stfs f0, -0x8000(r6)
    stfs f4, -0x8000(r6)
    lwz r0, 0x0(r22)
    stw r0, -0x8000(r6)
    lwz r7, 0x4c(r21)
    lfs f0, 0x4(r7)
    lfs f4, 0x0(r7)
    stfs f4, -0x8000(r6)
    stfs f0, -0x8000(r6)
    lfs f4, 0xe8(r1)
    lfs f0, 0xe4(r1)
    lfs f25, 0x0(r30)
    stfs f25, -0x8000(r6)
    stfs f0, -0x8000(r6)
    stfs f4, -0x8000(r6)
    lwz r0, 0x4(r22)
    stw r0, -0x8000(r6)
    lwz r7, 0x4c(r21)
    lfs f0, 0x10(r7)
    lfs f4, 0xc(r7)
    stfs f4, -0x8000(r6)
    stfs f0, -0x8000(r6)
    bl GXBegin
    lfs f4, 0xe8(r1)
    lis r6, 0xcc01
    lfs f0, 0xe4(r1)
    li r3, 0xa8
    lfs f25, 0x0(r30)
    li r4, 0x0
    li r5, 0x2
    stfs f25, -0x8000(r6)
    stfs f0, -0x8000(r6)
    stfs f4, -0x8000(r6)
    lwz r0, 0x4(r22)
    stw r0, -0x8000(r6)
    lwz r7, 0x4c(r21)
    lfs f0, 0x10(r7)
    lfs f4, 0xc(r7)
    stfs f4, -0x8000(r6)
    stfs f0, -0x8000(r6)
    lfs f4, 0x100(r1)
    lfs f0, 0xfc(r1)
    lfs f25, 0x0(r28)
    stfs f25, -0x8000(r6)
    stfs f0, -0x8000(r6)
    stfs f4, -0x8000(r6)
    lwz r0, 0xc(r22)
    stw r0, -0x8000(r6)
    lwz r7, 0x4c(r21)
    lfs f0, 0x28(r7)
    lfs f4, 0x24(r7)
    stfs f4, -0x8000(r6)
    stfs f0, -0x8000(r6)
    bl GXBegin
    lfs f4, 0x100(r1)
    lis r6, 0xcc01
    lfs f0, 0xfc(r1)
    li r3, 0xa8
    lfs f25, 0x0(r28)
    li r4, 0x0
    li r5, 0x2
    stfs f25, -0x8000(r6)
    stfs f0, -0x8000(r6)
    stfs f4, -0x8000(r6)
    lwz r0, 0xc(r22)
    stw r0, -0x8000(r6)
    lwz r7, 0x4c(r21)
    lfs f0, 0x28(r7)
    lfs f4, 0x24(r7)
    stfs f4, -0x8000(r6)
    stfs f0, -0x8000(r6)
    lfs f4, 0xf4(r1)
    lfs f0, 0xf0(r1)
    lfs f25, 0x0(r29)
    stfs f25, -0x8000(r6)
    stfs f0, -0x8000(r6)
    stfs f4, -0x8000(r6)
    lwz r0, 0x8(r22)
    stw r0, -0x8000(r6)
    lwz r7, 0x4c(r21)
    lfs f0, 0x1c(r7)
    lfs f4, 0x18(r7)
    stfs f4, -0x8000(r6)
    stfs f0, -0x8000(r6)
    bl GXBegin
    lfs f4, 0xf4(r1)
    lis r3, 0xcc01
    lfs f0, 0xf0(r1)
    lfs f25, 0x0(r29)
    stfs f25, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f4, -0x8000(r3)
    lwz r0, 0x8(r22)
    stw r0, -0x8000(r3)
    lwz r4, 0x4c(r21)
    lfs f0, 0x4(r4)
    lfs f4, 0x18(r4)
    stfs f4, -0x8000(r3)
    stfs f0, -0x8000(r3)
    lfs f4, 0xdc(r1)
    lfs f0, 0xd8(r1)
    lfs f25, 0xd4(r1)
    stfs f25, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f4, -0x8000(r3)
    lwz r0, 0x0(r22)
    stw r0, -0x8000(r3)
    lwz r4, 0x4c(r21)
    lfs f0, 0x4(r4)
    lfs f4, 0x0(r4)
    stfs f4, -0x8000(r3)
    stfs f0, -0x8000(r3)
L_800663B4:
    lhz r0, 0x56(r21)
    rlwinm. r0, r0, 0, 29, 29
    beq L_800664C0
    lwz r0, lbl_802F4150(r2)
    li r3, 0x1
    li r4, 0x5
    li r5, 0x4
    stw r0, 0x8(r1)
    li r6, 0x0
    bl GXSetBlendMode
    li r3, 0x0
    li r4, 0x0
    bl GXSetTevOp
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lfs f4, 0xdc(r1)
    lis r3, 0xcc01
    lfs f0, 0xd8(r1)
    lfs f25, 0xd4(r1)
    lwz r0, 0x8(r1)
    stfs f25, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f4, -0x8000(r3)
    stw r0, -0x8000(r3)
    lwz r4, 0x48(r21)
    lfs f0, 0x4(r4)
    lfs f4, 0x0(r4)
    stfs f4, -0x8000(r3)
    stfs f0, -0x8000(r3)
    lfs f4, 0xe8(r1)
    lfs f0, 0xe4(r1)
    lfs f25, 0x0(r30)
    stfs f25, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f4, -0x8000(r3)
    stw r0, -0x8000(r3)
    lwz r4, 0x48(r21)
    lfs f0, 0x10(r4)
    lfs f4, 0xc(r4)
    stfs f4, -0x8000(r3)
    stfs f0, -0x8000(r3)
    lfs f4, 0xf4(r1)
    lfs f0, 0xf0(r1)
    lfs f25, 0x0(r29)
    stfs f25, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f4, -0x8000(r3)
    stw r0, -0x8000(r3)
    lwz r4, 0x48(r21)
    lfs f0, 0x1c(r4)
    lfs f4, 0x18(r4)
    stfs f4, -0x8000(r3)
    stfs f0, -0x8000(r3)
    lfs f4, 0x100(r1)
    lfs f0, 0xfc(r1)
    lfs f25, 0x0(r28)
    stfs f25, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f4, -0x8000(r3)
    stw r0, -0x8000(r3)
    lwz r4, 0x48(r21)
    lfs f0, 0x28(r4)
    lfs f4, 0x24(r4)
    stfs f4, -0x8000(r3)
    stfs f0, -0x8000(r3)
L_800664C0:
    lhz r0, 0x6c(r20)
    rlwinm. r0, r0, 0, 30, 30
    beq L_8006660C
    lhz r3, 0x4e(r20)
    clrlwi r0, r3, 16
    cmplwi r0, 0xffff
    beq L_8006660C
    li r4, 0x0
    bl fn_800A1694
    lhz r3, 0x6c(r20)
    rlwinm. r0, r3, 0, 27, 27
    beq L_800664F8
    li r4, 0x1
    b L_8006650C
L_800664F8:
    rlwinm. r0, r3, 0, 21, 21
    beq L_80066508
    li r4, 0x2
    b L_8006650C
L_80066508:
    li r4, 0x3
L_8006650C:
    li r3, 0x0
    bl GXSetTevOp
    mr r4, r27
    mr r5, r26
    li r3, 0x1
    li r6, 0x0
    bl GXSetBlendMode
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lfs f4, 0xdc(r1)
    lis r3, 0xcc01
    lfs f0, 0xd8(r1)
    lfs f25, 0xd4(r1)
    stfs f25, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f4, -0x8000(r3)
    lwz r0, 0x0(r22)
    stw r0, -0x8000(r3)
    lwz r4, 0x48(r21)
    lfs f0, 0x4(r4)
    lfs f4, 0x0(r4)
    stfs f4, -0x8000(r3)
    stfs f0, -0x8000(r3)
    lfs f4, 0xe8(r1)
    lfs f0, 0xe4(r1)
    lfs f25, 0x0(r30)
    stfs f25, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f4, -0x8000(r3)
    lwz r0, 0x4(r22)
    stw r0, -0x8000(r3)
    lwz r4, 0x48(r21)
    lfs f0, 0x10(r4)
    lfs f4, 0xc(r4)
    stfs f4, -0x8000(r3)
    stfs f0, -0x8000(r3)
    lfs f4, 0xf4(r1)
    lfs f0, 0xf0(r1)
    lfs f25, 0x0(r29)
    stfs f25, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f4, -0x8000(r3)
    lwz r0, 0x8(r22)
    stw r0, -0x8000(r3)
    lwz r4, 0x48(r21)
    lfs f0, 0x1c(r4)
    lfs f4, 0x18(r4)
    stfs f4, -0x8000(r3)
    stfs f0, -0x8000(r3)
    lfs f4, 0x100(r1)
    lfs f0, 0xfc(r1)
    lfs f25, 0x0(r28)
    stfs f25, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f4, -0x8000(r3)
    lwz r0, 0xc(r22)
    stw r0, -0x8000(r3)
    lwz r4, 0x48(r21)
    lfs f0, 0x28(r4)
    lfs f4, 0x24(r4)
    stfs f4, -0x8000(r3)
    stfs f0, -0x8000(r3)
L_8006660C:
    lhz r0, 0x56(r21)
    rlwinm. r0, r0, 0, 30, 30
    beq L_80066628
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl GXSetTevSwapMode
L_80066628:
    lhz r0, 0x6c(r20)
    rlwinm. r0, r0, 0, 17, 17
    beq L_80066648
    li r3, 0x0
    li r4, 0x0
    li r5, 0x280
    li r6, 0x1e0
    bl GXSetScissor
L_80066648:
    lhz r0, 0x4c(r20)
    clrlwi. r4, r0, 16
    beq L_80066678
    mulli r3, r4, 0x64
    add r25, r25, r4
    mulli r0, r4, 0x2c
    add r21, r21, r3
    mulli r3, r4, 0xc
    add r22, r22, r0
    mulli r0, r4, 0x70
    add r23, r23, r3
    add r20, r20, r0
L_80066678:
    addi r25, r25, 0x1
    addi r20, r20, 0x70
    addi r21, r21, 0x64
    addi r22, r22, 0x2c
    addi r23, r23, 0xc
L_8006668C:
    clrlwi r0, r19, 16
    cmplw r25, r0
    blt L_800657AC
    psq_l f31, 0x288(r1), 0, 0
    lfd f31, 0x280(r1)
    psq_l f30, 0x278(r1), 0, 0
    lfd f30, 0x270(r1)
    psq_l f29, 0x268(r1), 0, 0
    lfd f29, 0x260(r1)
    psq_l f28, 0x258(r1), 0, 0
    lfd f28, 0x250(r1)
    psq_l f27, 0x248(r1), 0, 0
    lfd f27, 0x240(r1)
    psq_l f26, 0x238(r1), 0, 0
    lfd f26, 0x230(r1)
    psq_l f25, 0x228(r1), 0, 0
    lfd f25, 0x220(r1)
    psq_l f24, 0x218(r1), 0, 0
    lfd f24, 0x210(r1)
    psq_l f23, 0x208(r1), 0, 0
    lfd f23, 0x200(r1)
    psq_l f22, 0x1f8(r1), 0, 0
    lfd f22, 0x1f0(r1)
    psq_l f21, 0x1e8(r1), 0, 0
    lfd f21, 0x1e0(r1)
    psq_l f20, 0x1d8(r1), 0, 0
    lfd f20, 0x1d0(r1)
    psq_l f19, 0x1c8(r1), 0, 0
    lfd f19, 0x1c0(r1)
    psq_l f18, 0x1b8(r1), 0, 0
    lfd f18, 0x1b0(r1)
    psq_l f17, 0x1a8(r1), 0, 0
    lfd f17, 0x1a0(r1)
    psq_l f16, 0x198(r1), 0, 0
    lfd f16, 0x190(r1)
    psq_l f15, 0x188(r1), 0, 0
    lfd f15, 0x180(r1)
    psq_l f14, 0x178(r1), 0, 0
    lfd f14, 0x170(r1)
    lmw r15, 0x12c(r1)
    lwz r0, 0x294(r1)
    mtlr r0
    addi r1, r1, 0x290
    blr
}


static inline u8 *CardEntry(u8 arg0, u16 arg1)
{
    u8 *entry;

    if (arg0 >= 2U || arg1 >= 0x12CU) {
        entry = 0;
    } else {
        entry = lbl_80261370 + arg0 * 0x1770 + arg1 * 0x14;
    }
    return entry;
}

static inline BOOL CardHasFlag(u8 arg0, u16 arg1, s32 arg2)
{
    u8 *entry = CardEntry(arg0, arg1);

    if (entry == 0 || fn_80068E84(arg1) == 0) {
        return 0;
    }
    switch (arg2) {
    case 0:
        if (*(u16 *)(entry + 0x10) & 0x1000) {
            return 1;
        }
        break;
    case 1:
        if (*(u16 *)(entry + 0x10) & 0x2000) {
            return 1;
        }
        break;
    case 2:
        if (*(u16 *)(entry + 0x10) & 0x4000) {
            return 1;
        }
        break;
    case 3:
        if (*(u16 *)(entry + 0x10) & 0x8000) {
            return 1;
        }
        break;
    }
    return 0;
}

static inline s32 CardCount(u8 arg0, u16 arg1)
{
    u8 *entry = CardEntry(arg0, arg1);

    if (fn_80068E84(arg1) != 0) {
        return *(s32 *)(entry + 0xC);
    }
    return 0;
}

extern u16 fn_800D5A48(u16, s32);

void fn_8006673C(u8 arg0, u16 arg1, s32 arg2)
{
    u8 *entry = CardEntry(arg0, arg1);
    s32 n;

    if (entry == 0 || fn_80068E84(arg1) == 0) {
        return;
    }
    if (CardHasFlag(arg0, arg1, arg2)) {
        return;
    }
    n = CardCount(arg0, arg1);
    switch (arg2) {
    case 0:
        if (n >= fn_800D5A48(arg1, 0)) {
            *(u16 *)(entry + 0x10) |= 0x1000;
        }
        break;
    case 1:
        if (n >= fn_800D5A48(arg1, 1)) {
            *(u16 *)(entry + 0x10) |= 0x2000;
        }
        break;
    case 2:
        if (n >= fn_800D5A48(arg1, 2)) {
            *(u16 *)(entry + 0x10) |= 0x4000;
        }
        break;
    case 3:
        if (n >= fn_800D5A48(arg1, 3)) {
            *(u16 *)(entry + 0x10) |= 0x8000;
        }
        break;
    }
}

BOOL fn_800669B4(u8 arg0, u16 arg1, s32 arg2)
{
    u8 *entry;

    if (arg0 >= 2U || arg1 >= 0x12CU) {
        entry = 0;
    } else {
        entry = lbl_80261370 + arg0 * 0x1770 + arg1 * 0x14;
    }

    if (entry == 0 || fn_80068E84(arg1) == 0) {
        return 0;
    }
    switch (arg2) {
    case 0:
        if (*(u16 *)(entry + 0x10) & 0x1000) {
            return 1;
        }
        break;
    case 1:
        if (*(u16 *)(entry + 0x10) & 0x2000) {
            return 1;
        }
        break;
    case 2:
        if (*(u16 *)(entry + 0x10) & 0x4000) {
            return 1;
        }
        break;
    case 3:
        if (*(u16 *)(entry + 0x10) & 0x8000) {
            return 1;
        }
        break;
    }
    return 0;
}

s16 fn_80066AB8(u8 arg0, u16 arg1)
{
    u8 *entry;

    if (arg0 >= 2U || arg1 >= 0x12CU) {
        entry = 0;
    } else {
        entry = lbl_80261370 + arg0 * 0x1770 + arg1 * 0x14;
    }

    if (fn_80068E84(arg1) == 0 || entry == 0) {
        return 0;
    }
    return (s16)*(u16 *)(entry + 0xA);
}

BOOL fn_80066B3C(u8 arg0, u16 arg1)
{
    if (fn_8006904C(arg0, arg1, fn_8006F584(arg0)) > 0) {
        return 1;
    }
    return 0;
}

s32 fn_80066B94(u8 arg0, u16 arg1)
{
    u8 *entry;

    if (arg0 >= 2U || arg1 >= 0x12CU) {
        entry = 0;
    } else {
        entry = lbl_80261370 + arg0 * 0x1770 + arg1 * 0x14;
    }

    if (fn_80068E84(arg1) == 0) {
        return 0;
    }
    return *(s32 *)(entry + 0xC);
}

s32 fn_80066C0C(u8 arg0, u16 arg1, s32 arg2)
{
    u8 *entry;
    s32 old;

    if (arg0 >= 2U || arg1 >= 0x12CU) {
        entry = 0;
    } else {
        entry = lbl_80261370 + arg0 * 0x1770 + arg1 * 0x14;
    }

    old = *(s32 *)(entry + 0xC);
    if (fn_80068E84(arg1) == 0) {
        return 0;
    }
    *(s32 *)(entry + 0xC) += arg2;
    if (*(s32 *)(entry + 0xC) < 0) {
        *(s32 *)(entry + 0xC) = 0;
    } else if (*(s32 *)(entry + 0xC) > 99999) {
        *(s32 *)(entry + 0xC) = 99999;
    }
    return *(s32 *)(entry + 0xC) - old;
}


u16 fn_80066CD8(u8 arg0, u16 arg1)
{
    s16 *st;
    u8 *cd;

    if (arg0 >= 2U) {
        st = 0;
    } else {
        st = (s16 *)(lbl_80261338 + arg0 * 0x1C);
    }
    cd = fn_80068F64(arg1);
    if (fn_80068E84(arg1) == 0) {
        return 0xFFFF;
    }
    if (fn_80068BFC(arg1) == 0) {
        return 10;
    }
    if (st[0] <= 1) {
        return 11;
    }
    if (fn_8006727C(arg0, arg1, -1) != -1) {
        return 0xFFFF;
    }
    fn_8006F5E4(arg0, *(u16 *)(cd + 0xE6) * 2 / 3);
    return 0;
}

u16 fn_80066DE0(u8 arg0, u16 arg1)
{
    u8 *entry;
    u8 *cd;

    if (arg0 >= 2U || arg1 >= 0x12CU) {
        entry = 0;
    } else {
        entry = lbl_80261370 + arg0 * 0x1770 + arg1 * 0x14;
    }
    cd = fn_80068F64(arg1);
    if (fn_80068E84(arg1) == 0) {
        return 0xFFFF;
    }
    if (fn_80068BFC(arg1) == 0) {
        return 7;
    }
    if (*(u16 *)(entry + 0xA) >= 30) {
        return 8;
    }
    if (*(u16 *)(cd + 0xE6) > fn_8006F5AC(arg0)) {
        return 9;
    }
    if (fn_8006727C(arg0, arg1, 1) != 1) {
        return 0xFFFF;
    }
    fn_8006F5E4(arg0, -*(u16 *)(cd + 0xE6));
    return 0;
}

u16 fn_80066F04(u8 arg0, u16 arg1)
{
    u8 *entry;
    u8 *cd;
    u8 *ent2;
    s32 temp;

    if (arg1 >= 0x12CU) {
        entry = 0;
    } else {
        entry = lbl_80261370 + arg1 * 0x14;
    }
    cd = *(u8 **)entry;
    if (fn_80068E84(arg1) == 0) {
        return 0xFFFF;
    }
    if (fn_80068B30(arg1) == 0) {
        return 4;
    }
    if (*(u16 *)(entry + 0xA) >= 30U) {
        return 5;
    }
    if (*(s32 *)(entry + 0xC) < *(u16 *)(cd + 0xE4)) {
        return 6;
    }
    if (fn_8006727C(arg0, arg1, 1) != 1) {
        return 0xFFFF;
    }
    temp = -*(u16 *)(cd + 0xE4);
    if (arg0 >= 2U || arg1 >= 0x12CU) {
        ent2 = 0;
    } else {
        ent2 = lbl_80261370 + arg0 * 0x1770 + arg1 * 0x14;
    }
    if (fn_80068E84(arg1) != 0) {
        *(s32 *)(ent2 + 0xC) += temp;
        if (*(s32 *)(ent2 + 0xC) < 0) {
            *(s32 *)(ent2 + 0xC) = 0;
        } else if (*(s32 *)(ent2 + 0xC) > 99999) {
            *(s32 *)(ent2 + 0xC) = 99999;
        }
    }
    return 0;
}

typedef struct Ent14 {
    u8 *unk0;
    u8 pad4[6];
    u16 unkA;
    s32 unkC;
    u8 pad10[4];
} Ent14;

static inline s32 SwapCard(u8 arg0, u16 a, u16 b)
{
    u8 *base;
    Ent14 *e;

    if (arg0 >= 2U) {
        base = 0;
    } else {
        base = lbl_80261370 + arg0 * 0x1770;
    }
    if (fn_80068E84(a) == 0 || fn_80068E84(b) == 0) {
        return 0xFFFF;
    }
    if ((e = &((Ent14 *)base)[a])->unkA == 0) {
        return 1;
    }
    if ((e = &((Ent14 *)base)[b])->unkA >= 30) {
        return 2;
    }
    fn_8006727C(arg0, b, 1);
    fn_8006727C(arg0, a, -1);
    return 0;
}

/* NONMATCHING: regswap: entry r27 vs orig r28, SwapCard base r28 vs orig r27 */
static inline u8 *GetEntry(u16 arg1)
{
    if (arg1 >= 0x12CU) {
        return 0;
    }
    return lbl_80261370 + arg1 * 0x14;
}

static inline s32 SwapCardP(u8 arg0, u16 a, u16 *xp)
{
    u8 *base;
    u16 b = xp[0];
    Ent14 *e;

    if (arg0 >= 2U) {
        base = 0;
    } else {
        base = lbl_80261370 + arg0 * 0x1770;
    }
    if (fn_80068E84(a) == 0 || fn_80068E84(b) == 0) {
        return 0xFFFF;
    }
    if ((e = &((Ent14 *)base)[a])->unkA == 0) {
        return 1;
    }
    if ((e = &((Ent14 *)base)[b])->unkA >= 30) {
        return 2;
    }
    fn_8006727C(arg0, b, 1);
    fn_8006727C(arg0, a, -1);
    return 0;
}

u16 fn_80067080(u8 arg0, u16 arg1, u16 arg2)
{
    u8 *entry;
    u16 *x;

    entry = GetEntry(arg1);
    x = (u16 *)(*(u8 **)entry + 0x90 + arg2 * 4);
    if (fn_80068E84(arg1) == 0 || fn_80068E84(x[0]) == 0) {
        return 0xFFFF;
    }
    if (*(s32 *)(entry + 0xC) < x[1]) {
        return 3;
    }
    if (SwapCardP(arg0, arg1, x) != 0) {
        return 0xFFFF;
    }
    fn_80066C0C(arg0, arg1, -x[1]);
    return 0;
}



static inline void StatAttr(u8 arg0, s32 arg1, s16 *arg2)
{
    switch (arg0) {
    case 0:
        arg2[1] += arg1;
        return;
    case 1:
        arg2[2] += arg1;
        return;
    case 3:
        arg2[3] += arg1;
        return;
    case 2:
        arg2[4] += arg1;
        return;
    case 4:
        arg2[5] += arg1;
        return;
    case 5:
        arg2[6] += arg1;
        return;
    }
}

static inline void StatType(u8 arg0, s32 arg1, s16 *arg2)
{
    switch (arg0) {
    case 0:
        arg2[7] += arg1;
        return;
    case 1:
        arg2[8] += arg1;
        return;
    case 2:
        arg2[9] += arg1;
        return;
    case 3:
        arg2[10] += arg1;
        return;
    case 4:
        arg2[11] += arg1;
        return;
    }
}

static inline void StatRecalc(u8 arg0)
{
    s16 *st;
    u8 *entry;
    s32 i;
    s32 n;
    u8 *cd;

    if (arg0 >= 2U) {
        entry = 0;
    } else {
        entry = lbl_80261370 + arg0 * 0x1770;
    }
    if (arg0 >= 2U) {
        st = 0;
    } else {
        st = (s16 *)(lbl_80261338 + arg0 * 0x1C);
    }
    memset(st, 0, 0x1C);
    for (i = 0; i < 300; i++, entry += 0x14) {
        if (fn_80068E84(i) != 0 && (n = (s16)*(u16 *)(entry + 0xA)) != 0) {
            cd = *(u8 **)entry;
            st[0] += n;
            StatAttr(cd[0xDD], n, st);
            StatType(cd[0x111], n, st);
            {
                u16 fl = *(u16 *)(entry + 0x10);
                if (fl & 1) {
                    st[0xC] += n;
                }
                if (fl & 2) {
                    st[0xD] += n;
                }
            }
        }
    }
}

extern void fn_80069C78(u8, u16, u16);
extern void fn_8006A1CC(u8, u16);

/* NONMATCHING: regswap: orig entry r31 / st+k r30 / arg0 r27; here arg0 takes r31 (rotation) */
s32 fn_8006727C(u8 arg0, u16 arg1, s32 arg2)
{
    u8 *entry;
    s16 *st;
    u16 c;
    s32 k;
    u16 j;
    s32 delta;

    entry = CardEntry(arg0, arg1);
    delta = arg2;
    if (arg0 >= 2U) {
        st = 0;
    } else {
        st = (s16 *)(lbl_80261338 + arg0 * 0x1C);
    }
    if (fn_80068E84(arg1) == 0) {
        return 0;
    }
    c = *(u16 *)(entry + 0xA);
    if (c + delta > 30) {
        delta = 30 - c;
    } else if (c + delta < 0) {
        delta = -c;
    } else if (st[0] + delta < 1) {
        delta = 1 - st[0];
    }
    if (delta == 0) {
        return 0;
    }
    if (!(*(u16 *)(entry + 0x10) & 2)) {
        *(u16 *)(entry + 0x10) |= 1;
    }
    *(u16 *)(entry + 0x10) |= 2;
    *(u16 *)(entry + 0xA) += delta;
    if (delta < 0) {
        for (j = 0; j < 8; j++) {
            k = fn_8006904C(arg0, arg1, j);
            if (*(u16 *)(entry + 0xA) < k) {
                k -= *(u16 *)(entry + 0xA);
                while (k-- != 0) {
                    fn_80069C78(arg0, j, arg1);
                }
                fn_8006A1CC(arg0, j);
            }
        }
    }
    StatRecalc(arg0);
    return delta;
}



u32 fn_800675E8(u32 arg0, s32 arg1, s16 *arg2)
{
    u16 flags = (u16)arg0;

    if (arg0 & 1) {
        arg2[0xC] += arg1;
    }
    if (flags & 2) {
        arg2[0xD] += arg1;
    }
    return arg0;
}

void fn_80067618(u8 arg0, s32 arg1, s16 *arg2)
{
    switch (arg0) {
    case 0:
        arg2[7] += arg1;
        return;
    case 1:
        arg2[8] += arg1;
        return;
    case 2:
        arg2[9] += arg1;
        return;
    case 3:
        arg2[10] += arg1;
        return;
    case 4:
        arg2[11] += arg1;
        return;
    }
}

void fn_80067698(u8 arg0, s32 arg1, s16 *arg2)
{
    switch (arg0) {
    case 0:
        arg2[1] += arg1;
        return;
    case 1:
        arg2[2] += arg1;
        return;
    case 3:
        arg2[3] += arg1;
        return;
    case 2:
        arg2[4] += arg1;
        return;
    case 4:
        arg2[5] += arg1;
        return;
    case 5:
        arg2[6] += arg1;
        return;
    }
}

void fn_80067730(u8 arg0)
{
    s16 *st;
    u8 *entry;
    s32 i;
    s32 n;
    u8 *cd;

    if (arg0 >= 2U) {
        entry = 0;
    } else {
        entry = lbl_80261370 + arg0 * 0x1770;
    }
    if (arg0 >= 2U) {
        st = 0;
    } else {
        st = (s16 *)(lbl_80261338 + arg0 * 0x1C);
    }
    memset(st, 0, 0x1C);
    for (i = 0; i < 300; i++, entry += 0x14) {
        if (fn_80068E84(i) != 0 && (n = (s16)*(u16 *)(entry + 0xA)) != 0) {
            cd = *(u8 **)entry;
            st[0] += n;
            fn_80067698(cd[0xDD], n, st);
            fn_80067618(cd[0x111], n, st);
            {
                u16 fl = *(u16 *)(entry + 0x10);
                if (fl & 1) {
                    st[0xC] += n;
                }
                if (fl & 2) {
                    st[0xD] += n;
                }
            }
        }
    }
}

void fn_80067940(u8 arg0)
{
    s32 i;

    fn_80067730(arg0);
    for (i = 0; i < 8; i++) {
        fn_8006A1CC(arg0, i);
    }
}
