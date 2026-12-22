#include "types.h"
#include <stdarg.h>

extern void GXProject(f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
extern u8 lbl_801BD060[0x18];
extern u8 lbl_801BD078[0x20];
extern s32 lbl_802F24C8;


extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern u32 strlen(const char *);
extern int sprintf(char *, const char *, ...);
extern s32 fn_8006F5AC(s32);
extern char *fn_8004C248(s32, s32);
extern char *fn_8006F4E8(s32);

typedef struct { u8 r, g, b, a; } S2Col_80047ED4;
typedef struct { u8 pad[0x14]; S2Col_80047ED4 col[4]; } S2Txt_80047ED4;
typedef struct { u8 pad[0x30]; S2Col_80047ED4 col[4]; } S2Gly_80047ED4;
static inline void _setW0_80047ED4(void *vp) { ((S2Txt_80047ED4 *)vp)->col[0] = (S2Col_80047ED4){0xFF, 0xFF, 0xFF, 0xFF}; }
static inline void _setW1_80047ED4(void *vp) { ((S2Txt_80047ED4 *)vp)->col[1] = (S2Col_80047ED4){0xFF, 0xFF, 0xFF, 0xFF}; }
static inline void _setW2_80047ED4(void *vp) { ((S2Txt_80047ED4 *)vp)->col[2] = (S2Col_80047ED4){0xFF, 0xFF, 0xFF, 0xFF}; }
static inline void _setW3_80047ED4(void *vp) { ((S2Txt_80047ED4 *)vp)->col[3] = (S2Col_80047ED4){0xFF, 0xFF, 0xFF, 0xFF}; }
#define DEF_SCOL(N, R, G, B) static inline void _sc##N##_80047ED4(void *vp) { S2Gly_80047ED4 *gp = (S2Gly_80047ED4 *)vp; gp->col[0] = gp->col[1] = gp->col[2] = gp->col[3] = (S2Col_80047ED4){R, G, B, 0xFF}; }
DEF_SCOL(R, 0xFF, 0x00, 0x00)
DEF_SCOL(G, 0x00, 0xFF, 0x00)
DEF_SCOL(B, 0x00, 0x00, 0xFF)
DEF_SCOL(C, 0x00, 0xFF, 0xFF)
DEF_SCOL(M, 0xFF, 0x00, 0xFF)
DEF_SCOL(Y, 0xFF, 0xFF, 0x00)
DEF_SCOL(K, 0x00, 0x00, 0x00)

s32 fn_80047ED4(char *s)
{
    char buf[0x20];
    char tmp[0x800];
    char *p = tmp;
    char *name;
    s32 n = 0;
    u32 len;

    strcpy(p, s);
    while (*p != 0) {
        if (*p & 0x80) {
            *s++ = *p++;
        } else if (*p == '@') {
            switch (*++p) {
            case 'G':
                len = fn_8006F5AC(0);
                sprintf(buf, "%d", len);
                strcat(buf, fn_8004C248(0xF, 'G'));
                strcpy(s, buf);
                len = strlen(buf);
                s += len;
                n += len;
                p++;
                continue;
            case '@':
                break;
            default:
                name = fn_8006F4E8(0);
                len = strlen(name);
                strcpy(s, name);
                s += len;
                n += len;
                continue;
            }
        }
        *s++ = *p;
        p++;
        n++;
    }
    *s = 0;
    return n;
}

typedef struct {
    u8 pad0[8];
    u16 unk8;
} Font;

typedef struct {
    u8 r, g, b, a;
} TxColor;

typedef struct {
    u8 pad0[0xC];
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    TxColor col;
    u8 pad28[0xC];
    u8 unk34;
    u8 pad35[3];
} TextCtx;

typedef struct {
    f32 x, y, z;
} TxVec;

typedef struct {
    TxVec v[4];
    TxColor col[4];
    f32 uv[8];
    f32 w;
    f32 adv;
    f32 h;
    u16 tex;
    u8 unk6E;
    u8 pad6F[1];
} Glyph;

typedef struct {
    f32 u0, v0, u1, v1;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u16 unk16;
} GlyphEnt;

extern Font *lbl_802F2788;
extern GlyphEnt *fn_80047E54(Font *, u16);
s32 fn_80048010(u16 **, Font *, TextCtx *, Glyph *);

typedef struct {
    f32 x0;
    f32 y0;
    u8 pad8[4];
    f32 w;
    f32 h;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 c[4][4];
    u8 unk34;
} TxCtx_80048010;

inline static TxColor Grad_80048010(TxCtx_80048010 *x, f32 vx, f32 vy, f32 x0, f32 y0, f32 w, f32 h)
{
  TxColor c;
  f32 fy;
  f32 fx;
  u8 t3;
  u8 t2;
  u8 t1;
  u8 t0;
  u8 b3;
  u8 b2;
  u8 b1;
  u8 b0;
  fx = (vx - x0) / w;
  fy = (vy - y0) / h;
  t0 = (fx * (((f32) x->c[0][0]) - ((f32) x->c[1][0]))) - ((f32) x->c[0][0]);
  t1 = (fx * (((f32) x->c[0][1]) - ((f32) x->c[1][1]))) - ((f32) x->c[0][1]);
  t2 = (fx * (((f32) x->c[0][2]) - ((f32) x->c[1][2]))) - ((f32) x->c[0][2]);
  t3 = (fx * (((f32) x->c[0][3]) - ((f32) x->c[1][3]))) - ((f32) x->c[0][3]);
  b0 = (fx * (((f32) x->c[3][0]) - ((f32) x->c[2][0]))) - ((f32) x->c[3][0]);
  b1 = (fx * (((f32) x->c[3][1]) - ((f32) x->c[2][1]))) - ((f32) x->c[3][1]);
  b2 = (fx * (((f32) x->c[3][2]) - ((f32) x->c[2][2]))) - ((f32) x->c[3][2]);
  b3 = (fx * (((f32) x->c[3][3]) - ((f32) x->c[2][3]))) - ((f32) x->c[3][3]);
  c.r = (fy * (((f32) t0) - ((f32) b0))) - ((f32) t0);
  c.g = (fy * (((f32) t1) - ((f32) b1))) - ((f32) t1);
  c.b = (fy * (((f32) t2) - ((f32) b2))) - ((f32) t2);
  c.a = (fy * (((f32) t3) - ((f32) b3))) - ((f32) t3);
  return c;
}

#define COLOR_80048010(N)                                           \
    _sc##N##_80047ED4(g);                                           \
    g->unk6E = 1;                                                   \
    *pp = p + 2;                                                    \
    return 1;

#define ICON_80048010(T, N)                                         \
    g->tex = (T);                                                   \
    g->uv[0] = 0.0f;                                                \
    g->uv[1] = 0.0f;                                                \
    g->uv[2] = 1.0f;                                                \
    g->uv[3] = 0.0f;                                                \
    g->uv[4] = 1.0f;                                                \
    g->uv[5] = 1.0f;                                                \
    g->uv[6] = 0.0f;                                                \
    g->uv[7] = 1.0f;                                                \
    *pp = p + (N);                                                  \
    goto layout;

s32 fn_80048010(u16 **pp, Font *font, TextCtx *ctx0, Glyph *g) {
    TxCtx_80048010 *ctx = (TxCtx_80048010 *)ctx0;
    u16 *p = *pp;
    f32 x0 = ctx->x0;
    f32 y0 = ctx->y0;
    f32 w = ctx->w;
    f32 h = ctx->h;

    if (p[0] != '#') {
        return 1;
    }
    switch (p[1]) {
    case 'R':
        COLOR_80048010(R)
    case 'G':
        COLOR_80048010(G)
    case 'B':
        COLOR_80048010(B)
    case 'C':
        COLOR_80048010(C)
    case 'M':
        COLOR_80048010(M)
    case 'Y':
        COLOR_80048010(Y)
    case 'K':
        COLOR_80048010(K)
    case '#':
        g->unk6E = 0;
        *pp = p + 2;
        return 1;
    case '<': {
        u16 c = p[2];
        if (c == 'A' && p[3] == '>') {
            ICON_80048010(0x2B16, 4);
        }
        if (c == 'B' && p[3] == '>') {
            ICON_80048010(0x2B17, 4);
        }
        if (c == 'X' && p[3] == '>') {
            ICON_80048010(0x2B19, 4);
        }
        if (c == 'Y' && p[3] == '>') {
            ICON_80048010(0x2B1A, 4);
        }
        if (c == 'Z' && p[3] == '>') {
            ICON_80048010(0x2B1B, 4);
        }
        if (c == 'L' && p[3] == '>') {
            ICON_80048010(0x2B1C, 4);
        }
        if (c == 'R' && p[3] == '>') {
            ICON_80048010(0x2B1D, 4);
        }
        if (c == 'S' && p[3] == '>') {
            ICON_80048010(0x2B1E, 4);
        }
        if (c == '*' && p[3] == '>') {
            ICON_80048010(0x2B14, 4);
        }
        if (c == '+' && p[3] == '>') {
            ICON_80048010(0x2B15, 4);
        }
        if (c == 'C' && p[3] == '>') {
            ICON_80048010(0x2B18, 4);
        }
        if (c == 'F' && p[3] == 'I' && p[4] == '>') {
            ICON_80048010(0x2345, 5);
        }
        if (c == 'W' && p[3] == 'A' && p[4] == '>') {
            ICON_80048010(0x2346, 5);
        }
        if (c == 'E' && p[3] == 'A' && p[4] == '>') {
            ICON_80048010(0x2347, 5);
        }
        if (c == 'W' && p[3] == 'O' && p[4] == '>') {
            ICON_80048010(0x2348, 5);
        }
        if (c == 'S' && p[3] == 'T' && p[4] == '>') {
            ICON_80048010(0x2349, 5);
        }
        if (c == 'M' && p[3] == 'A' && p[4] == '>') {
            ICON_80048010(0x234A, 5);
        }
        if (c == 'N' && p[3] == 'O' && p[4] == '>') {
            ICON_80048010(0x2340, 5);
        }
        if (c == 'S' && p[3] == 'U' && p[4] == '>') {
            ICON_80048010(0x2341, 5);
        }
        if (c == 'S' && p[3] == 'M' && p[4] == '>') {
            ICON_80048010(0x2342, 5);
        }
        if (c == 'W' && p[3] == 'E' && p[4] == '>') {
            ICON_80048010(0x2343, 5);
        }
        if (c == 'M' && p[3] == 'O' && p[4] == '>') {
            ICON_80048010(0x2344, 5);
        }
        if (c == 'M' && p[3] == 'P' && p[4] == '>') {
            ICON_80048010(0x233F, 5);
        }
        return 1;
    }
    case '(':
        if (p[2] == 'C' && p[3] == ')') {
            ICON_80048010(0x2B27, 4);
        }
        return 1;
    default:
        return 1;
    }
layout:
    g->w = ctx->unk1C;
    if (ctx->unk34 != 0) {
        g->adv = ctx->unk20;
    } else {
        g->adv = 2.0f * ctx->unk14 + g->w;
    }
    g->v[1].x = g->v[0].x + g->w;
    g->v[1].y = g->v[0].y;
    g->v[2].x = g->v[0].x + g->w;
    g->v[2].y = g->v[0].y + ctx->unk1C;
    g->v[3].x = g->v[0].x;
    g->v[3].y = g->v[0].y + ctx->unk1C;
    g->col[0] = Grad_80048010(ctx, g->v[0].x, g->v[0].y, x0, y0, w, h);
    g->col[1] = Grad_80048010(ctx, g->v[1].x, g->v[1].y, x0, y0, w, h);
    g->col[2] = Grad_80048010(ctx, g->v[2].x, g->v[2].y, x0, y0, w, h);
    g->col[3] = Grad_80048010(ctx, g->v[3].x, g->v[3].y, x0, y0, w, h);
    return 0;
}

s32 fn_80049AF4(u16 **pp, Font *font, TextCtx *ctx, Glyph *g)
{
    GlyphEnt *e;
    TxColor c[4];
    Glyph *g2;
    TextCtx *ctx2;
    u16 **pp1;
    u16 **pp3;
    u16 **pp2;

    pp1 = pp;
    pp = 0;
    pp3 = pp1;
    pp1 = 0;
    pp2 = pp3;
    pp3 = 0;
    ctx2 = ctx;
    ctx = 0;
    g2 = g;
    g = 0;
    e = fn_80047E54(font, (u16)*(u16 *)(e = (GlyphEnt *)*pp2));
    if (e == 0 && (e = fn_80047E54(font, '@')) == 0) {
        *pp2 += 1;
        return 0;
    }
    g2->w = e->unk12 * ctx2->unk14;
    if (ctx2->unk34 != 0) {
        g2->adv = ctx2->unk20;
    } else {
        g2->adv = ctx2->unk14 * (e->unk10 + e->unk14);
    }
    g2->h = e->unk10 * ctx2->unk14;
    g2->v[1].x = g2->v[0].x + g2->w;
    g2->v[1].y = g2->v[0].y;
    g2->v[2].x = g2->v[0].x + g2->w;
    g2->v[2].y = g2->v[0].y + ctx2->unk1C;
    g2->v[3].x = g2->v[0].x;
    g2->v[3].y = g2->v[0].y + ctx2->unk1C;
    c[0] = c[1] = c[2] = c[3] = ctx2->col;
    if (g2->unk6E != 0) {
        g2->col[0].a = c[0].a;
        g2->col[1].a = c[1].a;
        g2->col[2].a = c[2].a;
        g2->col[3].a = c[3].a;
    } else {
        g2->col[0] = c[0];
        g2->col[1] = c[1];
        g2->col[2] = c[2];
        g2->col[3] = c[3];
    }
    g2->uv[0] = e->u0;
    g2->uv[1] = e->v0;
    g2->uv[2] = e->u1;
    g2->uv[3] = e->v0;
    g2->uv[4] = e->u1;
    g2->uv[5] = e->v1;
    g2->uv[6] = e->u0;
    g2->uv[7] = e->v1;
    g2->tex = e->unk16 + 0x23FA;
    *pp2 += 1;
    return 1;
}

void fn_80049D1C(void *arg0, void *arg1, void *arg2, f32 farg0, s32 arg3, s32 arg4) {
    struct Src {
        f32 x, y, z;
        f32 unkC;
        f32 unk10;
        s32 unk14;
        s32 unk18;
        s32 unk1C;
        s32 unk20;
        f32 unk24;
        f32 unk28;
        u16 unk2C;
    } *src = (struct Src *)arg1;
    struct Dst {
        f32 x, y, z;
        f32 unkC;
        f32 unk10;
        f32 unk14;
        f32 unk18;
        f32 unk1C;
        f32 unk20;
        s32 unk24;
        s32 unk28;
        s32 unk2C;
        s32 unk30;
        u8 unk34;
    } *dst = (struct Dst *)arg2;
    struct Base {
        f32 x, y;
        u16 unk8;
    } *base = (struct Base *)arg0;
    struct Copy12 {
        s32 a, b, c;
    };
    s32 flags;

    if (src->unk2C & 0x40) {
        dst->unk18 = src->unk10;
        dst->unk1C = (f32)base->unk8 * dst->unk18;
    } else {
        dst->unk1C = src->unk10;
        dst->unk18 = dst->unk1C / (f32)base->unk8;
    }

    if (src->unk2C & 0x400) {
        dst->unk10 = src->unk28 * (f32)arg4;
    } else {
        dst->unk10 = dst->unk1C * (f32)arg4;
        if (src->unk2C & 0x20) {
            dst->unk10 += (f32)(arg4 * 2);
        }
    }

    if (src->unk2C & 0x200) {
        dst->unk20 = src->unk24;
        dst->unk34 = 1;
    } else {
        dst->unk20 = 0.0f;
        dst->unk34 = 0;
    }

    flags = src->unk2C;
    if (flags & 0x80) {
        dst->unkC = src->unkC;
        dst->unk14 = src->unkC / farg0;
        dst->unk20 = 0.0f;
        dst->unk34 = 0;
    } else if (flags & 0x100) {
        dst->unk14 = src->unkC;
        if (src->unk2C & 0x200) {
            dst->unkC = dst->unk14 * (dst->unk20 * (f32)arg3);
        } else {
            dst->unkC = farg0 * dst->unk14;
        }
        if (src->unk2C & 0x10) {
            dst->unkC += (f32)arg3;
        }
    } else {
        dst->unk14 = dst->unk18;
        if (src->unk2C & 0x200) {
            dst->unkC = dst->unk14 * (dst->unk20 * (f32)arg3);
        } else {
            dst->unkC = farg0 * dst->unk14;
        }
        if (src->unk2C & 0x10) {
            dst->unkC += (f32)arg3;
        }
    }

    *(struct Copy12 *)dst = *(struct Copy12 *)src;

    flags = src->unk2C;
    if (flags & 2) {
        dst->y -= dst->unk10 / 2;
    } else if (flags & 8) {
        dst->y -= dst->unk10;
    }

    dst->unk24 = src->unk14;
    dst->unk28 = src->unk18;
    dst->unk2C = src->unk1C;
    dst->unk30 = src->unk20;
}


typedef struct {
    u8 pad0[0xC];
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
    u32 unk1C;
} Ent20;



extern void *memset(void *, int, u32);

void fn_8004A01C(u16 *str, Font *font, f32 *outW, s32 *outN, s32 *outLines)
{
    TextCtx ctx;
    Glyph g;
    s16 cur = 0;
    s16 max = 0;
    s32 cnt = 0;
    s32 maxcnt = 0;
    s32 lines = 1;
    u32 c;

    memset(&ctx, 0, sizeof(TextCtx));
    ctx.unkC = 1.0f;
    ctx.unk10 = 1.0f;
    ctx.unk14 = 1.0f;
    ctx.unk18 = 1.0f;
    ctx.unk1C = font->unk8;
    while (*str != 0) {
        if (fn_80048010(&str, font, &ctx, &g) != 0) {
            c = (u16)*str;
            if ((u16)c == 0) {
                break;
            }
            if (c == 10) {
                if (cur > max) {
                    max = cur;
                }
                if (cnt > maxcnt) {
                    maxcnt = cnt;
                }
                cur = 0;
                cnt = 0;
                lines++;
                str++;
                continue;
            }
            if (fn_80049AF4(&str, font, &ctx, &g) == 0) {
                continue;
            }
        }
        cnt++;
        cur = cur + g.adv;
    }
    if (cur > max) {
        max = cur;
    }
    if (cnt > maxcnt) {
        maxcnt = cnt;
    }
    *outW = max;
    *outLines = lines;
    *outN = maxcnt;
}

extern int vsprintf(char *, const char *, va_list);
extern s32 fn_80047C78(char *, s32);
extern void fn_80047D48(u16 *, s32, char *, s32);
extern void *fn_800060A0(s32);
extern void fn_80006074(void *);

typedef struct {
    f32 x, y, z;
    f32 unkC;
    f32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    f32 unk24;
    f32 unk28;
    u16 unk2C;
} TxSrc;


extern void fn_800A1694(s32, s32);
extern void GXBegin(s32, s32, s32);

inline static f32 LineW(u16 *s, Font *font, s32 fl)
{
  TextCtx ctx;
  Glyph g;
  u16 *p;
  s16 w = 0;
  p = s;
  memset(&ctx, 0, sizeof(TextCtx));
  ctx.unkC = 1.0f;
  ctx.unk10 = 1.0f;
  ctx.unk14 = 1.0f;
  ctx.unk18 = 1.0f;
  ctx.unk1C = font->unk8;
  while (((*p) != 0) && ((*p) != 10))
  {
    if (fn_80048010(&p, font, &ctx, &g) != 0)
    {
      if (((*p) == 0) || ((*p) == 10))
      {
        break;
      }
      if (fn_80049AF4(&p, font, &ctx, &g) == 0)
      {
        continue;
      }
    }
    w = w + g.adv;
    if (fl)
    {
      w++;
    }
  }

  return w;
}

#define FIFO_F(x) (*(volatile f32 *)0xCC008000 = (x))
inline static void GXPosition3f32(f32 x, f32 y, f32 z)
{
  *((volatile f32 *) 0xCC008000) = x;
  *((volatile f32 *) 0xCC008000) = y;
  *((volatile f32 *) 0xCC008000) = z;
}

inline static void GXColor1u32(u32 c)
{
  *((volatile u32 *) 0xCC008000) = c;
}

inline static void GXTexCoord2f32(f32 s, f32 t)
{
  *((volatile f32 *) 0xCC008000) = s;
  *((volatile f32 *) 0xCC008000) = t;
}
#define FIFO_U(x) (*(volatile u32 *)0xCC008000 = (x))

/* NONMATCHING: mr: orig computes n = len + 1 in r0 and copies it to r27 after the n > 1 test (same as fn_8004A798); plus FIFO pos regs (orig x/y/z in f0/f1/f2) and g.v[0] copy regs */
inline static void EmitQuad(Glyph *gp)
{
  {
    f32 z = gp->v[0].z;
    f32 y = gp->v[0].y;
    f32 x = gp->v[0].x;
    GXPosition3f32(x, y, z);
  }
  {
    u32 c = *((u32 *) (&gp->col[0]));
    GXColor1u32(c);
  }
  {
    f32 v = gp->uv[1];
    f32 u = gp->uv[0];
    GXTexCoord2f32(u, v);
  }
  {
    f32 z = gp->v[1].z;
    f32 y = gp->v[1].y;
    f32 x = gp->v[1].x;
    GXPosition3f32(x, y, z);
  }
  {
    u32 c = *((u32 *) (&gp->col[1]));
    GXColor1u32(c);
  }
  {
    f32 v = gp->uv[3];
    f32 u = gp->uv[2];
    GXTexCoord2f32(u, v);
  }
  {
    f32 z = gp->v[2].z;
    f32 y = gp->v[2].y;
    f32 x = gp->v[2].x;
    GXPosition3f32(x, y, z);
  }
  {
    u32 c = *((u32 *) (&gp->col[2]));
    GXColor1u32(c);
  }
  {
    f32 v = gp->uv[5];
    f32 u = gp->uv[4];
    GXTexCoord2f32(u, v);
  }
  {
    f32 z = gp->v[3].z;
    f32 y = gp->v[3].y;
    f32 x = gp->v[3].x;
    GXPosition3f32(x, y, z);
  }
  {
    u32 c = *((u32 *) (&gp->col[3]));
    GXColor1u32(c);
  }
  {
    f32 v = gp->uv[7];
    f32 u = gp->uv[6];
    GXTexCoord2f32(u, v);
  }
}

void fn_8004A1D0(TxSrc *t, char *s)
{
  int new_var2;
  Font *font;
  u16 *buf;
  u16 *str;
  s32 n;
  s32 cnt;
  s32 lines;
  f32 width;
  Glyph *new_var3;
  TextCtx ctx;
  float new_var;
  Glyph g;
  u16 new_var4;
  s16 w;
  f32 lw;
  if ((font = lbl_802F2788) == 0)
  {
    return;
  }
  fn_80047ED4(s);
  n = fn_80047C78(s, -1);
  if ((n + 1) <= 1)
  {
    return;
  }
  buf = fn_800060A0((((++n) * 2) + 0x1F) & (~0x1F));
  str = buf;
  fn_80047D48(buf, n, s, -1);
  fn_8004A01C(buf, font, &width, &cnt, &lines);
  fn_80049D1C(font, t, &ctx, width, cnt, lines);
  {
    TxVec *cv = (TxVec *) (&ctx);
    f32 vz = cv->z;
    u32 x = *((u32 *) (&cv->x));
    u32 z;
    u32 y;
    y = *((u32 *) (&cv->y));
    z = *((u32 *) (&cv->z));
    *((u32 *) (&g.v[0].x)) = x;
    *((u32 *) (&g.v[0].y)) = y;
    *((u32 *) (&g.v[0].z)) = z;
    new_var2 = 2;
    g.v[1].z = vz;
    g.v[new_var2].z = vz;
    g.v[3].z = vz;
    g.unk6E = 0;
  }

  lw = ctx.unk14 * LineW(str, font, (new_var4 = t->unk2C) & 0x10);

  if (t->unk2C & 1)
  {
    g.v[0].x -= lw / 2;
  }
  else
    if (t->unk2C & 4)
  {
    g.v[0].x -= lw;
  }
  while ((*str) != 0)
  {
    if (fn_80048010(&str, font, &ctx, &g) != 0)
    {
      if ((*str) == 0)
      {
        break;
      }
      if ((*str) == 10)
      {
        lw = ctx.unk14 * LineW(++str, font, t->unk2C & 0x10);
        if (t->unk2C & 1)
        {
          g.v[0].x = ((TxVec *) (&ctx))->x - (lw / 2);
        }
        else
          if (t->unk2C & 4)
        {
          g.v[0].x = ((TxVec *) (&ctx))->x - lw;
        }
        else
        {
          g.v[0].x = ((TxVec *) (&ctx))->x;
        }
        if (t->unk2C & 0x400)
        {
          g.v[0].y += t->unk28;
        }
        else
        {
          g.v[0].y += ctx.unk1C;
        }
        if (t->unk2C & 0x20)
        {
          g.v[0].y += 1.0f;
        }
        continue;
      }
      if (fn_80049AF4(&str, font, &ctx, &g) == 0)
      {
        continue;
      }
    }
    g.v[0].x += g.h;
    new_var = 1.0f;
    g.v[1].x += g.h;
    g.v[2].x += g.h;
    g.v[3].x += g.h;
    fn_800A1694(g.tex, 7);
    GXBegin(0x80, 0, 4);
    EmitQuad(new_var3 = &g);
    g.v[0].x += g.adv - g.h;
    if (t->unk2C & 0x10)
    {
      g.v[0].x += new_var;
    }
  }

  fn_80006074(buf);
}




/* NONMATCHING: mr: orig computes n = len + 1 in r0 and copies it to r30 after the n > 1 test; here n lives in r30 directly */
void fn_8004A798(f32 *outW, s32 *outN, s32 *outLines, const char *fmt, ...)
{
    va_list ap;
    char buf[0x800];
    Font *font;
    s32 len;
    s32 n;
    u16 *w;

    if ((font = lbl_802F2788) != 0 && fmt != 0) {
        va_start(ap, fmt);
        vsprintf(buf, fmt, ap);
        fn_80047ED4(buf);
        len = fn_80047C78(buf, -1);
        if (len + 1 > 1) {
            n = len + 1;
            w = fn_800060A0((n * 2 + 0x1F) & ~0x1F);
            fn_80047D48(w, n, buf, -1);
            fn_8004A01C(w, font, outW, outN, outLines);
            fn_80006074(w);
        }
    }
}


/* NONMATCHING: mr: orig computes n = len + 1 in r0 and copies it to r30 after the n > 1 test; here n lives in r30 directly */
f32 fn_8004A8B0(const char *fmt, ...)
{
    va_list ap;
    char buf[0x800];
    Font *font;
    s32 len;
    s32 n;
    u16 *w;
    s32 cnt;
    s32 lines;
    f32 width;

    if ((font = lbl_802F2788) == 0) {
        return 0.0f;
    }
    if (fmt == 0) {
        return 0.0f;
    }

    va_start(ap, fmt);
    vsprintf(buf, fmt, ap);
    fn_80047ED4(buf);

    len = fn_80047C78(buf, -1);
    if (len + 1 <= 1) {
        return 0.0f;
    }
    n = len + 1;

    w = fn_800060A0((n * 2 + 0x1F) & ~0x1F);
    fn_80047D48(w, n, buf, -1);
    fn_8004A01C(w, font, &width, &cnt, &lines);
    fn_80006074(w);
    return width;
}



extern void fn_801165D0(void *);
extern void GXGetVtxAttrFmtv(s32, void *);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(s32, s32);
extern void GXSetVtxAttrFmt(s32, s32, s32, s32, s32);
extern void GXSetNumTexGens(s32);
extern void GXSetTexCoordGen2(s32, s32, s32, s32, s32, s32);
extern void GXSetNumTevStages(s32);
extern void GXSetTevOrder(s32, s32, s32, s32);
extern void GXSetTevOp(s32, s32);
extern void GXSetVtxDescv(void *);
extern void GXSetVtxAttrFmtv(s32, void *);

static const TxVec lbl_8015CB48 = {0.0f, 0.0f, 1000.0f};
static const TxVec lbl_8015CB54 = {0.0f, 1.0f, 0.0f};
static const TxVec lbl_8015CB60 = {0.0f, 0.0f, -1000.0f};
/* Unreferenced (linker-stripped): touching the rodata Vecs before the .bss objects makes CW emit the .bss anchor
   lis before the .rodata one in fn_8004A9E0/fn_8004AD0C. */
static void fn_8004A9E0_ro(TxVec *d)
{
    d[0] = lbl_8015CB48;
    d[1] = lbl_8015CB54;
    d[2] = lbl_8015CB60;
}

f32 lbl_801BCDA0[7];
u8 lbl_801BCDBC[0x1B0];
u8 lbl_801BCF6C[0xDC];

static void fn_8004A9E0_bss(void)
{
    lbl_801BCDA0[0] = 0.0f;
    lbl_801BCDBC[0] = 0;
    lbl_801BCF6C[0] = 0;
}

typedef struct {
    TxVec pos;
    TxVec up;
    TxVec at;
} TxCam;


typedef f32 TxMtx[3][4];
typedef f32 TxMtx44[4][4];

extern void GXGetProjectionv(f32 *);
extern void GXSetProjectionv(f32 *);
extern void C_MTXOrtho(TxMtx44, f32, f32, f32, f32, f32, f32);
extern void GXSetProjection(TxMtx44, s32);
extern void C_MTXLookAt(TxMtx, TxVec *, TxVec *, TxVec *);
extern void GXLoadPosMtxImm(TxMtx, s32);
extern void GXSetCurrentMtx(s32);
extern void GXSetZMode(s32, s32, s32);
extern void GXSetCullMode(s32);
extern void GXSetAlphaCompare(s32, s32, s32, s32, s32);
extern void GXSetZCompLoc(s32);
extern void GXSetFog(s32, f32, f32, f32, f32, TxColor *); /* GXColor by value: CW passes a pointer to a copy */
extern void GXSetNumChans(s32);
extern void GXSetChanCtrl(s32, s32, s32, s32, s32, s32, s32);

inline static void FogV(s32 t, TxColor c, f32 a, f32 b, f32 d, f32 e)
{
  GXSetFog(t, a, b, d, e, &c);
}

inline static void FogOff(void)
{
  FogV(0, (TxColor){0, 0, 0, 0}, 0.0f, 0.0f, 0.0f, 0.0f);
}

inline static void FogOffWrap(void)
{
  FogOff();
}

inline static void SetupOrtho(void)
{
  TxCam cam;
  TxMtx44 proj;
  TxMtx view;
  cam.pos = lbl_8015CB48;
  cam.up = lbl_8015CB54;
  cam.at = lbl_8015CB60;
  GXGetProjectionv(lbl_801BCDA0);
  C_MTXOrtho(proj, 0.0f, 480.0f, 0.0f, 640.0f, 100.0f, 3000.0f);
  GXSetProjection(proj, 1);
  C_MTXLookAt(view, &cam.pos, &cam.up, &cam.at);
  GXLoadPosMtxImm(view, 0x1B);
  GXSetCurrentMtx(0x1B);
}

inline static void SetupOrthoFromSrc(void)
{
  TxVec pos = lbl_8015CB48;
  TxVec up = lbl_8015CB54;
  TxVec at = lbl_8015CB60;
  TxMtx44 proj;
  TxMtx view;
  GXGetProjectionv(lbl_801BCDA0);
  C_MTXOrtho(proj, 0.0f, 480.0f, 0.0f, 640.0f, 100.0f, 3000.0f);
  GXSetProjection(proj, 1);
  C_MTXLookAt(view, &pos, &up, &at);
  GXLoadPosMtxImm(view, 0x1B);
  GXSetCurrentMtx(0x1B);
}

void fn_8004A9E0(void *arg0, const char *fmt, ...)
{
  va_list ap;
  unsigned int new_var;
  char buf[0x800];
  f32 *new_var2;
  (void) fmt, __builtin_va_info(&ap);
  vsprintf(buf, fmt, ap);
  fn_801165D0(lbl_801BCF6C);
  GXGetVtxAttrFmtv(0, lbl_801BCDBC);
  GXClearVtxDesc();
  GXSetVtxDesc(9, 1);
  GXSetVtxDesc(0xB, 1);
  GXSetVtxDesc(0xD, 1);
  GXSetVtxAttrFmt(0, 9, 1, 4, 0);
  GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
  GXSetVtxAttrFmt(0, 0xD, 1, 4, 0);
  GXSetNumTexGens(8);
  GXSetTexCoordGen2(7, 1, 4, 0x3C, 0, 0x7D);
  GXSetNumTevStages(1);
  GXSetTevOrder(0, 7, 7, 4);
  GXSetTevOp(0, 0);
  SetupOrthoFromSrc();
  GXSetZMode(1, 7, 1);
  GXSetCullMode(new_var = 0);
  GXSetAlphaCompare(4, 0, 1, 4, new_var);
  GXSetZCompLoc(new_var);
  FogOff();
  GXSetNumChans(1);
  GXSetChanCtrl(4, new_var, 0, 1, 0, 0, 2);
  fn_8004A1D0(arg0, buf);
  new_var2 = lbl_801BCDA0;
  GXSetProjectionv(new_var2);
  GXSetCurrentMtx(0);
  GXSetNumTexGens(1);
  GXSetTexCoordGen2(new_var, 1, 4, 0x3C, new_var, 0x7D);
  GXSetNumTevStages(1);
  GXSetTevOrder(new_var, 0, new_var, 4);
  GXClearVtxDesc();
  GXSetVtxDescv(lbl_801BCF6C);
  GXSetVtxAttrFmtv(0, lbl_801BCDBC);
}



typedef struct {
    TxVec pos;
    f32 unkC;
    u16 unk10;
} TxArg;

typedef struct {
    TxVec pos;
    f32 unkC;
    f32 unk10;
    TxColor col[4];
    f32 unk24;
    f32 unk28;
    u16 unk2C;
} TxText;

void fn_8004AD0C(TxArg *p, const char *fmt, ...)
{
    va_list ap;
    TxText t;
    char buf[0x800];

    va_start(ap, fmt);
    vsprintf(buf, fmt, ap);

    fn_801165D0(lbl_801BCF6C);
    GXGetVtxAttrFmtv(0, lbl_801BCDBC);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xB, 1);
    GXSetVtxDesc(0xD, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
    GXSetVtxAttrFmt(0, 0xD, 1, 4, 0);
    GXSetNumTexGens(8);
    GXSetTexCoordGen2(7, 1, 4, 0x3C, 0, 0x7D);
    GXSetNumTevStages(1);
    GXSetTevOrder(0, 7, 7, 4);
    GXSetTevOp(0, 0);

    SetupOrthoFromSrc();

    GXSetZMode(1, 7, 1);
    GXSetCullMode(0);
    GXSetAlphaCompare(4, 0, 1, 4, 0);
    GXSetZCompLoc(0);
    FogOffWrap();
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);

    t.pos = p->pos;
    t.unkC = 0.0f;
    t.unk10 = p->unkC;
    _setW0_80047ED4(&t);
    _setW1_80047ED4(&t);
    _setW2_80047ED4(&t);
    _setW3_80047ED4(&t);
    t.unk24 = 0.0f;
    t.unk28 = 0.0f;
    t.unk2C = p->unk10;

    fn_8004A1D0((TxSrc *)&t, buf);

    GXSetProjectionv(lbl_801BCDA0);
    GXSetCurrentMtx(0);
    GXSetNumTexGens(1);
    GXSetTexCoordGen2(0, 1, 4, 0x3C, 0, 0x7D);
    GXSetNumTevStages(1);
    GXSetTevOrder(0, 0, 0, 4);
    GXClearVtxDesc();
    GXSetVtxDescv(lbl_801BCF6C);
    GXSetVtxAttrFmtv(0, lbl_801BCDBC);
}



void fn_8004B0A0(void *arg0, const char *fmt, ...)
{
    va_list ap;
    char buf[0x800];

    va_start(ap, fmt);
    vsprintf(buf, fmt, ap);
    fn_801165D0(lbl_801BCF6C);
    GXGetVtxAttrFmtv(0, lbl_801BCDBC);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xB, 1);
    GXSetVtxDesc(0xD, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
    GXSetVtxAttrFmt(0, 0xD, 1, 4, 0);
    GXSetNumTexGens(8);
    GXSetTexCoordGen2(7, 1, 4, 0x3C, 0, 0x7D);
    GXSetNumTevStages(1);
    GXSetTevOrder(0, 7, 7, 4);
    GXSetTevOp(0, 0);
    fn_8004A1D0(arg0, buf);
    GXSetNumTexGens(1);
    GXSetTexCoordGen2(0, 1, 4, 0x3C, 0, 0x7D);
    GXSetNumTevStages(1);
    GXSetTevOrder(0, 0, 0, 4);
    GXClearVtxDesc();
    GXSetVtxDescv(lbl_801BCF6C);
    GXSetVtxAttrFmtv(0, lbl_801BCDBC);
}

typedef struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[2];
    Ent20 ent[1];
} EntHdr;

/* NONMATCHING: scheduling: orig emits li i,0 before addi e,h,8 (fn_8004B2F0 with the same loop matches) */
void fn_8004B280(EntHdr *h, s32 off)
{
  Ent20 *new_var;
  u32 i;
  Ent20 *e;
  EntHdr *new_var2;
  new_var2 = h;
  for (i = 0, e = new_var2->ent; i < h->unk4; i++, e++)
  {
    new_var = e;
    new_var->unkC += off;
    new_var->unk10 += off;
    new_var->unk14 += off;
    if (new_var->unk18 != 0)
    {
      if (1)
      {
      }
      new_var->unk18 += off;
    }
    if (new_var->unk1C != 0)
    {
      e->unk1C += off;
    }
  }

}

void fn_8004B2F0(EntHdr *h)
{
    u32 i;
    Ent20 *e;

    for (i = 0, e = h->ent; i < h->unk4; i++, e++) {
        e->unkC = (u32)h + e->unkC;
        e->unk10 = (u32)h + e->unk10;
        e->unk14 = (u32)h + e->unk14;
        if (e->unk18 != 0) {
            e->unk18 = (u32)h + e->unk18;
        }
        if (e->unk1C != 0) {
            e->unk1C = (u32)h + e->unk1C;
        }
    }
}

void fn_8004B360(f32 *out) {
    GXProject((f32 *)(lbl_802F24C8 + 0xB0), (f32 *)lbl_801BD078, (f32 *)lbl_801BD060, out, out + 1, out + 2);
}
