#include "types.h"

typedef struct Work_800193DC Work_800193DC;

typedef struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91[0x97 - 0x91];
    u8 unk97;
    u8 unk98;
    u8 pad99[0xA0 - 0x99];
    s16 unkA0;
    u8 padA2;
    u8 unkA3;
    u8 unkA4;
    u8 padA5[0xA7 - 0xA5];
    u8 unkA7;
    u8 padA8[0xB8 - 0xA8];
    s16 unkB8;
    s16 unkBA;
    s16 unkBC;
    s16 unkBE;
    s16 unkC0;
    s16 unkC2;
    u8 padC4[0xD2 - 0xC4];
    s16 unkD2;
    s16 unkD4;
    u8 padD6[0xD8 - 0xD6];
    s16 unkD8[8];
    u8 padE8[0xEC - 0xE8];
    u32 unkEC;
    u32 unkF0[8];
} Obj_800193DC;

typedef struct {
    u8 pad0[0xC0];
    u16 unkC0;
    u8 padC2[0xD3 - 0xC2];
    u8 unkD3;
    u8 padD4[0xDC - 0xD4];
    u8 unkDC;
    u8 padDD[0xE0 - 0xDD];
    u8 unkE0;
} Info_800193DC;

struct Work_800193DC {
    u8 pad0[0x278];
    Info_800193DC *unk278;
    u8 pad27C[0x336 - 0x27C];
    u8 unk336;
};

typedef struct {
    u8 pad0[0x46];
    u8 unk46;
    u8 pad47;
} Stat_800193DC;

extern u8 lbl_80211C18[];
extern Work_800193DC *fn_800163DC(void *);
extern void fn_8001A6CC(void *, void *, s32);
extern void fn_80077818(void *, s32);
extern void fn_80006174(void *, s32, s32, s32, s32);
extern void fn_8000853C(void *);
extern void fn_8007E45C(s32, s32);
extern void *fn_80016428(void *);
extern u32 fn_800A0F50(void *, s32);
extern void fn_8000E4E0(u8, s32);

typedef struct {
    Obj_800193DC *o[4];
} Objs4_800193DC;

const Objs4_800193DC lbl_80158BF0 = {{NULL, NULL, NULL, NULL}};

s32 fn_800193DC(Obj_800193DC *arg0, Work_800193DC *arg1, void *arg2) {
    Objs4_800193DC os = lbl_80158BF0;
    Work_800193DC *works[4];
    s32 c;
    s32 d;
    Obj_800193DC *p;
    Work_800193DC *w;
    u8 *q;

    c = arg1->unk278->unkC0;
    switch (c) {
    case 0xF3:
    case 0xF4:
    case 0xF5:
    case 0xF6:
        break;
    default:
        return 0;
    }
    if (arg0->unkA0 != 1) {
        return 0;
    }
    os.o[c - 0xF3] = arg0;
    works[c - 0xF3] = arg1;
    for (p = (Obj_800193DC *)(lbl_80211C18 + 0x1A900); p != (Obj_800193DC *)(lbl_80211C18 + 0x21560);
         p = (Obj_800193DC *)((u8 *)p + 0x110)) {
        if (p->unk90 != 0 && p->unkA0 > 0 && p != arg0) {
            w = fn_800163DC(p);
            switch (d = w->unk278->unkC0) {
            case 0xF3:
            case 0xF4:
            case 0xF5:
            case 0xF6:

                os.o[d - 0xF3] = p;
                works[d - 0xF3] = w;
                break;
            }
        }
    }
    if (os.o[0] == NULL || os.o[1] == NULL || os.o[2] == NULL || os.o[3] == NULL) {
        return 0;
    }
    if (os.o[0]->unkA0 != 1 || os.o[1]->unkA0 != 1 || os.o[2]->unkA0 != 1 || os.o[3]->unkA0 != 1) {
        return 0;
    }
    fn_8001A6CC(os.o[0], arg2, 1);
    fn_8001A6CC(os.o[1], arg2, 1);
    fn_8001A6CC(os.o[2], arg2, 1);
    fn_8001A6CC(os.o[3], arg2, 1);
    works[0]->unk336 = 1;
    works[1]->unk336 = 1;
    works[2]->unk336 = 1;
    works[3]->unk336 = 1;
    q = lbl_80211C18 + 0x8B30;
    fn_80077818(q, 0xE);
    fn_80006174(q, 1, 1, 1, 0);
    fn_8000853C(q);
    ((Obj_800193DC *)q)->unkA7 = 1;
    fn_8007E45C(0x12, 0x12);
    return 1;
}

void fn_80019618(Obj_800193DC *arg0) {
    Info_800193DC *inf = fn_80016428(arg0);

    if (fn_800A0F50(arg0, 0xA) == 0 && arg0->unkC0 == 0) {
        switch (arg0->unkC2) {
        case 0:
            if (inf->unkD3 != 0x64) {
                if (inf->unkDC == 0xB) {
                    fn_8000E4E0(arg0->unkA3, 2);
                }
                arg0->unkB8 = 0;
                arg0->unkBA = 0;
                arg0->unkBC = 0;
                arg0->unkBE = 0x12C;
                if (arg0->unkB8 != 0) {
                    arg0->unk97 = 0xA;
                } else if (arg0->unkBA != 0) {
                    arg0->unk97 = 0xB;
                } else if (arg0->unkBC != 0) {
                    arg0->unk97 = 0xC;
                } else if (arg0->unkBE != 0) {
                    arg0->unk97 = 0xD;
                } else if (arg0->unkC2 != 0) {
                    arg0->unk97 = 0xF;
                } else if (arg0->unkC0 != 0) {
                    arg0->unk97 = 0xE;
                } else if (arg0->unkD2 != 0) {
                    arg0->unk97 = 0x10;
                } else if (arg0->unkD4 != 0) {
                    arg0->unk97 = 0x11;
                } else {
                    arg0->unk97 = 0;
                }
                arg0->unk98 = 0;
                arg0->unkEC = 0;
            }
            break;
        }
    }
}

s32 fn_8001978C(Obj_800193DC *arg0) {
    u32 i;

    for (i = 0; i <= 5; i++) {
        if ((&arg0->unkB8)[i] != 0) {
            return 1;
        }
    }
    return 0;
}

s32 fn_800197C4(Obj_800193DC *arg0, u32 arg1) {
    u32 i;

    for (i = 0; i < 8; i++) {
        if (arg0->unkF0[i] == arg1 && arg0->unkD8[i] != 0) {
            return 1;
        }
    }
    return 0;
}

void fn_80019810(Obj_800193DC *arg0) {
    u32 i;

    for (i = 0; i < 8; i++) {
        if (arg0->unkF0[i] != 0) {
            if (arg0->unkD8[i] != 0) {
                arg0->unkD8[i]--;
            }
            if (arg0->unkD8[i] == 0) {
                arg0->unkF0[i] = 0;
            }
        }
    }
}

static inline s32 Find_800193DC(Obj_800193DC *o, u32 src) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (o->unkF0[i] == src) {
            return i;
        }
    }
    return -1;
}

void fn_8001986C(Obj_800193DC *arg0, Obj_800193DC *arg1, s16 arg2) {
    Stat_800193DC *st = fn_80016428(arg1);
    Info_800193DC *inf = fn_80016428(arg0);
    s32 i = Find_800193DC(arg0, (u32)arg1);

    if (i != -1) {
        arg0->unkD8[i] = arg2;
        if (inf->unkE0 == 3) {
            arg0->unkD8[i] -= (u32)st[arg1->unkA4].unk46 >> 1;
        } else {
            arg0->unkD8[i] -= st[arg1->unkA4].unk46;
        }
        if (arg0->unkD8[i] < 0) {
            arg0->unkD8[i] = 0;
        }
    }
}

s32 fn_8001996C(Obj_800193DC *arg0, u32 arg1) {
    u32 i;

    for (i = 0; i < 8; i++) {
        if (arg0->unkF0[i] != 0 && arg0->unkF0[i] == arg1) {
            return 0;
        }
    }
    for (i = 0; i < 8; i++) {
        if (arg0->unkF0[i] == 0) {
            arg0->unkF0[i] = arg1;
            return 1;
        }
    }
    return 0;
}
