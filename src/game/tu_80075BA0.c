#include "types.h"

#define ABS(x) ((x) < 0 ? -(x) : (x))
#define WRAPPI(d) ((d) + 3.141592f >= 0.0f ? (d) - 6.283184f * (s32)(((d) + 3.141592f) / 6.283184f) \
                                         : 6.283184f + ((d) - 6.283184f * (s32)(((d) + 3.141592f) / 6.283184f)))

typedef struct Sub_80075DA4 {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[0x78 - 0x5];
    u32 unk78;
} Sub_80075DA4;

typedef struct Obj_80075DA4 {
    f32 x;
    f32 y;
    f32 z;
    u8 padC[0x1C - 0xC];
    f32 unk1C;
    u8 pad20[0x3C - 0x20];
    Sub_80075DA4 *unk3C;
    u8 pad40[0x48 - 0x40];
    u16 unk48;
    u8 pad4A[0xA0 - 0x4A];
    s16 unkA0;
    u8 unkA2;
    u8 unkA3;
    u8 padA4[0xA8 - 0xA4];
    u8 unkA8;
    u8 padA9[0xB8 - 0xA9];
    s16 unkB8;
    s16 unkBA;
    s16 unkBC;
    s16 unkBE;
    s16 unkC0;
    s16 unkC2;
} Obj_80075DA4;

typedef struct Rec_80075DA4 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0xC4 - 0x30];
    s32 unkC4;
    u8 padC8[0xCC - 0xC8];
    u32 unkCC;
    u8 unkD0;
    u8 padD1[0xDC - 0xD1];
    u8 unkDC;
    u8 unkDD;
    u8 padDE[0xE3 - 0xDE];
    u8 unkE3;
} Rec_80075DA4;

typedef struct Blk154 {
    u8 pad0[0xC8];
    s32 unkC8;
    u8 padCC[0xDD - 0xCC];
    u8 unkDD;
    u8 padDE[0x154 - 0xDE];
} Blk154;

typedef struct Work_80075DA4 {
    u8 unk0;
    u8 pad1[0x108 - 0x1];
    u8 unk108[0x18];
    u8 pad120[4];
    Blk154 unk124;
    Rec_80075DA4 *unk278;
    f32 unk27C;
    u8 pad280[0x284 - 0x280];
    u32 unk284;
    u8 unk288;
    u8 pad289[0x2A4 - 0x289];
    Obj_80075DA4 *unk2A4;
    u8 pad2A8[0x2AC - 0x2A8];
    Obj_80075DA4 *unk2AC;
    u8 pad2B0[0x2E6 - 0x2B0];
    u8 unk2E6;
    u8 pad2E7;
    Obj_80075DA4 *unk2E8;
    u8 pad2EC[0x308 - 0x2EC];
    Obj_80075DA4 *unk308;
    u8 pad30C[0x329 - 0x30C];
    u8 unk329;
} Work_80075DA4;

typedef struct Ent802659F4 {
    u8 pad0[0x21];
    u8 unk21;
    u8 pad22[0x5A - 0x22];
    u8 unk5A;
    u8 pad5B[0x80 - 0x5B];
} Ent802659F4;

typedef struct G802659F4 {
    u8 pad0[0x20];
    u8 unk20;
    u8 pad21[0x38 - 0x21];
    u32 unk38;
} G802659F4;

typedef struct Ev_80075BA0 {
    s16 unk0;
    u8 pad2[0xE - 0x2];
    s16 unkE;
    u8 pad10[0x20 - 0x10];
} Ev_80075BA0;

extern u8 lbl_80211B80[];
extern u8 lbl_80211C18[];
extern u8 lbl_802659F4[];
extern void *memset(void *, s32, u32);
extern Work_80075DA4 *fn_80074518(Obj_80075DA4 *);
extern void fn_8007495C(Obj_80075DA4 *, Work_80075DA4 *);
extern void fn_8003C52C(Obj_80075DA4 *, Work_80075DA4 *, s32);
extern void fn_800A9398(s32);
extern void fn_800807A0(s32);
extern void fn_80051008(s32, s32);
extern void fn_8006F7D8(s32);
extern Blk154 *fn_800164E4(Obj_80075DA4 *);
extern s32 fn_80092440(Obj_80075DA4 *, Ev_80075BA0 *);
extern void fn_8009AB70(s32, s32, s32, s32);
extern Rec_80075DA4 *fn_80016428(Obj_80075DA4 *);
extern void fn_8001986C(Obj_80075DA4 *, Obj_80075DA4 *, s32);
extern void fn_80099504(Obj_80075DA4 *, s32, u16, u8, u8, s16, f32);
extern f32 fn_8000BBF8(f32, f32);
extern s32 fn_8001B99C(Obj_80075DA4 *, Obj_80075DA4 *);
extern s32 fn_8001AFE0(Obj_80075DA4 *, s32);
extern void fn_8001C4C4(Obj_80075DA4 *);
extern s32 fn_800964EC(Obj_80075DA4 *);
extern void fn_8007E6A4(s32, s32, s32);
extern Obj_80075DA4 *fn_800A0F50(Obj_80075DA4 *, s32);
extern void fn_8007F850(Obj_80075DA4 *, s32);
extern void fn_8007FCD8(Obj_80075DA4 *, u16);
extern void fn_80080050(Obj_80075DA4 *, s16);
extern void fn_8004D330(s32, s32, Obj_80075DA4 *);
extern Work_80075DA4 *fn_800163DC(Obj_80075DA4 *);
extern Work_80075DA4 *fn_80032C80(Obj_80075DA4 *);

void fn_80075BA0(Obj_80075DA4 *o) {
    Work_80075DA4 *w;
    Work_80075DA4 *v;

    w = fn_80074518(o);
    w->unk288 = 1;
    if (w->unk2E8 != NULL) {
        v = fn_800163DC(w->unk2E8);
        v->unk288 = 1;
        memset(v->unk108, 0, 0x18);
        v->unk27C = 0.0f;
        fn_8003C52C(w->unk2E8, v, 1);
        return;
    }
    memset(w->unk108, 0, 0x18);
    w->unk27C = 0.0f;
    fn_8007495C(o, w);
}

s32 fn_80075C4C(Obj_80075DA4 *o) {
    Work_80075DA4 *w;
    Work_80075DA4 *v;
    s32 kind;

    w = fn_800163DC(o);
    if (w->unk278->unkDC == 0xBU) {
        if (w->unk2E8 != NULL) {
            v = fn_800163DC(w->unk2E8);
            if (w->unk2E8->unkA0 <= 0)
                return 0;
            kind = v->unk0;
            if (kind < 0x10) {
                if (kind == 0)
                    goto ret0_a;
                goto check329_a;
            }
            if (kind < 0x13)
                goto ret0_a;
            goto check329_a;
        ret0_a:
            return 0;
        check329_a:
            if (v->unk329 != 0U)
                return 0;
        } else {
            if (o->unkA0 <= 0)
                return 0;
            if (o->unk48 >= 0x29U && o->unk48 <= 0x30U)
                return 0;
            if (w->unk0 == 0xBU)
                return 0;
            if (w->unk2E6 == 2U)
                return 0;
        }
    } else {
        if (o->unkA0 <= 0)
            return 0;
        kind = w->unk0;
        if (kind < 0x10) {
            if (kind == 0)
                goto ret0_b;
            goto check329_b;
        }
        if (kind < 0x13)
            goto ret0_b;
        goto check329_b;
    ret0_b:
        return 0;
    check329_b:
        if (w->unk329 != 0U)
            return 0;
    }
    return 1;
}

void fn_80075DA4(Obj_80075DA4 *o, Obj_80075DA4 *src)
{
    Work_80075DA4 *w;
    Rec_80075DA4 *rec;

    fn_80016428(o);
    rec = fn_80016428(src);
    w = fn_800163DC(o);
    if (o->unkA0 > 0 && o->unkBE == 0 && o->unkA3 != src->unkA3 &&
        src->unk3C->unk4 != 7) {
        switch (rec->unkDC) {
        case 0:
        case 6:
        case 8:
        case 9:
        case 10:
        case 14:
            w->unk2A4 = src;
            break;
        case 12:
        case 13:
            return;
        default:
            w->unk2A4 = fn_80032C80(src)->unk308;
            break;
        }
    }
}

static inline s32 CanAct(Obj_80075DA4 *o) {
    Work_80075DA4 *w = fn_800163DC(o);

    if (w->unk278->unkDC == 0xB) {
        if (w->unk2E8 != NULL) {
            w = fn_800163DC(w->unk2E8);
            switch (w->unk0) {
            case 0:
            case 0x10:
            case 0x11:
            case 0x12:
                return 0;
            case 9:
                return o->unkA0 <= 0;
            }
            if (w->unk329 != 0)
                return 0;
        } else {
            if (o->unk48 >= 0x29 && o->unk48 <= 0x30)
                return 0;
        }
    } else {
        switch (w->unk0) {
        case 0:
        case 0x10:
        case 0x11:
        case 0x12:
            return 0;
        case 9:
            return o->unkA0 <= 0;
        }
        if (w->unk329 != 0)
            return 0;
    }
    return 1;
}

s32 fn_80075E7C(Obj_80075DA4 *o) {
    return CanAct(o);
}

static inline u32 CanAct2(Obj_80075DA4 *o) {
    Work_80075DA4 *w = fn_800163DC(o);

    if (w->unk278->unkDC == 0xB) {
        if (w->unk2E8 != NULL) {
            w = fn_800163DC(w->unk2E8);
            switch (w->unk0) {
            case 0:
            case 0x10:
            case 0x11:
            case 0x12:
                return 0;
            case 9:
                if (o->unkA0 > 0)
                    return 0;
                return 1;
            }
            if (w->unk329 != 0)
                return 0;
        } else {
            if (o->unk48 >= 0x29 && o->unk48 <= 0x30)
                return 0;
        }
    } else {
        switch (w->unk0) {
        case 0:
        case 0x10:
        case 0x11:
        case 0x12:
            return 0;
        case 9:
            if (o->unkA0 > 0)
                return 0;
            return 1;
        }
        if (w->unk329 != 0)
            return 0;
    }
    return 1;
}

s32 fn_80075FA8(s32 arg0) {
    Obj_80075DA4 *o;

    if (lbl_80211B80[7] != 0) {
        if (lbl_80211B80[0] != 5) {
            o = (Obj_80075DA4 *)(lbl_80211C18 + 0x1A900);
            if ((u8)arg0 == 0)
                o = (Obj_80075DA4 *)(lbl_80211C18 + 0x1AA10);
            if (CanAct2(o))
                fn_800A9398(arg0);
            else
                return 0;
        }
    } else {
        fn_800807A0(1);
    }
    return 1;
}

static inline s32 Rank(s32 i) {
    u8 r = ((Ent802659F4 *)lbl_802659F4)[(u8)i].unk21;
    if (r < 0xA) return 0x14;
    if (r == 0xA) return 0x11;
    if (r == 0xB) return 0xE;
    if (r < 0x10) return 0xC;
    if (r < 0x12) return 0xF;
    if (r == 0x12) return 0xA;
    if (r == 0x13) return 8;
    if (r == 0x14) return 6;
    if (r == 0x15) return 5;
    return 0;
}

void fn_80076158(void) {
    Obj_80075DA4 *o = (Obj_80075DA4 *)(lbl_80211C18 + 0x1A900);
    Work_80075DA4 *w;
    G802659F4 *g;
    Rec_80075DA4 *rec;
    Ev_80075BA0 ev;

    w = fn_80074518(o);
    if (lbl_80211B80[0x17] != 0)
        return;
    g = (G802659F4 *)lbl_802659F4;
    if (g->unk38 < w->unk278->unkCC)
        return;
    if (g->unk20 == 0x14)
        return;
    g->unk20++;
    fn_80051008(0xA, 0);
    fn_8006F7D8(o->unkA3);
    w->unk124 = *fn_800164E4(o);
    w->unk124.unkDD = ((Ent802659F4 *)lbl_802659F4)[o->unkA3].unk5A;
    w->unk124.unkC8 = Rank(o->unkA3);
    rec = w->unk278;
    o->unkA0 = rec->unkC4;
    o->unkA2 = rec->unkE3;
    memset(&ev, 0, sizeof(ev));
    ev.unk0 = 0;
    ev.unkE = 0x3E;
    fn_80092440(o, &ev);
    fn_8009AB70(0x9CE3, 100, 0x3F, 0);
}

void fn_80076340(Obj_80075DA4 *o, Work_80075DA4 *w, s32 kind) {
    f32 k = 0.02f;
    u32 flag = 0;
    Obj_80075DA4 *t;
    Work_80075DA4 *x;
    s16 dmg;
    u8 dd;

    if (o->unkA0 == 0)
        return;
    if (w->unk288 != 0)
        return;
    switch (kind) {
    case 0x14:
        if (w->unk284 % 75 != 0)
            return;
        k = 0.03f;
        break;
    case 0x1A:
        if (w->unk284 % 180 != 0)
            return;
        dd = w->unk278->unkDD;
        if (dd == 0)
            flag = 1;
        else if (dd != 3)
            return;
        break;
    case 0x1B:
        if (w->unk284 % 180 != 0)
            return;
        if (w->unk278->unkDD == 1)
            flag = 1;
        else if (w->unk278->unkDD != 0)
            return;
        break;
    case 0x1C:
        if (w->unk284 % 180 != 0)
            return;
        if (w->unk278->unkDD == 2)
            flag = 1;
        else if (w->unk278->unkDD != 1)
            return;
        break;
    case 0x1D:
        if (w->unk284 % 180 != 0)
            return;
        if (w->unk278->unkDD == 3)
            flag = 1;
        else if (w->unk278->unkDD != 2)
            return;
        break;
    case 0x32:
        if (w->unk284 % 30 != 0)
            return;
        break;
    }
    t = fn_800A0F50(o, kind);
    if (t == NULL)
        return;
    if (fn_800A0F50(o, 8) != NULL)
        return;
    if (flag != 0) {
        fn_8007F850(o, 2);
        return;
    }
    dmg = o->unkA0 * k;
    if ((u32)kind == 0x32) {
        x = fn_80032C80(t);
        dmg = x->unk278->unk2C;
        fn_8007FCD8(x->unk308, dmg);
    }
    if (dmg < 1)
        dmg = 1;
    if (o->unkA0 < dmg)
        dmg = o->unkA0;
    o->unkA0 -= dmg;
    fn_80080050(o, dmg);
    fn_8004D330(0, dmg, o);
}

void fn_80076660(Obj_80075DA4 *o, Work_80075DA4 *w) {
    s16 dmg;
    s16 hp;

    o->unkA8 = 0;
    if (fn_800A0F50(o, 0xF) != NULL && fn_800A0F50(o, 0xA) == NULL && w->unk278->unkD0 != 100 &&
        o->unkB8 == 0 && o->unkBA == 0 && o->unkBC == 0 && o->unkBE == 0 && o->unkC0 == 0) {
        o->unkB8 = 600;
        fn_8001C4C4(o);
    }
    fn_80076340(o, w, 0x14);
    fn_80076340(o, w, 0x1A);
    fn_80076340(o, w, 0x1B);
    fn_80076340(o, w, 0x1C);
    fn_80076340(o, w, 0x1D);
    fn_80076340(o, w, 0x32);
    if (o->unkA0 > 0 && w->unk288 == 0 && fn_800A0F50(o, 0x15) != NULL) {
        if (o->unk48 != 0x17 && o->unk48 != 0x18 && o->unk48 != 0x1A && o->unk48 != 0x1C &&
            (o->unk48 < 0x29 || o->unk48 > 0x2E))
            o->unkA8 |= 2;
    }
    if (w->unk2AC != NULL && w->unk2AC->unk3C != NULL && w->unk2AC->unk3C->unk78 != 0 &&
        fn_800964EC(w->unk2AC) == 0x30B && w->unk284 % 15 == 0 && (hp = o->unkA0) > 0 && w->unk288 == 0) {
        dmg = 1;
        if (hp < 1)
            dmg = hp;
        o->unkA0 -= dmg;
        fn_8007E6A4(o->unkA3, 0x3C, 0xA);
        fn_80080050(o, dmg);
        fn_8004D330(0, dmg, o);
    }
}

s32 fn_8007689C(Obj_80075DA4 *o, Obj_80075DA4 *t) {
    f32 ang;
    f32 d;
    f32 a;
    s32 k;
    s32 anim;

    {
        f32 dx = t->x - o->x;
        f32 dz = t->z - o->z;
        ang = fn_8000BBF8(dx, dz);
    }
    d = ang - o->unk1C;
    a = ABS(WRAPPI(d));
    k = fn_8001B99C(o, t);
    anim = o->unk48;
    if ((u16)anim == 0x34)
        return 0x37;
    switch (k) {
    case 0:
    case 1:
    case 2:
        if (a < 1.5707964f) {
            o->unk1C = ang;
            return fn_8001AFE0(o, 7);
        }
        o->unk1C = 3.141592f + ang;
        return fn_8001AFE0(o, 8);
    case 3:
        if (a < 1.5707964f) {
            o->unk1C = ang;
            return fn_8001AFE0(o, 9);
        }
        o->unk1C = 3.141592f + ang;
        return fn_8001AFE0(o, 10);
    }
    return anim;
}

s32 fn_80076B64(Obj_80075DA4 *o, Obj_80075DA4 *t) {
    f32 ang;
    f32 d;
    f32 a;
    s32 k;
    s32 tm;
    s32 anim;
    u16 snd;

    {
        f32 dx = t->x - o->x;
        f32 dz = t->z - o->z;
        ang = fn_8000BBF8(dx, dz);
    }
    d = ang - o->unk1C;
    a = ABS(WRAPPI(d));
    k = fn_8001B99C(o, t);
    anim = o->unk48;
    tm = 0;
    if (o->unkC2 != 0) {
        k = 0;
        anim = 0x33;
        fn_80074518(o)->unk0 = 0xF;
    } else if (fn_80074518(o)->unk0 == 0xF) {
        k = 0;
        anim = 0x36;
    }
    switch (k) {
    case 0:
        tm = 0xF;
        if (lbl_80211B80[7] == 0) {
            snd = 0x9CC5;
        } else {
            switch (lbl_80211B80[0x12 + o->unkA3]) {
            case 0: snd = 0x9CC5; break;
            case 41: snd = 0xAC65; break;
            case 1: snd = 0xBFCD; break;
            case 42: snd = 0xACA9; break;
            case 3: snd = 0x9D6D; break;
            case 43: snd = 0xAD0D; break;
            case 6: snd = 0x9EA5; break;
            case 44: snd = 0xAD7D; break;
            case 7: snd = 0x9F01; break;
            case 45: snd = 0xADD9; break;
            case 8: snd = 0x9F61; break;
            case 46: snd = 0xAE39; break;
            case 19: snd = 0xA3B1; break;
            case 47: snd = 0xAEA1; break;
            case 36: snd = 0xAA56; break;
            case 48: snd = 0xAF06; break;
            }
        }
        fn_80099504(o, 5, snd, 0, 0x70, 0, 40000.0f);
        break;
    case 1:
    case 2:
        tm = 0x2D;
        if (a < 1.5707964f) {
            o->unk1C = ang;
            anim = fn_8001AFE0(o, 0);
        } else {
            o->unk1C = 3.141592f + ang;
            anim = fn_8001AFE0(o, 1);
        }
        break;
    case 3:
        tm = 0x78;
        if (a < 1.5707964f) {
            o->unk1C = ang;
            anim = fn_8001AFE0(o, 4);
        } else {
            o->unk1C = 3.141592f + ang;
            anim = fn_8001AFE0(o, 5);
        }
        break;
    }
    fn_8001986C(o, t, tm);
    return anim;
}
