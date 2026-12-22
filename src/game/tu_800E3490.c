#include "types.h"

extern void fn_800B40CC(void);
extern void fn_8006064C(void);
extern void fn_800F9FD8(void);

typedef struct {
    s32 unk00;
    s32 unk04;
    u16 unk08;
    u8 pad0A[0x4];
    u16 unk0E;
    u16 unk10;
    u16 unk12;
    u8 unk14;
    u8 unk15;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} Head_800E3490;

typedef struct {
    s32 unk00;
    s32 unk04;
    u16 unk08;
    u16 unk0A;
    u8 unk0C;
    u8 unk0D;
    s32 unk10;
} Init_800E3490;


u8 *lbl_802F2AE0;
extern s32 fn_800F9F34(void);
extern void fn_80062A78(void *, s32, s32);
extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_8006077C(s32, s32, s32, s32);

#define W ((Head_800E3490 *)lbl_802F2AE0)

typedef struct {
    f32 x, y, z;
} Vec_800E3490;

typedef struct {
    Vec_800E3490 pos;
    f32 unkC;
    f32 unk10;
    s16 unk14;
} Marker_800E3490;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800E3490;

typedef struct {
    u8 pad0[0x8];
    u16 unk8;
    u8 padA[0xA];
    u8 unk14;
    u8 pad15[0xB];
    s32 unk20;
} Glob_800E3490;

extern void fn_80061EE0(void *, void *);
extern s32 fn_80059428(void);
extern s32 fn_800BEBD8(void);
extern s16 fn_80059410(s32);
extern s32 fn_800593D0(s32);
extern void fn_800F9D64(u8, void *, s32);
extern s32 fn_80060614(void);
extern void fn_800F9F44(void);
extern void fn_800AA60C(void);
extern void fn_800A88A8(void);
extern void fn_800807A0(s32);

typedef struct {
    u8 pad0[0xA];
    u8 unkA;
} Sys_800E3490;
extern Sys_800E3490 lbl_80211B80;

/* 0x10 in the original: the Vec plus 4 bytes of padding */
const struct {
    Vec_800E3490 v;
    f32 pad;
} lbl_8015E180 = { { 160.0f, 132.0f, 0.0f }, 0.0f };

#define G ((Glob_800E3490 *)lbl_802F2AE0)

void fn_800E3490(Event_800E3490 *arg0) {
    Marker_800E3490 mk;
    s32 n;
    s32 r;

    if (G->unk8 != 0xFFFF) {
        fn_80061EE0((u8 *)G + 0x24, arg0);
        switch (G->unk8) {
        case 0:
            if (arg0->unkC & 0x10) {
                if (fn_80059428() == 7 && fn_800BEBD8() == 0xFFFF && fn_80059410(8) == 2) {
                    n = 0;
                    if (fn_800593D0(8) != 0) {
                        Vec_800E3490 v;

                        n++;
                        mk.pos = v = lbl_8015E180.v;
                        mk.unkC = 120.0f;
                        mk.unk10 = 24.0f;
                        mk.unk14 = 0x5F;
                    }
                    G->unk8 = 4;
                    G->unk20 = 0;
                    fn_800F9D64(G->unk14, &mk, n);
                }
            } else {
                r = fn_80060614();
                if (r != 0) {
                    if (r == 2) {
                        if (lbl_80211B80.unkA == 4) {
                            fn_800AA60C();
                        } else if (lbl_80211B80.unkA == 3) {
                            fn_800A88A8();
                            G->unk8 = 2;
                            G->unk20 = 0;
                        } else if (lbl_80211B80.unkA == 10) {
                            G->unk8 = 2;
                            G->unk20 = 0;
                        } else {
                            fn_800807A0(3);
                        }
                    } else {
                        G->unk8 = 2;
                        G->unk20 = 0;
                    }
                }
            }
            break;
        case 4:
            fn_800F9F44();
            break;
        }
    }
}

s32 fn_800E3660(void) {
    Head_800E3490 *w = W;

    if (w->unk08 == 0xFFFF) {
        return 0;
    }
    switch (w->unk08) {
    case 2:
        w->unk08 = 0xFFFF;
        W->unk20 = 0;
        W->unk12 = 0x2A;
        break;
    case 3:
        break;
    case 4:
        if (fn_800F9F34() == 0xFFFF) {
            W->unk08 = 0;
            W->unk20 = 0;
        }
        break;
    }
    return W->unk08 == 0xFFFF;
}


void fn_800E3724(void) {
    if (*(u16 *)(lbl_802F2AE0 + 8) != 0xFFFFu) {
        fn_800B40CC();
        fn_8006064C();
        if (*(u16 *)(lbl_802F2AE0 + 8) == 4u) {
            fn_800F9FD8();
        }
        *(s32 *)(lbl_802F2AE0 + 0x1C) += 1;
        *(s32 *)(lbl_802F2AE0 + 0x20) += 1;
    }
}

void fn_800E378C(Head_800E3490 *arg0, Init_800E3490 *arg1) {
    Head_800E3490 *w = arg0;

    lbl_802F2AE0 = (u8 *)w;
    w->unk00 = arg1->unk00;
    W->unk04 = arg1->unk04;
    W->unk08 = 0;
    W->unk0E = arg1->unk08;
    W->unk10 = arg1->unk0A;
    W->unk12 = 0xFFFF;
    W->unk14 = arg1->unk0C;
    W->unk15 = 0;
    W->unk18 = arg1->unk10;
    W->unk1C = 0;
    W->unk20 = 0;
    fn_80062A78(lbl_802F2AE0 + 0x24, 0xA, 4);
    if (fn_800B40BC() != 0) {
        fn_800B3FDC();
    }
    if (lbl_80211B80.unkA != 0xA) {
        if (lbl_80211B80.unkA == 3) {
            fn_8006077C(W->unk14, 0x120, 0, 0);
        } else {
            fn_8006077C(W->unk14, 0x1A0, 0, 0);
        }
    } else if (W->unk14 == 0) {
        fn_8006077C(W->unk14, 0x130, 0, 0);
    } else {
        fn_8006077C(W->unk14, 0x230, 0, 0);
    }
}

s32 fn_800E38D0(void) {
    return 0x6C;
}
