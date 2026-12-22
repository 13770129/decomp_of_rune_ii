#include "types.h"

typedef struct Work {
    u8 unk0;
    u8 pad1[0x278 - 0x1];
    u8 *unk278;
    u8 pad27C[0x284 - 0x27C];
    u32 unk284;
    u8 unk288;
    u8 pad289[0x28E - 0x289];
    u16 unk28E;
    u16 unk290;
    u8 unk292;
    u8 pad293;
    u16 unk294;
    u8 unk296;
    u8 unk297;
    u8 pad298[0x2AC - 0x298];
    struct Obj *unk2AC;
    u8 pad2B0[0x2E4 - 0x2B0];
    u16 unk2E4;
    u8 unk2E6;
    u8 pad2E7;
    struct Obj *unk2E8;
    u8 pad2EC[0x308 - 0x2EC];
    struct Obj *unk308;
    u8 pad30C[0x329 - 0x30C];
    u8 unk329;
    u8 pad32A[0x32E - 0x32A];
    u16 unk32E;
    u8 pad330[0x336 - 0x330];
    u8 unk336;
    u8 pad337[0x344 - 0x337];
    s16 unk344;
    s16 unk346;
    s32 unk348;
    u8 pad34C[0x360 - 0x34C];
} Work;

typedef struct Obj {
    f32 x, y, z;
    u8 padC[0x1C - 0xC];
    f32 unk1C;
    u8 pad20[4];
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    u8 pad30[0x3C - 0x30];
    u8 *unk3C;
    u8 pad40[0x48 - 0x40];
    u16 unk48;
    u8 unk4A;
    u8 pad4B[0x78 - 0x4B];
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    f32 unk84;
    f32 unk88;
    u8 pad8C[0x90 - 0x8C];
    u8 unk90;
    u8 pad91[0x97 - 0x91];
    u8 unk97;
    u8 unk98;
    u8 pad99[2];
    u8 unk9B;
    u8 pad9C[0xA0 - 0x9C];
    s16 unkA0;
    u8 padA2;
    u8 unkA3;
    u8 unkA4;
    u8 padA5[3];
    u8 unkA8;
    u8 padA9[0xB5 - 0xA9];
    u8 unkB5;
    u8 unkB6;
    u8 padB7;
    s16 unkB8;
    s16 unkBA;
    s16 unkBC;
    s16 unkBE;
    s16 unkC0;
    s16 unkC2;
    s16 unkC4;
    s16 unkC6;
    s16 unkC8;
    u8 padCA[0xD0 - 0xCA];
    s16 unkD0;
    s16 unkD2;
    s16 unkD4;
    u8 padD6[2];
    s16 unkD8[8];
    u8 padE8[0xEC - 0xE8];
    s32 unkEC;
    struct Obj *unkF0[8];
    u8 pad110[0x110 - 0x110];
} Obj;

typedef struct Vec {
    f32 x, y, z;
} Vec;

typedef struct Ent48 {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad30;
    u8 unk31;
    u8 pad32;
    u8 unk33;
    u8 unk34[9];
    u8 pad3D[3];
    u8 unk40;
    u8 pad41[3];
    u8 unk44;
    u8 pad45;
    u8 unk46;
    u8 pad47;
} Ent48;

typedef struct Rec {
    Ent48 ent[1];
} Rec;

typedef struct RecB {
    u8 pad0[0xD0];
    u8 unkD0[9];
} RecB;

typedef struct Ev20 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 pad8[0xE - 0x8];
    s16 unkE;
    u8 pad10[0x20 - 0x10];
} Ev20;

typedef struct Ply9C {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad14[0x9C - 0x14];
} Ply9C;
extern Ply9C lbl_8017C208[];
typedef struct G211B80 {
    u8 unk0;
    u8 pad1;
    u8 unk2;
    u8 pad3[4];
    u8 unk7;
    u8 pad8[0xF];
    u8 unk17;
    u8 pad18[8];
} G211B80;
extern G211B80 lbl_80211B80;

#define F(p, t, o) (*(t *)((u8 *)(p) + (o)))

extern Work *fn_800163DC(Obj *);
extern void fn_80080050(Obj *, s16);
extern void fn_8004D330();
extern void fn_80006174(void *, s32, s32, s32, s32);
s32 fn_8001AFE0(Obj *, u32);
extern Rec *fn_80016428(Obj *);
extern Work *fn_80032C80(Obj *);
extern void *memset(void *, s32, u32);
extern s32 fn_800A0420(Obj *);
extern void fn_800A01E8(s32, Obj *);
extern void fn_80077920(Obj *);
void fn_8001B474(Obj *, Obj *);
extern void fn_80099504(Obj *, s32, s32, s32, s32, s32, f32);
extern void fn_8009AB70(s32, s32, s32, s32);
extern u32 fn_800A0F50(Obj *, s32);
extern s32 fn_80092440(Obj *, Ev20 *);
s16 fn_8001BDB4(Obj *, Obj *);
void fn_8001C614(Obj *, Obj *);
extern s32 rand(void);
extern u32 fn_80075ADC(Obj *);
extern void fn_8000E520(u8, u16, s32);
extern void fn_8007F794(Obj *);
extern u32 fn_80075990(Obj *, s16);
extern void fn_8007E6A4(s32, s32, s32);
extern void fn_8000E60C(Obj *);
extern void fn_800443DC(Obj *, Work *, Obj *);
extern s32 fn_8006F9A0(u8, s32, s32, s32, s32);
extern void fn_8000E978(u8, s32, s32);
extern void fn_8009FFBC(s32, Obj *, u8);
extern void fn_8008F408(Vec, s32);
extern u32 fn_800193DC(Obj *, Work *, Obj *);
extern u32 fn_8000E01C(Obj *);
extern u8 fn_8000E0C8(Obj *, Obj *, u16);
extern void fn_8000E744(Obj *);
extern s32 fn_80042818(Obj *, Obj *);
extern void fn_800800E8(u16, u16);
extern void fn_8001839C(Obj *, Work *);
extern void fn_80043960(Obj *, Obj *);
extern u32 fn_80042EA4(u8 *);
extern u8 lbl_80211C18[];
extern u8 lbl_8017C340[];
typedef struct P80 {
    u8 pad0[0x54];
    u8 unk54[4];
    u8 pad58[0x80 - 0x58];
} P80;
extern P80 lbl_802659F4[];
extern void fn_800A1778(Obj *, s32);
extern void fn_800A17C4(Obj *, s32);
extern void fn_8007FCD8(Obj *, s32);
extern void fn_8009F560(Obj *, u8, s32);
void fn_80019A38(Obj *, s16 *);
extern u32 fn_80042D0C(Obj *, Work *);
extern s32 fn_80016304(Obj *, u16);
extern void fn_8007F850(Obj *, s32);
extern void fn_8000E54C(Obj *, s32);
extern void fn_8000E4E0(u8, s32);
extern u8 lbl_8023EC78[];
extern s32 fn_800964EC(Obj *);
extern f32 fn_8000BBF8(f32, f32);
extern f32 fn_8000B760(f32, f32);
extern double sin(double);
extern double cos(double);
f32 fn_8001BAB8(Obj *, Obj *);
extern s32 fn_80076B64(Obj *, Obj *);
extern s32 fn_8007689C(Obj *, Obj *);
extern void fn_80075DA4(Obj *, Obj *);

void fn_800199E0(Obj *o, f32 f) {
    s16 d = o->unkA0 * f;
    o->unkA0 -= d;
    fn_80080050(o, d);
}

void fn_80019A38(Obj *o, s16 *amt) {
    s16 d;
    Work *ow;
    Work *tw;
    Obj *t;
    t = fn_800163DC(o)->unk308;
    {
        Work *x = fn_800163DC(t);
        ow = fn_800163DC(o);
        tw = x;
    }
    if (t != NULL) {
        if (t->unkA0 < *amt) {
            d = t->unkA0;
        } else {
            d = *amt;
        }
        t->unkA0 -= d;
        fn_80080050(t, d);
        if (ow->unk278[0xDC] != 0xA) {
            fn_8004D330(0, d, t);
        }
        if (tw->unk278[0xDC] == 0xB) {
            if (t->unkA0 == 0) {
                Obj *p;
                *amt = o->unkA0;
                p = tw->unk2E8;
                if (p != NULL && p != o) {
                    Work *pw = fn_800163DC(p);
                    tw->unk2E8->unkA0 = 0;
                    if (pw->unk0 != 0 && pw->unk0 != 9) {
                        pw->unk0 = 9;
                        fn_80006174(tw->unk2E8, fn_8001AFE0(tw->unk2E8, 6), 1, 1, 0);
                        tw->unk2E8->unkB6 = 1;
                    }
                }
            }
        } else if (t->unkA0 == 0 && tw->unk0 != 9) {
            tw->unk0 = 9;
            fn_80006174(t, fn_8001AFE0(t, 6), 1, 1, 0);
            t->unkB6 = 1;
        }
    }
}

static inline u32 HasHit(Obj *o, Obj *who) {
    u32 i;
    for (i = 0; i < 8; i++) {
        if (o->unkF0[i] == who && o->unkD8[i] != 0) {
            return 1;
        }
    }
    return 0;
}

static inline s32 FindHit(Obj *o, Obj *who) {
    s32 i;
    for (i = 0; i < 8; i++) {
        if (o->unkF0[i] == who) {
            return i;
        }
    }
    return -1;
}

static inline void HitFx(Obj *o, Obj *src) {
    Rec *r;
    r = fn_80016428(src);
    switch (r->ent[src->unkA4].unk44) {
    case 1:
        fn_80099504(o, 5, 0x11, 0, 0x7F, 0, 100000.0f);
        break;
    case 2:
        fn_80099504(o, 5, 0x12, 0, 0x7F, 0, 100000.0f);
        break;
    case 3:
        fn_80099504(o, 5, 0x13, 0, 0x7F, 0, 100000.0f);
        break;
    case 4:
        fn_80099504(o, 5, 0x14, 0, 0x7F, 0, 100000.0f);
        break;
    }
    if (o->unkA0 > 0 && o->unk3C[4] != 2) {
        if (o->unkB8 == 0x258) {
            fn_8009AB70(0x16, 0x64, 0x3F, 0);
        }
        if (o->unkBA == 0x258) {
            fn_8009AB70(0x18, 0x64, 0x3F, 0);
        }
        if (o->unkBC == 0x168) {
            fn_8009AB70(0x1A, 0x64, 0x3F, 0);
        }
        if (o->unkBE == 0x12C) {
            fn_8009AB70(0x19, 0x64, 0x3F, 0);
        }
        if (o->unkC0 == 0x78) {
            fn_8009AB70(0x17, 0x64, 0x3F, 0);
        }
    }
}

static inline void DeathFx(Obj *o, Obj *src) {
    fn_8001B474(o, src);
    HitFx(o, src);
}

static inline void HitCool(Obj *o, Obj *src) {
    Rec *sr = fn_80016428(src);
    Rec *orr = fn_80016428(o);
    s32 i = FindHit(o, src);
    if (i != -1) {
        o->unkD8[i] = 0x1E;
        if (F(orr, u8, 0xE0) == 3) {
            o->unkD8[i] -= (u32)sr->ent[src->unkA4].unk46 >> 1;
        } else {
            o->unkD8[i] -= sr->ent[src->unkA4].unk46;
        }
        if (o->unkD8[i] < 0) {
            o->unkD8[i] = 0;
        }
    }
}

void fn_80019BC8(Obj *o, Obj *src) {
    Work buf;
    Rec *ow;
    Rec *sw;
    s16 d;
    ow = fn_80016428(o);
    sw = fn_80016428(src);
    if (HasHit(o, src)) {
        return;
    }
    d = sw->ent[src->unkA4].unk2C - F(ow, s32, 0xC8);
    if (F(ow, u8, 0xE8) == 1) {
        Work *b = fn_80032C80(src);
        if (b == NULL) {
            memset(&buf, 0, 0x360);
            b = &buf;
        }
        if (F(sw, u8, 0xDC) != 0xA) {
            d = 0;
        }
        if (F(sw, u8, 0x10B) != 0x64) {
            d = 0;
        } else if (b->unk32E == 0) {
            d = 0;
        }
    }
    if (d < o->unkA0) {
        o->unkA0 -= d;
    } else {
        o->unkA0 = 0;
    }
    if (o->unkA0 <= 0) {
        fn_800A01E8(fn_800A0420(o), o);
        fn_80077920(o);
        DeathFx(o, src);
        fn_8004D330(0, d, o);
    } else {
        HitCool(o, src);
    }
}

static inline void PickStatus(Obj *o) {
    if (o->unkB8 != 0) {
        o->unk97 = 0xA;
    } else if (o->unkBA != 0) {
        o->unk97 = 0xB;
    } else if (o->unkBC != 0) {
        o->unk97 = 0xC;
    } else if (o->unkBE != 0) {
        o->unk97 = 0xD;
    } else if (o->unkC2 != 0) {
        o->unk97 = 0xF;
    } else if (o->unkC0 != 0) {
        o->unk97 = 0xE;
    } else if (o->unkD2 != 0) {
        o->unk97 = 0x10;
    } else if (o->unkD4 != 0) {
        o->unk97 = 0x11;
    } else {
        o->unk97 = 0;
    }
    o->unk98 = 0;
}

static inline void ResetStatus(Obj *o) {
    o->unkC2 = 0;
    PickStatus(o);
}

void fn_80019F9C(Obj *o, Obj *src, u16 amt) {
    Ev20 ev;
    Work buf;
    Work *ow;
    s16 d;
    Work *sw;
    s32 mask;
    ow = fn_800163DC(o);
    sw = fn_800163DC(src);
    if (HasHit(o, src)) {
        return;
    }
    if (fn_800A0F50(o, 8) != 0) {
        if (ow->unk297 == 0) {
            memset(&ev, 0, 0x20);
            ev.unk0 = 0;
            ev.unkE = 0x13D;
            fn_80092440(o, &ev);
            ow->unk297 = 1;
        }
        return;
    }
    if (sw == NULL) {
        memset(&buf, 0, 0x360);
        sw = &buf;
        buf.unk278 = (u8 *)fn_80016428(src);
    }
    if (sw->unk329 != 0) {
        return;
    }
    if (amt == 0xFFFF) {
        d = fn_8001BDB4(o, src);
    } else {
        fn_8001C614(o, src);
        d = amt;
        if (d > o->unkA0) {
            d = o->unkA0;
        }
    }
    if (sw->unk278[0xDC] != 0xB && sw->unk278[0xDC] != 0xC) {
        sw->unk348 += d;
    }
    if (fn_80075990(o, d) == 1) {
        HitCool(o, src);
        return;
    }
    o->unkA0 -= d;
    fn_8007E6A4(o->unkA3, 0x3C, 0xA);
    DeathFx(o, src);
    switch (F(sw->unk278, u16, 0xC0)) {
    case 0x73:
        if (ow->unk278[0xD6] != 0x65) {
            if (sw->unk0 != 9) {
                o->unkA0 = 0;
                o->unkC4 = 2;
                ow->unk2E6 = 0;
                src->unkA0 = 0;
                sw->unk0 = 9;
                fn_80006174(src, 0x1F, 1, 1, 0);
                src->unkB6 = 1;
                if (src->unkA3 != 2) {
                    fn_8000E60C(src);
                }
                fn_800443DC(src, sw, o);
            } else {
                return;
            }
        }
        break;
    case 0x8F:
        if (sw->unk278[0x111] != 2 && src->unkA4 == 0) {
            switch (sw->unk336) {
            case 0:
                mask = 1;
                break;
            case 1:
                mask = 2;
                break;
            case 2:
                mask = 4;
                break;
            case 3:
                mask = 8;
                break;
            }
            lbl_8017C208[o->unkA3].unk12 -= fn_8006F9A0(o->unkA3, mask, 0x1F, 0, 0);
        }
        break;
    case 0x9A:
        if (sw->unk278[0x111] == 3) {
            fn_8000E978(o->unkA3, 0, 1);
        }
        break;
    }
    if (sw->unk278[0x110] == 0x24 && ow->unk2E4 == 0) {
        ow->unk2E4 = 0x12C;
    }
    if (lbl_80211B80.unk7 != 0) {
        fn_8009FFBC(fn_800A0420(o), o, o->unkA3);
    }
    fn_80080050(o, d);
    fn_8004D330(0, d, o);
    if (ow->unk0 == 0xF) {
        ResetStatus(o);
    }
    if (o->unkA0 > 0) {
        fn_80006174(o, fn_80076B64(o, src), 1, 1, 0);
    } else {
        fn_80006174(o, fn_8007689C(o, src), 1, 1, 0);
        ow->unk0 = 7;
    }
    fn_80075DA4(o, src);
}

void fn_8001A6CC(Obj *o, Obj *src, u16 amt) {
    Work buf;
    Ev20 ev1;
    Ev20 ev2;
    Ev20 ev3;
    Vec v;
    s16 d;
    s16 old;
    Work *ow;
    Work *sw;
    ow = fn_800163DC(o);
    sw = fn_800163DC(src);
    if (HasHit(o, src)) {
        return;
    }
    if (fn_800A0F50(o, 8) != 0 && ow->unk278[0x110] != 8) {
        if (ow->unk297 == 0) {
            s32 h;
            memset(&ev1, 0, 0x20);
            ev1.unk0 = 0;
            ev1.unkE = 0x13D;
            h = fn_80092440(o, &ev1);
            v.x = v.y = v.z = o->unk84 / 1000.0f;
            fn_8008F408(v, h);
            ow->unk297 = 1;
        }
        return;
    }
    if (sw == NULL) {
        memset(&buf, 0, 0x360);
        sw = &buf;
        buf.unk278 = (u8 *)fn_80016428(src);
    }
    if (sw->unk329 != 0) {
        return;
    }
    if (F(ow, u8, 0x32B) != 0) {
        memset(&ev2, 0, 0x20);
        ev2.unk0 = 0;
        ev2.unkE = 0x280;
        fn_80092440(o, &ev2);
        return;
    }
    if (F(sw->unk278, u16, 0xC0) == 0x8F && sw->unk278[0xDC] == 1 && src->unkA4 == 1 && fn_8000E01C(o) != 0) {
        sw->unk336 = fn_8000E0C8(o, src, o->unkA0);
        return;
    }
    if (amt == 0xFFFF) {
        d = fn_8001BDB4(o, src);
    } else {
        fn_8001C614(o, src);
        d = amt;
        if (d > o->unkA0) {
            d = o->unkA0;
        }
    }
    old = o->unkA0;
    o->unkA0 -= d;
    if (lbl_80211B80.unk2 == 0x12 && fn_800193DC(o, ow, src) != 0) {
        return;
    }
    if (sw->unk278[0xDC] != 0xB && sw->unk278[0xDC] != 0xC) {
        sw->unk348 += d;
    }
    if (ow->unk278[0xDC] == 0xA) {
        fn_8007E6A4(o->unkA3, 0x3C, 0xA);
    }
    DeathFx(o, src);
    switch (F(sw->unk278, u16, 0xC0)) {
    case 0x73:
        if (sw->unk0 != 9 && ow->unk278[0xD6] != 0x65) {
            o->unkA0 = 0;
            o->unkC4 = 2;
            src->unkA0 = 0;
            sw->unk0 = 9;
            fn_80006174(src, 0x1F, 1, 1, 0);
            src->unkB6 = 1;
            if (src->unkA3 != 2) {
                fn_8000E60C(src);
            }
            fn_800443DC(src, sw, o);
        } else {
            return;
        }
        break;
    case 0x9A:
        if (sw->unk278[0x111] == 3 && ow->unk278[0xDC] == 8) {
            Obj *p;
            for (p = (Obj *)(lbl_80211C18 + 0x1AB20); p != (Obj *)(lbl_80211C18 + 0x21560); p++) {
                if (p->unk90 != 0 && p->unkA3 == o->unkA3 && p != o) {
                    Work *pw = fn_800163DC(p);
                    if (fn_80042EA4(pw->unk278) != 0 && p->unk48 != (u16)fn_8001AFE0(p, 6) && pw->unk0 != 0) {
                        fn_8001A6CC(p, src, p->unkA0);
                    }
                }
            }
        }
        break;
    }
    if (F(ow->unk278, u16, 0xC0) == 0xA5 && ow->unk0 == 0xB) {
        memset(&ev3, 0, 0x20);
        ev3.unk0 = 0;
        ev3.unkE = 0x280;
        ev3.unk6 = (f32)-F(ow->unk278, u16, 0xEE) / 2;
        fn_80092440(o, &ev3);
        o->unkA0 = F(ow->unk278, s32, 0xC4);
        fn_80006174(o, 0x2A, 1, 1, 0);
        return;
    }
    if (o->unkA3 == 2 || lbl_80211B80.unk7 != 0) {
        if (F(sw->unk278, u16, 0xC0) == 0x9E) {
            if (old < 0xF) {
                fn_800A01E8(old * 10, o);
            }
        } else {
            fn_800A01E8(fn_800A0420(o), o);
        }
    }
    if (o->unkA3 != 2) {
        fn_8000E744(o);
    }
    fn_8004D330(0, d, o);
    if (ow->unk0 == 0x16) {
        ResetStatus(o);
    }
    if (o->unkA0 > 0) {
        if (o->unkC2 != 0) {
            fn_80006174(o, fn_80042818(o, src), 1, 2, 0);
        } else {
            fn_80006174(o, fn_80042818(o, src), 1, 1, 0);
        }
    } else {
        fn_80006174(o, fn_8001AFE0(o, 6), 1, 1, 0);
        o->unkB6 = 1;
        if (o->unkA3 == 2 && src->unkA3 != 2) {
            u16 pts = F(ow->unk278, s32, 0xCC);
            if (fn_800A0F50(src, 0x17) != 0) {
                pts *= 2;
            }
            switch (F(sw->unk278, u16, 0xC0)) {
            case 0:
                fn_800800E8(F(o->unk3C, u16, 8), 0);
                break;
            case 0x2C:
                fn_800800E8(F(o->unk3C, u16, 8), pts * 2);
                break;
            default:
                fn_800800E8(F(o->unk3C, u16, 8), pts);
                break;
            }
        }
        fn_8001839C(o, ow);
    }
    fn_80043960(o, src);
}

s32 fn_8001AFE0(Obj *o, u32 k) {
    Rec *r = fn_80016428(o);
    if (o->unkC4 == 2) {
        return o->unk48;
    }
    switch (F(r, u8, 0xDC)) {
    case 0:
    case 6:
    case 9:
    case 14:
        if (k == 0) {
            return 0xB;
        }
        if (k == 1) {
            return 0xB;
        }
        if (k == 4) {
            return 0xF;
        }
        if (k == 5) {
            return 0x12;
        }
        if (F(r, u16, 0xC0) == 0x91 && o->unk48 != 0x1F && o->unk48 != 0x20) {
            if (k == 6) {
                return 0x16;
            }
            if (k == 7) {
                return 0x16;
            }
            if (k == 8) {
                return 0x16;
            }
            if (k == 9) {
                return 0x16;
            }
            if (k == 10) {
                return 0x16;
            }
        } else {
            if (k == 6) {
                return 0x15;
            }
            if (k == 7) {
                return 0x15;
            }
            if (k == 8) {
                return 0x15;
            }
            if (k == 9) {
                return 0x15;
            }
            if (k == 10) {
                return 0x15;
            }
        }
        break;
    case 10:
        if (k == 0) {
            return 0xB;
        }
        if (k == 1) {
            return 0xB;
        }
        if (k == 4) {
            return 0xF;
        }
        if (k == 5) {
            return 0x12;
        }
        if (F(r, u16, 0xC0) == 0x91 && (o->unk48 == 1 || o->unk48 == 6)) {
            if (k == 6) {
                return 0x16;
            }
            if (k == 7) {
                return 0x16;
            }
            if (k == 8) {
                return 0x16;
            }
            if (k == 9) {
                return 0x16;
            }
            if (k == 10) {
                return 0x16;
            }
        } else {
            if (k == 6) {
                return 0x15;
            }
            if (k == 7) {
                return 0x15;
            }
            if (k == 8) {
                return 0x15;
            }
            if (k == 9) {
                return 0x15;
            }
            if (k == 10) {
                return 0x15;
            }
        }
        break;
    case 8:
        if (k == 0) {
            return 0xB;
        }
        if (k == 1) {
            return 0xC;
        }
        if (k == 4) {
            return 0xF;
        }
        if (k == 5) {
            return 0x12;
        }
        if (o->unk48 == 0x1A) {
            return 0x1D;
        }
        if (k == 6) {
            return 0x15;
        }
        if (k == 7) {
            return 0x15;
        }
        if (k == 8) {
            return 0x15;
        }
        if (k == 9) {
            return 0x15;
        }
        if (k == 10) {
            return 0x15;
        }
        break;
    case 5:
        if (k <= 5) {
            return 5;
        }
        if (k <= 9) {
            return 6;
        }
        break;
    case 7:
        if (k <= 5) {
            return 5;
        }
        if (k <= 9) {
            return 6;
        }
        break;
    case 11:
        if (lbl_80211B80.unk17 == 0) {
            if (k == 0) {
                return 0x15;
            }
            if (k == 1) {
                return 0x16;
            }
            if (k == 4) {
                return 0x19;
            }
            if (k == 5) {
                return 0x1B;
            }
            if (k == 6) {
                return 0x17;
            }
            if (k == 7) {
                return 0x17;
            }
            if (k == 8) {
                return 0x17;
            }
            if (k == 9) {
                return 0x1A;
            }
            if (k == 10) {
                return 0x1C;
            }
        } else {
            if (k == 0) {
                return 0xB;
            }
            if (k == 1) {
                return 0xB;
            }
            if (k == 4) {
                return 0xF;
            }
            if (k == 5) {
                return 0x12;
            }
            if (k == 6) {
                return 0x15;
            }
            if (k == 7) {
                return 0x15;
            }
            if (k == 8) {
                return 0x15;
            }
            if (k == 9) {
                return 0x15;
            }
            if (k == 10) {
                return 0x15;
            }
        }
        break;
    default:
        return o->unk48;
    }
    return o->unk48;
}

static inline void Spawn30B(Obj *o, Work *ow, Ev20 *ev) {
    Obj *p = ow->unk2AC;
    if (p != NULL && p->unk3C != NULL && F(p->unk3C, u32, 0x78) != 0 && fn_800964EC(p) == 0x30B) {
        return;
    }
    if (o->unkA0 > 0) {
        ev->unk0 = 0;
        ev->unkE = 0x30B;
        ow->unk2AC = (Obj *)fn_80092440(o, ev);
    }
}

void fn_8001B474(Obj *o, Obj *src) {
    Ev20 ev;
    Rec *r;
    Work *ow;
    u8 dc;
    if (o->unk3C[4] == 2) {
        return;
    }
    r = fn_80016428(src);
    ow = fn_800163DC(o);
    memset(&ev, 0, 0x20);
    dc = F(r, u8, 0xDC);
    switch (dc) {
    case 0:
        switch (F(r, u16, 0xC0)) {
        case 0xF0:
            if (src->unkA4 == 0) {
                Spawn30B(o, ow, &ev);
                return;
            }
        }
        break;
    case 9:
        switch (F(r, u16, 0xC0)) {
        case 0xF1:
            if (src->unkA4 == 1 && lbl_8017C340[0] == 1) {
                Spawn30B(o, ow, &ev);
                return;
            }
        }
        break;
    case 12:
        switch (F(r, u16, 0xC0)) {
        case 0x26E:
            Spawn30B(o, ow, &ev);
            return;
        }
        break;
    }
    switch (dc) {
    case 2:
    case 3:
    case 4:
    case 10:
        if (src->unkA3 != 2) {
            fn_8007E6A4(src->unkA3, 0x1E, 0xA);
        }
        break;
    }
    if (F(ow->unk278, u16, 0xC0) == 0xF0) {
        f32 a;
        a = fn_8000BBF8(src->x - o->x, src->z - o->z);
        a = fn_8000B760(o->unk1C, a);
        ev.unk0 = 0;
        ev.unkE = 0x314;
        ev.unk2 = -12000.0f * (f32)sin(a);
        ev.unk4 = 0x32C8;
        ev.unk6 = 12000.0f * (f32)cos(a);
    } else {
        f32 dd = fn_8001BAB8(o, src);
        ev.unk0 = 0;
        if (dd > 1.0f) {
            ev.unkE = 0x3F;
        } else {
            ev.unkE = 0x34;
        }
        ev.unk4 = o->unk88 / 2;
    }
    fn_80092440(o, &ev);
    ow->unk2AC = NULL;
}

void fn_8001B7E0(Obj *o, Obj *src) {
    HitFx(o, src);
}

s32 fn_8001B99C(Obj *o, Obj *src) {
    Work *ow = fn_800163DC(o);
    Work *sw = fn_800163DC(src);
    s32 v;
    u32 k;
    if (sw != NULL) {
        Ent48 *e = ((Rec *)sw->unk278)->ent + src->unkA4;
        v = e->unk31;
        if (sw->unk290 != 0) {
            v = sw->unk292;
        }
    } else {
        v = *((u8 *)fn_80016428(src) + src->unkA4 * 0x48 + 0x31);
    }
    if (ow != NULL) {
        k = ow->unk278[0xE0];
        if (ow->unk294 != 0) {
            k = ow->unk296;
        }
    } else {
        k = F(fn_80016428(o), u8, 0xE0);
    }
    switch (k) {
    case 1:
    case 2:
        v -= k;
        if (v < 0) {
            v = 0;
        }
        break;
    case 3:
        v = 0;
        break;
    }
    if (o->unkC0 != 0) {
        v = 0;
    }
    if (fn_800A0F50(o, 0x15) != 0) {
        v = 0;
    }
    return v;
}

f32 fn_8001BAB8(Obj *o, Obj *src) {
    Rec *orr;
    f32 f;
    Rec *sr;
    u8 d;
    orr = fn_80016428(o);
    sr = fn_80016428(src);
    f = 1.0f;
    if (fn_800A0F50(src, 0xC) != 0) {
        return 1.5f;
    }
    if (fn_800A0F50(src, 0xD) != 0) {
        return 1.0f;
    }
    if (fn_800A0F50(src, 0x20) == 0) {
        switch (F(sr, u8, 0xDD)) {
        case 0:
            d = F(orr, u8, 0xDD);
            if (d == 3) {
                f = 1.5f;
            }
            if (d == 1) {
                f = 0.6f;
            }
            if (d == 5) {
                f = 0.8f;
            }
            break;
        case 1:
            d = F(orr, u8, 0xDD);
            if (d == 0) {
                f = 1.5f;
            }
            if (d == 2) {
                f = 0.6f;
            }
            if (d == 5) {
                f = 0.8f;
            }
            break;
        case 2:
            d = F(orr, u8, 0xDD);
            if (d == 1) {
                f = 1.5f;
            }
            if (d == 3) {
                f = 0.6f;
            }
            if (d == 5) {
                f = 0.8f;
            }
            break;
        case 3:
            d = F(orr, u8, 0xDD);
            if (d == 2) {
                f = 1.5f;
            }
            if (d == 0) {
                f = 0.6f;
            }
            if (d == 5) {
                f = 0.8f;
            }
            break;
        case 4:
            d = F(orr, u8, 0xDD);
            f = 1.2f;
            if (d == 4) {
                f = 1.0f;
            }
            if (d == 5) {
                f = 1.0f;
            }
            break;
        case 5:
            break;
        }
    } else {
        switch (F(sr, u8, 0xDD)) {
        case 0:
            d = F(orr, u8, 0xDD);
            if (d == 3) {
                f = 0.6f;
            }
            if (d == 1) {
                f = 1.5f;
            }
            if (d == 4) {
                f = 1.2f;
            }
            break;
        case 1:
            d = F(orr, u8, 0xDD);
            if (d == 0) {
                f = 0.6f;
            }
            if (d == 2) {
                f = 1.5f;
            }
            if (d == 4) {
                f = 1.2f;
            }
            break;
        case 2:
            d = F(orr, u8, 0xDD);
            if (d == 1) {
                f = 0.6f;
            }
            if (d == 3) {
                f = 1.5f;
            }
            if (d == 4) {
                f = 1.2f;
            }
            break;
        case 3:
            d = F(orr, u8, 0xDD);
            if (d == 2) {
                f = 0.6f;
            }
            if (d == 0) {
                f = 1.5f;
            }
            if (d == 4) {
                f = 1.2f;
            }
            break;
        case 5:
            f = 0.8f;
            break;
        }
    }
    return f;
}

s16 fn_8001BDB4(Obj *o, Obj *src) {
    Ev20 ev;
    s16 dmg;
    Rec *orr;
    Rec *sr;
    f32 def;
    f32 atk;
    Obj *tgt;
    u8 crit;
    orr = fn_80016428(o);
    sr = fn_80016428(src);
    crit = 0;
    def = F(orr, u32, 0xC8);
    atk = sr->ent[src->unkA4].unk2C;
    fn_8001C614(o, src);
    if (F(sr, u16, 0xC0) == 0x45) {
        u8 n = fn_800163DC(src)->unk336;
        if (n != 0) {
            atk *= n;
        }
    }
    if (fn_800A0F50(src, 4) != 0) {
        atk *= 1.5f;
    } else if (fn_800A0F50(src, 0x18) != 0) {
        atk *= 1.5f;
    }
    if (fn_800A0F50(o, 6) != 0) {
        def += 15.0f;
    } else if (fn_800A0F50(o, 0x18) != 0) {
        def += 15.0f;
    }
    if (fn_800A0F50(src, 0x10) != 0) {
        if (F(sr, u8, 0xDD) == 0) {
            atk *= 2.0f;
        } else if (F(sr, u8, 0xDD) == 3) {
            atk *= 0.5f;
        }
    }
    if (fn_800A0F50(src, 0x11) != 0) {
        if (F(sr, u8, 0xDD) == 1) {
            atk *= 2.0f;
        } else if (F(sr, u8, 0xDD) == 0) {
            atk *= 0.5f;
        }
    }
    if (fn_800A0F50(src, 0x12) != 0) {
        if (F(sr, u8, 0xDD) == 2) {
            atk *= 2.0f;
        } else if (F(sr, u8, 0xDD) == 1) {
            atk *= 0.5f;
        }
    }
    if (fn_800A0F50(src, 0x13) != 0) {
        if (F(sr, u8, 0xDD) == 3) {
            atk *= 2.0f;
        } else if (F(sr, u8, 0xDD) == 2) {
            atk *= 0.5f;
        }
    }
    if (fn_800A0F50(src, 0x1E) != 0) {
        if (F(sr, u8, 0xDD) == 0) {
            atk *= 0.5f;
        } else if (F(sr, u8, 0xDD) == 1) {
            atk *= 0.5f;
        }
    }
    if (fn_800A0F50(src, 0x1F) != 0) {
        if (F(sr, u8, 0xDD) == 2) {
            atk *= 0.5f;
        } else if (F(sr, u8, 0xDD) == 3) {
            atk *= 0.5f;
        }
    }
    if (src->unkA3 != 2) {
        atk *= 0.05f * (f32)(*((u8 *)lbl_802659F4 + src->unkA3 * 0x80 + F(sr, u8, 0xDD) + 0x54) - 1) + 0.9f;
    }
    if (o->unkC8 == 1) {
        def = 0.0f;
        o->unkC8 = 0;
    }
    {
        u8 t = F(orr, u8, 0x110);
        if ((t == 0x28 && F(sr, u8, 0xDD) == 0) || (t == 0x29 && F(sr, u8, 0xDD) == 1) ||
            (t == 0x2A && F(sr, u8, 0xDD) == 2) || (t == 0x2B && F(sr, u8, 0xDD) == 3)) {
            o->unkC4 = 1;
        }
    }
    if (o->unkC4 == 1 || o->unkC6 == 1) {
        crit = 1;
        o->unkC4 = 0;
        o->unkC6 = 0;
        dmg = o->unkA0;
    } else {
        dmg = (atk - def) * fn_8001BAB8(o, src);
    }
    switch (F(sr, u16, 0xC0)) {
    case 0x9E:
        dmg = 0xF;
    }
    if (F(orr, u16, 0xC0) == 0x25) {
        Work *b = fn_80032C80(o);
        s32 v;
        F(orr, u8, 0xDD) = F(sr, u8, 0xDD);
        F(orr, u32, 0x2C) = sr->ent[src->unkA4].unk2C * 2;
        v = F(orr, u8, 0xDD) + 0x500A;
        b->unk346 = v;
        b->unk344 = 0x1E;
        fn_800A1778(o, v);
        fn_800A17C4(o, 0x500A);
    }
    if (dmg < 1) {
        dmg = 1;
    }
    if (atk == 0.0f) {
        dmg = 0;
    }
    if (dmg > o->unkA0) {
        dmg = o->unkA0;
    }
    if (src->unk3C[4] == 7) {
        tgt = NULL;
    } else {
        switch (F(sr, u8, 0xDC)) {
        case 1:
        case 2:
        case 3:
        case 4:
            tgt = fn_800163DC(src)->unk308;
            break;
        default:
            tgt = src;
            break;
        }
    }
    if (tgt != NULL && tgt->unkA0 > 0) {
        s32 h = dmg * (f32)sr->ent[src->unkA4].unk33 / 100.0f;
        Obj *g = (Obj *)fn_800A0F50(src, 0x26);
        if (sr->ent[src->unkA4].unk33 == 0 && g != NULL) {
            u8 pc = F(fn_80016428(g), u8, 0x33);
            h = dmg * (f32)pc / 100.0f;
        }
        fn_8007FCD8(tgt, h);
    }
    if (F(orr, u16, 0xC0) == 0x40 || F(orr, u8, 0xDC) == 0xA) {
        fn_80019A38(o, &dmg);
    }
    if (F(orr, u16, 0xC0) == 0x32) {
        Obj *q = fn_800163DC(o)->unk308;
        if (q != NULL) {
            fn_8007FCD8(q, (u16)dmg);
        }
    }
    if (F(sr, u8, 0x110) == 0x35 && src->unkA3 != 2) {
        u16 n;
        Obj *g;
        g = fn_800163DC(src)->unk308;
        n = dmg / 5;
        if (n == 0) {
            n++;
        }
        memset(&ev, 0, 0x20);
        ev.unk0 = 0;
        ev.unkE = 0xE1;
        switch (F(sr, u16, 0xC0)) {
        case 0x8D:
            if (crit != 0) {
                fn_8009F560(g, n, 0);
                fn_80092440(g, &ev);
            }
            break;
        default:
            fn_8009F560(g, n, 0);
            fn_80092440(g, &ev);
            break;
        }
    }
    return dmg;
}

void fn_8001C4C4(Obj *o) {
    PickStatus(o);
}

s32 fn_8001C598(void *arg0) {
    s16 *p = arg0;

    if (p[92] != 0) {
        return 0;
    }
    if (p[93] != 0) {
        return 1;
    }
    if (p[94] != 0) {
        return 2;
    }
    if (p[95] != 0) {
        return 3;
    }
    if (p[96] != 0) {
        return 4;
    }
    if (p[97] != 0) {
        return 5;
    }
    return -1;
}

static inline void St0(Obj *o) {
    if (fn_800A0F50(o, 0xA) == 0 && o->unkBA == 0 && o->unkBC == 0 && o->unkBE == 0 && o->unkC0 == 0 && o->unkC2 == 0) {
        o->unkB8 = 0x258;
        PickStatus(o);
    }
}

static inline void St1(Obj *o) {
    if (fn_800A0F50(o, 0xA) == 0 && o->unkBC == 0 && o->unkBE == 0 && o->unkC0 == 0 && o->unkC2 == 0) {
        o->unkB8 = 0;
        o->unkBA = 0x258;
        PickStatus(o);
    }
}

static inline void St2(Obj *o) {
    Rec *r = fn_80016428(o);
    if (fn_800A0F50(o, 0xA) == 0 && o->unkBE == 0 && o->unkC0 == 0 && o->unkC2 == 0) {
        o->unkB8 = 0;
        o->unkBA = 0;
        o->unkBC = 0x168;
        PickStatus(o);
        if (F(r, u8, 0xDC) == 0xB) {
            u16 b;
            u16 a;
            a = rand() % 4;
            b = rand() % 4;
            if (a == b) {
                b++;
                if (b > 3) {
                    b = 0;
                }
            }
            fn_8000E520(o->unkA3, a, 2);
            fn_8000E520(o->unkA3, b, 2);
        }
    }
}

static inline void St3(Obj *o) {
    Rec *r = fn_80016428(o);
    if (fn_800A0F50(o, 0xA) == 0 && o->unkC0 == 0 && o->unkC2 == 0 && F(r, u8, 0xD3) != 0x64) {
        if (F(r, u8, 0xDC) == 0xB) {
            fn_8000E4E0(o->unkA3, 2);
        }
        o->unkB8 = 0;
        o->unkBA = 0;
        o->unkBC = 0;
        o->unkBE = 0x12C;
        PickStatus(o);
        o->unkEC = 0;
    }
}

static inline void St5(Obj *o) {
    Rec *r = fn_80016428(o);
    if (fn_800A0F50(o, 0xA) == 0) {
        u8 dc = F(r, u8, 0xDC);
        if (dc != 7 && dc != 5 && o->unkC0 == 0) {
            if (dc == 0xB) {
                fn_8000E4E0(o->unkA3, 2);
            }
            o->unkB8 = 0;
            o->unkBA = 0;
            o->unkBC = 0;
            o->unkBE = 0;
            o->unkC2 = 0x1F4;
            PickStatus(o);
        }
    }
}

static inline void St4(Obj *o, s16 t) {
    Rec *r = fn_80016428(o);
    if (fn_800A0F50(o, 0xA) == 0) {
        if (F(r, u8, 0xDC) == 0xB) {
            fn_8000E4E0(o->unkA3, 2);
        }
        o->unkB8 = 0;
        o->unkBA = 0;
        o->unkBC = 0;
        o->unkBE = 0;
        o->unkC2 = 0;
        o->unkC0 = t;
        PickStatus(o);
        o->unk4A = 4;
        o->unk9B = 1;
    }
}

static inline s32 Rnd100(void) { return rand() % 100; }
static inline u32 Pass(u32 ch) { return ch >= rand() % 100; }
/* NONMATCHING: first rand() % 100 lands in r0 instead of r3 (2 instructions). Tried: Pass()/Rnd100() helpers,
   (u32)/(s32) casts, reversed compare, nested if, an s32/u32 temp (assigned, comma, %= forms). */
void fn_8001C614(Obj *o, Obj *src) {
    RecB *orr;
    Rec *sr;
    u32 imm;
    u32 blk;
    u32 i;
    orr = (RecB *)fn_80016428(o);
    sr = fn_80016428(src);
    imm = fn_800A0F50(src, 9);
    blk = fn_80075ADC(o);
    for (i = 0; i <= 8; i++) {
        Obj *p = (Obj *)((s16 *)o + i);
        if (p->unkB8 == 0 && (sr->ent[src->unkA4].unk34[i] == 1 || imm != 0)) {
            u32 ch;
            s32 rv;
            if (imm != 0) {
                ch = 0x32;
            } else {
                ch = sr->ent[src->unkA4].unk40;
            }
            if (i == 8) {
                ch = 0x64;
            }
            rv = rand() % 100;
            if (ch >= rv) {
                rv = rand() % 100;
                if (orr->unkD0[i] <= rv) {
                    switch (i) {
                case 0:
                    if (blk == 0) {
                        St0(o);
                    }
                    break;
                case 1:
                    if (blk == 0) {
                        St1(o);
                    }
                    break;
                case 2:
                    if (blk == 0) {
                        St2(o);
                    }
                    break;
                case 3:
                    if (blk == 0) {
                        St3(o);
                    }
                    break;
                case 5:
                    if (blk == 0) {
                        St5(o);
                    }
                    break;
                case 4:
                    if (blk == 0) {
                        if (F(sr, u16, 0xC0) == 0x4D) {
                            St4(o, 0x12C);
                        } else {
                            St4(o, 0x78);
                        }
                    }
                    break;
                case 6:
                    if (F(sr, u16, 0xC0) == 0x8F) {
                        if (F(orr, u8, 0xDD) == fn_80032C80(src)->unk336) {
                            p->unkB8 = 1;
                        }
                    } else {
                        p->unkB8 = 1;
                    }
                    break;
                case 8:
                    p->unkB8 = 1;
                    break;
                case 7:
                    if (F(orr, u8, 0xDD) == 5) {
                        p->unkB8 = 1;
                    }
                    break;
                }
                }
            }
        }
    }
    if (F(sr, u8, 0x110) == 0x36 && F(sr, u8, 0xDC) != 0xB) {
        Obj *q = fn_800163DC(src)->unk308;
        for (i = 0; i <= 4; i++) {
            Obj *pq = (Obj *)((s16 *)q + i);
            if (pq->unkB8 != 0) {
                switch (i) {
                case 0:
                    St0(o);
                    break;
                case 1:
                    St1(o);
                    break;
                case 2:
                    St2(o);
                    break;
                case 3:
                    St3(o);
                    break;
                case 5:
                    St5(o);
                    break;
                case 4:
                    St4(o, 0x78);
                    break;
                }
            }
        }
        fn_8007F794(q);
    }
}

void fn_8001D92C(Obj *o, Work *w) {
    s16 d;
    if (o->unkB8 % 90 == o->unkD0 && fn_80042D0C(o, w) != 0 && w->unk0 != 8 && w->unk288 == 0) {
        d = 0.04f * o->unkA0;
        if (d < 1) {
            d = 1;
        }
        if (fn_800A0F50(o, 0xE) != 0) {
            d *= 5;
        }
        if (o->unkA0 < d) {
            d = o->unkA0;
        }
        o->unkA0 -= d;
        fn_8004D330(0, d, o);
        if (o->unkA3 != 2) {
            fn_8000E744(o);
        }
        if (o->unkA0 > 0) {
            s32 m = fn_8001AFE0(o, 0);
            if (fn_80016304(o, m) != 0) {
                w->unk0 = 8;
                fn_80006174(o, fn_8001AFE0(o, 0), 1, 1, 0);
            }
        } else {
            w->unk0 = 9;
            fn_80006174(o, fn_8001AFE0(o, 6), 1, 1, 0);
            o->unkB6 = 1;
            if (o->unkA3 == 2) {
                fn_800A01E8(fn_800A0420(o), o);
                fn_800800E8(F(o->unk3C, u16, 8), 0);
                return;
            }
            fn_8001839C(o, w);
            if (lbl_80211B80.unk7 == 1) {
                fn_800A01E8(fn_800A0420(o), o);
            }
        }
    }
}

void fn_8001DB5C(Obj *o, Work *w) {
    Obj *p;
    u32 i;
    s16 d;
    if (lbl_80211B80.unk0 == 3) {
        return;
    }
    for (i = 0; i <= 5; i++) {
        s16 v;
        p = (Obj *)((s16 *)o + i);
        v = p->unkB8;
        if (v == 0) {
            continue;
        }
        if (v != 0x7FFF) {
            p->unkB8 = v - 1;
        }
        switch (i) {
        case 0:
            if (w->unk278[0xDC] == 0xB) {
                if (o->unkB8 % 90 == o->unkD0) {
                    s16 hp = o->unkA0;
                    if (hp > 0 && (o->unk48 < 0x15 || o->unk48 > 0x30) && w->unk288 == 0) {
                        d = 0.04f * hp;
                        if (d < 1) {
                            d = 1;
                        }
                        if (fn_800A0F50(o, 0xE) != 0) {
                            d *= 5;
                        }
                        if (o->unkA0 < d) {
                            d = o->unkA0;
                        }
                        o->unkA0 -= d;
                        fn_80080050(o, d);
                        fn_8004D330(0, d, o);
                    }
                }
            } else {
                fn_8001D92C(o, w);
            }
            break;
        case 4:
            o->unkA8 |= 1;
            if (w->unk278[0xDC] != 0xB && o->unkC0 == 0x7FFF && w->unk284 % 30 == 0 && o->unkA0 > 0 &&
                fn_80042D0C(o, w) != 0) {
                s16 k = 3;
                if (o->unkA0 < 3) {
                    k = o->unkA0;
                }
                o->unkA0 -= k;
                fn_8004D330(0, k, o);
                if (o->unkA3 != 2) {
                    fn_8000E744(o);
                }
                if (o->unkA0 <= 0) {
                    w->unk0 = 9;
                    fn_80006174(o, fn_8001AFE0(o, 6), 1, 1, 0);
                    o->unkB6 = 1;
                    if (o->unkA3 == 2) {
                        fn_800A01E8(fn_800A0420(o), o);
                        fn_800800E8(F(o->unk3C, u16, 8), 0);
                    } else {
                        fn_8001839C(o, w);
                        if (lbl_80211B80.unk7 == 1) {
                            fn_800A01E8(fn_800A0420(o), o);
                        }
                    }
                }
            }
            break;
        case 5:
            if (w->unk284 % 30 == 0) {
                fn_8007F850(o, 1);
            }
            break;
        }
        if (o->unkA0 <= 0) {
            if (i == 3) {
                if (w->unk278[0xDC] != 5) {
                    p->unkB8 = 0;
                }
            } else if (i == 4) {
                if (p->unkB8 == 0x7FFF) {
                    fn_8000E54C(o, 4);
                }
                p->unkB8 = 0;
            } else {
                p->unkB8 = 0;
            }
        }
        if (fn_800A0F50(o, 0xA) != 0 && p->unkB8 != 0x7FFF) {
            p->unkB8 = 0;
        }
        if (p->unkB8 == 0) {
            if (i == 2) {
                if (w->unk278[0xDC] == 0xB) {
                    fn_8000E4E0(o->unkA3, 2);
                }
            } else if (i == 4) {
                o->unkA8 &= ~1;
            }
            PickStatus(o);
            o->unk9B = 0;
        }
    }
}

static inline f32 SinF(f32 a) { return sin(a); }
static inline f32 CosF(f32 a) { return cos(a); }

s32 fn_8001E044(Obj *o, Obj *t, f32 r) {
    f32 dx;
    f32 dy;
    f32 dz;
    f32 rad;
    if (o->unk3C >= lbl_8023EC78 + 0x1C20) {
        return 0;
    }
    if (F(o->unk3C, u32, 0xE10) == 0) {
        return 0;
    }
    if (o->unkA0 <= 0) {
        return 0;
    }
    if (o->unkB5 == 0) {
        dy = o->y - t->y;
        rad = o->unk84 + r;
        dx = o->x - t->x;
        dz = o->z - t->z;
        if (dy > r || dy < -(o->unk88 + r)) {
            return 0;
        }
        if (dx * dx + dz * dz > rad * rad) {
            return 0;
        }
    } else {
        f32 sn;
        f32 cs;
        f32 lx;
        dx = t->x - o->x;
        dy = t->y - o->y;
        dz = t->z - o->z;
        sn = SinF(o->unk1C);
        lx = (dx * CosF(o->unk1C) - dz * sn) / o->unk24;
        cs = CosF(o->unk1C);
        sn = SinF(o->unk1C);
        {
            f32 lz = (dx * sn + dz * cs) / o->unk2C;
            f32 ly = dy / o->unk28;
            dy = -ly;
            dx = -lx;
            dz = -lz;
        }
        if (dy > r || dy < -(o->unk7C + r)) {
            return 0;
        }
        if (dx < -(o->unk78 + r) || dx > o->unk78 + r) {
            return 0;
        }
        if (dz < -(o->unk80 + r) || dz > o->unk80 + r) {
            return 0;
        }
    }
    return 1;
}

s32 fn_8001E290(Obj *o, Obj *t) {
    f32 rv = 3000.0f;
    f32 rh = 100.0f;
    Work *w = fn_800163DC(o);
    f32 dx;
    f32 dy;
    f32 dz;
    f32 rad;
    if (o->unk90 == 0) {
        return 0;
    }
    if (o->unkA0 <= 0) {
        return 0;
    }
    if (fn_80042D0C(o, w) == 0) {
        return 0;
    }
    if (o->unkB5 == 0) {
        dx = o->x - t->x;
        dy = o->y - t->y;
        dz = o->z - t->z;
        rad = o->unk84 + rh;
        if (dy > rv || dy < -(o->unk88 + rv)) {
            return 0;
        }
        if (dx * dx + dz * dz > rad * rad) {
            return 0;
        }
    } else {
        f32 sn;
        f32 cs;
        f32 lx;
        dx = t->x - o->x;
        dy = t->y - o->y;
        dz = t->z - o->z;
        sn = SinF(o->unk1C);
        lx = (dx * CosF(o->unk1C) - dz * sn) / o->unk24;
        cs = CosF(o->unk1C);
        sn = SinF(o->unk1C);
        {
            f32 lz = (dx * sn + dz * cs) / o->unk2C;
            f32 ly = dy / o->unk28;
            dy = -ly;
            dx = -lx;
            dz = -lz;
        }
        if (dy > rv || dy < -(o->unk7C + rv)) {
            return 0;
        }
        if (dx < -(o->unk78 + rh) || dx > o->unk78 + rh) {
            return 0;
        }
        if (dz < -(o->unk80 + rh) || dz > o->unk80 + rh) {
            return 0;
        }
    }
    return 1;
}

s32 fn_8001E4E4(Obj *o, Obj *t, f32 r) {
    Work *w = fn_800163DC(o);
    f32 dx;
    f32 dy;
    f32 dz;
    f32 rad;
    if (o->unk90 == 0) {
        return 0;
    }
    if (o->unkA0 <= 0) {
        return 0;
    }
    if (fn_80042D0C(o, w) == 0) {
        return 0;
    }
    if (o->unkB5 == 0) {
        dy = o->y - t->y;
        rad = o->unk84 + r;
        dx = o->x - t->x;
        dz = o->z - t->z;
        if (dy > r || dy < -(o->unk88 + r)) {
            return 0;
        }
        if (dx * dx + dz * dz > rad * rad) {
            return 0;
        }
    } else {
        f32 sn;
        f32 cs;
        f32 lx;
        dx = t->x - o->x;
        dy = t->y - o->y;
        dz = t->z - o->z;
        sn = SinF(o->unk1C);
        lx = (dx * CosF(o->unk1C) - dz * sn) / o->unk24;
        cs = CosF(o->unk1C);
        sn = SinF(o->unk1C);
        {
            f32 lz = (dx * sn + dz * cs) / o->unk2C;
            f32 ly = dy / o->unk28;
            dy = -ly;
            dx = -lx;
            dz = -lz;
        }
        if (dy > r || dy < -(o->unk7C + r)) {
            return 0;
        }
        if (dx < -(o->unk78 + r) || dx > o->unk78 + r) {
            return 0;
        }
        if (dz < -(o->unk80 + r) || dz > o->unk80 + r) {
            return 0;
        }
    }
    return 1;
}

s32 fn_8001E73C(Obj *o, Obj *t, f32 r) {
    Work *w = fn_800163DC(o);
    f32 dx;
    f32 dy;
    f32 dz;
    f32 rad;
    if (o->unk90 == 0) {
        return 0;
    }
    if (w->unk28E != 0) {
        return 0;
    }
    switch (w->unk0) {
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 0xB:
        return 0;
    }
    dy = o->y - t->y;
    rad = o->unk84 + r;
    dx = o->x - t->x;
    dz = o->z - t->z;
    if (dy > r || dy < -(o->unk88 + r)) {
        return 0;
    }
    return !(dx * dx + dz * dz > rad * rad);
}
