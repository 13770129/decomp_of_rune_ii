#include "types.h"

typedef struct Work {
    /* 0x00 */ u8 pad00[0x08];
    /* 0x08 */ u16 unk08;
    /* 0x0A */ u8 pad0A[0x1A];
    /* 0x24 */ u8 unk24;
} Work; /* size 0x25 */

extern void fn_80061EE0(void*, s32);

extern Work* lbl_802F2A40;

extern void fn_800AF5A0(s32, void *, void *, s32, s32, s32);
extern void fn_800B39A0(s32, void *, void *, s32, s32);
extern void fn_800B3A08(void);
extern void fn_800B40CC(void);
extern void fn_800BB978(void);
extern void fn_800BF358(void);
extern void fn_800BF830(void);


typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
} Pad_800C76C4;

typedef struct {
    u8 pad0[0x44];
    Pad_800C76C4 unk44;
    u8 pad45;
    Pad_800C76C4 unk46;
} Input_800C76C4;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800C76C4;

typedef struct {
    s32 unk00;
    u8 *unk04;
    u16 unk08;
    s16 unk0A;
    u16 unk0C;
    u16 unk0E;
    u16 unk10;
    u16 unk12;
    u8 unk14;
    u8 unk15;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} Head_800C76C4;

typedef struct {
    u8 pad[0x5C];
} Elem5C_800C76C4;

typedef struct {
    u8 pad[0x2C];
} Elem2C_800C76C4;

typedef struct {
    u8 pad[0xB0];
} Slot_800C76C4;

extern s32 fn_800BB678(void);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800BF68C(void);
extern void fn_800BF164(void);
extern void fn_800BB410(void);
extern void fn_8009AB70(s32, s32, s32, s32);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800BB2D8(void *);
extern void fn_800BF63C(s32);
extern void fn_80061DAC(void *);
extern void fn_80061D40(void *);

s32 fn_800C752C(s16, s32);
extern void fn_8006E3F4(u8);
extern u8 fn_8006E2CC(void);
extern u8 fn_8006E2C0(void);
extern u8 fn_8006E2B4(void);
extern u8 fn_8006E280(u8);
extern u8 fn_8006E24C(u8);
void fn_800C6F8C(void);

#define LBL_800C76C4 ((u8 *)lbl_802F2A40)

extern void fn_8006E3B8(u8);
extern void fn_8006E36C(u8, u8);

typedef struct {
    u8 r, g, b, a;
} Color_800C6F8C;

typedef struct {
    Color_800C6F8C c[4];
    u8 pad10[0x1C];
} ColEnt_800C6F8C;

extern char *fn_8004C248(s32, s32);

#define W_800C6F8C ((Color_800C6F8C){0xFF, 0xFF, 0xFF, 0xFF})
#define D_800C6F8C ((Color_800C6F8C){0x80, 0x80, 0x80, 0x80})

void fn_800C6F8C(void) {
    u8 *g = LBL_800C76C4;
    ColEnt_800C6F8C *q = (ColEnt_800C6F8C *)(g + 0x176C);
    s32 i;

    switch ((s8)g[0x226C]) {
    case 0:
        q[20].c[0] = W_800C6F8C; q[20].c[1] = W_800C6F8C; q[20].c[2] = W_800C6F8C; q[20].c[3] = W_800C6F8C;
        q[22].c[0] = D_800C6F8C; q[22].c[1] = D_800C6F8C; q[22].c[2] = D_800C6F8C; q[22].c[3] = D_800C6F8C;
        q[24].c[0] = D_800C6F8C; q[24].c[1] = D_800C6F8C; q[24].c[2] = D_800C6F8C; q[24].c[3] = D_800C6F8C;
        break;
    case 1:
        q[20].c[0] = D_800C6F8C; q[20].c[1] = D_800C6F8C; q[20].c[2] = D_800C6F8C; q[20].c[3] = D_800C6F8C;
        q[22].c[0] = W_800C6F8C; q[22].c[1] = W_800C6F8C; q[22].c[2] = W_800C6F8C; q[22].c[3] = W_800C6F8C;
        q[24].c[0] = D_800C6F8C; q[24].c[1] = D_800C6F8C; q[24].c[2] = D_800C6F8C; q[24].c[3] = D_800C6F8C;
        break;
    case 2:
        q[20].c[0] = D_800C6F8C; q[20].c[1] = D_800C6F8C; q[20].c[2] = D_800C6F8C; q[20].c[3] = D_800C6F8C;
        q[22].c[0] = D_800C6F8C; q[22].c[1] = D_800C6F8C; q[22].c[2] = D_800C6F8C; q[22].c[3] = D_800C6F8C;
        q[24].c[0] = W_800C6F8C; q[24].c[1] = W_800C6F8C; q[24].c[2] = W_800C6F8C; q[24].c[3] = W_800C6F8C;
        break;
    }
    for (i = 0; i < (s8)LBL_800C76C4[0x226D]; i++) {
        q[27 + i].c[0] = (Color_800C6F8C){17.0f * i, 255.0f - 17.0f * i, 0x00, 0xC0};
        q[27 + i].c[1] = (Color_800C6F8C){17.0f * i, 255.0f - 17.0f * i, 0x00, 0xC0};
        q[27 + i].c[2] = (Color_800C6F8C){17.0f * i, 255.0f - 17.0f * i, 0x00, 0xC0};
        q[27 + i].c[3] = (Color_800C6F8C){17.0f * i, 255.0f - 17.0f * i, 0x00, 0xC0};
    }
    for (; i < 15; i++) {
        q[27 + i].c[0] = (Color_800C6F8C){0xFF, 0xFF, 0xFF, 0xC0};
        q[27 + i].c[1] = (Color_800C6F8C){0xFF, 0xFF, 0xFF, 0xC0};
        q[27 + i].c[2] = (Color_800C6F8C){0xFF, 0xFF, 0xFF, 0xC0};
        q[27 + i].c[3] = (Color_800C6F8C){0xFF, 0xFF, 0xFF, 0xC0};
    }
    for (i = 0; i < (s8)LBL_800C76C4[0x226E]; i++) {
        q[43 + i].c[0] = (Color_800C6F8C){17.0f * i, 0x00, 255.0f - 17.0f * i, 0xC0};
        q[43 + i].c[1] = (Color_800C6F8C){17.0f * i, 0x00, 255.0f - 17.0f * i, 0xC0};
        q[43 + i].c[2] = (Color_800C6F8C){17.0f * i, 0x00, 255.0f - 17.0f * i, 0xC0};
        q[43 + i].c[3] = (Color_800C6F8C){17.0f * i, 0x00, 255.0f - 17.0f * i, 0xC0};
    }
    for (; i < 15; i++) {
        q[43 + i].c[0] = (Color_800C6F8C){0xFF, 0xFF, 0xFF, 0xC0};
        q[43 + i].c[1] = (Color_800C6F8C){0xFF, 0xFF, 0xFF, 0xC0};
        q[43 + i].c[2] = (Color_800C6F8C){0xFF, 0xFF, 0xFF, 0xC0};
        q[43 + i].c[3] = (Color_800C6F8C){0xFF, 0xFF, 0xFF, 0xC0};
    }
    if ((s8)LBL_800C76C4[0x226F] != 0) {
        q[58].c[0] = W_800C6F8C; q[58].c[1] = W_800C6F8C; q[58].c[2] = W_800C6F8C; q[58].c[3] = W_800C6F8C;
        q[60].c[0] = D_800C6F8C; q[60].c[1] = D_800C6F8C; q[60].c[2] = D_800C6F8C; q[60].c[3] = D_800C6F8C;
    } else {
        q[58].c[0] = D_800C6F8C; q[58].c[1] = D_800C6F8C; q[58].c[2] = D_800C6F8C; q[58].c[3] = D_800C6F8C;
        q[60].c[0] = W_800C6F8C; q[60].c[1] = W_800C6F8C; q[60].c[2] = W_800C6F8C; q[60].c[3] = W_800C6F8C;
    }
    if ((s8)LBL_800C76C4[0x2270] == 0) {
        *(char **)(g + 0x175C) = fn_8004C248(0xF, 0x31);
    } else {
        *(char **)(g + 0x175C) = fn_8004C248(0xF, 0x32);
    }
}

/* NONMATCHING (99.7%): regalloc only; case 2 v in r7 (orig r4) */
s32 fn_800C752C(s16 idx, s32 d)
{
  u8 *g = (u8 *) lbl_802F2A40;
  switch (idx)
  {
    case 0:
    {
      s32 old = g[0x226C];
      s8 v = old + d;
      if (v < 0)
      {
        v = 0;
      }
      else
        if (v >= 3)
      {
        v = 2;
      }
      if (v == ((s8) old))
      {
        return 0;
      }
      g[0x226C] = v;
      fn_8006E3B8(v);
      break;
    }

    case 1:
    {
      s32 old = g[0x226D];
      s8 v = old + d;
      if (v < 0)
      {
        v = 0;
      }
      else
        if (v > 15)
      {
        v = 15;
      }
      if (v == ((s8) old))
      {
        return 0;
      }
      g[0x226D] = v;
      fn_8006E36C(v, ((u8 *) lbl_802F2A40)[0x226E]);
      break;
    }

    case 2:
    {
      s32 old = g[0x226E];
      s8 v = old + d;
      if (v < 0)
      {
        v = 0;
      }
      else
        if (v > 15)
      {
        v = 15;
      }
      if (v == ((s8) old))
      {
        return 0;
      }
      g[0x226E] = v;
      fn_8006E36C(((u8 *) lbl_802F2A40)[0x226D], v & 0xFFFF);
      break;
    }

    case 3:
    {
      s32 old = g[0x226F];
      s8 v = old - d;
      if (v < 0)
      {
        v = 0;
      }
      else
        if (v > 1)
      {
        v = 1;
      }
      if (v == ((s8) old))
      {
        return 0;
      }
      g[0x226F] = v;
      break;
    }

  }

  fn_800C6F8C();
  return 1;
}

static inline void fn_800C76C4_close(u16 st) {
    Head_800C76C4 *h = (Head_800C76C4 *)LBL_800C76C4;
    s32 a;
    Elem5C_800C76C4 *it;
    Elem2C_800C76C4 *q;
    s32 i;

    a = h->unk00;
    it = (Elem5C_800C76C4 *)((u8 *)h + 0x6C);
    h->unk08 = st;
    q = (Elem2C_800C76C4 *)((u8 *)h + 0x176C);
    ((Head_800C76C4 *)LBL_800C76C4)->unk20 = 0;
    fn_800AFA54(a, it, 2, 1);
    fn_800AFA54(a, &it[4], 2, 0);
    fn_800AFA54(a, &it[8], 2, 0);
    fn_800AFA54(a, &it[12], 2, 0);
    fn_800AFA54(a, &it[16], 2, 0);
    fn_800AFA54(a, &it[20], 2, 0);
    fn_800AFA54(a, &it[22], 2, 0);
    fn_800AFA54(a, &it[24], 2, 0);
    fn_800AFA54(a, &it[26], 2, 0);
    fn_800AFA54(a, &it[42], 2, 0);
    fn_800AFA54(a, &it[58], 2, 0);
    fn_800AFA54(a, &it[60], 2, 0);
    fn_800AFA54(a, &it[62], 2, 0);
    for (i = 0; i < 64; i++, q++) {
        fn_800AF9F4(a, q, 2, 0);
    }
    fn_800BF68C();
    fn_800BF164();
    fn_800BB410();
}

static inline void fn_800C76C4_move(s16 d) {
    Head_800C76C4 *w;
    s16 sel;
    u8 sp8[0xC];

    w = (Head_800C76C4 *)LBL_800C76C4;
    sel = w->unk0A;
    if (fn_800BB678() != 0) {
        return;
    }
    sel += d;
    if (sel < 0) {
        sel = 4;
    } else if (sel >= 5) {
        sel = 0;
    }
    if (w->unk0A == sel) {
        return;
    }
    w->unk0A = sel;
    {
        u16 v;

        switch (sel) {
        case 0:
            v = 0;
            break;
        case 1:
            v = 4;
            break;
        case 2:
            v = 8;
            break;
        case 3:
            v = 0xC;
            break;
        case 4:
            v = 0x10;
            break;
        default:
            v = 0;
            break;
        }
        w->unk0C = v;
    }
    fn_800CCF10(w->unk00, LBL_800C76C4 + 0x6C, w->unk0C, sp8);
    fn_800BB2D8(sp8);
    {
        s32 m;

        switch (sel) {
        case 0:
            m = 0x23;
            break;
        case 1:
            m = 0x24;
            break;
        case 2:
            m = 0x25;
            break;
        case 3:
            m = 0x26;
            break;
        case 4:
            m = 0x27;
            break;
        default:
            m = 0x23;
            break;
        }
        fn_800BF63C(m);
    }
    {
        Slot_800C76C4 *s = (Slot_800C76C4 *)(LBL_800C76C4 + 0x176C);
        s32 i;

        for (i = 0; i < 5; i++) {
            if (i == sel) {
                fn_80061DAC(&s[i]);
            } else {
                fn_80061D40(&s[i]);
            }
        }
    }
}

void fn_800C76C4(Event_800C76C4 *arg0, Input_800C76C4 *arg1) {
    s32 c;

    if (arg0->unkC & 0x200) {
        fn_800C76C4_close(2);
        fn_8009AB70(0x26, 0x5A, 0x3F, 0);
        return;
    }
    if (fn_800BB678() != 0) {
        return;
    }
    c = arg0->unkC;
    if (c & 0x100) {
        if (((Head_800C76C4 *)LBL_800C76C4)->unk0A == 4) {
            fn_800C76C4_close(3);
            fn_8009AB70(0x27, 0x5A, 0x3F, 0);
        }
    } else if (arg1->unk44.b7) {
        fn_800C76C4_move(-1);
    } else if (arg1->unk44.b6) {
        fn_800C76C4_move(1);
    } else if (arg1->unk44.b5) {
        switch (((Head_800C76C4 *)LBL_800C76C4)->unk0A) {
        case 0:
        case 1:
        case 2:
        case 3:
            if (fn_800C752C(((Head_800C76C4 *)LBL_800C76C4)->unk0A, -1) != 0) {
                fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
            }
            break;
        }
    } else if (arg1->unk44.b4) {
        switch (((Head_800C76C4 *)LBL_800C76C4)->unk0A) {
        case 0:
        case 1:
        case 2:
        case 3:
            if (fn_800C752C(((Head_800C76C4 *)LBL_800C76C4)->unk0A, 1) != 0) {
                fn_8009AB70(0x2B, 0x5A, 0x3F, 0);
            }
            break;
        }
    } else if (c & 0x800) {
        fn_8006E3F4(LBL_800C76C4[0x14]);
        LBL_800C76C4[0x226C] = fn_8006E2CC();
        LBL_800C76C4[0x226D] = fn_8006E2C0();
        LBL_800C76C4[0x226E] = fn_8006E2B4();
        LBL_800C76C4[0x226F] = fn_8006E280(LBL_800C76C4[0x14]);
        LBL_800C76C4[0x2270] = fn_8006E24C(LBL_800C76C4[0x14]);
        fn_800C6F8C();
        fn_8009AB70(0x2A, 0x5A, 0x3F, 0);
    }
}

s32 fn_800C7E1C(void) {
    return 0x2274;
}

void fn_800C7E24(s32 arg0) {
    if (lbl_802F2A40->unk08 != 0xFFFF) {
        fn_80061EE0(&lbl_802F2A40->unk24, arg0);
        switch (lbl_802F2A40->unk08) {
        case 0:
            fn_800C76C4((void *)arg0, (void *)&lbl_802F2A40->unk24);
            break;
        }
    }
}

extern void fn_8006E31C(u8, u8);

s32 fn_800C7E88(u16 arg0, u16 arg1, s32 arg2) {
    if (*(u16 *)(((u8 *)lbl_802F2A40) + 8) == 0xFFFF) {
        return 0;
    }
    switch (*(u16 *)(((u8 *)lbl_802F2A40) + 8)) {
    case 1:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 1) {
                *(u16 *)(((u8 *)lbl_802F2A40) + 8) = 0;
                *(s32 *)(((u8 *)lbl_802F2A40) + 0x20) = 0;
            }
            break;
        }
        break;
    case 2:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                *(u16 *)(((u8 *)lbl_802F2A40) + 8) = 0xFFFF;
                *(s32 *)(((u8 *)lbl_802F2A40) + 0x20) = 0;
                *(u16 *)(((u8 *)lbl_802F2A40) + 0x12) = 0x2A;
            }
            break;
        }
        break;
    case 3:
        switch (arg0) {
        case 0:
            if (arg2 == 0 && arg1 == 2) {
                switch (*(u16 *)(((u8 *)lbl_802F2A40) + 8)) {
                case 3:
                    *(u16 *)(((u8 *)lbl_802F2A40) + 0x12) = 0x12;
                    break;
                }
                *(u16 *)(((u8 *)lbl_802F2A40) + 8) = 0xFFFF;
                *(s32 *)(((u8 *)lbl_802F2A40) + 0x20) = 0;
            }
            break;
        }
        break;
    }
    if (*(u16 *)(((u8 *)lbl_802F2A40) + 8) == 0xFFFF) {
        u8 var1 = ((u8 *)lbl_802F2A40)[0x226F];
        u8 var0 = ((u8 *)lbl_802F2A40)[0x14];
        fn_8006E31C(var0, var1);
        return 1;
    }
    return 0;
}

void fn_800C7FD4(void) {
    if (lbl_802F2A40->unk08 != 0xFFFF) {
        fn_800AF5A0(*(s32 *)lbl_802F2A40,
                    (void *)((u8 *)lbl_802F2A40 + 0x6C),
                    (void *)((u8 *)lbl_802F2A40 + 0x176C),
                    0, 0,
                    *(s32 *)((u8 *)lbl_802F2A40 + 0x18));
        fn_800B40CC();
        fn_800B3A08();
        fn_800B39A0(*(s32 *)lbl_802F2A40,
                    (void *)((u8 *)lbl_802F2A40 + 0x6C),
                    (void *)((u8 *)lbl_802F2A40 + 0x176C),
                    0, 0);
        fn_800BF830();
        fn_800BF358();
        fn_800BB978();
        *(s32 *)((u8 *)lbl_802F2A40 + 0x1C) += 1;
        *(s32 *)((u8 *)lbl_802F2A40 + 0x20) += 1;
    }
}
