#include "types.h"

extern void fn_800B40CC(void);
extern void fn_8006064C(void);
extern void fn_800F9FD8(void);

typedef struct {
    u8 pad0[0x8];
    u16 unk8;
    u8 padA[0x8];
    u16 unk12;
    u8 pad14[0x8];
    s32 unk1C;
    s32 unk20;
} Struct802F2AE8;

Struct802F2AE8 *lbl_802F2AE8;
extern s32 fn_800F9F34(void);

typedef struct {
    f32 x, y, z;
} Vec_800E38D8;

/* 0x10 in the original: the Vec plus 4 bytes of padding */
const struct {
    Vec_800E38D8 v;
    f32 pad;
} lbl_8015E190 = { { 160.0f, 132.0f, 0.0f }, 0.0f };

typedef struct {
    Vec_800E38D8 pos;
    f32 unkC;
    f32 unk10;
    s16 unk14;
} Marker_800E38D8;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800E38D8;

extern void fn_80061EE0(void *, void *);
extern s32 fn_80059428(void);
extern s32 fn_800BEBD8(void);
extern s16 fn_80059410(s32);
extern s32 fn_800593D0(s32);
extern void fn_800F9D64(u8, void *, s32);
extern s32 fn_80060614(void);
extern void fn_800F9F44(void);

void fn_800E38D8(Event_800E38D8 *arg0) {
    Marker_800E38D8 mk;
    s32 n;

    if (lbl_802F2AE8->unk8 != 0xFFFF) {
        fn_80061EE0((u8 *)lbl_802F2AE8 + 0x24, arg0);
        switch (lbl_802F2AE8->unk8) {
        case 0:
            if (arg0->unkC & 0x10) {
                if (fn_80059428() == 7 && fn_800BEBD8() == 0xFFFF && fn_80059410(8) == 2) {
                    n = 0;
                    if (fn_800593D0(8) != 0) {
                        Vec_800E38D8 v;

                        n++;
                        mk.pos = v = lbl_8015E190.v;
                        mk.unkC = 120.0f;
                        mk.unk10 = 24.0f;
                        mk.unk14 = 0x5F;
                    }
                    lbl_802F2AE8->unk8 = 2;
                    lbl_802F2AE8->unk20 = 0;
                    fn_800F9D64(((u8 *)lbl_802F2AE8)[0x14], &mk, n);
                }
            } else if (fn_80060614() != 0) {
                lbl_802F2AE8->unk8 = 1;
                lbl_802F2AE8->unk20 = 0;
            }
            break;
        case 1:
            break;
        case 2:
            fn_800F9F44();
            break;
        }
    }
}

s32 fn_800E3A38(void) {
    Struct802F2AE8 *w = lbl_802F2AE8;

    if (w->unk8 == 0xFFFF) {
        return 0;
    }
    switch (w->unk8) {
    case 1:
        w->unk8 = 0xFFFF;
        lbl_802F2AE8->unk20 = 0;
        lbl_802F2AE8->unk12 = 0x2A;
        break;
    case 2:
        if (fn_800F9F34() == 0xFFFF) {
            lbl_802F2AE8->unk8 = 0;
            lbl_802F2AE8->unk20 = 0;
        }
        break;
    }
    return lbl_802F2AE8->unk8 == 0xFFFF;
}

void fn_800E3AF0(void) {
    if (lbl_802F2AE8->unk8 != 0xFFFFU) {
        fn_800B40CC();
        fn_8006064C();
        if (lbl_802F2AE8->unk8 == 2U) {
            fn_800F9FD8();
        }
        lbl_802F2AE8->unk1C++;
        lbl_802F2AE8->unk20++;
    }
}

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
} Head_800E38D8;

typedef struct {
    s32 unk00;
    s32 unk04;
    u16 unk08;
    u16 unk0A;
    u8 unk0C;
    u8 unk0D;
    s32 unk10;
} Init_800E38D8;

typedef struct {
    u8 pad0[0xA];
    u8 unkA;
} Sys_800E38D8;

extern Sys_800E38D8 lbl_80211B80;
extern void fn_80062A78(void *, s32, s32);
extern s32 fn_800B40BC(void);
extern void fn_800B3FDC(void);
extern void fn_8006077C(s32, s32, s32, s32);

void fn_800E3B58(Head_800E38D8 *arg0, Init_800E38D8 *arg1) {
    Head_800E38D8 *w = arg0;

    lbl_802F2AE8 = (Struct802F2AE8 *)w;
    w->unk00 = arg1->unk00;
    ((Head_800E38D8 *)lbl_802F2AE8)->unk04 = arg1->unk04;
    ((Head_800E38D8 *)lbl_802F2AE8)->unk08 = 0;
    ((Head_800E38D8 *)lbl_802F2AE8)->unk0E = arg1->unk08;
    ((Head_800E38D8 *)lbl_802F2AE8)->unk10 = arg1->unk0A;
    ((Head_800E38D8 *)lbl_802F2AE8)->unk12 = 0xFFFF;
    ((Head_800E38D8 *)lbl_802F2AE8)->unk14 = arg1->unk0C;
    ((Head_800E38D8 *)lbl_802F2AE8)->unk15 = 0;
    ((Head_800E38D8 *)lbl_802F2AE8)->unk18 = arg1->unk10;
    ((Head_800E38D8 *)lbl_802F2AE8)->unk1C = 0;
    ((Head_800E38D8 *)lbl_802F2AE8)->unk20 = 0;
    fn_80062A78((u8 *)lbl_802F2AE8 + 0x24, 0xA, 4);
    if (fn_800B40BC() != 0) {
        fn_800B3FDC();
    }
    if (lbl_80211B80.unkA != 0xA) {
        fn_8006077C(((Head_800E38D8 *)lbl_802F2AE8)->unk14, 0x121, 0, 0);
    } else if (((Head_800E38D8 *)lbl_802F2AE8)->unk14 == 0) {
        fn_8006077C(((Head_800E38D8 *)lbl_802F2AE8)->unk14, 0x131, 0, 0);
    } else {
        fn_8006077C(((Head_800E38D8 *)lbl_802F2AE8)->unk14, 0x231, 0, 0);
    }
}
