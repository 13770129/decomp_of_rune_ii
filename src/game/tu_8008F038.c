#include "types.h"

struct Spark_8008F038;
struct Link_8008F038;
struct Trail_8008F038;
struct Slot_8008F038;
struct Emit_8008F038;
s32 lbl_802F28BC;
struct Emit_8008F038 *lbl_802F28B8;
struct Link_8008F038 *lbl_802F28B4;
struct Emit_8008F038 *lbl_802F28B0;
struct Link_8008F038 *lbl_802F28AC;
struct Slot_8008F038 *lbl_802F28A8;
struct Trail_8008F038 *lbl_802F28A4;
struct Trail_8008F038 *lbl_802F28A0;
struct Spark_8008F038 *lbl_802F289C;
struct Spark_8008F038 *lbl_802F2898;
s32 lbl_802F2894;
s32 lbl_802F2890;
extern s32 lbl_802F28C0;
typedef struct {
    f32 x, y, z;
} Vec;

typedef struct Spark_8008F038 {
    Vec pos;
    struct Obj_8008F038 *unkC;
    struct Spark_8008F038 *prev;
    struct Spark_8008F038 *next;
    f32 unk18;
} Spark_8008F038;

typedef struct Link_8008F038 {
    f32 mtx[3][4];
    u8 pad30[0x34 - 0x30];
    struct Link_8008F038 *prev;
    struct Link_8008F038 *next;
    struct Emit_8008F038 *unk3C;
    void *unk40;
    s32 unk44;
    u16 unk48;
    s16 unk4A;
    s16 unk4C;
    s16 unk4E;
    u8 pad50[0x56 - 0x50];
    s16 unk56;
    u8 pad58[0x68 - 0x58];
} Link_8008F038;


/* .rodata, in the original's order (file-scope objects, not local initializers) */
const s32 lbl_8015D4A8[17] = { 1, 1, 1, 1, 1, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
struct Emit_8008F038;
typedef struct Emit_8008F038 *(*EmitFn_8008F038)(struct Emit_8008F038 *, void *);
struct Emit_8008F038 *fn_80094D74(struct Emit_8008F038 *, f32 (*)[4]);
void fn_80094D70(void);
struct Emit_8008F038 *fn_80093F28(struct Emit_8008F038 *, void *);
struct Emit_8008F038 *fn_800939D4(struct Emit_8008F038 *, void *);
struct Emit_8008F038 *fn_80093668(struct Emit_8008F038 *, void *);
struct Emit_8008F038 *fn_80093018(struct Emit_8008F038 *, f32 (*)[4]);
struct Emit_8008F038 *fn_800928BC(struct Emit_8008F038 *, f32 (*)[4]);
typedef struct {
    EmitFn_8008F038 f[7];
} Fns_8008F038;
const Fns_8008F038 lbl_8015D4EC = { {
    (EmitFn_8008F038)fn_80094D74, (EmitFn_8008F038)fn_80094D70, fn_80093F28, fn_800939D4,
    fn_80093668, (EmitFn_8008F038)fn_80093018, (EmitFn_8008F038)fn_800928BC,
} };
__declspec(section ".rodata") Vec lbl_8015D508 = { 0.0f, 0.0f, -1.0f };
__declspec(section ".rodata") Vec lbl_8015D514 = { 0.0f, 0.0f, 0.0f };
__declspec(section ".rodata") Vec lbl_8015D520 = { 0.0f, 1.0f, 0.0f };
const Vec lbl_8015D52C = { 0.0f, 0.0f, 0.0f };
const Vec lbl_8015D538 = { 0.0f, 0.0f, -1.0f };
const Vec lbl_8015D544 = { 0.0f, 0.0f, 0.0f };
const Vec lbl_8015D550 = { 0.0f, 1.0f, 0.0f };
const s32 lbl_8015D55C[16] = { 0, 0, 0, 0, 1, 1, 1, 0, 3, 1, 1, 0, 1, 4, 5, 0 };

static void *lbl_8027DEC8[4];
static struct Emit_8008F038 *lbl_8027DED8[8];
static Spark_8008F038 lbl_8027DEF8;
static Spark_8008F038 lbl_8027DF14;
static Spark_8008F038 lbl_8027DF30;
static Vec lbl_8027DF4C;
static Link_8008F038 lbl_8027DF58[3];
static Link_8008F038 lbl_8027E090[3];
extern u8 fn_80006074(void *);
struct Link_8008F038;
extern struct Link_8008F038 *lbl_802F28AC;
struct Emit_8008F038;
extern void fn_80092730(struct Emit_8008F038 *);
extern void *memset(void *, int, unsigned long);
extern void *fn_800060A0(s32);

typedef struct {
    u8 r, g, b, a;
} GXColor;

typedef union {
    u8 u8;
    s8 s8;
    u16 u16;
    s16 s16;
    u32 u32;
    s32 s32;
    f32 f32;
} WGPipe;

#define GXFIFO (*(volatile WGPipe *)0xCC008000)

static inline void GXPosition3f32(f32 x, f32 y, f32 z) {
    GXFIFO.f32 = x;
    GXFIFO.f32 = y;
    GXFIFO.f32 = z;
}

static inline void GXEnd(void) {
}

extern void GXSetNumChans(s32);
extern void GXSetNumTexGens(s32);
extern void GXSetNumTevStages(s32);
extern void GXSetNumIndStages(s32);
extern void GXSetTevOp(s32, s32);
extern void GXSetTevOrder(s32, s32, s32, s32);
extern void GXSetBlendMode(s32, s32, s32, s32);
extern void GXSetLineWidth(s32, s32);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(s32, s32);
extern void GXSetVtxAttrFmt(s32, s32, s32, s32, s32);
extern void GXSetCullMode(s32);
extern void GXSetChanCtrl(s32, s32, s32, s32, s32, s32, s32);
extern void GXSetChanAmbColor(s32, GXColor);
extern void GXSetChanMatColor(s32, GXColor);
extern void GXLoadPosMtxImm(void *, s32);
extern void GXBegin(s32, s32, s32);
extern u8 *lbl_802F24C8;


typedef struct {
    Vec p0;
    Vec p1;
} Line_8008F038;

__declspec(section ".sdata2") GXColor lbl_802F4608 = { 0xFF, 0xFF, 0xFF, 0xFF };

void fn_8008F038(void) {
    GXColor amb = { 0xFF, 0xFF, 0xFF, 0xFF };
    GXColor mat = { 0x0C, 0x0C, 0x0C, 0xFF };
    s32 i;
    Line_8008F038 *l;

    if ((s32)lbl_8027DEC8[0] != 0) {
        GXSetNumChans(1);
        GXSetNumTexGens(0);
        GXSetNumTevStages(1);
        GXSetNumIndStages(0);
        GXSetTevOp(0, 4);
        GXSetTevOrder(0, 0xFF, 0xFF, 4);
        GXSetBlendMode(1, 1, 1, 0);
        GXSetLineWidth(0x10, 0);
        GXClearVtxDesc();
        GXSetVtxDesc(9, 1);
        GXSetVtxAttrFmt(0, 9, 1, 4, 0);
        GXSetCullMode(0);
        GXSetChanCtrl(4, 1, 0, 0, 0, 2, 2);
        GXSetChanAmbColor(4, amb);
        GXSetChanMatColor(4, mat);
        GXLoadPosMtxImm(lbl_802F24C8 + 0xB0, 0);
        GXBegin(0xA8, 0, 0x400);
        for (i = 0, l = (Line_8008F038 *)lbl_8027DEC8[2]; i < 0x200; i++, l++) {
            GXPosition3f32(l->p0.x, l->p0.y, l->p0.z);
            GXPosition3f32(l->p1.x, l->p1.y, l->p1.z);
        }
        GXEnd();
    }
}

static f32 _sdata2_anchor_3e8(void) {
    return 300000000.0f;
}

void fn_8008F1C4(void)
{
    lbl_8027DEC8[0] = 0;
    lbl_8027DEC8[1] = 0;
    fn_80006074(lbl_8027DEC8[2]);
    lbl_8027DEC8[2] = 0;
}

extern int rand(void);
extern void PSVECAdd(Vec *, Vec *, Vec *);

void fn_8008F20C(void) {
    Vec c;
    Vec d = { 10.0f, -500.0f, 20.0f };
    Line_8008F038 *l;
    s32 i;
    if ((s32)lbl_8027DEC8[1] == 0) {
        return;
    }
    switch ((s32)lbl_8027DEC8[0]) {
    case 0:
        break;
    default:
        return;
    }
    lbl_8027DEC8[0] = (void *)1;
    c = *(Vec *)(lbl_802F24C8 + 0xF0);
    for (i = 0, l = (Line_8008F038 *)lbl_8027DEC8[2]; i < 0x200; l++, i++) {
        l->p0.x = c.x + (f32)(rand() % 20000 - 10000);
        l->p0.y = c.y + (f32)(rand() % 20000 - 10000);
        l->p0.z = c.z + (f32)(rand() % 20000 - 10000);
        PSVECAdd(&l->p0, &d, &l->p1);
    }
}

void fn_8008F3BC(void)
{
    void *buf;

    buf = fn_800060A0(0x3000);
    lbl_8027DEC8[2] = buf;
    lbl_8027DEC8[1] = (void *)1;
    lbl_8027DEC8[0] = 0;
    memset(buf, 0, 0x3000);
}

typedef struct Node_8008F038 {
    u8 pad0[0x24];
    Vec pos;
    u8 pad30[0x6C - 0x30];
    struct Node_8008F038 *unk6C;
    struct Node_8008F038 *unk70;
    u8 pad74[0x84 - 0x74];
    struct Node_8008F038 *unk84;
} Node_8008F038;

Node_8008F038 *fn_8008F45C(Vec v, Node_8008F038 *n);

void fn_8008F408(Vec arg0, u8 *arg1) {
    if (arg1 != 0 && *(void **)(arg1 + 0x3C) != 0) {
        fn_8008F45C(arg0, *(void **)(arg1 + 0x3C));
    }
}

inline Node_8008F038 *fn_8008F45C(Vec v, Node_8008F038 *n) {
    Node_8008F038 *a = n->unk6C;
    Node_8008F038 *b = n->unk70;

    if (n->unk84) {
        n->unk84->pos = v;
    }
    if (a) {
        fn_8008F45C(v, a);
    }
    if (b) {
        fn_8008F45C(v, b);
    }
    return n;
}


typedef struct Trail_8008F038 {
    Vec pos;
    Vec unkC;
    GXColor color;
    s32 unk1C;
    struct Trail_8008F038 *unk20;
    struct Trail_8008F038 *unk24;
} Trail_8008F038;

typedef struct {
    u8 pad0[0x44];
    u8 *unk44;
    u8 pad48[0x90 - 0x48];
    u8 unk90;
    u8 pad91[0xA3 - 0x91];
    u8 unkA3;
    u8 unkA4;
} Skel_8008F038;

typedef struct {
    u8 pad0[0x30];
    Trail_8008F038 *unk30;
    u8 pad34[0x40 - 0x34];
    Skel_8008F038 *unk40;
    void *unk44;
    u16 unk48;
    s16 unk4A;
    s16 unk4C;
    s16 unk4E;
    u8 pad50[0x58 - 0x50];
    s16 unk58;
    s16 unk5A;
    s16 unk5C;
    s16 unk5E;
    s16 unk60;
    s16 unk62;
    s16 unk64;
    s16 unk66;
} Model_8008F038;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    u32 unk24;
    u8 pad28[0x30 - 0x28];
    Vec unk30;
    u8 pad3C[0x40 - 0x3C];
    Vec unk40;
    u8 pad4C[0x50 - 0x4C];
    Vec unk50;
    f32 unk5C;
    Vec unk60;
    u8 pad6C[0x70 - 0x6C];
    Vec unk70;
    u8 pad7C[0x80 - 0x7C];
    Vec unk80;
    u8 pad8C[0x90 - 0x8C];
    s32 unk90;
    s32 unk94;
    s32 unk98;
    s32 unk9C;
    Vec unkA0;
    u8 padAC[0xB0 - 0xAC];
    Vec unkB0;
    u8 padBC[0xC0 - 0xBC];
    Vec unkC0;
    u8 padCC[0xD0 - 0xCC];
    s32 unkD0;
    s32 unkD4;
    s32 unkD8;
    s32 unkDC;
    GXColor unkE0;
    GXColor unkE4;
    GXColor unkE8;
    s32 unkEC;
    s32 unkF0;
    s32 unkF4;
    s32 unkF8;
    s32 unkFC;
    s32 unk100;
    s32 unk104;
    u8 pad108[0x10C - 0x108];
    f32 unk10C;
    f32 unk110;
    f32 unk114;
    u8 pad118[0x11C - 0x118];
    Vec unk11C;
    u8 pad128[0x12C - 0x128];
    Vec unk12C;
    u8 pad138[0x150 - 0x138];
    s32 unk150;
    s32 unk154;
    s32 unk158;
    f32 unk15C;
    s32 unk160;
    u8 pad164[0x16C - 0x164];
    s32 unk16C;
    s32 unk170;
} Desc_8008F038;

typedef struct Obj_8008F038 {
    u8 pad0[0x3C];
    GXColor unk3C;
    u8 pad40[0x78 - 0x40];
    Desc_8008F038 *unk78;
    Model_8008F038 *unk7C;
} Obj_8008F038;

typedef struct {
    s32 unk0;
    s32 unk4;
    void *unk8;
    u8 padC[0x30 - 0xC];
    Spark_8008F038 lists[3];
} Glob_8008F038;

extern s32 lbl_802F2890;
extern s32 lbl_802F2894;
extern Spark_8008F038 *lbl_802F2898;
extern Spark_8008F038 *lbl_802F289C;
extern Trail_8008F038 *lbl_802F28A0;
extern void PSMTXMultVec(void *, Vec *, Vec *);
extern void PSVECScale(Vec *, Vec *, f32);
extern void fn_8004B360(Vec *, f32, f32, f32);
extern void GXPeekZ(u16, u16, u32 *);

/* Dead code: unreferenced, so the linker strips it. It is the first use of lbl_8027DED8 and
   the sparks, which fixes their .bss order (CW lays .bss out in first-use order). */
void fn_8008F45C_dead(void) {
    lbl_8027DED8[0] = 0;
    lbl_8027DEF8.next = 0;
    lbl_8027DF14.next = 0;
    lbl_8027DF30.next = 0;
}

static inline Trail_8008F038 *fn_8008FAD8_alloc(void) {
    Trail_8008F038 *n;

    if (lbl_802F28A0 != 0) {
        n = lbl_802F28A0;
        lbl_802F28A0 = n->unk24;
        lbl_802F2894++;
        return n;
    }
    return 0;
}

static inline void fn_8008FAD8_reset(Spark_8008F038 *head) {
    if (lbl_802F289C != 0) {
        s32 i;
        Spark_8008F038 *q;

        memset(lbl_802F289C, 0, 0xE00);
        for (i = 0, q = lbl_802F289C; i < 0x7F; i++, q++) {
            q->next = q + 1;
        }
        q->next = 0;
        lbl_8027DF30.next = &lbl_8027DF14;
        lbl_802F2898 = lbl_802F289C;
        lbl_8027DF14.prev = &lbl_8027DF30;
        lbl_8027DF14.next = 0;
        lbl_8027DF30.prev = 0;
        head->next = 0;
        lbl_802F2890 = 0;
    }
}

void fn_8008FAD8(void) {
    Obj_8008F038 *obj;
    Spark_8008F038 *head;
    Spark_8008F038 *e;
    Model_8008F038 *m;
    s32 i;
    Trail_8008F038 *n;
    Vec p;
    Vec sc;
    u32 z;
    GXColor c;

    head = &lbl_8027DEF8;
    e = head->next;
    while (e != 0) {
        Skel_8008F038 *sk;

        obj = e->unkC;
        m = obj->unk7C;
        sk = m->unk40;
        if (sk->unk90 == 0) {
            e = e->next;
            continue;
        }
        z = 0;
        p.x = m->unk4A;
        p.y = m->unk4C;
        p.z = m->unk4E;
        PSMTXMultVec(sk->unk44 + m->unk48 * 0x30, &p, &p);
        if (obj->unk78->unk24 & 0x80000) {
            fn_8004B360(&sc, p.x, p.y, p.z);
            if (sc.x > 640.0f || sc.x < 0.0f || sc.y > 480.0f || sc.y < 0.0f) {
                e = e->next;
                continue;
            }
            { u16 x = sc.x; u16 y = sc.y; GXPeekZ(x, y, &z); }
            if (z < (u32)(16776960.0f * sc.z)) {
                e = e->next;
                continue;
            }
        }
        if (obj->unk78->unk24 & 0x40000) {
            c.r = m->unk62;
            c.g = m->unk64;
            c.b = m->unk66;
            c.a = obj->unk3C.a;
        } else {
            c = obj->unk3C;
        }
        if (m->unk30 != 0) {
            for (i = 0; i < 5; i++) {
                n = fn_8008FAD8_alloc();
                if (n == 0) {
                    break;
                }
                n->unk24 = m->unk30;
                m->unk30->unk20 = n;
                m->unk30 = n;
                n->unk20 = 0;
                n->unk1C = 0;
                {
                    f32 t = 1.0f - (f32)(i + 1) / 5.0f;

                    PSVECScale(&e->pos, &sc, -e->unk18 * t);
                }
                PSVECAdd(&p, &sc, &n->pos);
                n->color = c;
            }
        } else {
            n = fn_8008FAD8_alloc();
            if (n == 0) {
                break;
            }
            n->unk24 = m->unk30;
            m->unk30 = n;
            n->unk20 = 0;
            n->unk1C = 0;
            n->pos = p;
            n->color = c;
        }
        e = e->next;
    }
    fn_8008FAD8_reset(head);
}

extern unsigned long __float_nan[];
extern unsigned long __float_huge[];
extern double __frsqrte(double);

static inline double sqrt_8008F038(double x) {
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

u32 fn_8008FE4C(GXColor *a, GXColor *b, f32 num, f32 den) {
    GXColor c;
    f32 t;
    f32 r;
    f32 g;
    f32 bl;
    f32 al;

    t = sqrt_8008F038(num / den);
    r = t * (b->r - a->r) + a->r;
    g = t * (b->g - a->g) + a->g;
    bl = t * (b->b - a->b) + a->b;
    al = t * (b->a - a->a) + a->a;
    if (r > 255.0f) {
        c.r = 255;
    } else if (r < 0.0f) {
        c.r = 0;
    } else {
        c.r = r;
    }
    if (g > 255.0f) {
        c.g = 255;
    } else if (g < 0.0f) {
        c.g = 0;
    } else {
        c.g = g;
    }
    if (bl > 255.0f) {
        c.b = 255;
    } else if (bl < 0.0f) {
        c.b = 0;
    } else {
        c.b = bl;
    }
    if (al > 255.0f) {
        c.a = 255;
    } else if (al < 0.0f) {
        c.a = 0;
    } else {
        c.a = al;
    }
    return *(u32 *)&c;
}

u32 fn_800900C8(GXColor *a, GXColor *b, f32 num, f32 den) {
    GXColor c;
    f32 t;
    f32 r;
    f32 g;
    f32 bl;
    f32 al;

    t = (num * num) / (den * den);
    r = t * (b->r - a->r) + a->r;
    g = t * (b->g - a->g) + a->g;
    bl = t * (b->b - a->b) + a->b;
    al = t * (b->a - a->a) + a->a;
    if (r > 255.0f) {
        c.r = 255;
    } else if (r < 0.0f) {
        c.r = 0;
    } else {
        c.r = r;
    }
    if (g > 255.0f) {
        c.g = 255;
    } else if (g < 0.0f) {
        c.g = 0;
    } else {
        c.g = g;
    }
    if (bl > 255.0f) {
        c.b = 255;
    } else if (bl < 0.0f) {
        c.b = 0;
    } else {
        c.b = bl;
    }
    if (al > 255.0f) {
        c.a = 255;
    } else if (al < 0.0f) {
        c.a = 0;
    } else {
        c.a = al;
    }
    return *(u32 *)&c;
}

u32 fn_800902C0(GXColor *a, GXColor *b, f32 num, f32 den) {
    GXColor c;
    f32 t;
    f32 r;
    f32 g;
    f32 bl;
    f32 al;

    t = num / den;
    r = t * (b->r - a->r) + a->r;
    g = t * (b->g - a->g) + a->g;
    bl = t * (b->b - a->b) + a->b;
    al = t * (b->a - a->a) + a->a;
    if (r > 255.0f) {
        c.r = 255;
    } else if (r < 0.0f) {
        c.r = 0;
    } else {
        c.r = r;
    }
    if (g > 255.0f) {
        c.g = 255;
    } else if (g < 0.0f) {
        c.g = 0;
    } else {
        c.g = g;
    }
    if (bl > 255.0f) {
        c.b = 255;
    } else if (bl < 0.0f) {
        c.b = 0;
    } else {
        c.b = bl;
    }
    if (al > 255.0f) {
        c.a = 255;
    } else if (al < 0.0f) {
        c.a = 0;
    } else {
        c.a = al;
    }
    return *(u32 *)&c;
}

extern void PSVECSubtract(Vec *, Vec *, Vec *);

Vec fn_800904B0(Vec *a, Vec *b, f32 num, f32 den) {
    Vec v;
    double t = sqrt_8008F038(num / den);

    PSVECSubtract(b, a, &v);
    PSVECScale(&v, &v, t);
    PSVECAdd(a, &v, &v);
    return v;
}

Vec fn_800905C8(Vec *a, Vec *b, f32 num, f32 den) {
    Vec v;
    f32 t = (num * num) / (den * den);

    PSVECSubtract(b, a, &v);
    PSVECScale(&v, &v, t);
    PSVECAdd(a, &v, &v);
    return v;
}

Vec fn_8009065C(Vec *a, Vec *b, f32 num, f32 den) {
    Vec v;
    f32 t = num / den;

    PSVECSubtract(b, a, &v);
    PSVECScale(&v, &v, t);
    PSVECAdd(a, &v, &v);
    return v;
}

typedef struct Emit_8008F038 {
    f32 mtx[3][4];
    f32 unk30;
    u8 pad34[0x38 - 0x34];
    s32 unk38;
    GXColor unk3C;
    Vec unk40;
    Vec unk4C;
    Vec unk58;
    s32 unk64;
    u32 unk68;
    struct Emit_8008F038 *unk6C;
    struct Emit_8008F038 *unk70;
    f32 unk74;
    Desc_8008F038 *unk78;
    Model_8008F038 *unk7C;
    void *unk80;
    void *unk84;
    struct Emit_8008F038 *unk88;
    f32 unk8C;
    struct Emit_8008F038 *unk90;
    struct Emit_8008F038 *unk94;
} Emit_8008F038;



typedef struct {
    u8 pad0[0x4];
    u16 unk4;
} SkPart_8008F038;

typedef struct {
    u8 pad0[0x4];
    u8 unk4;
    u8 pad5[0x18 - 0x5];
    SkPart_8008F038 **unk18;
} SkRes_8008F038;

typedef struct {
    Vec pos;
    u8 padC[0x18 - 0xC];
    Vec rot;
    Vec scale;
    u8 pad30[0x3C - 0x30];
    SkRes_8008F038 *unk3C;
    void *unk40;
    u8 *unk44;
    u16 unk48;
    u8 pad4A[0x50 - 0x4A];
    f32 unk50;
    u8 pad54[0x88 - 0x54];
    f32 unk88;
    u8 pad8C[0x90 - 0x8C];
    u8 unk90;
    u8 pad91;
    u8 unk92;
    u8 pad93[0x9E - 0x93];
    u8 unk9E;
    u8 pad9F[0xA0 - 0x9F];
    s16 unkA0;
    u8 padA2[0xAC - 0xA2];
    u8 unkAC;
    u8 padAD[0xEC - 0xAD];
    s32 unkEC;
    u8 padF0[0x110 - 0xF0];
} Sk_8008F038;

extern void GXSetProjection(void *, s32);
extern void GXSetFog(s32, f32, f32, f32, f32, GXColor *);
static inline void LoadFog6038(GXColor *p) {
    *p = (GXColor){ 0, 0, 0, 0 };
}
extern void GXSetTexCoordGen2(s32, s32, s32, s32, s32, s32);
extern void PSMTXConcat(void *, void *, void *);
extern void fn_80090A14(Emit_8008F038 *);

void fn_800906E8(void) {
    f32 m[3][4];
    GXColor amb = lbl_802F4608;
    u32 i;
    Emit_8008F038 *e;

    GXSetProjection(lbl_802F24C8, 0);
    {
        GXColor fog = (GXColor){ 0, 0, 0, 0 };
        GXSetFog(0, 0.0f, 0.0f, 0.0f, 0.0f, &fog);
    }
    GXSetNumChans(1);
    GXSetNumTexGens(1);
    GXSetNumTevStages(1);
    GXSetNumIndStages(0);
    GXSetChanAmbColor(4, amb);
    GXSetTexCoordGen2(0, 1, 4, 0x3C, 0, 0x7D);
    GXSetTevOp(0, 0);
    GXSetTevOrder(0, 0, 0, 4);
    GXSetChanCtrl(0, 1, 0, 1, 0, 2, 2);
    GXSetChanCtrl(2, 1, 0, 1, 0, 2, 2);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xB, 1);
    GXSetVtxDesc(0xD, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 0xB, 1, 5, 8);
    GXSetVtxAttrFmt(0, 0xD, 1, 3, 8);
    GXSetCullMode(0);
    for (i = 0; i < 8; i++) {
        for (e = lbl_8027DED8[i]; e != 0; e = e->unk88) {
            PSMTXConcat(lbl_802F24C8 + 0xB0, e, m);
            if (!(e->unk78->unk24 & 0x2000)) {
                e->unk8C = m[2][3];
            } else {
                e->unk8C = e->mtx[2][3];
            }
        }
    }
    for (i = 0; i < 8; i++) {
        Emit_8008F038 *prev;
        Emit_8008F038 *sorted;
        Emit_8008F038 *it;

        for (it = lbl_8027DED8[i]; it != 0; it = it->unk90) {
            it->unk90 = it->unk88;
            it->unk88 = 0;
        }
        it = lbl_8027DED8[i];
        if (it != 0) {
            e = sorted = 0;
            prev = 0;
            while (it != 0) {
                if (e != 0) {
                    for (; e != 0; prev = e, e = e->unk88) {
                        if (e->unk8C > it->unk8C) {
                            if (prev != 0) {
                                it->unk88 = e;
                                prev->unk88 = it;
                            } else {
                                it->unk88 = e;
                                sorted = it;
                            }
                            break;
                        }
                    }
                    if (e == 0) {
                        it->unk88 = 0;
                        prev->unk88 = it;
                    }
                } else {
                    it->unk88 = sorted;
                    sorted = it;
                }
                it = it->unk90;
                e = sorted;
                prev = 0;
            }
            lbl_8027DED8[i] = sorted;
        }
    }
    for (i = 0; i < 8; i++) {
        for (e = lbl_8027DED8[i]; e != 0; e = e->unk88) {
            fn_80090A14(e);
            e->unk94 = 0;
            e->unk90 = 0;
        }
    }
    fn_8008F038();
}

typedef Vec (*Interp_8008F038)(Vec *, Vec *, f32, f32);
extern Interp_8008F038 lbl_8016E900[];
extern void PSMTXTrans(f32 (*)[4], f32, f32, f32);
extern void PSMTXRotRad(f32 (*)[4], s32, f32);
extern void PSMTXScale(f32 (*)[4], f32, f32, f32);
extern void PSMTXIdentity(void *);
extern void PSMTXCopy(void *, void *);
extern void GXSetZMode(s32, s32, u8);
extern void *fn_8004C1AC(u16);
extern void GXLoadTexObj(void *, s32);
extern u16 GXGetTexObjWidth(void *);
extern u16 GXGetTexObjHeight(void *);
extern void GXSetCurrentMtx(s32);

/* SDK os.h fast-cast helper (paired-single load, GQR3 = u16) */
static inline f32 __OSu16tof32(register const u16 *arg) {
    register f32 ret;
    asm { psq_l ret, 0(arg), 1, 3 }
    return ret;
}

static inline void GXColor4u8(u8 r, u8 g, u8 b, u8 a) {
    GXFIFO.u8 = r;
    GXFIFO.u8 = g;
    GXFIFO.u8 = b;
    GXFIFO.u8 = a;
}

static inline void GXTexCoord2s16(s16 s, s16 t) {
    GXFIFO.s16 = s;
    GXFIFO.s16 = t;
}

typedef struct {
    Vec p0;
    Vec p1;
} Seg_8008F038;

typedef struct {
    u8 en;
    s32 func;
    u8 upd;
    f32 m[3][4];
} ZMode_8008F038;

typedef struct {
    s32 a, b, c, d;
} BlendRow_8008F038;

typedef struct {
    BlendRow_8008F038 m[4];
} Blend_8008F038;

#define SCALE_8008F038(d, e, a2, b2, scale)                                            \
    if (d->unkD8 > 0) {                                                                \
        if (e->unk30 < (f32)d->unkD8) {                                                \
            a2.x = d->unkA0.x;                                                         \
            a2.y = d->unkA0.y;                                                         \
            a2.z = d->unkA0.z;                                                         \
            b2.x = d->unkB0.x;                                                         \
            b2.y = d->unkB0.y;                                                         \
            b2.z = d->unkB0.z;                                                         \
            scale = lbl_8016E900[d->unkD0](&a2, &b2, e->unk30, (f32)d->unkD8);         \
        } else if (d->unkDC == 0) {                                                    \
            scale.x = d->unkB0.x;                                                      \
            scale.y = d->unkB0.y;                                                      \
            scale.z = d->unkB0.z;                                                      \
        } else if (e->unk30 < (f32)(d->unkD8 + d->unkDC)) {                            \
            f32 t;                                                                     \
            a2.x = d->unkB0.x;                                                         \
            a2.y = d->unkB0.y;                                                         \
            a2.z = d->unkB0.z;                                                         \
            b2.x = d->unkC0.x;                                                         \
            b2.y = d->unkC0.y;                                                         \
            b2.z = d->unkC0.z;                                                         \
            t = e->unk30 - (f32)d->unkD8;                                              \
            scale = lbl_8016E900[d->unkD4](&a2, &b2, t, (f32)d->unkDC);                \
        } else {                                                                       \
            scale.x = d->unkC0.x;                                                      \
            scale.y = d->unkC0.y;                                                      \
            scale.z = d->unkC0.z;                                                      \
        }                                                                              \
    } else {                                                                           \
        scale.x = d->unkA0.x;                                                          \
        scale.y = d->unkA0.y;                                                          \
        scale.z = d->unkA0.z;                                                          \
    }

static inline void SetZ_8008F038(ZMode_8008F038 *z) {
    GXSetZMode(1, z->func, z->upd);
}

static inline void EmitQuad(f32 x, f32 y, const GXColor *c) {
    GXPosition3f32(-x, y, 0.0f);
    GXColor4u8(c->r, c->g, c->b, c->a);
    GXTexCoord2s16(0, 0x100);
    GXPosition3f32(x, y, 0.0f);
    GXColor4u8(c->r, c->g, c->b, c->a);
    GXTexCoord2s16(0x100, 0x100);
    GXPosition3f32(-x, -y, 0.0f);
    GXColor4u8(c->r, c->g, c->b, c->a);
    GXTexCoord2s16(0, 0);
    GXPosition3f32(x, -y, 0.0f);
    GXColor4u8(c->r, c->g, c->b, c->a);
    GXTexCoord2s16(0x100, 0);
}

#pragma push
#pragma inline_max_size(10000)
static inline void PadDead_8008F038(s32 *pp) {
    s32 t = *pp;
    *pp = 0;
    *pp = t;
}
static inline f32 KeepF_8008F038(f32 *p) {
    f32 v = *p;
    *p = v;
    return v;
}
static inline void CopyS16_8008F038(s16 *dst, s16 *src) {
    *dst = *src;
    *src = 0;
}
static inline void GXColTrail_8008F038(Trail_8008F038 *n) {
    u8 r;
    Trail_8008F038 *p;
    u8 a;
    u8 b;
    u8 g;
    p = n->unk24;
    r = p->color.r;
    a = p->color.a;
    b = p->color.b;
    g = p->color.g;
    p->color.g = g;
    GXFIFO.u8 = r;
    GXFIFO.u8 = g;
    GXFIFO.u8 = b;
    GXFIFO.u8 = a;
}
static inline void TrailRest_8008F038(Trail_8008F038 *n, Seg_8008F038 *sg, s32 u0, s32 u1, s16 *pt0, s16 *pv0, s16 *pt1, s16 *pw1) {
    enum { Z0 = 0 } z = Z0;
    GXFIFO.s16 = u0;
    GXFIFO.s16 = z;
    GXPosition3f32(sg[0].p1.x, sg[0].p1.y, sg[0].p1.z);
    GXColor4u8(n->color.r, n->color.g, n->color.b, n->color.a);
    CopyS16_8008F038(pv0, pt0);
    GXTexCoord2s16(*pv0, 0xFF);
    GXPosition3f32(sg[1].p0.x, sg[1].p0.y, sg[1].p0.z);
    GXColTrail_8008F038(n);
    *pt1 = (s16)u1;
    GXFIFO.u16 = u1;
    GXFIFO.u16 = z;
    {
        u8 d = n->color.r;
        f32 pz = sg[1].p1.z;
        f32 py = sg[1].p1.y;
        f32 px = sg[1].p1.x;
        n->color.r = d;
        GXPosition3f32(px, py, pz);
    }
    GXColTrail_8008F038(n);
    *pw1 = (s16)*pt1;
    GXFIFO.u16 = *pw1;
    GXFIFO.s16 = 0xFF;
}
static inline void TrailAll_8008F038(Trail_8008F038 *n, Seg_8008F038 *sg, s32 u0, s32 u1, s16 *pt1, s16 *pw1) {
    s16 t0;
    s16 v0;
    t0 = (s16)u0;
    GXColor4u8(n->color.r, n->color.g, n->color.b, n->color.a);
    TrailRest_8008F038(n, sg, u0, u1, &t0, &v0, pt1, pw1);
}
static inline void PadF32_8008F038(f32 *p, f32 v, f32 w) {
    f32 t = *p;
    *p = v; *p = w; *p = v; *p = w; *p = v; *p = w; *p = v; *p = w;
    *p = t;
}
static inline u8 ReadU8_8008F038(u8 *p) {
    return *p;
}
static inline void GXColV3_8008F038(Emit_8008F038 *e, u8 g, u8 b, u8 a) {
    s32 d;
    u8 r;
    u32 d2;
    u32 g1;
    u32 g2;
    u32 g3;
    u32 g4;
    d = e->unk38;
    r = ReadU8_8008F038(&e->unk3C.r);
    e->unk38 = d;
    d2 = (u32)d & 0xFF;
    g1 = (u32)g << 1;
    g2 = g1 >> 1;
    g3 = g2 << 1;
    g4 = (g3 >> 1) & 0xFF;
    GXFIFO.u8 = r;
    GXFIFO.u8 = g4;
    GXFIFO.u8 = b;
    GXFIFO.u8 = a;
}

void fn_80090A14(Emit_8008F038 *e) {
    u8 *tex;
    Desc_8008F038 *d = e->unk78;
    Blend_8008F038 bl = *(Blend_8008F038 *)lbl_8015D55C;
    f32 W[3][4], R[3][4], S[3][4], Rz[3][4];
    Seg_8008F038 sg[2];
    f32 S2[3][4], T[3][4];
    ZMode_8008F038 zm;
    Vec sc2, rot2, sc3, sc4, b2, a2, scale, b, a, rot, b3, a3, scale3, b4, a4, scale4;
    u16 w, h, w2, h2;
    BlendRow_8008F038 *br;

    {
        GXColor fog;
        LoadFog6038(&fog);
        GXSetFog(0, 0.0f, 0.0f, 0.0f, 0.0f, &fog);
    }
    br = &bl.m[d->unk18];
    GXSetBlendMode(br->a, br->b, br->c, br->d);
    {
        u32 fl = d->unk24;
        zm.func = (fl & 0x1000) ? 7 : 3;
        zm.upd = ((fl >> 11) & 1) ^ 1;
    }
    SetZ_8008F038(&zm);
    tex = fn_8004C1AC(d->unk20 + e->unk38);
    GXLoadTexObj(tex + 0x10, 0);

    switch (d->unk1C) {
    case 1:
    case 3:
    case 5:
    default:
        return;
    case 0:
        GXSetProjection(lbl_802F24C8, 0);
        switch (d->unk0) {
        case 0:
        case 1:
        case 2: {
            f32 fw, fh, x, y;
            PSMTXConcat(lbl_802F24C8 + 0xB0, e, W);
            if (!(d->unk24 & 0x2000)) {
                SCALE_8008F038(d, e, a2, b2, scale);
                sc2 = scale;
                if (d->unk98 > 0) {
                    if (e->unk30 < (f32)d->unk98) {
                        a.x = d->unk60.x; a.y = d->unk60.y; a.z = d->unk60.z;
                        b.x = d->unk70.x; b.y = d->unk70.y; b.z = d->unk70.z;
                        rot = lbl_8016E900[d->unk90](&a, &b, e->unk30, (f32)d->unk98);
                    } else if (d->unk9C == 0) {
                        rot.x = d->unk70.x; rot.y = d->unk70.y; rot.z = d->unk70.z;
                    } else if (e->unk30 < (f32)(d->unk98 + d->unk9C)) {
                        f32 t;
                        a.x = d->unk70.x; a.y = d->unk70.y; a.z = d->unk70.z;
                        b.x = d->unk80.x; b.y = d->unk80.y; b.z = d->unk80.z;
                        t = e->unk30 - (f32)d->unk98;
                        rot = lbl_8016E900[d->unk94](&a, &b, t, (f32)d->unk9C);
                    } else {
                        rot.x = d->unk80.x; rot.y = d->unk80.y; rot.z = d->unk80.z;
                    }
                } else {
                    rot.x = d->unk60.x; rot.y = d->unk60.y; rot.z = d->unk60.z;
                }
                rot2 = rot;
                PSMTXScale(S, sc2.x, sc2.y, sc2.z);
                PSMTXRotRad(Rz, 'z', 0.017453292f * rot2.z);
                PSMTXConcat(S, Rz, R);
                R[0][3] = W[0][3]; R[1][3] = W[1][3]; R[2][3] = W[2][3];
            } else {
                PSMTXCopy(W, R);
            }
            GXLoadPosMtxImm(R, 0);
            GXSetCurrentMtx(0);
            GXBegin(0x98, 0, 4);
            w = GXGetTexObjWidth(tex + 0x10);
            h = GXGetTexObjHeight(tex + 0x10);
            fw = __OSu16tof32(&w);
            fh = __OSu16tof32(&h);
            fw *= 0.5f;
            fh *= -0.5f;
            x = fw;
            y = fh;
            GXPosition3f32(-x, y, 0.0f);
            GXColor4u8(e->unk3C.r, e->unk3C.g, e->unk3C.b, e->unk3C.a);
            GXTexCoord2s16(0, 0x100);
            GXPosition3f32(x, y, 0.0f);
            GXColor4u8(e->unk3C.r, e->unk3C.g, e->unk3C.b, e->unk3C.a);
            GXTexCoord2s16(0x100, 0x100);
            GXPosition3f32(-x, -y, 0.0f);
            PadF32_8008F038(&x, y, fw);
            GXColV3_8008F038(e, e->unk3C.g, e->unk3C.b, e->unk3C.a);
            GXTexCoord2s16(0, 0);
            GXPosition3f32(x, -y, 0.0f);
            GXColor4u8(e->unk3C.r, e->unk3C.g, e->unk3C.b, e->unk3C.a);
            GXTexCoord2s16(0x100, 0);
            GXEnd();
            break;
        }
        case 3: {
            Trail_8008F038 *n = e->unk7C->unk30;
            Trail_8008F038 *nx;

            if (n != 0) {
                GXLoadPosMtxImm(lbl_802F24C8 + 0xB0, 0);
                GXSetCurrentMtx(0);
                while ((nx = n->unk24) != 0) {
                    enum { U0 = 0, U1 = 0xFF } u0 = U0, u1 = U1;
                    s16 t1;
                    s16 w1;
                    s32 dm = 0;
                    sg[0] = *(Seg_8008F038 *)n;
                    sg[1] = *(Seg_8008F038 *)nx;
                    GXBegin(0x98, 0, 4);
                    GXFIFO.f32 = sg[0].p0.x;
                    GXFIFO.f32 = sg[0].p0.y;
                    GXFIFO.f32 = sg[0].p0.z;
                    TrailAll_8008F038(n, sg, u0, u1, &t1, &w1);
                    PadDead_8008F038(&dm);
                    PadDead_8008F038(&dm);
                    PadDead_8008F038(&dm);
                    PadDead_8008F038(&dm);
                    PadDead_8008F038(&dm);
                    PadDead_8008F038(&dm);
                    PadDead_8008F038(&dm);
                    PadDead_8008F038(&dm);
                    GXEnd();
                    n = n->unk24;
                }
            }
            break;
        }
        case 4: {
            f32 fw, fh, x, y;
            Trail_8008F038 *n;

            w2 = GXGetTexObjWidth(tex + 0x10);
            h2 = GXGetTexObjHeight(tex + 0x10);
            fw = __OSu16tof32(&w2);
            fh = __OSu16tof32(&h2);
            fw *= 0.5f;
            fh *= -0.5f;
            x = fw;
            y = fh;
            n = e->unk7C->unk30;
            if (n == 0) {
                return;
            }
            while (n != 0) {
                PSMTXTrans(T, n->pos.x, n->pos.y, n->pos.z);
                SCALE_8008F038(d, e, a3, b3, scale3);
                sc3 = scale3;
                PSMTXScale(S2, sc3.x, sc3.y, sc3.z);
                PSMTXConcat(lbl_802F24C8 + 0xB0, T, T);
                S2[0][3] = T[0][3]; S2[1][3] = T[1][3]; S2[2][3] = T[2][3];
                GXLoadPosMtxImm(S2, 0);
                GXSetCurrentMtx(0);
                GXBegin(0x98, 0, 4);
                EmitQuad(x, y, &n->color);
                GXEnd();
                n = n->unk24;
            }
            break;
        }
        }
        break;
    case 4: {
        f32 hx;
        f32 hy;
        f32 cx;
        f32 x0;
        f32 x1;
        f32 cy;
        f32 sy;
        f32 y0;
        f32 y1;

        PSMTXIdentity(zm.m);
        SCALE_8008F038(d, e, a4, b4, scale4);
        sc4 = scale4;
        cx = d->unk30.x;
        cy = d->unk30.y;
        hx = sc4.x;
        sy = sc4.y;
        hx = 0.5f * hx;
        hy = 0.5f * KeepF_8008F038(&sy);
        x0 = cx - hx;
        x1 = cx + hx;
        y0 = cy - hy;
        y1 = cy + hy;
        GXSetProjection(lbl_802F24C8 + 0x40, 1);
        GXLoadPosMtxImm((u8 *)&zm + 0xC, 0);
        GXSetCurrentMtx(0);
        GXBegin(0x98, 0, 4);
        GXPosition3f32(x0, y1, 0.0f);
        GXColor4u8(e->unk3C.r, e->unk3C.g, e->unk3C.b, e->unk3C.a);
        GXTexCoord2s16(0, 0x100);
        GXPosition3f32(x1, y1, 0.0f);
        GXColor4u8(e->unk3C.r, e->unk3C.g, e->unk3C.b, e->unk3C.a);
        GXTexCoord2s16(0x100, 0x100);
        GXPosition3f32(x0, y0, 0.0f);
        GXColor4u8(e->unk3C.r, e->unk3C.g, e->unk3C.b, e->unk3C.a);
        GXTexCoord2s16(0, 0);
        GXPosition3f32(x1, y0, 0.0f);
        GXColor4u8(e->unk3C.r, e->unk3C.g, e->unk3C.b, e->unk3C.a);
        GXTexCoord2s16(0x100, 0);
        GXEnd();
        break;
    }
    }
}
#pragma pop



Emit_8008F038 *fn_80091CE0(Emit_8008F038 *);
extern Emit_8008F038 *lbl_802F28B0;
Emit_8008F038 *fn_800919B4(s32 id, Model_8008F038 *m);

static inline Emit_8008F038 *fn_800919B4_alloc(void) {
    Emit_8008F038 *e = lbl_802F28B0;

    if (e != 0) {
        lbl_802F28B0 = e->unk6C;
    }
    return e;
}

static inline Emit_8008F038 *fn_800919B4_child(s32 id, Model_8008F038 *m) {
    Emit_8008F038 *c = fn_800919B4_alloc();

    if (c == 0) {
        return 0;
    }
    c->unk78 = (Desc_8008F038 *)(lbl_802F28BC + id * 0x180);
    if (c->unk78 == 0) {
        fn_80092730(c);
        return 0;
    }
    c->unk7C = m;
    fn_80091CE0(c);
    if (c->unk78->unkFC >= 0) {
        c->unk6C = fn_800919B4(c->unk78->unkFC, m);
    } else {
        c->unk6C = 0;
    }
    c->unk70 = 0;
    return c;
}

/* NONMATCHING (97.8%): regalloc only; param m gets r31 and e r30 (orig e r31, id*0x180 r30, n r29, i r28, m r27, child r26) */
Emit_8008F038 *fn_800919B4(s32 id, Model_8008F038 *m) {
    Emit_8008F038 *e;
    s32 a;
    s32 b;

    if (id < 0) {
        return 0;
    }
    e = fn_800919B4_alloc();
    if (e == 0) {
        return 0;
    }
    e->unk78 = (Desc_8008F038 *)(lbl_802F28BC + id * 0x180);
    if (e->unk78 == 0) {
        fn_80092730(e);
        return 0;
    }
    e->unk7C = m;
    fn_80091CE0(e);
    a = e->unk78->unkFC;
    b = e->unk78->unk100;
    if (a >= 0) {
        e->unk6C = fn_800919B4(a, m);
    } else {
        e->unk6C = 0;
    }
    if (b >= 0) {
        e->unk70 = fn_800919B4(b, m);
    } else {
        e->unk70 = 0;
    }
    if (e->unk78->unk0 == 6) {
        s32 n;
        s32 i = 0;

        n = e->unk7C->unk58;
        while (i < n) {
            Emit_8008F038 *c = fn_800919B4_alloc();

            if (c == 0) {
                c = 0;
            } else {
                c->unk78 = (Desc_8008F038 *)(lbl_802F28BC + id * 0x180);
                if (c->unk78 == 0) {
                    fn_80092730(c);
                    c = 0;
                } else {
                    c->unk7C = m;
                    fn_80091CE0(c);
                    if (c->unk78->unkFC >= 0) {
                        c->unk6C = fn_800919B4(c->unk78->unkFC, m);
                    } else {
                        c->unk6C = 0;
                    }
                    c->unk70 = 0;
                }
            }
            if (c->unk70 != 0) {
                fn_80092730(c->unk70);
                c->unk70 = 0;
            }
            c->unk70 = e->unk70;
            e->unk70 = c;
            i++;
        }
        if (e != 0) {
            Emit_8008F038 *nx = e->unk70;

            e->unk70 = 0;
            fn_80092730(e);
            e = nx;
        }
    } else if (e->unk78->unk24 & 1) {
        s32 i;
        s32 lo = e->unk78->unk4;
        s32 hi = e->unk78->unk8;
        s32 n;

        n = hi + (s32)(0.01f * ((f32)(rand() % 100) * (f32)(lo - hi)));
        for (i = 0; i < n; i++) {
            Emit_8008F038 *c = fn_800919B4_alloc();

            if (c == 0) {
                c = 0;
            } else {
                c->unk78 = (Desc_8008F038 *)(lbl_802F28BC + id * 0x180);
                if (c->unk78 == 0) {
                    fn_80092730(c);
                    c = 0;
                } else {
                    c->unk7C = m;
                    fn_80091CE0(c);
                    if (c->unk78->unkFC >= 0) {
                        c->unk6C = fn_800919B4(c->unk78->unkFC, m);
                    } else {
                        c->unk6C = 0;
                    }
                    c->unk70 = 0;
                }
            }
            if (c->unk70 != 0) {
                fn_80092730(c->unk70);
                c->unk70 = 0;
            }
            c->unk70 = e->unk70;
            e->unk70 = c;
        }
    }
    return e;
}


typedef struct {
    u8 pad0[0xA];
    u16 unkA;
    u8 padC[0x20 - 0xC];
    s32 unk20;
    u8 pad24[0x24 - 0x24];
} Res_8008F038;

typedef struct Slot_8008F038 {
    f32 unk0[6];
    u8 pad18[0x24 - 0x18];
    Vec unk24;
    u8 pad30[0x3C - 0x30];
    Res_8008F038 *unk3C;
    u8 pad40[0x90 - 0x40];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 pad94[0x9E - 0x94];
    u8 unk9E;
    u8 pad9F[0xA3 - 0x9F];
    u8 unkA3;
    u8 unkA4;
    u8 padA5[0xE8 - 0xA5];
    Emit_8008F038 *unkE8;
    u8 padEC[0x110 - 0xEC];
} Slot_8008F038;

extern Slot_8008F038 *lbl_802F28A8;
extern Res_8008F038 lbl_8023EC78[];
extern void fn_80058C0C(Slot_8008F038 *, Res_8008F038 *);
extern s32 fn_80016428(Skel_8008F038 *);
extern void fn_80006174(Slot_8008F038 *, s32, s32, s32, s32);
extern void fn_8000853C(Slot_8008F038 *);
extern double cos(double);
extern double sin(double);

static inline f32 fn_80091CE0_rnd(void) {
    return 0.01f * (f32)(rand() % 201) - 1.0f;
}

static inline Slot_8008F038 *fn_80091CE0_find(void) {
    Slot_8008F038 *p = lbl_802F28A8;
    s32 i;

    for (i = 0; i < 100; i++) {
        if (p->unk90 == 0) {
            return p;
        }
        p++;
    }
    return 0;
}

Emit_8008F038 *fn_80091CE0(Emit_8008F038 *e) {
    Vec w1;
    Vec w2;
    Vec v1;
    Vec v2;
    f32 fa;
    f32 fb;
    Desc_8008F038 *d;
    Desc_8008F038 *d0 = e->unk78;

    switch (d0->unk1C) {
    case 1: {
        Slot_8008F038 *p;
        Res_8008F038 *r;

        p = fn_80091CE0_find();
        r = &lbl_8023EC78[d0->unk20 + 0x27A];
        fn_80058C0C(p, r);
        p->unkA3 = e->unk7C->unk40->unkA3;
        p->unkA4 = e->unk7C->unk40->unkA4;
        p->unk3C = r;
        p->unk3C->unk20 = fn_80016428(e->unk7C->unk40);
        e->unk84 = p;
        p->unkE8 = e;
        if (p->unk3C->unkA != 0) {
            fn_80006174(p, 1, 1, 2, 0);
            fn_8000853C(p);
        }
        break;
    }
    case 0:
        break;
    }
    e->unk80 = e->unk7C->unk40;
    e->unk64 = 0;
    d = e->unk78;
    if (d->unk0 == 6) {
        f32 rad;
        f32 ang;

        ang = (f32)(rand() % 360);
        ang *= 0.017453289f;
        rad = e->unk78->unk30.x - e->unk78->unk30.y;
        rad = rad * (0.01f * (f32)(rand() % 100));
        e->unk4C.x = (e->unk78->unk30.y + rad) * (f32)cos(ang);
        e->unk4C.z = (e->unk78->unk30.y + rad) * (f32)sin(ang);
        e->unk4C.y = 0.01f * (e->unk78->unk30.z * (f32)(rand() % 100));
        PSVECScale(&e->unk4C, &e->unk40, -(1.0f / (f32)e->unk78->unk14));
    } else {
        u32 fl = d->unk24;

        if (fl & 2) {
            if (fl & 0x10000) {
                v1.x = d->unk11C.x;
                v1.y = d->unk11C.y;
                v1.z = d->unk11C.z;
            } else {
                v1.x = e->unk78->unk11C.x * fn_80091CE0_rnd();
                v1.y = e->unk78->unk11C.y * fn_80091CE0_rnd();
                v1.z = e->unk78->unk11C.z * fn_80091CE0_rnd();
            }
            {
            Desc_8008F038 *d4 = e->unk78;

            w1.x = d4->unk40.x;
            w1.y = d4->unk40.y;
            w1.z = d4->unk40.z;
            }
            PSVECAdd(&v1, &w1, &e->unk40);
        } else {
            e->unk40.x = d->unk40.x;
            e->unk40.y = d->unk40.y;
            e->unk40.z = d->unk40.z;
        }
        {
        Desc_8008F038 *d2 = e->unk78;

        if (d2->unk24 & 4) {
            v2.x = e->unk78->unk12C.x * fn_80091CE0_rnd();
            v2.y = e->unk78->unk12C.y * fn_80091CE0_rnd();
            v2.z = e->unk78->unk12C.z * fn_80091CE0_rnd();
            d2 = e->unk78;
            w2.x = d2->unk60.x;
            w2.y = d2->unk60.y;
            w2.z = d2->unk60.z;
            PSVECAdd(&v2, &w2, &e->unk58);
        } else {
            e->unk58.x = d2->unk60.x;
            e->unk58.y = d2->unk60.y;
            e->unk58.z = d2->unk60.z;
        }
        }
        {
        Desc_8008F038 *d3 = e->unk78;

        e->unk4C.x = d3->unk30.x;
        e->unk4C.y = d3->unk30.y;
        e->unk4C.z = d3->unk30.z;
        }
        PSVECScale(&e->unk40, &e->unk4C, -1.0f);
        PSVECAdd(&e->unk4C, &e->unk78->unk30, &e->unk4C);
        if (e->unk78->unk24 & 0x200000) {
            f32 c;

            fa = e->unk78->unk10C * (0.01f * (f32)(rand() % 201));
            fb = e->unk78->unk110 * (0.01f * (f32)(rand() % 201));
            c = e->unk78->unk114 * (0.01f * (f32)(rand() % 201));

            e->unk4C.x += fa - e->unk78->unk10C;
            e->unk4C.y += fb - e->unk78->unk110;
            e->unk4C.z += c - e->unk78->unk114;
        }
    }
    e->unk38 = 0;
    return e;
}


extern void PSMTXTrans(f32 (*)[4], f32, f32, f32);
extern void *memcpy(void *, const void *, unsigned long);
extern u8 lbl_80211B80[];

typedef struct {
    f32 m[3][4];
} Mtx_8008F038;

/* Dead code like fn_8008F45C_dead: the first use of lbl_8027DF4C (.bss 0x84-0x90). */
void fn_80092440_dead(void) {
    lbl_8027DF4C.x = 0.0f;
}

static inline Mtx_8008F038 *fn_80092440_at(Sk_8008F038 *s, Link_8008F038 *n) {
    return (Mtx_8008F038 *)(s->unk44 + n->unk48 * 0x30);
}

Link_8008F038 *fn_80092440(Sk_8008F038 *sk, void *src) {
    s32 id;
    Sk_8008F038 *sk2;
    Link_8008F038 *n;
    Desc_8008F038 *d;
    f32 T[3][4];

    if ((n = lbl_802F28AC) != 0) {
        lbl_802F28AC = n->next;
        n->next = 0;
        n->prev = 0;
    }
    if (n == 0) {
        return 0;
    }
    n->unk40 = sk;
    memcpy(&n->unk48, src, 0x20);
    n->next = 0;
    sk2 = (Sk_8008F038 *)n->unk40;
    id = n->unk56;
    d = (Desc_8008F038 *)(lbl_802F28BC + id * 0x180);
    n->unk44 = sk2->unkEC;
    if (sk2 != 0 && sk2->unk90 != 0) {
        if (d->unk24 & 0x8000) {
            memcpy(n, sk2->unk44, 0x30);
            n->mtx[0][3] = fn_80092440_at(sk2, n)->m[0][3];
            n->mtx[1][3] = fn_80092440_at(sk2, n)->m[1][3];
            n->mtx[2][3] = fn_80092440_at(sk2, n)->m[2][3];
        } else {
            memcpy(n, sk2->unk44 + n->unk48 * 0x30, 0x30);
        }
    }
    PSMTXTrans(T, n->unk4A, n->unk4C, n->unk4E);
    PSMTXConcat(n, T, n);
    n->unk3C = fn_800919B4(id, (Model_8008F038 *)n);
    if (n->unk3C != 0 && n->unk40 != 0) {
        Link_8008F038 *last = lbl_8027DF58[lbl_8015D4A8[lbl_80211B80[0]]].prev;

        last->next = n;
        lbl_8027DF58[lbl_8015D4A8[lbl_80211B80[0]]].prev = n;
        n->next = &lbl_8027DF58[lbl_8015D4A8[lbl_80211B80[0]]];
        n->prev = last;
    } else {
        n->prev = 0;
        n->next = 0;
        if (n != 0) {
            Link_8008F038 *q;
            Link_8008F038 *p;

            if (n->unk3C != 0) {
                fn_80092730(n->unk3C);
            }
            p = n->prev;
            q = n->next;
            if (p != 0) {
                p->next = q;
            }
            if (q != 0) {
                q->prev = p;
            }
            memset(n, 0, 0x68);
            n->next = lbl_802F28AC;
            lbl_802F28AC = n;
        }
    }
    return n;
}

void fn_800926B8(void *arg0)
{
    void *unk38;
    void *unk34;

    if (arg0 != NULL) {
        if (*(void **)((char *)arg0 + 0x3C) != NULL) {
            fn_80092730(*(void **)((char *)arg0 + 0x3C));
        }
        unk34 = *(void **)((char *)arg0 + 0x34);
        unk38 = *(void **)((char *)arg0 + 0x38);
        if (unk34 != NULL) {
            *(void **)((char *)unk34 + 0x38) = unk38;
        }
        if (unk38 != NULL) {
            *(void **)((char *)unk38 + 0x34) = unk34;
        }
        memset(arg0, 0, 0x68);
        *(void **)((char *)arg0 + 0x38) = lbl_802F28AC;
        lbl_802F28AC = arg0;
    }
}

extern Emit_8008F038 *lbl_802F28B0;
extern void fn_80058B7C(void *);
extern s32 fn_80096510(Trail_8008F038 *);

void fn_80092730(Emit_8008F038 *e) {
    Emit_8008F038 *a;

    if (e->unk94 != 0 || e->unk88 != 0) {
        if (e->unk94 != 0) {
            if (e->unk88 != 0) {
                e->unk88->unk94 = e->unk94;
            }
            e->unk94->unk88 = e->unk88;
        }
    }
    if (lbl_8027DED8[e->unk78->unk10] == e) {
        lbl_8027DED8[e->unk78->unk10] = 0;
    }
    if (e->unk78->unk0 == 3 || e->unk78->unk0 == 4) {
        Spark_8008F038 *prev = &lbl_8027DEF8;
        Spark_8008F038 *s;

        for (s = prev->next; s != 0; prev = s, s = s->next) {
            if ((Emit_8008F038 *)s->unkC == e) {
                prev->next = s->next;
                break;
            }
        }
    }
    if (e->unk78->unk1C == 1) {
        fn_80058B7C(e->unk84);
        e->unk84 = 0;
    }
    if (e->unk78->unk0 == 3 && e->unk7C->unk30 != 0) {
        fn_80096510(e->unk7C->unk30);
    }
    if (e->unk78->unk0 == 4 && e->unk7C->unk30 != 0) {
        fn_80096510(e->unk7C->unk30);
    }
    a = e->unk6C;
    if (e->unk70 != 0) {
        fn_80092730(e->unk70);
    }
    if (a != 0) {
        fn_80092730(a);
    }
    memset(e, 0, 0x98);
    e->unk6C = lbl_802F28B0;
    lbl_802F28B0 = e;
}

Emit_8008F038 *fn_80092ED0(Emit_8008F038 *e, void *arg1);
extern Interp_8008F038 lbl_8016E900[];
extern void PSMTXTrans(f32 (*)[4], f32, f32, f32);
extern void PSMTXRotRad(f32 (*)[4], s32, f32);
extern void PSMTXScale(f32 (*)[4], f32, f32, f32);
extern void PSMTXIdentity(void *);
extern void *memcpy(void *, const void *, unsigned long);

Emit_8008F038 *fn_800928BC(Emit_8008F038 *e, f32 (*parent)[4]) {
    f32 W[3][4];
    f32 M[3][4];
    f32 S[3][4];
    f32 Rz[3][4];
    f32 Ry[3][4];
    f32 Rx[3][4];
    f32 R[3][4];
    f32 T[3][4];
    Vec vel;
    Vec acc;
    Vec rot2;
    Vec sc2;
    Vec tmp;
    Vec b;
    Vec a;
    Vec rot;
    Vec b2;
    Vec a2;
    Vec scale;
    Desc_8008F038 *d = e->unk78;
    Emit_8008F038 *r = fn_80092ED0(e, parent);

    if (r != e) {
        return r;
    }
    vel.x = e->unk40.x;
    vel.y = e->unk40.y;
    vel.z = e->unk40.z;
    acc.x = d->unk50.x;
    acc.y = d->unk50.y;
    acc.z = d->unk50.z;
    if (d->unk98 > 0) {
        if (e->unk30 < (f32)d->unk98) {
            a.x = d->unk60.x;
            a.y = d->unk60.y;
            a.z = d->unk60.z;
            b.x = d->unk70.x;
            b.y = d->unk70.y;
            b.z = d->unk70.z;
            rot = lbl_8016E900[d->unk90](&a, &b, e->unk30, (f32)d->unk98);
        } else if (d->unk9C == 0) {
            rot.x = d->unk70.x;
            rot.y = d->unk70.y;
            rot.z = d->unk70.z;
        } else if (e->unk30 < (f32)(d->unk98 + d->unk9C)) {
            f32 t;

            a.x = d->unk70.x;
            a.y = d->unk70.y;
            a.z = d->unk70.z;
            b.x = d->unk80.x;
            b.y = d->unk80.y;
            b.z = d->unk80.z;
            t = e->unk30 - (f32)d->unk98;
            rot = lbl_8016E900[d->unk94](&a, &b, t, (f32)d->unk9C);
        } else {
            rot.x = d->unk80.x;
            rot.y = d->unk80.y;
            rot.z = d->unk80.z;
        }
    } else {
        rot.x = d->unk60.x;
        rot.y = d->unk60.y;
        rot.z = d->unk60.z;
    }
    rot2 = rot;
    if (d->unkD8 > 0) {
        if (e->unk30 < (f32)d->unkD8) {
            a2.x = d->unkA0.x;
            a2.y = d->unkA0.y;
            a2.z = d->unkA0.z;
            b2.x = d->unkB0.x;
            b2.y = d->unkB0.y;
            b2.z = d->unkB0.z;
            scale = lbl_8016E900[d->unkD0](&a2, &b2, e->unk30, (f32)d->unkD8);
        } else if (d->unkDC == 0) {
            scale.x = d->unkB0.x;
            scale.y = d->unkB0.y;
            scale.z = d->unkB0.z;
        } else if (e->unk30 < (f32)(d->unkD8 + d->unkDC)) {
            f32 t;

            a2.x = d->unkB0.x;
            a2.y = d->unkB0.y;
            a2.z = d->unkB0.z;
            b2.x = d->unkC0.x;
            b2.y = d->unkC0.y;
            b2.z = d->unkC0.z;
            t = e->unk30 - (f32)d->unkD8;
            scale = lbl_8016E900[d->unkD4](&a2, &b2, t, (f32)d->unkDC);
        } else {
            scale.x = d->unkC0.x;
            scale.y = d->unkC0.y;
            scale.z = d->unkC0.z;
        }
    } else {
        scale.x = d->unkA0.x;
        scale.y = d->unkA0.y;
        scale.z = d->unkA0.z;
    }
    sc2 = scale;
    PSVECAdd(&vel, &acc, &tmp);
    e->unk40 = tmp;
    PSVECAdd(&tmp, &e->unk4C, &e->unk4C);
    d = e->unk78;
    PSMTXTrans(T, e->unk4C.x, e->unk4C.y, e->unk4C.z);
    PSMTXRotRad(Rx, 'x', 0.017453292f * rot2.x);
    PSMTXRotRad(Ry, 'y', 0.017453292f * rot2.y);
    PSMTXRotRad(Rz, 'z', 0.017453292f * rot2.z);
    PSMTXConcat(Ry, Rz, R);
    PSMTXConcat(R, Rx, R);
    PSMTXScale(S, sc2.x, sc2.y, sc2.z);
    PSMTXConcat(T, S, M);
    PSMTXConcat(M, R, M);
    if (d->unk1C == 1) {
        if (d->unk24 & 0x20000) {
            PSMTXConcat(parent, M, W);
            PSMTXIdentity(e);
            e->mtx[0][3] = W[0][3];
            e->mtx[1][3] = W[1][3];
            e->mtx[2][3] = W[2][3];
        } else {
            PSMTXConcat(parent, M, W);
            memcpy(e, W, 0x30);
        }
        ((Slot_8008F038 *)e->unk84)->unk0[0] = W[0][3];
        ((Slot_8008F038 *)e->unk84)->unk0[1] = W[1][3];
        ((Slot_8008F038 *)e->unk84)->unk0[2] = W[2][3];
        ((Slot_8008F038 *)e->unk84)->unk0[3] = W[0][3];
        ((Slot_8008F038 *)e->unk84)->unk0[4] = W[1][3];
        ((Slot_8008F038 *)e->unk84)->unk0[5] = W[2][3];
        ((Slot_8008F038 *)e->unk84)->unk9E = 1;
        ((Slot_8008F038 *)e->unk84)->unk91 = e->unk3C.a;
        ((Slot_8008F038 *)e->unk84)->unk93 = 2;
        fn_8000853C(e->unk84);
    } else if (d->unk24 & 0x20000) {
        PSMTXConcat(parent, M, W);
        PSMTXIdentity(e);
        e->mtx[0][3] = W[0][3];
        e->mtx[1][3] = W[1][3];
        e->mtx[2][3] = W[2][3];
    } else {
        PSMTXConcat(parent, M, e->mtx);
    }
    return e;
}

extern Emit_8008F038 *fn_800919B4(s32, Model_8008F038 *);
Emit_8008F038 *fn_80095BC8(Emit_8008F038 *, Vec *);
extern Emit_8008F038 *fn_80095388(Emit_8008F038 *, void *);

Emit_8008F038 *fn_80092ED0(Emit_8008F038 *e, void *arg1) {
    Desc_8008F038 *d = e->unk78;

    if ((s32)e->unk30 >= d->unk14) {
        e->unk64++;
        if (d->unkC <= e->unk64) {
            Emit_8008F038 *n;
            Emit_8008F038 *r;

            if (d->unk104 < 0) {
                fn_80092730(e);
                return 0;
            }
            n = fn_800919B4(e->unk78->unk104, e->unk7C);
            fn_80095BC8(n, &e->unk4C);
            r = fn_80095388(n, arg1);
            fn_80092730(e);
            return r;
        }
    }
    if ((d->unk24 & 0x100000) && e->unk7C->unk40->unk90 == 0) {
        Emit_8008F038 *n;
        Emit_8008F038 *r;

        if (e->unk78->unk104 < 0) {
            fn_80092730(e);
            return 0;
        }
        n = fn_800919B4(e->unk78->unk104, e->unk7C);
        fn_80095BC8(n, &e->unk4C);
        r = fn_80095388(n, arg1);
        fn_80092730(e);
        return r;
    }
    return e;
}

Emit_8008F038 *fn_80093018(Emit_8008F038 *e, f32 (*parent)[4]) {
    f32 W[3][4];
    f32 M[3][4];
    f32 S[3][4];
    f32 Rz[3][4];
    f32 Ry[3][4];
    f32 Rx[3][4];
    f32 R[3][4];
    f32 T[3][4];
    Vec vel;
    Vec acc;
    Vec rot2;
    Vec sc2;
    Vec tmp;
    Vec b;
    Vec a;
    Vec rot;
    Vec b2;
    Vec a2;
    Vec scale;
    Desc_8008F038 *d = e->unk78;
    Emit_8008F038 *r = fn_80092ED0(e, parent);

    if (r != e) {
        return r;
    }
    vel.x = e->unk40.x;
    vel.y = e->unk40.y;
    vel.z = e->unk40.z;
    acc.x = d->unk50.x;
    acc.y = d->unk50.y;
    acc.z = d->unk50.z;
    if (d->unk98 > 0) {
        if (e->unk30 < (f32)d->unk98) {
            a.x = d->unk60.x;
            a.y = d->unk60.y;
            a.z = d->unk60.z;
            b.x = d->unk70.x;
            b.y = d->unk70.y;
            b.z = d->unk70.z;
            rot = lbl_8016E900[d->unk90](&a, &b, e->unk30, (f32)d->unk98);
        } else if (d->unk9C == 0) {
            rot.x = d->unk70.x;
            rot.y = d->unk70.y;
            rot.z = d->unk70.z;
        } else if (e->unk30 < (f32)(d->unk98 + d->unk9C)) {
            f32 t;

            a.x = d->unk70.x;
            a.y = d->unk70.y;
            a.z = d->unk70.z;
            b.x = d->unk80.x;
            b.y = d->unk80.y;
            b.z = d->unk80.z;
            t = e->unk30 - (f32)d->unk98;
            rot = lbl_8016E900[d->unk94](&a, &b, t, (f32)d->unk9C);
        } else {
            rot.x = d->unk80.x;
            rot.y = d->unk80.y;
            rot.z = d->unk80.z;
        }
    } else {
        rot.x = d->unk60.x;
        rot.y = d->unk60.y;
        rot.z = d->unk60.z;
    }
    rot2 = rot;
    if (d->unkD8 > 0) {
        if (e->unk30 < (f32)d->unkD8) {
            a2.x = d->unkA0.x;
            a2.y = d->unkA0.y;
            a2.z = d->unkA0.z;
            b2.x = d->unkB0.x;
            b2.y = d->unkB0.y;
            b2.z = d->unkB0.z;
            scale = lbl_8016E900[d->unkD0](&a2, &b2, e->unk30, (f32)d->unkD8);
        } else if (d->unkDC == 0) {
            scale.x = d->unkB0.x;
            scale.y = d->unkB0.y;
            scale.z = d->unkB0.z;
        } else if (e->unk30 < (f32)(d->unkD8 + d->unkDC)) {
            f32 t;

            a2.x = d->unkB0.x;
            a2.y = d->unkB0.y;
            a2.z = d->unkB0.z;
            b2.x = d->unkC0.x;
            b2.y = d->unkC0.y;
            b2.z = d->unkC0.z;
            t = e->unk30 - (f32)d->unkD8;
            scale = lbl_8016E900[d->unkD4](&a2, &b2, t, (f32)d->unkDC);
        } else {
            scale.x = d->unkC0.x;
            scale.y = d->unkC0.y;
            scale.z = d->unkC0.z;
        }
    } else {
        scale.x = d->unkA0.x;
        scale.y = d->unkA0.y;
        scale.z = d->unkA0.z;
    }
    sc2 = scale;
    if (e->unk84 != 0) {
        sc2.x = sc2.x * ((Slot_8008F038 *)e->unk84)->unk24.x;
        sc2.y = sc2.y * ((Slot_8008F038 *)e->unk84)->unk24.y;
        sc2.z = sc2.z * ((Slot_8008F038 *)e->unk84)->unk24.z;
    }
    PSVECAdd(&vel, &acc, &tmp);
    e->unk40 = tmp;
    PSVECAdd(&tmp, &e->unk4C, &e->unk4C);
    d = e->unk78;
    PSMTXTrans(T, e->unk4C.x, e->unk4C.y, e->unk4C.z);
    PSMTXRotRad(Rx, 'x', 0.017453292f * rot2.x);
    PSMTXRotRad(Ry, 'y', 0.017453292f * rot2.y);
    PSMTXRotRad(Rz, 'z', 0.017453292f * rot2.z);
    PSMTXConcat(Ry, Rz, R);
    PSMTXConcat(R, Rx, R);
    PSMTXScale(S, sc2.x, sc2.y, sc2.z);
    PSMTXConcat(T, S, M);
    PSMTXConcat(M, R, M);
    if (d->unk1C == 1) {
        if (d->unk24 & 0x20000) {
            PSMTXConcat(parent, M, W);
            PSMTXIdentity(e);
            e->mtx[0][3] = W[0][3];
            e->mtx[1][3] = W[1][3];
            e->mtx[2][3] = W[2][3];
        } else {
            PSMTXConcat(parent, M, W);
            memcpy(e, W, 0x30);
        }
        ((Slot_8008F038 *)e->unk84)->unk0[0] = W[0][3];
        ((Slot_8008F038 *)e->unk84)->unk0[1] = W[1][3];
        ((Slot_8008F038 *)e->unk84)->unk0[2] = W[2][3];
        ((Slot_8008F038 *)e->unk84)->unk0[3] = W[0][3];
        ((Slot_8008F038 *)e->unk84)->unk0[4] = W[1][3];
        ((Slot_8008F038 *)e->unk84)->unk0[5] = W[2][3];
        ((Slot_8008F038 *)e->unk84)->unk9E = 1;
        ((Slot_8008F038 *)e->unk84)->unk91 = e->unk3C.a;
        ((Slot_8008F038 *)e->unk84)->unk93 = 2;
        fn_8000853C(e->unk84);
    } else if (d->unk24 & 0x20000) {
        PSMTXConcat(parent, M, W);
        PSMTXIdentity(e);
        e->mtx[0][3] = W[0][3];
        e->mtx[1][3] = W[1][3];
        e->mtx[2][3] = W[2][3];
    } else {
        PSMTXConcat(parent, M, e->mtx);
    }
    return e;
}


extern void *fn_800060A0(s32);
extern void fn_800069DC(Sk_8008F038 *, void *, f32 (*)[4]);

extern f32 PSVECMag(Vec *);
extern f32 PSVECDotProduct(Vec *, Vec *);
extern void PSVECNormalize(Vec *, Vec *);

/* NONMATCHING (98.2%): only the prologue scheduling of mr r30,r3 vs the zero-Vec rodata copy */
Emit_8008F038 *fn_80093668(Emit_8008F038 *e, void *arg1) {
    Vec pos;
    Vec d;
    f32 emitSpeed = e->unk30;
    Vec zero = lbl_8015D52C;
    Vec dir;
    Model_8008F038 *m;
    Sk_8008F038 *sk;
    f32 life;
    f32 mag;
    Emit_8008F038 *const self = e;

    if (emitSpeed > 0.0f && self->unk7C->unk40->unk90 == 0) {
        fn_80092730(self);
        return 0;
    }
    m = self->unk7C;
    sk = (Sk_8008F038 *)m->unk40;
    if (sk->unkAC != 0) {
        return self;
    }
    pos = zero;
    life = self->unk78->unk14;
    dir = zero;
    if (sk->unk90 != 0) {
        Spark_8008F038 *s;
        Trail_8008F038 *t;

        pos.x = m->unk4A;
        pos.y = m->unk4C;
        pos.z = m->unk4E;
        PSMTXMultVec(sk->unk44 + m->unk48 * 0x30, &pos, &pos);
        t = m->unk30;
        if (t != 0) {
            PSVECSubtract(&pos, &t->pos, &d);
            mag = PSVECMag(&d);
            if (PSVECDotProduct(&d, &d)) {
                PSVECNormalize(&d, &d);
            }
            self->unk4C = t->pos;
        }
        if ((s = lbl_802F2898) != 0) {
            lbl_802F2898 = s->next;
            lbl_802F2890++;
        } else {
            s = 0;
        }
        s->pos = d;
        s->unkC = (Obj_8008F038 *)self;
        s->next = lbl_8027DEF8.next;
        s->unk18 = mag;
        lbl_8027DEF8.next = s;
    }
    {
        Trail_8008F038 *t = m->unk30;

        while (t != 0) {
            if (t->unk1C < self->unk78->unk14) {
                f32 k = 1.0f - (f32)t->unk1C / life;

                t->color.r = t->color.r * k;
                t->color.g = t->color.g * k;
                t->color.b = t->color.b * k;
                t->color.a = t->color.a * k;
                t->unk1C++;
                t = t->unk24;
            } else {
                if (t->unk20 == 0) {
                    m->unk30 = 0;
                }
                fn_80096510(t);
                break;
            }
        }
    }
    return self;
}


Emit_8008F038 *fn_800939D4(Emit_8008F038 *e, void *arg1) {
    Sk_8008F038 copy;
    f32 M[3][4];
    f32 T[3][4];
    f32 S[3][4];
    f32 R[3][4];
    f32 Rx[3][4];
    f32 Ry[3][4];
    f32 Rz[3][4];
    Vec v2;
    Vec v;
    u8 cr;
    u8 cg;
    u8 cb;
    u8 ca;
    Model_8008F038 *m;
    Sk_8008F038 *sk;
    Trail_8008F038 *t;
    s32 life;
    s32 i;
    void *buf22;
    u8 *buf21;

    if (e->unk30 > 0.0f && e->unk7C->unk30 == 0) {
        fn_80092730(e);
        return 0;
    }
    m = e->unk7C;
    sk = (Sk_8008F038 *)m->unk40;
    if (sk->unkAC != 0) {
        return e;
    }
    life = e->unk78->unk14;
    if (e->unk30 < (f32)m->unk60 && sk->unk90 != 0) {
        SkPart_8008F038 *part;
        u16 n;

        memcpy(&copy, sk, 0x110);
        part = sk->unk3C->unk18[sk->unk48 - 1];
        if (part == 0) {
            return e;
        }
        n = part->unk4;
        buf22 = fn_800060A0(n * 0x2C);
        memcpy(buf22, sk->unk40, n * 0x2C);
        copy.unk40 = buf22;
        buf21 = fn_800060A0(n * 0x30);
        memcpy(buf21, sk->unk44, n * 0x30);
        copy.unk44 = buf21;
        copy.unk50 -= 1.0f;
        if (e->unk78->unk24 & 0x40000) {
            cr = m->unk62;
            cg = m->unk64;
            cb = m->unk66;
            ca = e->unk3C.a;
        } else {
            cr = e->unk3C.r;
            cg = e->unk3C.g;
            cb = e->unk3C.b;
            ca = e->unk3C.a;
        }
        for (i = 0; i < 5; i++) {
            if ((t = lbl_802F28A0) != 0) {
                lbl_802F28A0 = t->unk24;
                lbl_802F2894++;
            } else {
                t = 0;
            }
            if (t == 0) {
                if (buf22 != 0) {
                    fn_80006074(buf22);
                }
                if (buf21 != 0) {
                    fn_80006074(buf21);
                }
                return 0;
            }
            t->unk24 = m->unk30;
            if (m->unk30 != 0) {
                m->unk30->unk20 = t;
            }
            m->unk30 = t;
            t->unk20 = 0;
            t->unk1C = 0;
            copy.unk50 += 0.2f;
            if (copy.unk9E == 0) {
                PSMTXTrans(T, copy.pos.x, copy.pos.y, copy.pos.z);
                PSMTXRotRad(Rx, 'x', copy.rot.x);
                PSMTXRotRad(Ry, 'y', copy.rot.y);
                PSMTXRotRad(Rz, 'z', copy.rot.z);
                PSMTXConcat(Ry, Rz, R);
                PSMTXConcat(R, Rx, R);
                PSMTXScale(S, copy.scale.x, copy.scale.y, copy.scale.z);
                PSMTXConcat(T, R, M);
                PSMTXConcat(M, S, M);
            } else {
                memcpy(M, e, 0x30);
            }
            fn_800069DC(&copy, (u8 *)copy.unk3C->unk18[copy.unk48 - 1] + 8, M);
            v.x = m->unk4A;
            v.y = m->unk4C;
            v.z = m->unk4E;
            PSMTXMultVec(sk->unk44 + m->unk48 * 0x30, &v, &t->pos);
            v2.x = m->unk5A;
            v2.y = m->unk5C;
            v2.z = m->unk5E;
            PSMTXMultVec(copy.unk44 + m->unk48 * 0x30, &v2, &t->unkC);
            t->color.r = cr;
            t->color.g = cg;
            t->color.b = cb;
            t->color.a = ca;
        }
        if (buf22 != 0) {
            fn_80006074(buf22);
        }
        if (buf21 != 0) {
            fn_80006074(buf21);
        }
    }
    {
        Trail_8008F038 *q;

        q = m->unk30;
        while (q != 0) {
            q->unk1C++;
            if (q->unk1C < e->unk78->unk14) {
                f32 k = 1.0f - (f32)q->unk1C / (f32)life;

                q->color.r = q->color.r * k;
                q->color.g = q->color.g * k;
                q->color.b = q->color.b * k;
                q->color.a = q->color.a * k;
                q = q->unk24;
            } else {
                if (q->unk20 == 0) {
                    m->unk30 = 0;
                }
                fn_80096510(q);
                break;
            }
        }
    }
    return e;
}

extern void C_MTXLookAt(void *, Vec *, Vec *, Vec *);
extern f32 PSVECSquareMag(Vec *);

/* the original repeats this update block in both paths of fn_80093F28 */
#define fn_80093F28_UPD() \
    { \
    f32 L[3][4]; \
    f32 W[3][4]; \
    f32 M[3][4]; \
    f32 S[3][4]; \
    f32 Rz[3][4]; \
    f32 Ry[3][4]; \
    f32 Rx[3][4]; \
    f32 R[3][4]; \
    f32 T[3][4]; \
    Vec b; \
    Vec a; \
    Vec rot; \
    Vec b2; \
    Vec a2; \
    Vec scale; \
    Vec c2; \
    Vec c1; \
    Vec c0; \
    Desc_8008F038 *d2; \
 \
    if (d->unk98 > 0) { \
        if (e->unk30 < (f32)d->unk98) { \
            a.x = d->unk60.x; \
            a.y = d->unk60.y; \
            a.z = d->unk60.z; \
            b.x = d->unk70.x; \
            b.y = d->unk70.y; \
            b.z = d->unk70.z; \
            rot = lbl_8016E900[d->unk90](&a, &b, e->unk30, (f32)d->unk98); \
        } else if (d->unk9C == 0) { \
            rot.x = d->unk70.x; \
            rot.y = d->unk70.y; \
            rot.z = d->unk70.z; \
        } else if (e->unk30 < (f32)(d->unk98 + d->unk9C)) { \
            f32 t; \
 \
            a.x = d->unk70.x; \
            a.y = d->unk70.y; \
            a.z = d->unk70.z; \
            b.x = d->unk80.x; \
            b.y = d->unk80.y; \
            b.z = d->unk80.z; \
            t = e->unk30 - (f32)d->unk98; \
            rot = lbl_8016E900[d->unk94](&a, &b, t, (f32)d->unk9C); \
        } else { \
            rot.x = d->unk80.x; \
            rot.y = d->unk80.y; \
            rot.z = d->unk80.z; \
        } \
    } else { \
        rot.x = d->unk60.x; \
        rot.y = d->unk60.y; \
        rot.z = d->unk60.z; \
    } \
    rot2 = rot; \
    if (d->unkD8 > 0) { \
        if (e->unk30 < (f32)d->unkD8) { \
            a2.x = d->unkA0.x; \
            a2.y = d->unkA0.y; \
            a2.z = d->unkA0.z; \
            b2.x = d->unkB0.x; \
            b2.y = d->unkB0.y; \
            b2.z = d->unkB0.z; \
            scale = lbl_8016E900[d->unkD0](&a2, &b2, e->unk30, (f32)d->unkD8); \
        } else if (d->unkDC == 0) { \
            scale.x = d->unkB0.x; \
            scale.y = d->unkB0.y; \
            scale.z = d->unkB0.z; \
        } else if (e->unk30 < (f32)(d->unkD8 + d->unkDC)) { \
            f32 t; \
 \
            a2.x = d->unkB0.x; \
            a2.y = d->unkB0.y; \
            a2.z = d->unkB0.z; \
            b2.x = d->unkC0.x; \
            b2.y = d->unkC0.y; \
            b2.z = d->unkC0.z; \
            t = e->unk30 - (f32)d->unkD8; \
            scale = lbl_8016E900[d->unkD4](&a2, &b2, t, (f32)d->unkDC); \
        } else { \
            scale.x = d->unkC0.x; \
            scale.y = d->unkC0.y; \
            scale.z = d->unkC0.z; \
        } \
    } else { \
        scale.x = d->unkA0.x; \
        scale.y = d->unkA0.y; \
        scale.z = d->unkA0.z; \
    } \
    sc2 = scale; \
    c0 = lbl_8015D538; \
    c1 = lbl_8015D544; \
    c2 = lbl_8015D550; \
    PSVECScale(&e->unk40, &c0, 1.0f); \
    c0.z *= -1.0f; \
    C_MTXLookAt(L, &c1, &c2, &c0); \
    d2 = e->unk78; \
    PSMTXTrans(T, e->unk4C.x, e->unk4C.y, e->unk4C.z); \
    PSMTXRotRad(Rx, 'x', 0.017453292f * rot2.x); \
    PSMTXRotRad(Ry, 'y', 0.017453292f * rot2.y); \
    PSMTXRotRad(Rz, 'z', 0.017453292f * rot2.z); \
    PSMTXConcat(Ry, Rz, R); \
    PSMTXConcat(R, Rx, R); \
    PSMTXConcat(R, L, R); \
    PSMTXScale(S, sc2.x, sc2.y, sc2.z); \
    PSMTXConcat(T, S, M); \
    PSMTXConcat(M, R, M); \
    if (d2->unk1C == 1) { \
        if (d2->unk24 & 0x20000) { \
            PSMTXConcat(parent, M, W); \
            PSMTXIdentity(e); \
            e->mtx[0][3] = W[0][3]; \
            e->mtx[1][3] = W[1][3]; \
            e->mtx[2][3] = W[2][3]; \
        } else { \
            PSMTXConcat(parent, M, W); \
            memcpy(e, W, 0x30); \
        } \
        ((Slot_8008F038 *)e->unk84)->unk0[0] = W[0][3]; \
        ((Slot_8008F038 *)e->unk84)->unk0[1] = W[1][3]; \
        ((Slot_8008F038 *)e->unk84)->unk0[2] = W[2][3]; \
        ((Slot_8008F038 *)e->unk84)->unk0[3] = W[0][3]; \
        ((Slot_8008F038 *)e->unk84)->unk0[4] = W[1][3]; \
        ((Slot_8008F038 *)e->unk84)->unk0[5] = W[2][3]; \
        ((Slot_8008F038 *)e->unk84)->unk9E = 1; \
        ((Slot_8008F038 *)e->unk84)->unk91 = e->unk3C.a; \
        ((Slot_8008F038 *)e->unk84)->unk93 = 2; \
        fn_8000853C(e->unk84); \
    } else if (d2->unk24 & 0x20000) { \
        PSMTXConcat(parent, M, W); \
        PSMTXIdentity(e); \
        e->mtx[0][3] = W[0][3]; \
        e->mtx[1][3] = W[1][3]; \
        e->mtx[2][3] = W[2][3]; \
    } else { \
        PSMTXConcat(parent, M, e->mtx); \
    } \
    }

/* eye/at/up copy sources are non-const .rodata objects: const ones let CW hoist the first loads above the arg copies. */
Emit_8008F038 *fn_80093F28(Emit_8008F038 *e, void *parent) {
    f32 L[3][4];
    Vec dir;
    Vec p;
    Vec vel;
    Vec acc;
    Vec eye = lbl_8015D508;
    Vec at = lbl_8015D514;
    Vec up = lbl_8015D520;
    Vec rot2;
    Vec sc2;
    Vec tmp;
    Desc_8008F038 *d = e->unk78;
    Emit_8008F038 *r = fn_80092ED0(e, parent);
    Sk_8008F038 *tgt;

    if (r != e) {
        return r;
    }
    tgt = (Sk_8008F038 *)e->unk7C->unk44;
    if (tgt != 0) {
        p = tgt->pos;
        p.y += tgt->unk88;
        PSMTXMultVec(parent, &at, &at);
        PSMTXMultVec(parent, &eye, &eye);
        C_MTXLookAt(L, &at, &up, &eye);
        PSMTXMultVec(L, &p, &p);
        PSVECSubtract(&p, &e->unk4C, &dir);
        if (tgt->unkA0 <= 0 || tgt->unk90 == 0) {
            dir = e->unk40;
        }
        if (PSVECSquareMag(&dir) > d->unk15C * d->unk15C) {
            PSVECNormalize(&dir, &dir);
        } else {
            e->unk7C->unk44 = 0;
            PSVECAdd(&e->unk4C, &e->unk40, &e->unk4C);
            fn_80093F28_UPD();
            return e;
        }
        if (PSVECSquareMag(&dir)) {
            PSVECNormalize(&dir, &dir);
        }
        PSVECScale(&dir, &dir, d->unk5C);
        PSVECAdd(&e->unk40, &dir, &tmp);
        PSVECScale(&tmp, &tmp, 0.5f);
        e->unk40 = tmp;
        PSVECAdd(&e->unk4C, &e->unk40, &e->unk4C);
    } else {
        vel.x = e->unk40.x;
        vel.y = e->unk40.y;
        vel.z = e->unk40.z;
        acc.x = d->unk50.x;
        acc.y = d->unk50.y;
        acc.z = d->unk50.z;
        PSVECAdd(&vel, &acc, &tmp);
        e->unk40 = tmp;
        PSVECAdd(&tmp, &e->unk4C, &e->unk4C);
    }
    fn_80093F28_UPD();
    return e;
}


void fn_80094D70(void)
{
}

Emit_8008F038 *fn_80094D74(Emit_8008F038 *e, f32 (*parent)[4]) {
    f32 W[3][4];
    f32 M[3][4];
    f32 S[3][4];
    f32 Rz[3][4];
    f32 Ry[3][4];
    f32 Rx[3][4];
    f32 R[3][4];
    f32 T[3][4];
    Vec vel;
    Vec acc;
    Vec rot2;
    Vec sc2;
    Vec tmp;
    Vec b;
    Vec a;
    Vec rot;
    Vec b2;
    Vec a2;
    Vec scale;
    Desc_8008F038 *d = e->unk78;
    Emit_8008F038 *r = fn_80092ED0(e, parent);

    if (r != e) {
        return r;
    }
    vel.x = e->unk40.x;
    vel.y = e->unk40.y;
    vel.z = e->unk40.z;
    acc.x = d->unk50.x;
    acc.y = d->unk50.y;
    acc.z = d->unk50.z;
    if (d->unk98 > 0) {
        if (e->unk30 < (f32)d->unk98) {
            a.x = d->unk60.x;
            a.y = d->unk60.y;
            a.z = d->unk60.z;
            b.x = d->unk70.x;
            b.y = d->unk70.y;
            b.z = d->unk70.z;
            rot = lbl_8016E900[d->unk90](&a, &b, e->unk30, (f32)d->unk98);
        } else if (d->unk9C == 0) {
            rot.x = d->unk70.x;
            rot.y = d->unk70.y;
            rot.z = d->unk70.z;
        } else if (e->unk30 < (f32)(d->unk98 + d->unk9C)) {
            f32 t;

            a.x = d->unk70.x;
            a.y = d->unk70.y;
            a.z = d->unk70.z;
            b.x = d->unk80.x;
            b.y = d->unk80.y;
            b.z = d->unk80.z;
            t = e->unk30 - (f32)d->unk98;
            rot = lbl_8016E900[d->unk94](&a, &b, t, (f32)d->unk9C);
        } else {
            rot.x = d->unk80.x;
            rot.y = d->unk80.y;
            rot.z = d->unk80.z;
        }
    } else {
        rot.x = d->unk60.x;
        rot.y = d->unk60.y;
        rot.z = d->unk60.z;
    }
    rot2 = rot;
    if (d->unkD8 > 0) {
        if (e->unk30 < (f32)d->unkD8) {
            a2.x = d->unkA0.x;
            a2.y = d->unkA0.y;
            a2.z = d->unkA0.z;
            b2.x = d->unkB0.x;
            b2.y = d->unkB0.y;
            b2.z = d->unkB0.z;
            scale = lbl_8016E900[d->unkD0](&a2, &b2, e->unk30, (f32)d->unkD8);
        } else if (d->unkDC == 0) {
            scale.x = d->unkB0.x;
            scale.y = d->unkB0.y;
            scale.z = d->unkB0.z;
        } else if (e->unk30 < (f32)(d->unkD8 + d->unkDC)) {
            f32 t;

            a2.x = d->unkB0.x;
            a2.y = d->unkB0.y;
            a2.z = d->unkB0.z;
            b2.x = d->unkC0.x;
            b2.y = d->unkC0.y;
            b2.z = d->unkC0.z;
            t = e->unk30 - (f32)d->unkD8;
            scale = lbl_8016E900[d->unkD4](&a2, &b2, t, (f32)d->unkDC);
        } else {
            scale.x = d->unkC0.x;
            scale.y = d->unkC0.y;
            scale.z = d->unkC0.z;
        }
    } else {
        scale.x = d->unkA0.x;
        scale.y = d->unkA0.y;
        scale.z = d->unkA0.z;
    }
    sc2 = scale;
    PSVECAdd(&vel, &acc, &tmp);
    e->unk40 = tmp;
    PSVECAdd(&tmp, &e->unk4C, &e->unk4C);
    d = e->unk78;
    PSMTXTrans(T, e->unk4C.x, e->unk4C.y, e->unk4C.z);
    PSMTXRotRad(Rx, 'x', 0.017453292f * rot2.x);
    PSMTXRotRad(Ry, 'y', 0.017453292f * rot2.y);
    PSMTXRotRad(Rz, 'z', 0.017453292f * rot2.z);
    PSMTXConcat(Ry, Rz, R);
    PSMTXConcat(R, Rx, R);
    PSMTXScale(S, sc2.x, sc2.y, sc2.z);
    PSMTXConcat(T, S, M);
    PSMTXConcat(M, R, M);
    if (d->unk1C == 1) {
        if (d->unk24 & 0x20000) {
            PSMTXConcat(parent, M, W);
            PSMTXIdentity(e);
            e->mtx[0][3] = W[0][3];
            e->mtx[1][3] = W[1][3];
            e->mtx[2][3] = W[2][3];
        } else {
            PSMTXConcat(parent, M, W);
            memcpy(e, W, 0x30);
        }
        ((Slot_8008F038 *)e->unk84)->unk0[0] = W[0][3];
        ((Slot_8008F038 *)e->unk84)->unk0[1] = W[1][3];
        ((Slot_8008F038 *)e->unk84)->unk0[2] = W[2][3];
        ((Slot_8008F038 *)e->unk84)->unk0[3] = W[0][3];
        ((Slot_8008F038 *)e->unk84)->unk0[4] = W[1][3];
        ((Slot_8008F038 *)e->unk84)->unk0[5] = W[2][3];
        ((Slot_8008F038 *)e->unk84)->unk9E = 1;
        ((Slot_8008F038 *)e->unk84)->unk91 = e->unk3C.a;
        ((Slot_8008F038 *)e->unk84)->unk93 = 2;
        fn_8000853C(e->unk84);
    } else if (d->unk24 & 0x20000) {
        PSMTXConcat(parent, M, W);
        PSMTXIdentity(e);
        e->mtx[0][3] = W[0][3];
        e->mtx[1][3] = W[1][3];
        e->mtx[2][3] = W[2][3];
    } else {
        PSMTXConcat(parent, M, e->mtx);
    }
    return e;
}

typedef u32 (*ColFn_8008F038)(GXColor *, GXColor *, f32, f32);
extern ColFn_8008F038 lbl_8016E90C[];
extern Emit_8008F038 *fn_80093F28(Emit_8008F038 *, void *);
extern void fn_80019300(void *, s32, Vec *, u32 *, f32);

/* parameter order (y, i, ...) sets the original argument evaluation order */
static inline u32 CallCol_8008F038(f32 y, s32 i, GXColor *a, GXColor *b, f32 x) {
    return lbl_8016E90C[i](a, b, x, y);
}
static inline void ApplyFade(Emit_8008F038 *e) {
    Desc_8008F038 *d = e->unk78;

    if ((d->unk24 & 0x20) && e->unk30 > (f32)d->unk150) {
        f32 q = ((e->unk30 - 1.0f) - (f32)d->unk150) / (f32)(d->unk14 - d->unk150);

        e->unk3C.r = (u8)(e->unk3C.r * (1.0f - q));
        e->unk3C.g = (u8)(e->unk3C.g * (1.0f - q));
        e->unk3C.b = (u8)(e->unk3C.b * (1.0f - q));
        e->unk3C.a = (u8)(e->unk3C.a * (1.0f - q));
    }
}

Emit_8008F038 *fn_80095388(Emit_8008F038 *e, void *parent) {
    Sk_8008F038 *sk;
    Link_8008F038 *n;
    GXColor c2;
    GXColor c;
    Vec p;
    Fns_8008F038 fns = lbl_8015D4EC;
    Desc_8008F038 *d = e->unk78;

    if (e->unk7C == 0 || (sk = (Sk_8008F038 *)e->unk7C->unk40) == 0) {
        fn_80092730(e);
        return 0;
    }
    if (sk != 0) {
        if (!(sk->unk3C->unk4 == 5 && ((u8 *)fn_80016428((Skel_8008F038 *)sk))[0xDC] == 1)) {
            if (e->unk7C->unk40->unk90 == 0) {
                fn_80092730(e);
                return 0;
            }
        }
    }
    if (((Sk_8008F038 *)e->unk7C->unk40)->unk92 != 0) {
        if (d->unk1C == 1) {
            ((Slot_8008F038 *)e->unk84)->unk92 = 1;
        }
        return e;
    }
    e->unk94 = 0;
    e->unk88 = 0;
    if (e->unk68 != 0) {
        Desc_8008F038 *d2 = e->unk78;

        if (d2->unk160 != 0) {
            if (d2->unk16C >= 0) {
                if ((n = lbl_802F28AC) != 0) {
                    lbl_802F28AC = n->next;
                    n->next = 0;
                    n->prev = 0;
                }
                if (n != 0) {
                    Link_8008F038 *last;
                    Emit_8008F038 *x;

                    n->unk3C = x = fn_800919B4(e->unk78->unk16C, (Model_8008F038 *)n);
                    n->unk40 = e->unk7C->unk40;
                    last = lbl_8027DF58[lbl_8015D4A8[lbl_80211B80[0]]].prev;
                    last->next = n;
                    lbl_8027DF58[lbl_8015D4A8[lbl_80211B80[0]]].prev = n;
                    n->next = &lbl_8027DF58[lbl_8015D4A8[lbl_80211B80[0]]];
                    n->prev = last;
                    fn_80095BC8(x, &e->unk4C);
                    memcpy(n, e->unk7C, 0x30);
                }
            }
        } else {
            Emit_8008F038 *nn;

            if (d2->unk16C < 0) {
                fn_80092730(e);
                return 0;
            }
            nn = fn_800919B4(d2->unk16C, e->unk7C);
            fn_80095BC8(nn, &e->unk4C);
            nn = fn_80095388(nn, parent);
            fn_80092730(e);
            return nn;
        }
    }
    if (e->unk78->unk24 & 0x40000) {
        c.r = e->unk7C->unk62;
        c.g = e->unk7C->unk64;
        c.b = e->unk7C->unk66;
        c.a = d->unkE0.a;
        c2 = c;
    } else {
        if (d->unkF4 > 0) {
            if (e->unk30 < (f32)d->unkF4) {
                *(u32 *)&c = CallCol_8008F038((f32)d->unkF4, d->unkEC, &d->unkE0, &d->unkE4, e->unk30);
            } else if (d->unkF8 == 0) {
                c = d->unkE4;
            } else if (e->unk30 < (f32)(d->unkF4 + d->unkF8)) {
                ColFn_8008F038 *f = &lbl_8016E90C[d->unkF0];
                *(u32 *)&c = (*f)(&d->unkE4, &d->unkE8, e->unk30 - (f32)d->unkF4, (f32)d->unkF8);
            } else {
                c = d->unkE8;
            }
        } else {
            c = d->unkE0;
        }
        c2 = c;
    }
    e->unk3C = c2;
    ApplyFade(e);
    {
        Emit_8008F038 *ret = fns.f[d->unk0](e, parent);

        if (e != ret) {
            return ret;
        }
    }
    {
        Desc_8008F038 *d4 = e->unk78;

        if ((d4->unk24 & 0x40) && e->unk30 > (f32)d4->unk154 && e->unk30 < (f32)d4->unk158) {
            p.x = e->mtx[0][3];
            p.y = e->mtx[1][3];
            p.z = e->mtx[2][3];
            e->unk68 = 0;
            fn_80019300(e->unk80, 0xFF, &p, &e->unk68, e->unk78->unk15C);
        }
    }
    if (e->unk78->unk24 & 0x400000) {
        s32 r = rand() % e->unk78->unk170;

        if (r == e->unk38) {
            e->unk38 = (e->unk38 + 1) % e->unk78->unk170;
        } else {
            e->unk38 = r;
        }
    } else {
        if (lbl_80211B80[0xE] != 0) {
            e->unk74 += 1.2f;
        } else {
            e->unk74 += 1.0f;
        }
        e->unk38 = (s32)e->unk74 % e->unk78->unk170;
        if ((s32)e->unk74 != e->unk38) {
            e->unk74 = e->unk38;
        }
    }
    if (lbl_80211B80[0xE] != 0) {
        e->unk30 += 1.2f;
    } else {
        e->unk30 += 1.0f;
    }
    if ((e->unk78->unk24 & 0x100000) && e->unk30 >= (f32)e->unk78->unk14) {
        e->unk30 = 0.0f;
    }
    if (e->unk84 != 0) {
        ((Slot_8008F038 *)e->unk84)->unk92 = 1;
    }
    if (((Sk_8008F038 *)e->unk7C->unk40)->unkAC == 0) {
        if (d->unk1C == 0) {
            s32 idx = e->unk78->unk10;

            if (lbl_80211B80[9] != 0x13) {
                e->unk88 = lbl_8027DED8[idx];
                if (lbl_8027DED8[idx] != 0) {
                    lbl_8027DED8[idx]->unk94 = e;
                }
                e->unk90 = e->unk88;
                e->unk94 = 0;
                lbl_8027DED8[idx] = e;
            }
        }
        if (d->unk1C == 4 && lbl_80211B80[9] != 0x13) {
            e->unk88 = lbl_8027DED8[7];
            if (lbl_8027DED8[7] != 0) {
                lbl_8027DED8[7]->unk94 = e;
            }
            e->unk90 = e->unk88;
            e->unk94 = 0;
            lbl_8027DED8[7] = e;
        }
        if (e->unk84 != 0) {
            ((Slot_8008F038 *)e->unk84)->unk92 = 0;
        }
    }
    if (e->unk6C != 0) {
        e->unk6C = fn_80095388(e->unk6C, e);
    }
    if (e->unk70 != 0) {
        e->unk70 = fn_80095388(e->unk70, parent);
    }
    return e;
}



inline Emit_8008F038 *fn_80095BC8(Emit_8008F038 *e, Vec *p) {
    e->unk4C = *p;
    if (e->unk6C) {
        fn_80095BC8(e->unk6C, p);
    }
    if (e->unk70) {
        fn_80095BC8(e->unk70, p);
    }
    return e;
}

static inline void fn_800926B8_free(void *arg0)
{
    void *unk34;
    void *unk38;

    if (arg0 != NULL) {
        if (*(void **)((char *)arg0 + 0x3C) != NULL) {
            fn_80092730(*(void **)((char *)arg0 + 0x3C));
        }
        unk34 = *(void **)((char *)arg0 + 0x34);
        unk38 = *(void **)((char *)arg0 + 0x38);
        if (unk34 != NULL) {
            *(void **)((char *)unk34 + 0x38) = unk38;
        }
        if (unk38 != NULL) {
            *(void **)((char *)unk38 + 0x34) = unk34;
        }
        memset(arg0, 0, 0x68);
        *(void **)((char *)arg0 + 0x38) = lbl_802F28AC;
        lbl_802F28AC = arg0;
    }
}

extern f32 PSVECSquareMag(Vec *);
extern Emit_8008F038 *lbl_802F28B8;
extern Link_8008F038 *lbl_802F28B4;
extern Trail_8008F038 *lbl_802F28A4;

static inline void fn_80095F44_rain(void) {
    Vec c;
    Vec diff;
    Vec d = { 10.0f, -500.0f, 20.0f };

    if ((s32)lbl_8027DEC8[0] == 1) {
        Line_8008F038 *l = (Line_8008F038 *)lbl_8027DEC8[2];
        s32 i;

        c = *(Vec *)(lbl_802F24C8 + 0xF0);
        for (i = 0; i < 0x200; l++, i++) {
            PSVECSubtract(&l->p0, &c, &diff);
            if (PSVECSquareMag(&diff) < 300000000.0f) {
                l->p0 = l->p1;
                PSVECAdd(&l->p1, &d, &l->p1);
            } else {
                l->p0.x = c.x + (f32)(rand() % 20000 - 10000);
                l->p0.y = c.y + (f32)(rand() % 20000 - 10000);
                l->p0.z = c.z + (f32)(rand() % 20000 - 10000);
                PSVECAdd(&l->p0, &d, &l->p1);
            }
        }
    }
}

void fn_80095F44(void) {
    f32 T[3][4];
    Link_8008F038 *n;
    Link_8008F038 *t;
    Sk_8008F038 *sk;
    Link_8008F038 *tail;

    {
        Emit_8008F038 *e;
        s32 i;

        for (i = 0, e = lbl_802F28B8; i < 0x5DC; i++, e++) {
            e->unk88 = 0;
            e->unk90 = 0;
        }
    }
    {
        u32 j;

        for (j = 0; j < 8; j++) {
            lbl_8027DED8[j] = 0;
        }
    }
    if (lbl_80211B80[0] != 7) {
        for (n = lbl_8027E090[lbl_8015D4A8[7]].next; n != &lbl_8027DF58[lbl_8015D4A8[7]]; n = n->next) {
            t = n;
            n = n->prev;
            n->next = t->next;
            t->next->prev = t->prev;
            t->prev = lbl_8027DF58[1].prev;
            t->next = &lbl_8027DF58[1];
            t->prev->next = t;
            t->next->prev = t;
        }
    }
    {
        s32 i;

        for (i = 0, sk = (Sk_8008F038 *)lbl_802F28A8; i < 0x64; i++, sk++) {
            sk->unk92 = 1;
        }
    }
    {
        Link_8008F038 *h = &lbl_8027E090[lbl_8015D4A8[lbl_80211B80[0]]];

        tail = &lbl_8027DF58[lbl_8015D4A8[lbl_80211B80[0]]];
        n = h->next;
    }
    for (; n != tail; n = n->next) {
        if (n->unk3C == 0) {
            t = n;
            n = n->prev;
            fn_800926B8_free(t);
        } else {
            u32 fl = n->unk3C->unk78->unk24;

            if (fl & 0x400) {
                sk = (Sk_8008F038 *)n->unk40;
                if (sk != 0 && sk->unk90 != 0) {
                    if (fl & 0x8000) {
                        memcpy(n, sk->unk44, 0x30);
                        PSMTXTrans(T, n->unk4A, n->unk4C, n->unk4E);
                        n->mtx[0][3] = fn_80092440_at(sk, n)->m[0][3];
                        n->mtx[1][3] = fn_80092440_at(sk, n)->m[1][3];
                        n->mtx[2][3] = fn_80092440_at(sk, n)->m[2][3];
                        PSMTXConcat(n, T, n);
                    } else {
                        memcpy(n, sk->unk44 + n->unk48 * 0x30, 0x30);
                        PSMTXTrans(T, n->unk4A, n->unk4C, n->unk4E);
                        PSMTXConcat(n, T, n);
                    }
                }
            }
            if ((n->unk3C = fn_80095388(n->unk3C, n)) == 0) {
                t = n;
                n = n->prev;
                fn_800926B8_free(t);
            }
            tail = &lbl_8027DF58[lbl_8015D4A8[lbl_80211B80[0]]];
        }
    }
    fn_80095F44_rain();
}

u32 fn_800964EC(void *arg0)
{
    return (*(u32 *)((char *)*(void **)((char *)arg0 + 0x3C) + 0x78) -
            (u32)lbl_802F28BC) / 384U;
}

inline s32 fn_80096510(Trail_8008F038 *t) {
    lbl_802F2894--;
    if (t->unk24 != 0) {
        fn_80096510(t->unk24);
    }
    if (t->unk20 != 0) {
        t->unk20->unk24 = 0;
    }
    memset(t, 0, 0x28);
    t->unk24 = lbl_802F28A0;
    lbl_802F28A0 = t;
    return 0;
}

void fn_800967A8(void)
{
    lbl_802F28BC = lbl_802F28C0 + 0x20;
}





void fn_800967B8(void) {
    Link_8008F038 *n;
    s32 k;

    {
        Emit_8008F038 *e;
        s32 i;

        for (i = 0, e = lbl_802F28B8; i < 0x5DC; i++, e++) {
            e->unk88 = 0;
            e->unk90 = 0;
        }
    }
    {
        u32 j;

        for (j = 0; j < 8; j++) {
            lbl_8027DED8[j] = 0;
        }
    }
    for (k = 0; k < 3; k++) {
        for (n = lbl_8027E090[k].next; n != &lbl_8027DF58[k]; n = n->next) {
            fn_80092730(n->unk3C);
        }
    }
    if (fn_80006074(lbl_802F28B8)) {
        lbl_802F28B8 = 0;
    }
    if (fn_80006074(lbl_802F28B4)) {
        lbl_802F28B4 = 0;
    }
    if (fn_80006074(lbl_802F28A4)) {
        lbl_802F28A4 = 0;
    }
    if (fn_80006074(lbl_802F289C)) {
        lbl_802F289C = 0;
    }
    lbl_802F28B0 = 0;
    lbl_802F28AC = 0;
    {
        s32 i;

        for (i = 0; i < 3; i++) {
            lbl_8027E090[i].next = 0;
            lbl_8027DF58[i].prev = 0;
        }
    }
    lbl_802F28A8 = 0;
    lbl_802F28A0 = 0;
    lbl_802F2894 = 0;
    lbl_802F2890 = 0;
}

extern u8 lbl_80211C18[];

/* original is hand-written asm (paired singles / GQR): the SDK's OSInitFastCast inline */
static inline void OSInitFastCast(void) {
    asm {
        li r3, 4
        oris r3, r3, 4
        mtspr GQR2, r3
        li r3, 5
        oris r3, r3, 5
        mtspr GQR3, r3
        li r3, 6
        oris r3, r3, 6
        mtspr GQR4, r3
        li r3, 7
        oris r3, r3, 7
        mtspr GQR5, r3
    }
}

static inline void fn_80096940_sparks(void) {
    s32 i;
    Spark_8008F038 *q;

    memset(lbl_802F289C, 0, 0xE00);
    for (i = 0, q = lbl_802F289C; i < 0x7F; i++, q++) {
        q->next = q + 1;
    }
    q->next = 0;
    lbl_8027DF30.next = &lbl_8027DF14;
    lbl_802F2898 = lbl_802F289C;
    lbl_8027DF14.prev = &lbl_8027DF30;
    lbl_8027DF14.next = 0;
    lbl_8027DF30.prev = 0;
    lbl_8027DEF8.next = 0;
}

static inline void fn_80096940_links(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        lbl_8027DF58[i].next = 0;
        lbl_8027E090[i].prev = 0;
        lbl_8027E090[i].next = &lbl_8027DF58[i];
        lbl_8027DF58[i].prev = &lbl_8027E090[i];
    }
}

static inline void fn_80096940_emits(void) {
    s32 i;

    lbl_802F28B0 = lbl_802F28B8;
    for (i = 0; i < 0x5DB; i++) {
        lbl_802F28B8[i].unk6C = &lbl_802F28B8[i] + 1;
    }
    lbl_802F28B8[0x5DB].unk6C = 0;
}

static inline void fn_80096940_nodes(void) {
    s32 i;

    lbl_802F28AC = lbl_802F28B4;
    for (i = 0; i < 0x1FF; i++) {
        lbl_802F28B4[i].next = &lbl_802F28B4[i] + 1;
    }
    lbl_802F28B4[0x1FF].next = 0;
}

static inline void fn_80096940_lists(void) {
    u32 j;

    for (j = 0; j < 8; j++) {
        lbl_8027DED8[j] = 0;
    }
}

static inline void fn_80096940_trails(void) {
    Trail_8008F038 *t;
    s32 i;

    memset(lbl_802F28A4, 0, 0xC800);
    lbl_802F2894 = 0;
    lbl_802F2890 = 0;
    for (i = 0, t = lbl_802F28A4; i < 0x4FF; i++, t++) {
        t->unk24 = t + 1;
    }
    t->unk24 = 0;
    lbl_802F28A0 = lbl_802F28A4;
}

void fn_80096940(void) {
    lbl_802F28B8 = fn_800060A0(0x37AA0);
    lbl_802F28B4 = fn_800060A0(0xD000);
    lbl_802F28A4 = fn_800060A0(0xC800);
    lbl_802F289C = fn_800060A0(0xE00);
    OSInitFastCast();
    memset(lbl_802F28B8, 0, 0x37AA0);
    memset(lbl_802F28B4, 0, 0xD000);
    memset(lbl_802F28A8 = (Slot_8008F038 *)(lbl_80211C18 + 0x25C90), 0, 0x6A40);
    fn_80096940_links();
    fn_80096940_emits();
    fn_80096940_nodes();
    fn_80096940_lists();
    fn_8008FAD8_reset(&lbl_8027DEF8);
    fn_80096940_trails();
    fn_80096940_sparks();
    lbl_8027DEC8[2] = 0;
    lbl_8027DEC8[1] = 0;
    lbl_8027DEC8[3] = 0;
}
