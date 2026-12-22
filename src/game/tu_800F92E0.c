#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
} Vec3u;

extern u32 fn_80016388(void);
extern void fn_80040928(void *, void *, s32);
extern void fn_80026690(void *, s32);
extern void fn_80026E5C(void *);
extern void fn_80058B7C(void *);
extern void fn_800FAF98(void *, void *, s32);
extern u8 lbl_802C3F90[];

typedef struct {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s32 unk4;
} Struct800F9D18; /* size 0x8 */

s32 lbl_802F2B88;
extern Struct800F9D18 lbl_802C3F50[];

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    f32 h;
    u16 id;
    u16 pad16;
} Ent_800F92E0;

typedef struct {
    u8 *unk0;
    u16 unk4;
    u8 pad6[0x14 - 0x6];
    s32 unk14;
    s32 unk18;
    u8 pad1C[0x78 - 0x1C];
    f32 cx;
    f32 cy;
    u8 pad80[0x190 - 0x80];
    f32 unk190;
    u8 pad194[0x1D8 - 0x194];
    s32 text;
    u8 pad1DC[0x240 - 0x1DC];
    u16 unk240;
    u8 pad242[0x29C - 0x242];
    u16 unk29C;
    u8 pad29E[2];
    f32 unk2A0;
    f32 unk2A4;
    f32 unk2A8;
    u8 pad2AC[0x4A4 - 0x2AC];
    s8 unk4A4;
    u8 sel;
    s16 n;
    Ent_800F92E0 ent[0x80];
    f32 x;
    f32 y;
    f32 z;
    f32 scroll;
    s32 lines;
    f32 unk10BC;
    u8 unk10C0[0x40];
    s32 unk1100;
} Menu_800F92E0;

typedef struct {
    s16 a;
    s16 b;
} Pair_800F92E0;

typedef struct {
    Pair_800F92E0 p[5];
} Pairs5_800F92E0;

#define M_800F92E0 ((Menu_800F92E0 *)lbl_802C3F90)

extern s32 fn_8004C248(s32, u16);
extern void fn_8004A798(void *, ...);
extern void fn_800AFA54(u8 *, void *, s32, s32);
extern void fn_800BF0D4(Pairs5_800F92E0 *, s32);

static inline void Pairs_800F92E0(Menu_800F92E0 *m) {
    Pairs5_800F92E0 p = {{{0, 0xE}, {2, -1}, {3, -1}, {7, 3}, {4, 0x15}}};
    s32 k = 5;
    if (m->sel == 3 || M_800F92E0->lines <= 3) {
        k--;
    }
    fn_800BF0D4(&p, k);
}

static inline u8 *Tbl_800F9D64(u8 *b, s32 o) {
    o = (s32)b + o;
    return (u8 *)o;
}

/* Show/Hit are unused non-inline statics: CW compiles them here (mwld strips them), which puts their
   float literals first in .sdata2 as in the original. */
static void Show_800F92E0(u16 hit) {
    Menu_800F92E0 *m = M_800F92E0;
    Ent_800F92E0 *e = &m->ent[hit];
    u8 *a;
    u8 sp8[4];
    s32 lines;
    u8 sp10[4];

    m->scroll = 0.0f;
    a = m->unk0;
    m->text = fn_8004C248(0xD, m->ent[hit].id);
    m->unk190 = m->scroll;
    fn_8004A798(sp10, sp8, &lines, m->text);
    M_800F92E0->lines = lines;
    M_800F92E0->unk10BC = 26.0f * (f32)(lines - 3);
    if (e->x < 280.0f) {
        m->cx = 258.0f;
    } else if (e->x < 360.0f) {
        m->cx = 320.0f;
    } else {
        m->cx = 382.0f;
    }
    if (e->y > 240.0f) {
        m->cy = 148.0f;
    } else {
        m->cy = 332.0f;
    }
    if (M_800F92E0->lines <= 3) {
        m->unk240 |= 1;
        m->unk29C |= 1;
    } else {
        if (m->scroll >= 0.0f) {
            m->unk240 |= 1;
        } else {
            m->unk240 &= ~1;
        }
        if (m->scroll <= -M_800F92E0->unk10BC) {
            m->unk29C |= 1;
        } else {
            m->unk29C &= ~1;
        }
    }
    Pairs_800F92E0(M_800F92E0);
    switch (M_800F92E0->sel) {
    case 0:
    case 1:
        break;
    default:
        M_800F92E0->sel = 1;
        fn_800AFA54(a, &m->cx, 3, 1);
        break;
    }
}


static inline f32 Half_800F92E0(f32 v) {
    return 0.5f * v;
}

static u16 Hit_800F92E0(Menu_800F92E0 *m) {
    Ent_800F92E0 *e = M_800F92E0->ent;
    s32 i;
    s32 n = M_800F92E0->n;

    for (i = 0; i < n; i++, e++) {
        f32 ax = m->x - e->x;
        f32 ay = M_800F92E0->y - e->y;
        if (ax < 0.0f) {
            ax = -ax;
        }
        if (ax < Half_800F92E0(e->w)) {
            if (ay < 0.0f) {
                ay = -ay;
            }
            if (ay < Half_800F92E0(e->h)) {
                return i;
            }
        }
    }
    return 0xFFFF;
}

/* NONMATCHING: 97.8%. Left: (1) volatile numbering: orig b = r5, t = r7 and the hit loop
   i = r5, e = r6 (ours shifted by one); (2) hit loop FPRs: ay in f2 and e->w/e->h loaded
   into f1 before the 0.5f (ours ay f1, field f2); (3) Show: orig CSEs m + hit*0x18 for
   both &ent[hit] (+0x4A8) and its id (+0x4BC); writing that base explicitly fixes the adds
   but reschedules the block (94.4%). Tried b/t decl orders, t after x/y, Half() inline,
   named 0.5f const in the loop. */
static inline u16 HitFused2_800F92E0(Menu_800F92E0 *m) {
    Ent_800F92E0 *e = M_800F92E0->ent;
    s32 i;
    s32 n = M_800F92E0->n;

    for (i = 0; i < n; i++, e++) {
        f32 ax = m->x;
        f32 ay = M_800F92E0->y;
        ax -= e->x;
        ay -= e->y;
        if (ax < 0.0f) {
            ax = -ax;
        }
        if (ax < e->w / 2.0f) {
            if (ay < 0.0f) {
                ay = -ay;
            }
            if (ay < e->h / 2.0f) {
                return i;
            }
        }
    }
    return 0xFFFF;
}

static inline void ShowFused2_800F92E0(Ent_800F92E0 *e) {
    Menu_800F92E0 *m = M_800F92E0;
    u8 *a;
    u8 sp8[4];
    s32 lines;
    u8 sp10[4];

    m->scroll = 0.0f;
    a = m->unk0;
    m->text = fn_8004C248(0xD, e->id);
    m->unk190 = m->scroll;
    fn_8004A798(sp10, sp8, &lines, m->text);
    M_800F92E0->lines = lines;
    M_800F92E0->unk10BC = 26.0f * (f32)(lines - 3);
    if (e->x < 280.0f) {
        m->cx = 258.0f;
    } else if (e->x < 360.0f) {
        m->cx = 320.0f;
    } else {
        m->cx = 382.0f;
    }
    if (e->y > 240.0f) {
        m->cy = 148.0f;
    } else {
        m->cy = 332.0f;
    }
    if (M_800F92E0->lines <= 3) {
        m->unk240 |= 1;
        m->unk29C |= 1;
    } else {
        if (m->scroll >= 0.0f) {
            m->unk240 |= 1;
        } else {
            m->unk240 &= ~1;
        }
        if (m->scroll <= -M_800F92E0->unk10BC) {
            m->unk29C |= 1;
        } else {
            m->unk29C &= ~1;
        }
    }
    Pairs_800F92E0(M_800F92E0);
    switch (M_800F92E0->sel) {
    case 0:
    case 1:
        break;
    default:
        M_800F92E0->sel = 1;
        fn_800AFA54(a, &m->cx, 3, 1);
        break;
    }
}

void fn_800F92E0(f32 dx, f32 dy) {
    Menu_800F92E0 *m = M_800F92E0;
    s32 t;
    u16 hit;

    t = (s32)m->unk0 + *(s32 *)(m->unk0 + 0x14) + 0x428;
    m->x += dx;
    m->y += dy;
    if (m->x < 40.0f) {
        m->x = 40.0f;
    } else if (m->x > 600.0f) {
        m->x = 600.0f;
    }
    if (m->y < 60.0f) {
        m->y = 60.0f;
    } else if (m->y > 420.0f) {
        m->y = 420.0f;
    }
    m->unk2A0 = *(f32 *)(t + 0xC) / 2.0f + m->x;
    m->unk2A4 = *(f32 *)(t + 0x10) / 2.0f + m->y;
    m->unk2A8 = m->z;
    hit = HitFused2_800F92E0(m);
    if (hit == 0xFFFF) {
        Menu_800F92E0 *mm = M_800F92E0;
        u8 *a = mm->unk0;
        f32 *c = &mm->cx;
        switch (mm->sel) {
        case 2:
        case 3:
            break;
        default:
            mm->sel = 2;
            fn_800AFA54(a, c, 4, 1);
            break;
        }
        return;
    }
    {
        Ent_800F92E0 *e = &M_800F92E0->ent[hit];
        ShowFused2_800F92E0(e);
    }
}



extern void *memset(void *, int, u32);
extern s32 fn_800B97F4(Ent_800F92E0 *, s32);
extern s32 fn_800B8D08(Ent_800F92E0 *, s32);
extern s32 fn_800BBD4C(Ent_800F92E0 *, s32);
extern s32 fn_800BD350(Ent_800F92E0 *, s32);
extern s32 fn_800B7A58(Ent_800F92E0 *, s32, s32);
extern s32 fn_800B631C(Ent_800F92E0 *, s32);
extern s32 fn_800BA6BC(Ent_800F92E0 *, s32);
extern s32 fn_800C1B28(Ent_800F92E0 *, s32);
extern s32 fn_800DFE4C(Ent_800F92E0 *, s32);
extern s32 fn_800C137C(Ent_800F92E0 *, s32);
extern s32 fn_800B8514(Ent_800F92E0 *, s32);
extern s32 fn_800D61D0(Ent_800F92E0 *, s32);

#define ADD_800F96B0(call)                                                \
    n += call;                                                            \
    if (n >= 0x80) {                                                      \
        m->n = n;                                                         \
        return;                                                           \
    }

void fn_800F96B0(Ent_800F92E0 *src, s16 cnt) {
    Menu_800F92E0 *m = M_800F92E0;
    Ent_800F92E0 *e = m->ent;
    s16 n = 0;

    m->n = 0;
    memset(e, 0, 0xC00);
    if (src != NULL && cnt > 0) {
        s32 i;
        for (i = 0; i < cnt; i++) {
            e[i] = src[i];
        }
        n = cnt;
    }
    ADD_800F96B0(fn_800B97F4(&e[n], 0x80 - n))
    ADD_800F96B0(fn_800B8D08(&e[n], 0x80 - n))
    ADD_800F96B0(fn_800BBD4C(&e[n], 0x80 - n))
    ADD_800F96B0(fn_800BD350(&e[n], 0x80 - n))
    ADD_800F96B0(fn_800B7A58(&e[n], 0x80 - n, 0))
    ADD_800F96B0(fn_800B7A58(&e[n], 0x80 - n, 1))
    ADD_800F96B0(fn_800B631C(&e[n], 0x80 - n))
    ADD_800F96B0(fn_800BA6BC(&e[n], 0x80 - n))
    ADD_800F96B0(fn_800C1B28(&e[n], 0x80 - n))
    ADD_800F96B0(fn_800DFE4C(&e[n], 0x80 - n))
    ADD_800F96B0(fn_800C137C(&e[n], 0x80 - n))
    ADD_800F96B0(fn_800B8514(&e[n], 0x80 - n))
    ADD_800F96B0(fn_800D61D0(&e[n], 0x80 - n))
    m->n = n;
}

typedef struct {
    u16 unk0;
    u8 pad2[7];
    u8 unk9;
    u8 padA[2];
    u16 unkC;
} Pad_800F99B4;

extern void fn_800AF9F4(u8 *, void *, s32, s32);
extern void fn_8009AB70(s32, s32, s32, s32);

static inline void Arrows_800F92E0(Menu_800F92E0 *p) {
    u8 *m = lbl_802C3F90;

    if (p->lines <= 3) {
        *(u16 *)(m + 0x240) |= 1;
        *(u16 *)(m + 0x29C) |= 1;
    } else {
        if (p->scroll >= 0.0f) {
            *(u16 *)(m + 0x240) |= 1;
        } else {
            *(u16 *)(m + 0x240) &= ~1;
        }
        if (p->scroll <= -M_800F92E0->unk10BC) {
            *(u16 *)(m + 0x29C) |= 1;
        } else {
            *(u16 *)(m + 0x29C) &= ~1;
        }
    }
}

void fn_800F99B4(Pad_800F99B4 *pad, void *in) {
    f32 dx = 0.0f;
    f32 dy = dx;

    if (pad->unkC & 0x310) {
        Menu_800F92E0 *m = M_800F92E0;
        if (m->unk4 != 0xFFFF) {
            u8 *ob;
            u8 *a = m->unk0;
            s32 i;
            m->unk4 = 2;
            ob = (u8 *)m + 0x2FC;
            m->unk18 = 0;
            fn_800AFA54(a, &m->cx, 2, 1);
            fn_800AFA54(a, &m->unk2A0, 2, 0);
            for (i = 0; i < 8; i++, ob += 0x2C) {
                fn_800AF9F4(a, ob, 2, 0);
            }
        }
        fn_8009AB70(0x26, 0x5A, 0x3F, 0);
        return;
    }
    if ((pad->unk0 & 0xF) || (pad->unk9 & 0xF)) {
        if ((pad->unk0 & 8) || (pad->unk9 & 8)) {
            dy = -5.3333335f;
        } else if ((pad->unk0 & 4) || (pad->unk9 & 4)) {
            dy = 5.3333335f;
        }
        if ((pad->unk0 & 1) || (pad->unk9 & 1)) {
            dx = -7.111111f;
        } else if ((pad->unk0 & 2) || (pad->unk9 & 2)) {
            dx = 7.111111f;
        }
        fn_800F92E0(dx, dy);
        return;
    }
    if (M_800F92E0->sel != 0) {
        return;
    }
    if (!(pad->unk9 & 0xC0)) {
        return;
    }
    if (pad->unk9 & 0x80) {
        dy = 2.0f;
    } else if (pad->unk9 & 0x40) {
        dy = -2.0f;
    }
    {
        Menu_800F92E0 *p = M_800F92E0;
        if (p->lines <= 3) {
            p->scroll = 0.0f;
            return;
        }
        p->scroll += dy;
        if (p->scroll > 0.0f) {
            p->scroll = 0.0f;
        } else if (p->scroll < -p->unk10BC) {
            p->scroll = -p->unk10BC;
        }
        p->unk190 = p->scroll;
        Arrows_800F92E0(p);
    }
}

void fn_800F9C44(u16 arg0, u16 arg1, s32 arg2) {
    if ((s32) arg0 == 1) {
        if ((arg2 == 0) && (arg1 == 3U)) {
            lbl_802C3F90[0x4A5] = 0;
            return;
        }
        if ((arg2 == 0) && (arg1 == 4U)) {
            lbl_802C3F90[0x4A5] = 3;
        }
    }
}

void fn_800F9CA0(u16 arg0, u16 arg1, s32 arg2) {
    if (((s32) arg0 == 7) && (arg2 == 0) && (arg1 == 2)) {
        *(u16 *)(lbl_802C3F90 + 4) = 0xFFFF;
        *(s32 *)(lbl_802C3F90 + 0x18) = 0;
    }
}

void fn_800F9CE0(u16 arg0, u16 arg1, s32 arg2) {
    if (((s32) arg0 == 7) && (arg2 == 0) && (arg1 == 1U)) {
        *(u16 *)(lbl_802C3F90 + 4) = 0;
        *(s32 *)(lbl_802C3F90 + 0x18) = 0;
    }
}

void fn_800F9D18(s16 arg0, s16 arg1, s32 arg2) {
    s32 index;
    Struct800F9D18 *entry;

    index = lbl_802F2B88;
    if (index < 8) {
        lbl_802F2B88 = index + 1;
        entry = &lbl_802C3F50[index];
        entry->unk0 = arg0;
        entry->unk2 = arg1;
        entry->unk4 = arg2;
    }
}

void fn_800F9D4C(void) {
    *(u16 *)(lbl_802C3F90 + 4) = 0xFFFF;
}

typedef struct {
    f32 x, y, z;
} Vec_800F9D64;

extern void fn_80062A78(void *, s32, s32);
extern void fn_800B3B90(u8 *, void *, void *, void *, s32);
extern s32 fn_800BF314(void *);


void fn_800F9D64(s8 a0, Ent_800F92E0 *a1, s16 a2) {
    Menu_800F92E0 *m = M_800F92E0;

    m->unk4A4 = a0;
    m->unk4 = 1;
    m->unk14 = 0;
    m->unk18 = 0;
    m->sel = 3;
    fn_80062A78((u8 *)m + 0x45C, 0xA, 4);
    {
        u8 *a;
        u8 *it = (u8 *)M_800F92E0 + 0x1C;
        u8 *ob = (u8 *)M_800F92E0 + 0x2FC;
        fn_800B3B90(M_800F92E0->unk0, it, ob, 0, 0);
        a = M_800F92E0->unk0;
        m->unk4 = 1;
        m->unk18 = 0;
        fn_800AFA54(a, it + 0x284, 0, 1);
        fn_800AF9F4(a, ob + 0x134, 0, 0);
    }
    fn_8009AB70(0x28, 0x5A, 0x3F, 0);
    memset(lbl_802C3F50, 0, 0x40);
    lbl_802F2B88 = 0;
    {
        Menu_800F92E0 *p = M_800F92E0;
        u8 *b = p->unk0;
        u8 *t = Tbl_800F9D64(b, *(s32 *)(b + 0x14) + 0x428);
        *(Vec_800F9D64 *)&p->x = *(Vec_800F9D64 *)&p->unk2A0;
        p->x -= *(f32 *)(t + 0xC) / 2.0f;
        p->y -= *(f32 *)(t + 0x10) / 2.0f;
    }
    fn_800F96B0(a1, a2);
    M_800F92E0->unk1100 = fn_800BF314(M_800F92E0->unk10C0);
    Pairs_800F92E0(m);
}

u16 fn_800F9F34(void) {
    return *(u16 *)(lbl_802C3F90 + 4);
}

extern s32 fn_80005FB8(u8);
extern void fn_80061EE0(void *, s32);

s32 fn_800F9F44(void) {
    Menu_800F92E0 *m;
    u8 *in;
    s32 pad;

    pad = fn_80005FB8(M_800F92E0->unk4A4);
    m = M_800F92E0;

    if (m->unk4 == 0xFFFF) {
        return 1;
    }
    in = (u8 *)m + 0x45C;
    fn_80061EE0(in, pad);
    switch (m->unk4) {
    case 0:
        fn_800F99B4((Pad_800F99B4 *)pad, in);
        break;
    }
    return 0;
}

typedef void (*Hnd_800F9FD8)(u16, u16, s32);

extern void fn_800AF5A0(u8 *, void *, void *, s32, s32, void *);
extern void fn_800B3A08(void);
extern void fn_800B39A0(u8 *, void *, void *, s32, s32);
extern void fn_800BF358(void);

static inline void Reset_800F9FD8(void) {
    memset(lbl_802C3F50, 0, 0x40);
    lbl_802F2B88 = 0;
    fn_800BF0D4((Pairs5_800F92E0 *)M_800F92E0->unk10C0, M_800F92E0->unk1100);
}

typedef struct {
    u16 a;
    u16 b;
    s32 c;
} QEnt_800F9FD8;

static inline void Clear_800F9FD8(void) {
    memset(lbl_802C3F50, 0, 0x40);
    lbl_802F2B88 = 0;
}

static inline void Dispatch_800F9FD8(Menu_800F92E0 *m, Hnd_800F9FD8 h) {
    s32 i;

    switch (m->unk4) {
    case 1:
        h = fn_800F9CE0;
        break;
    case 2:
        h = fn_800F9CA0;
        break;
    case 0:
        h = fn_800F9C44;
        break;
    default:
        Clear_800F9FD8();
        return;
    }
    for (i = 0; i < lbl_802F2B88; i++) {
        QEnt_800F9FD8 *q = &((QEnt_800F9FD8 *)lbl_802C3F50)[i];
        h(q->a, q->b, q->c);
        if (m->unk4 == 0xFFFF) {
            Reset_800F9FD8();
            return;
        }
    }
    lbl_802F2B88 = 0;
    h(0xFFFF, 0xFFFF, 0);
    if (m->unk4 == 0xFFFF) {
        Reset_800F9FD8();
    }
}

s32 fn_800F9FD8(void) {
    Menu_800F92E0 *m = M_800F92E0;
    u8 *ob;
    u8 *it;

    if (m->unk4 == 0xFFFF) {
        return 1;
    }
    ob = (u8 *)m + 0x2FC;
    it = (u8 *)m + 0x1C;
    fn_800AF5A0(m->unk0, it, ob, 0, 0, fn_800F9D18);
    fn_800B3A08();
    fn_800B39A0(M_800F92E0->unk0, it, ob, 0, 0);
    fn_800BF358();
    if (m->unk4 != 0xFFFF) {
        Dispatch_800F9FD8(m, 0);
    }
    M_800F92E0->unk14++;
    M_800F92E0->unk18++;
    return 0;
}

void fn_800FA1F0(s32 arg0) {
    *(s32 *)lbl_802C3F90 = arg0;
    *(u16 *)(lbl_802C3F90 + 4) = 0xFFFF;
}

void fn_800FA208(void *arg0, void *arg1) {
    *(Vec3u *)arg0 = *(Vec3u *)((s32)arg1 + 0x2cc);
}

void fn_800FA224(void) {
}

void fn_800FA228(void *arg0, void *arg1) {
    if (fn_80016388() == 1) {
        if (*(u8 *)((s32)arg0 + 0x91) >= 8U) {
            *(u8 *)((s32)arg0 + 0x91) -= 8;
        } else {
            fn_80040928(arg0, arg1, 4);
            if (*(u8 *)((s32)arg0 + 0xa3) != 2) {
                fn_80026690(arg0, 0);
            } else {
                fn_80026E5C(arg0);
            }
            fn_80058B7C(arg0);
        }
    }
}

void fn_800FA2BC(void *arg0, void *arg1) {

    if (fn_80016388() == 1) {
        fn_800FAF98(arg0, arg1, 6);
        *(u32 *)((s32)arg1 + 0x30c) = 0;
    }
}
