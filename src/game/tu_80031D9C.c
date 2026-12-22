#include "types.h"

extern void fn_80006174(void *, s32, s32, s32, s32);
extern u32 fn_80016388(void *);
extern void fn_80026690(void *, s32);
extern void fn_80026E5C(void *);
extern void fn_80058B7C(void *);

typedef struct {
    f32 x, y, z;
} Vec_80031D9C;

typedef struct {
    u8 pad0[0x15C];
    f32 m15C;
    u8 pad160[0xC];
    f32 m16C;
    u8 pad170[0xC];
    f32 m17C;
} Mdl_80031D9C;

typedef struct Obj_80031D9C {
    Vec_80031D9C pos;
    u8 padC[0xC];
    Vec_80031D9C rot;
    u8 pad24[0x20];
    Mdl_80031D9C *mdl;
    u16 unk48;
    u8 pad4A[6];
    f32 unk50;
    u8 pad54[0x91 - 0x54];
    u8 unk91;
    u8 pad92[0xEC - 0x92];
    u32 unkEC;
} Obj_80031D9C;

typedef struct {
    u8 pad0[0x2A];
    u16 unk2A;
} Stat_80031D9C;

typedef struct {
    u8 pad0[0x278];
    Stat_80031D9C *stat;
    u8 pad27C[8];
    u32 unk284;
    u8 pad288[0x2DC - 0x288];
    f32 unk2DC;
    u8 pad2E0[0x329 - 0x2E0];
    u8 unk329;
    u8 unk32A;
    u8 pad32B[0x336 - 0x32B];
    u8 unk336;
    u8 pad337[3];
    u8 unk33A;
    u8 pad33B[5];
    Obj_80031D9C *parent;
} Work_80031D9C;

extern Work_80031D9C *fn_80032C80(Obj_80031D9C *);
extern f32 fn_8000BB78(f32, f32, f32);

static inline void Fade_80031D9C(Obj_80031D9C *o) {
    if (o->unk91 < 0xF8) {
        o->unk91 += 7;
        if (o->unk91 >= 0xF8) {
            o->unk91 = 0xFF;
        }
    }
}

static inline void Inherit_80031D9C(Work_80031D9C *w) {
    Work_80031D9C *pw;

    if (w->unk329 == 0) {
        pw = fn_80032C80(w->parent);
        w->unk329 = pw->unk329;
        w->unk32A = pw->unk32A;
    }
}

void fn_80031D9C(Obj_80031D9C *o, Work_80031D9C *w) {
    Work_80031D9C *pw;
    Vec_80031D9C v;

    if (w->unk33A == 0x19) {
        switch (o->unk48) {
        case 3:
        case 4:
            Fade_80031D9C(o);
            if (fn_80016388(o) == 1) {
                fn_80006174(o, (u16)(w->unk336 + 2), 1, 2, 5);
            }
            break;
        default:
            switch (w->parent->unk48) {
            case 1:
                fn_80006174(o, (u16)(w->unk336 + 2), 1, 2, 5);
                break;
            case 6:
                fn_80006174(o, (u16)(w->unk336 + 4), 1, 2, 5);
                break;
            case 0x15:
                fn_80006174(o, (u16)(w->unk336 + 8), 1, 2, 5);
                break;
            case 0x17:
                fn_80006174(o, (u16)(w->unk336 + 0x10), 1, 2, 5);
                break;
            case 0x1F:
                fn_80006174(o, (u16)(w->unk336 + 6), 1, 2, 5);
                break;
            case 0x20:
                fn_80006174(o, (u16)(w->unk336 + 0xA), 1, 1, 5);
                break;
            case 0x21:
                fn_80006174(o, (u16)(w->unk336 + 0xC), 1, 2, 0);
                break;
            case 0x22:
                fn_80006174(o, (u16)(w->unk336 + 0xE), 1, 1, 5);
                break;
            }
            break;
        }
        if (w->parent->mdl != NULL) {
            v.x = w->parent->mdl->m15C;
            v.y = w->parent->mdl->m16C;
            v.z = w->parent->mdl->m17C;
            o->pos = v;
            o->rot = w->parent->rot;
        }
        Inherit_80031D9C(w);
    } else if (w->unk33A == 0x20) {
        pw = fn_80032C80(w->parent);
        switch (o->unk48) {
        case 5:
        case 6:
            if (w->parent->unk48 != 0x24) {
                fn_80006174(o, (u16)(w->unk336 + 2), 1, 1, 5);
            }
            break;
        case 7:
        case 8:
            o->pos = w->parent->pos;
            o->rot = w->parent->rot;
            if (fn_80016388(o) == 1) {
                fn_80006174(o, (u16)(w->unk336 + 4), 1, 2, 5);
                pw->unk336 = 1;
            }
            break;
        case 9:
        case 10:
            if (w->parent->unk48 == 0x1F) {
                fn_80006174(o, (u16)(w->unk336 + 6), 1, 1, 5);
                pw->unk336 = 0;
            }
            break;
        case 11:
        case 12:
            if (o->unkEC != 0 && o->unk50 <= 55.0f) {
                o->rot.y = fn_8000BB78(o->rot.y, w->unk2DC, 3.1415927f * w->stat->unk2A / 180.0f);
            }
            if (fn_80016388(o) == 1 && w->unk284 % 90 == 0) {
                fn_80006174(o, (u16)(w->unk336 + 2), 1, 1, 0);
            }
            break;
        }
        if (w->unk329 == 0) {
            w->unk329 = pw->unk329;
            w->unk32A = pw->unk32A;
        }
    } else if (w->unk33A == 0x27) {
        o->pos = w->parent->pos;
        o->rot = w->parent->rot;
        switch (o->unk48) {
        case 3:
            Fade_80031D9C(o);
            if (fn_80016388(o) == 1) {
                fn_80006174(o, 4, 1, 2, 0);
            }
            break;
        }
        Inherit_80031D9C(w);
    }
}

void fn_800322EC(void *arg0, void *arg1) {
    u8 b;
    s32 temp_r4;
    u16 h;

    b = *(u8 *)((s32)arg1 + 0x33a);
    if (b == 0x19) {
        temp_r4 = *(u8 *)((s32)arg1 + 0x336) + 8;
        if ((s32)*(u16 *)((s32)arg0 + 0x48) != temp_r4) {
            fn_80006174(arg0, (u16)temp_r4, 1, 1, 5);
        }
    } else if (b == 0x20) {
        h = *(u16 *)((s32)arg0 + 0x48);
        if (h == 9U || h == 0xAU) {
            fn_80006174(arg0, (u16)(*(u8 *)((s32)arg1 + 0x336) + 6), 1, 1, 5);
        }
    } else if (b == 0x27) {
        if (*(u8 *)((s32)arg0 + 0x4b) == 2U) {
            *(u8 *)((s32)arg0 + 0x4b) = 1;
        }
    }

    if (fn_80016388(arg0) == 1U) {
        b = *(u8 *)((s32)arg0 + 0x91);
        if (b >= 8U) {
            *(u8 *)((s32)arg0 + 0x91) = b - 8;
        } else {
            if (*(u8 *)((s32)arg0 + 0xa3) != 2U) {
                fn_80026690(arg0, 0);
            } else {
                fn_80026E5C(arg0);
            }
            fn_80058B7C(arg0);
        }
    }
}
