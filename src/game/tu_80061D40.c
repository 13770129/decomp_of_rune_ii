#include "types.h"

typedef struct {
    u8 r, g, b, a;
} Color_80061D40;

typedef struct {
    u8 pad0[0x2C];
    Color_80061D40 c2C;
    Color_80061D40 c30;
    Color_80061D40 c34;
    Color_80061D40 c38;
    u8 pad3C[0x58 - 0x3C];
    Color_80061D40 c58;
    Color_80061D40 c5C;
    Color_80061D40 c60;
    Color_80061D40 c64;
} Mat_80061D40;

typedef struct {
    u8 delay;
    u8 rate;
    u8 pad2[2];
    u8 cnt[32];
    u8 phase[32];
    u8 f0 : 1;
    u8 f1 : 1;
    u8 f2 : 1;
    u8 f3 : 1;
    u8 f4 : 1;
    u8 f5 : 1;
    u8 f6 : 1;
    u8 f7 : 1;
    u8 f8 : 1;
    u8 f9 : 1;
    u8 f10 : 1;
    u8 f11 : 1;
    u8 f12 : 1;
    u8 f13 : 1;
    u8 f14 : 1;
    u8 f15 : 1;
    u8 f16 : 1;
    u8 f17 : 1;
    u8 f18 : 1;
    u8 f19 : 1;
    u8 f20 : 1;
    u8 f21 : 1;
    u8 f22 : 1;
    u8 f23 : 1;
} Rep_80061D40;

typedef struct {
    u16 held;
    u8 pad2[0x9 - 0x2];
    u8 trig;
} Pad_80061D40;

extern u8 fn_8006901C(void);
extern void *memset(void *, s32, u32);


#define REP(i, cond)                                                   \
    if (cond) {                                                        \
        if (r->cnt[i] < delay) {                                       \
            r->cnt[i]++;                                               \
        } else {                                                       \
            r->phase[i] = (r->phase[i] + 1) % rate;                    \
        }                                                              \
    } else {                                                           \
        r->cnt[i] = 0;                                                 \
        r->phase[i] = rate - 1;                                        \
    }

#define FIRE(i) (r->cnt[i] == 1 || r->phase[i] == 0)

typedef struct { u16 v; } H_80061D40;
typedef struct { u8 v; } T_80061D40;
void fn_80062A78(Rep_80061D40 *r, u8 delay, u8 rate) {
    u8 n = rate > 1 ? rate : 2;
    s32 i;

    memset(r, 0, 0x48);
    r->delay = delay;
    r->rate = n;
    for (i = 0; i < 32; i++) {
        r->phase[i] = n - 1;
        r->cnt[i] = 0;
    }
}

void fn_80061EE0(Rep_80061D40 *r, Pad_80061D40 *p) {
    H_80061D40 h = *(H_80061D40 *)&p->held;
    T_80061D40 t = *(T_80061D40 *)&p->trig;
    s32 delay = r->delay;
    s32 rate = r->rate;

    REP(0, (h.v & 8) || (t.v & 8));
    REP(1, (h.v & 4) || (t.v & 4));
    REP(2, (h.v & 1) || (t.v & 1));
    REP(3, (h.v & 2) || (t.v & 2));
    REP(4, t.v & 8);
    REP(5, t.v & 4);
    REP(6, t.v & 1);
    REP(7, t.v & 2);
    REP(8, h.v & 8);
    REP(9, h.v & 4);
    REP(10, h.v & 1);
    REP(11, h.v & 2);
    REP(12, t.v & 0x80);
    REP(13, t.v & 0x40);
    REP(14, t.v & 0x10);
    REP(15, t.v & 0x20);
    REP(16, h.v & 0x100);
    REP(17, h.v & 0x200);
    REP(18, h.v & 0x400);
    REP(19, h.v & 0x800);
    REP(20, h.v & 0x10);
    REP(21, h.v & 0x40);
    REP(22, h.v & 0x20);
    REP(23, h.v & 0x1000);
    r->f0 = FIRE(0);
    r->f1 = FIRE(1);
    r->f2 = FIRE(2);
    r->f3 = FIRE(3);
    r->f4 = FIRE(4);
    r->f5 = FIRE(5);
    r->f6 = FIRE(6);
    r->f7 = FIRE(7);
    r->f8 = FIRE(8);
    r->f9 = FIRE(9);
    r->f10 = FIRE(10);
    r->f11 = FIRE(11);
    r->f12 = FIRE(12);
    r->f13 = FIRE(13);
    r->f14 = FIRE(14);
    r->f15 = FIRE(15);
    r->f16 = FIRE(16);
    r->f17 = FIRE(17);
    r->f18 = FIRE(18);
    r->f19 = FIRE(19);
    r->f20 = FIRE(20);
    r->f21 = FIRE(21);
    r->f22 = FIRE(22);
    r->f23 = FIRE(23);
}

BOOL fn_80061E8C(void) {
    switch (fn_8006901C()) {
    case 0:
    case 1:
    case 2:
    case 7:
    case 8:
    case 9:
        return TRUE;
    }
    return FALSE;
}

BOOL fn_80061E54(void) {
    return fn_8006901C() == 7;
}

BOOL fn_80061E18(void) {
    switch (fn_8006901C()) {
    case 0xA:
        return TRUE;
    }
    return FALSE;
}

void fn_80061DAC(Mat_80061D40 *m) {
    {
        Color_80061D40 c[1] = {{0xFF, 0xFF, 0xFF, 0xFF}};
        m->c2C = c[0];
    }
    {
        Color_80061D40 c[1] = {{0xFF, 0xFF, 0xFF, 0xFF}};
        m->c30 = c[0];
    }
    {
        Color_80061D40 c[1] = {{0xFF, 0xFF, 0xFF, 0xFF}};
        m->c34 = c[0];
    }
    {
        Color_80061D40 c[1] = {{0xFF, 0xFF, 0xFF, 0xFF}};
        m->c38 = c[0];
    }
    {
        Color_80061D40 c[1] = {{0xFF, 0xFF, 0xFF, 0xFF}};
        m->c58 = c[0];
    }
    {
        Color_80061D40 c[1] = {{0, 0, 0, 0}};
        m->c5C = c[0];
    }
    {
        Color_80061D40 c[1] = {{0, 0, 0, 0}};
        m->c60 = c[0];
    }
    {
        Color_80061D40 c[1] = {{0xFF, 0xFF, 0xFF, 0xFF}};
        m->c64 = c[0];
    }
}

void fn_80061D40(Mat_80061D40 *m) {
    {
        Color_80061D40 c[1] = {{0x80, 0x80, 0x80, 0x80}};
        m->c2C = c[0];
    }
    {
        Color_80061D40 c[1] = {{0x80, 0x80, 0x80, 0x80}};
        m->c30 = c[0];
    }
    {
        Color_80061D40 c[1] = {{0x80, 0x80, 0x80, 0x80}};
        m->c34 = c[0];
    }
    {
        Color_80061D40 c[1] = {{0x80, 0x80, 0x80, 0x80}};
        m->c38 = c[0];
    }
    {
        Color_80061D40 c[1] = {{0x80, 0x80, 0x80, 0x80}};
        m->c58 = c[0];
    }
    {
        Color_80061D40 c[1] = {{0, 0, 0, 0}};
        m->c5C = c[0];
    }
    {
        Color_80061D40 c[1] = {{0, 0, 0, 0}};
        m->c60 = c[0];
    }
    {
        Color_80061D40 c[1] = {{0x80, 0x80, 0x80, 0x80}};
        m->c64 = c[0];
    }
}
