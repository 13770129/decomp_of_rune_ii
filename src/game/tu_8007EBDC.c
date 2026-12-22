#include "types.h"

typedef struct {
    s16 a[16];
} Eff20_8007EBDC;

typedef struct {
    f32 x, y, z;
} Vec3_8007EBDC;

typedef struct {
    u8 pad0[0xB8];
    u16 arr[6];
} ObjB8_8007EBDC;

typedef struct {
    u8 pad0[0x2C];
    u32 u2C;
    u8 pad30[0x10];
    u8 u40;
    u8 pad41[7];
} E48_8007EBDC;

extern void *memset(void *, s32, u32);
extern int rand(void);
extern s32 fn_80092440(void *, Eff20_8007EBDC *);
extern void fn_8008E8F8(s32, s16 *);
extern void fn_8008F408(Vec3_8007EBDC, s32);
extern u8 *fn_800163DC(void *);
extern u8 *fn_80016428(void *);
extern void fn_8001C4C4(void *);
extern void fn_8000E4E0(u8, s32);
extern void fn_8000E54C(void *, s32);
extern u32 fn_800262D4(void *);
extern u32 fn_8001978C(void *);
extern void fn_8001986C(void *, void *, s32);
extern void fn_80019F9C(void *, void *, u16);
extern void fn_8001A6CC(void *, void *, u16);
extern void fn_8004D330(s32, s32, void *);
extern void fn_8000E744(void *);

void fn_8007EBDC(u8 *o, s32 id, s32 mode) {
    Eff20_8007EBDC e;
    s16 k[2];

    k[0] = id + 5000;
    memset(&e, 0, sizeof(Eff20_8007EBDC));
    e.a[0] = 0;
    e.a[7] = 0xE0;
    if (mode == 1) {
        e.a[1] = -1500.0f + rand() % 3000;
        e.a[3] = -1500.0f + rand() % 3000;
    }
    fn_8008E8F8(fn_80092440(o, &e), k);
}

s32 fn_8007ED04(u8 *o) {
    Eff20_8007EBDC e;
    Vec3_8007EBDC v;
    s32 r;

    memset(&e, 0, sizeof(Eff20_8007EBDC));
    e.a[0] = 0;
    e.a[7] = 0xE2;
    r = fn_80092440(o, &e);
    v.x = v.y = v.z = *(f32 *)(o + 0x84) / 500.0f;
    fn_8008F408(v, r);
    return r;
}

static inline void Tail_8007EBDC(u8 *o, u8 *w, s16 d) {
    *(s16 *)(o + 0xA0) += d;
    if (d != 0) {
        fn_8004D330(1, d, o);
    }
    if (o[0xA3] != 2 && (*(u8 **)(w + 0x278))[0xDC] != 0xB && fn_800262D4(o) == 0) {
        fn_8000E744(o);
    }
    if (*(u32 *)(w + 0x2A0) == 0) {
        (*(u32 *)(w + 0x2A0))++;
        fn_8007ED04(o);
    }
}

static inline BOOL Heal_8007EBDC(u8 *o, u8 *w, s16 hp, u16 amt0) {
    u32 max;
    s16 amt;

    if (hp == 0) {
        return 0;
    }
    max = *(u32 *)(*(u8 **)(w + 0x278) + 0xC4);
    if (hp == max) {
        return 0;
    }
    amt = amt0;
    if (hp + amt > max) {
        amt = max - hp;
    }
    Tail_8007EBDC(o, w, amt);
    return 1;
}

extern u8 lbl_80211C18[];

static inline void Down_8007EBDC(u8 *o) {
    u32 i;
    ObjB8_8007EBDC *p = (ObjB8_8007EBDC *)o;

    if (*(s16 *)(o + 0xA0) != 0) {
        for (i = 0; i <= 5; i++) {
            p->arr[i] = 0;
        }
        o[0x4A] = 1;
        o[0x9B] = 0;
        fn_8001C4C4(o);
        if (fn_80016428(o)[0xDC] == 0xB) {
            fn_8000E4E0(o[0xA3], 2);
        } else if (o[0xA3] != 2 && fn_800262D4(o) == 0) {
            fn_8000E54C(o, 4);
        }
    }
}

void fn_8007ED9C(u8 *o, u8 *t, u16 amt) {
    u8 *w2;
    u8 *tw;

    fn_800163DC(o);
    tw = fn_800163DC(t);
    if (amt == 0xFFFF) {
        amt = (*(E48_8007EBDC **)(tw + 0x278))[t[0xA4]].u2C;
    }
    switch (*(u16 *)(*(u8 **)(tw + 0x278) + 0xC0)) {
    case 0x98:
        if (fn_8001978C(o) == 1) {
            w2 = fn_800163DC(o);
            if (amt != 0) {
                Heal_8007EBDC(o, w2, *(s16 *)(o + 0xA0), amt);
            }
            Down_8007EBDC(o);
            fn_8001986C(o, t, 0x5A);
        } else {
            fn_80019F9C(o, t, 0.5f * *(s16 *)(o + 0xA0));
        }
        break;
    default:
        w2 = fn_800163DC(o);
        if (amt != 0) {
            Heal_8007EBDC(o, w2, *(s16 *)(o + 0xA0), amt);
        }
        if ((*(E48_8007EBDC **)(tw + 0x278))[t[0xA4]].u40 != 0) {
            Down_8007EBDC(o);
        }
        break;
    }
    fn_8001986C(o, t, 0x1E);
}

void fn_8007F210(u8 *o, u8 *t, u16 amt) {
    u8 *w2;
    u8 *tw;

    fn_800163DC(o);
    tw = fn_800163DC(t);
    if (amt == 0xFFFF) {
        amt = (*(E48_8007EBDC **)(tw + 0x278))[t[0xA4]].u2C;
    }
    switch (*(u16 *)(*(u8 **)(tw + 0x278) + 0xC0)) {
    case 0x98:
        if (fn_8001978C(o) == 1) {
            w2 = fn_800163DC(o);
            if (amt != 0) {
                Heal_8007EBDC(o, w2, *(s16 *)(o + 0xA0), amt);
            }
            Down_8007EBDC(o);
            fn_8001986C(o, t, 0x5A);
        } else {
            fn_8001A6CC(o, t, 0.5f * *(s16 *)(o + 0xA0));
        }
        break;
    default:
        w2 = fn_800163DC(o);
        if (amt != 0) {
            Heal_8007EBDC(o, w2, *(s16 *)(o + 0xA0), amt);
        }
        if ((*(E48_8007EBDC **)(tw + 0x278))[t[0xA4]].u40 != 0) {
            Down_8007EBDC(o);
        }
        break;
    }
    fn_8001986C(o, t, 0x1E);
}

static inline u32 Sub_8007EBDC(u8 *o) {
    u8 *w = fn_800163DC(o);
    u8 *c = *(u8 **)(w + 0x278);
    u8 t = c[0xDC];

    switch (t) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 0xB:
        break;
    default:
        if (w[0] == 9) {
            return 1;
        }
    }
    if (t == 5 && *(u16 *)(o + 0x48) == 2) {
        return 1;
    }
    switch (*(u16 *)(c + 0xC0)) {
    case 4:
    case 0x73:
    case 0x98:
    case 0xCE:
        if (*(u16 *)(o + 0x48) == 0x1F) {
            return 1;
        }
    }
    return 0;
}

BOOL fn_8007F684(u8 *o) {
    switch ((*(u8 **)(fn_800163DC(o) + 0x278))[0xDC]) {
    case 1:
    case 2:
    case 3:
    case 4:
        return 1;
    }
    return Sub_8007EBDC(o) == 1;
}

void fn_8007F794(u8 *o) {
    u32 i;
    ObjB8_8007EBDC *p = (ObjB8_8007EBDC *)o;

    if (*(s16 *)(o + 0xA0) != 0) {
        for (i = 0; i <= 5; i++) {
            p->arr[i] = 0;
        }
        o[0x4A] = 1;
        o[0x9B] = 0;
        fn_8001C4C4(o);
        if (fn_80016428(o)[0xDC] == 0xB) {
            fn_8000E4E0(o[0xA3], 2);
        } else if (o[0xA3] != 2 && fn_800262D4(o) == 0) {
            fn_8000E54C(o, 4);
        }
    }
}

/* NONMATCHING: branch shape: hp == 0 test gives beq end instead of bne/b; hp reloaded without extsh. */
void fn_8007F850(u8 *o, u8 pct) {
    u8 *w = fn_800163DC(o);
    s16 hp;
    u32 max;
    s16 d;

    if (pct == 0 || (hp = *(s16 *)(o + 0xA0)) == 0) {
        return;
    }

    max = *(u32 *)(*(u8 **)(w + 0x278) + 0xC4);
    if (hp == max) {
        return;
    }

    d = (f32)max * ((f32)pct / 100.0f);
    if (d < 1) {
        d = 1;
    }
    if (hp + d > max) {
        d = max - hp;
    }

    *(s16 *)(o + 0xA0) += d;

    if (d != 0) {
        fn_8004D330(1, d, o);
    }

    if (o[0xA3] != 2 &&
        (*(u8 **)(w + 0x278))[0xDC] != 0xB &&
        fn_800262D4(o) == 0) {
        fn_8000E744(o);
    }

    if (*(u32 *)(w + 0x2A0) == 0) {
        (*(u32 *)(w + 0x2A0))++;
        fn_8007ED04(o);
    }
}


static inline u32 IsX_8007EBDC(u8 *o) {
    switch ((*(u8 **)(fn_800163DC(o) + 0x278))[0xDC]) {
    case 1:
    case 2:
    case 3:
    case 4:
        return 1;
    }
    if (Sub_8007EBDC(o) == 1) {
        return 1;
    }
    return 0;
}

void fn_8007F9F4(u8 *o, u16 amt) {
    u8 *w2;
    u8 *w = fn_800163DC(o);
    u8 *p;

    for (p = lbl_80211C18 + 0x1A900; p != lbl_80211C18 + 0x21560; p += 0x110) {
        if (p[0x90] == 0) {
            continue;
        }
        if (*(s16 *)(p + 0xA0) <= 0) {
            continue;
        }
        if (p[0xA3] != o[0xA3]) {
            continue;
        }
        if (IsX_8007EBDC(p) == 1) {
            continue;
        }
        if (o == p) {
            continue;
        }
        {
            u8 *pw = fn_800163DC(p);

            if ((*(u8 **)(pw + 0x278))[0xDC] != 0xB && (*(u8 **)(w + 0x278))[0xDC] != 0xB &&
                *(u32 *)(w + 0x33C) == *(u32 *)(pw + 0x33C)) {
                continue;
            }
        }
        w2 = fn_800163DC(p);
        if (amt != 0) {
            Heal_8007EBDC(p, w2, *(s16 *)(p + 0xA0), amt);
        }
    }
}

/* NONMATCHING: branch shape: hp == 0 test gives beq end instead of bne/b (fn_8007F9F4 inlines the same code with a plain beq) */
void fn_8007FCD8(u8 *o, u16 amt)
{
  u8 *w = fn_800163DC(o);
  s16 hp;
  u32 max;
  s16 d;
  if (amt == 0)
  {
    return;
  }
  hp = *((s16 *) (o + 0xA0));

  if (hp == 0)
  {
    max = *((u32 *) ((*((u8 **) (w + 0x278))) + 0xC4));
    return;
  }
  max = *((u32 *) ((*((u8 **) (w + 0x278))) + 0xC4));

  if (hp == max)
  {
    return;
  }
  d = amt;
  if ((hp + d) > max)
  {
    d = max - hp;
  }
  Tail_8007EBDC(o, w, d);
}

typedef struct {
    void *unk0;
    void *fb1;
    void *fb2;
    void *cur;
} Disp_8007EBDC;

s32 lbl_802F2538 = 1;
extern Disp_8007EBDC lbl_80211BC0;
extern void GXSetZMode(s32, s32, s32);
extern void GXSetColorUpdate(s32);
extern void GXCopyDisp(void *, s32);
extern void GXDrawDone(void);
extern void fn_8008FAD8(void);
extern void VISetNextFrameBuffer(void *);
extern void VISetBlack(s32);
extern void VIFlush(void);
extern void VIWaitForRetrace(void);
extern u32 VIGetRetraceCount(void);

void fn_8007FE34(void) {
    Disp_8007EBDC *g;

    GXSetZMode(1, 3, 1);
    GXSetColorUpdate(1);
    g = &lbl_80211BC0;
    GXCopyDisp(g->cur, 0);
    GXDrawDone();
    fn_8008FAD8();
    GXCopyDisp(g->cur, 1);
    GXDrawDone();
    VISetNextFrameBuffer(g->cur);
    lbl_802F2538 ^= 1;
    if (lbl_802F2538 != 0) {
        VISetBlack(0);
    }
    VIFlush();
    VIWaitForRetrace();
    if (VIGetRetraceCount() & 1) {
        VIWaitForRetrace();
    }
    if (g->cur == lbl_80211BC0.fb1) {
        g->cur = lbl_80211BC0.fb2;
    } else {
        g->cur = lbl_80211BC0.fb1;
    }
}
