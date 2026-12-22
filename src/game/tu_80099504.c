#include "types.h"

typedef struct {
    u8 listener[0x90];
    u8 *cam;
    f32 *pl;
    f32 pos[3];
    f32 pos2[3];
    f32 dir[3];
    f32 head[3];
    f32 up[3];
    u8 mode;
} SndL_80099504;

extern void sndRemoveListener(void *);
extern void sndUpdateListener(void *, f32 *, f32 *, f32 *, f32 *, u8, void *);
extern void sndAddListener(void *, f32 *, f32 *, f32 *, f32 *, u32, u8, void *, f32, f32, f32);
extern f32 fn_8000B924(f32);
extern double sin(double);
extern double cos(double);
extern u8 lbl_80211C18[];
extern u8 lbl_80211B80[];
extern u8 *lbl_802F24C8;

typedef struct {
    u8 pad[0x45C0];
    SndL_80099504 l;
} Big_80099504;

extern Big_80099504 lbl_8027E800;
#define L_80099504 (lbl_8027E800.l)

typedef struct {
    u8 unk0;
    s8 unk1;
    s16 unk2;
    s32 handle;
    u8 emitter[0x50];
    f32 *pos;
    u8 unk5C;
    u8 unk5D;
    u8 pad5E[2];
    s16 unk60;
    u16 unk62;
    u8 unk64;
    u8 pad65[0x8C - 0x65];
    s16 unk8C;
} Emitter_80099504;

extern Emitter_80099504 *fn_8009889C(void);
extern s32 fn_8009894C(s16);
extern void fn_8009AA78(Emitter_80099504 *, s16);
extern s8 fn_800CC054(s16);
extern s32 sndAddEmitterParaEx(void *, f32 *, f32 *, s32, u16, u16, u8, s32, f32, f32, s32, void *);

s32 fn_80099504(f32 *pos, s32 a1, s16 a2, s32 a3, s32 vol, s16 a5, f32 f) {
    Emitter_80099504 *e;
    f32 dir[3];
    s32 id;
    u8 v;

    e = fn_8009889C();
    if (e == NULL) {
        return -1;
    }
    e->pos = pos;
    dir[0] = e->pos[0] - e->pos[3];
    dir[1] = e->pos[1] - e->pos[4];
    dir[2] = e->pos[2] - e->pos[5];
    id = fn_8009894C(a2);
    if (id != -1) {
        v = vol + 0xF;
        if (v > 0x7F) {
            v = 0x7F;
        }
        e->unk64 = 0;
        fn_8009AA78(e, a5);
        e->handle = sndAddEmitterParaEx(e->emitter, e->pos, dir, a1, id, e->unk62, v, a3, f, 0.0f, 0, &e->unk64);
        e->unk0 = 2;
        e->unk2 = id;
        e->unk1 = fn_800CC054(a2);
        e->unk8C = a2;
        e->unk5C = 0;
        e->unk5D = v;
        e->unk60 = a5;
        return e->handle;
    }
    return -1;
}

static inline void updPos_80099504(void) {
    f32 a;

    if (L_80099504.mode == 0) {
        L_80099504.pos[0] = L_80099504.pl[0];
        L_80099504.pos[1] = 2000.0f + L_80099504.pl[1];
        L_80099504.pos[2] = L_80099504.pl[2];
        L_80099504.pos2[0] = L_80099504.pl[3];
        L_80099504.pos2[1] = 2000.0f + L_80099504.pl[4];
        L_80099504.pos2[2] = L_80099504.pl[5];
    } else {
        L_80099504.pos[0] = *(f32 *)(L_80099504.cam + 0xF0);
        L_80099504.pos[1] = 2000.0f + *(f32 *)(L_80099504.cam + 0xF4);
        L_80099504.pos[2] = *(f32 *)(L_80099504.cam + 0xF8);
        L_80099504.pos2[0] = *(f32 *)(L_80099504.cam + 0xFC);
        L_80099504.pos2[1] = 2000.0f + *(f32 *)(L_80099504.cam + 0x100);
        L_80099504.pos2[2] = *(f32 *)(L_80099504.cam + 0x104);
    }
    L_80099504.dir[0] = L_80099504.pos[0] - L_80099504.pos2[0];
    L_80099504.dir[1] = L_80099504.pos[1] - L_80099504.pos2[1];
    L_80099504.dir[2] = L_80099504.pos[2] - L_80099504.pos2[2];
    a = fn_8000B924(3.141592f - *(f32 *)(L_80099504.cam + 0x10C));
    L_80099504.head[0] = sin(a);
    L_80099504.head[1] = 0.0f;
    L_80099504.head[2] = cos(a);
    L_80099504.up[0] = 0.0f;
    L_80099504.up[1] = 1.0f;
    L_80099504.up[2] = 0.0f;
}

void fn_80099654(void) {
    sndRemoveListener(L_80099504.listener);
}

void fn_80099680(void) {
    if (L_80099504.pl != NULL && L_80099504.cam != NULL) {
        updPos_80099504();
        sndUpdateListener(L_80099504.listener, L_80099504.pos, L_80099504.dir, L_80099504.head, L_80099504.up, 0x7F, NULL);
    }
}

void fn_80099830(u32 flags, u8 mode, f32 front, f32 back) {
    f32 f;
    f32 b;

    L_80099504.pl = (f32 *)(lbl_80211C18 + 0x1A900);
    L_80099504.cam = lbl_802F24C8;
    L_80099504.mode = mode;
    updPos_80099504();
    f = front;
    b = back;
    if (lbl_80211B80[7] != 0) {
        f *= 5.0f;
        b *= 5.0f;
    } else if (lbl_80211B80[2] == 6) {
        f *= 5.0f;
        b *= 5.0f;
    }
    sndAddListener(L_80099504.listener, L_80099504.pos, L_80099504.dir, L_80099504.head, L_80099504.up, flags, 0x7F, NULL, f, b, 0.0f);
}
