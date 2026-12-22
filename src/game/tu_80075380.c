#include "types.h"

typedef struct {
    f32 x, y, z;
} Vec_80075380;

typedef struct {
    Vec_80075380 pos;
    u8 padC[0x48 - 0xC];
    u16 unk48;
    u8 pad4A[0x50 - 0x4A];
    f32 unk50;
    u8 pad54[4];
    f32 unk58;
    u8 pad5C[0xA0 - 0x5C];
    s16 unkA0;
    u8 padA2[2];
    u8 unkA4;
} Obj_80075380;

typedef struct {
    u8 unk0;
    u8 pad1[0x10C - 1];
    u32 unk10C;
    u8 pad110[0x11A - 0x110];
    s8 unk11A;
    s8 unk11B;
    u8 pad11C[0x27C - 0x11C];
    f32 unk27C;
    f32 unk280;
    u32 unk284;
    u8 unk288;
    u8 pad289[0x2EC - 0x289];
    u8 unk2EC;
} Ctl_80075380;

typedef struct {
    Vec_80075380 v[4];
} Spawn_80075380;

typedef struct {
    u16 kills;
    u16 count;
} Gob_80075380;

static const Spawn_80075380 lbl_8015D3B8 = {{
    {7000.0f, 0.0f, -7000.0f},
    {7000.0f, 0.0f, 8000.0f},
    {-8000.0f, 0.0f, 7000.0f},
    {-8000.0f, 0.0f, -8000.0f},
}};
static const char lbl_8015D3E8[] = "You Knock Out %d Goblins\n";

extern u8 lbl_80211B80[];
extern u8 lbl_80211C18[];
extern u8 *lbl_802F24C8;
extern Gob_80075380 lbl_802F2830;
extern s32 rand(void);
extern double cos(double);
extern double sin(double);
extern void fn_800056F8(s32, s32, const char *, ...);
extern f32 fn_8000BBF8(f32, f32);
extern void *fn_80027624(s32, s32, Vec_80075380, s32, s32, f32, f32, u16);
extern u32 fn_8007DA20(Obj_80075380 *);
extern s32 fn_80016304(Obj_80075380 *, s32);

typedef struct {
    u8 pad0[0xC0];
    u16 unkC0;
    u8 padC2[0x1A];
    u8 unkDC;
} Stat_80075380;

typedef struct {
    u8 pad0[0xC];
    Obj_80075380 *obj;
    u8 pad10[0x10];
} Slot_80075380; /* size 0x20 */

typedef struct {
    u8 pad0[0x1C];
    Slot_80075380 s[4];
} Grp_80075380;

typedef struct {
    u8 pad0[0x278];
    Stat_80075380 *stat;
    u8 pad27C[0x2D4 - 0x27C];
    u8 *unk2D4;
    u8 pad2D8[0x336 - 0x2D8];
    u8 unk336;
    u8 pad337[0x346 - 0x337];
    u16 unk346;
} Work_80075380;

typedef struct {
    u8 pad0[0x21];
    u8 unk21;
    u8 pad22[0x5E];
} Player_80075380; /* size 0x80 */

extern Player_80075380 lbl_802659F4[];

extern Work_80075380 *fn_800163DC(Obj_80075380 *);
extern Work_80075380 *fn_80032C80(Obj_80075380 *);
extern void fn_80006174(Obj_80075380 *, u16, u8, u8, u16);

void fn_80075380(Obj_80075380 *o, Ctl_80075380 *w) {
    s32 r;
    s32 idx;
    u32 i;
    Spawn_80075380 t;
    Vec_80075380 *v;
    Gob_80075380 *g;
    f32 c;
    f32 s;
    f32 s2;
    f32 c2;
    f32 a;

    switch (o->unk48) {
    case 11:
    case 15:
    case 18:
        r = 1;
        w->unk0 = 6;
        break;
    case 21:
        r = 1;
        w->unk0 = 7;
        break;
    default:
        r = 0;
        break;
    }
    if (r == 0 && w->unk288 == 0 && o->unkA0 > 0) {
    if (lbl_80211B80[0x17] == 1) {
        idx = rand() % 4;
        t = lbl_8015D3B8;
        if (lbl_80211B80[9] == 0) {
            fn_800056F8(0, 0x140, lbl_8015D3E8, lbl_802F2830.kills);
        }
        if (w->unk284 % 30 == 0 && (g = &lbl_802F2830)->count < 0xF) {
            {
                for (i = 0; i < 0x46; i++) {
                    if (lbl_80211C18[0x1AB20 + i * 0x110 + 0x90] == 0) {
                        break;
                    }
                }
                if (i != 0x46) {
                    v = &t.v[idx];
                    a = fn_8000BBF8(o->pos.x - v->x, o->pos.z - t.v[idx].z);
                    fn_80027624(1, 2, *v, 0, 0, a, 1.0f, i);
                    g->count++;
                }
            }
        }
    }
    if (w->unk288 != 0) {
        w->unk27C = 0.0f;
    } else {
        w->unk27C = w->unk11A * w->unk11A + w->unk11B * w->unk11B;
    }
    if (w->unk27C > 256.0f) {
        c = cos(*(f32 *)(lbl_802F24C8 + 0x10C));
        s = sin(*(f32 *)(lbl_802F24C8 + 0x10C));
        s2 = sin(*(f32 *)(lbl_802F24C8 + 0x10C));
        c2 = cos(*(f32 *)(lbl_802F24C8 + 0x10C));
        w->unk280 = fn_8000BBF8(w->unk11A * c2 + w->unk11B * s2, w->unk11A * s - w->unk11B * c);
    }
    switch (w->unk0) {
    case 0:
        if (o->unk58 == 0.0f && w->unk27C > 256.0f && o->unk50 >= 0.0f) {
            fn_80006174(o, 6, 1, 2, 5);
            w->unk0 = 1;
        }
        break;
    case 1:
        if (o->unk58 == 0.0f && w->unk27C < 256.0f) {
            fn_80006174(o, 1, 1, 2, 10);
            w->unk0 = 0;
        }
        break;
    case 4:
        return;
    }
    if (fn_8007DA20(o) == 0) {
        if (w->unk10C & 0x100) {
            if (fn_80016304(o, 0x1F) != 0) {
                o->unkA4 = 0;
                fn_80006174(o, 0x1F, 1, 1, 5);
                w->unk0 = 4;
                w->unk2EC = 0;
            }
        } else if (w->unk10C & 0x200) {
            if (fn_80016304(o, 0x24) != 0) {
                o->unkA4 = 1;
                fn_80006174(o, 0x24, 1, 1, 5);
                w->unk0 = 4;
                w->unk2EC = 0;
            }
        }
    }
    }
}

void fn_80075878(void) {
}

void fn_8007587C(u8 *arg0, u8 *arg1) {
    u32 i;

    arg1[0] = 0;
    for (i = 0; i < 0x20; i++) {
        ((void **)(arg1 + 8))[i] = fn_80075878;
    }
    for (i = 0; i < 0x20; i++) {
        ((void **)(arg1 + 8))[i] = (void *)fn_80075380;
    }
    arg0[0xA4] = 0;
}

s32 fn_800758E0(u8 arg0) {
    Player_80075380 *pl = &lbl_802659F4[arg0];
    u8 lv = pl->unk21;

    if (lv < 10) {
        return 0x14;
    }
    if (lv == 10) {
        return 0x11;
    }
    if (lv == 11) {
        return 0xE;
    }
    if (lv < 16) {
        return 0xC;
    }
    if (lv < 18) {
        return 0xF;
    }
    if (lv == 18) {
        return 0xA;
    }
    if (lv == 19) {
        return 8;
    }
    if (lv == 20) {
        return 6;
    }
    return lv == 21 ? 5 : 0;
}

static inline Obj_80075380 *Find_80075380(Obj_80075380 *o) {
    Work_80075380 *w = fn_800163DC(o);
    Work_80075380 *tw;
    Obj_80075380 *t;
    u32 i;

    if (w->stat->unkDC != 0xB) {
        return NULL;
    }
    for (i = 0; i < 4; i++) {
        t = ((Slot_80075380 *)((u8 *)w->unk2D4 + 0x1C))[i].obj;
        if (t != NULL) {
            tw = fn_80032C80(t);
            if (tw->stat->unkC0 == 0xAE && (t->unk48 == 4 || t->unk48 == 3) && tw->unk336 < 3) {
                return t;
            }
        }
    }
    return NULL;
}

s32 fn_80075990(Obj_80075380 *o, s32 n) {
    Obj_80075380 *t = Find_80075380(o);
    Work_80075380 *tw;

    if (t == NULL) {
        return 0;
    }
    tw = fn_80032C80(t);
    tw->unk336++;
    tw->unk346 += (u16)n;
    t->unk48 = 0;
    if (tw->unk336 != 3) {
        fn_80006174(t, 3, 1, 1, 5);
    } else {
        fn_80006174(t, 2, 1, 1, 5);
    }
    return 1;
}

Obj_80075380 *fn_80075ADC(Obj_80075380 *o) {
    Work_80075380 *w = fn_800163DC(o);
    Work_80075380 *tw;
    Obj_80075380 *t;
    u32 i;

    if (w->stat->unkDC != 0xB) {
        return NULL;
    }
    for (i = 0; i < 4; i++) {
        t = ((Slot_80075380 *)((u8 *)w->unk2D4 + 0x1C))[i].obj;
        if (t != NULL) {
            tw = fn_80032C80(t);
            if (tw->stat->unkC0 == 0xAE && (t->unk48 == 4 || t->unk48 == 3) && tw->unk336 < 3) {
                return t;
            }
        }
    }
    return NULL;
}
