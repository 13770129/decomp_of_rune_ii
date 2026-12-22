#include "types.h"

typedef struct {
    u8 pad[0x180];
    s32 unk180;
    s16 unk184;
    s16 unk186;
    u64 unk188;
    s32 unk190;
    s16 unk194;
    u8 unk196;
} McState_8025A220;

extern s32 lbl_802F2520;
extern void *memset(void *, s32, u32);

typedef struct {
    u8 pad[0x166];
    s16 unk166;
} UnkStruct_8025A220;

extern McState_8025A220 lbl_8025A220;

typedef struct {
    u8 pad[0x4];
    s16 unk4;
    u8 pad2[0x1A];
} UnkElem_8025A220;

extern u8 lbl_80211C18[];

typedef struct {
    u8 pad[0xE];
    s16 unkE;
    u8 pad2[0x10];
} UnkSlot_8025A220; /* size 0x20 */

extern u8 lbl_8025A420[];

extern s32 fn_800D7164(s32);
extern s32 fn_800D6938(s32);
extern void fn_800D66E4(s32, u64 *);

void *fn_80059304(u32 arg0, s32 arg1) {
    switch (arg0) {
    case 1:
        return &lbl_80211C18[arg1 * 0x110];
    case 2:
        return &lbl_80211C18[(arg1 + 0x64) * 0x110];
    case 3:
        return &lbl_80211C18[(arg1 + 0x190) * 0x110];
    case 4:
        return &lbl_80211C18[(arg1 + 0x192) * 0x110];
    case 5:
        return &lbl_80211C18[(arg1 + 0x1D8) * 0x110];
    case 6:
        return &lbl_80211C18[(arg1 + 0x1F6) * 0x110];
    case 7:
        return &lbl_80211C18[(arg1 + 0x239) * 0x110];
    default:
        return 0;
    }
}

typedef struct {
    u8 pad0[0xEC];
    u8 unkEC;
    u8 padED[3];
} McEnt_8025A420; /* size 0xF0 */

typedef struct {
    u8 pad0[0xB0];
    McEnt_8025A420 ent[8];
} McCard_8025A420;

u8 fn_800593D0(s32 arg0) {
    McCard_8025A420 *c;

    if (lbl_802F2520 != 7) {
        return 0;
    }
    c = (McCard_8025A420 *)lbl_8025A420;
    arg0 = ((UnkSlot_8025A220 *)&lbl_8025A220)[arg0].unkE;
    return c->ent[arg0].unkEC;
}

s16 fn_80059410(s32 arg0) {
    UnkElem_8025A220 *p = (UnkElem_8025A220 *)&lbl_8025A220;
    return p[arg0].unk4;
}

s32 fn_80059428(void) {
    return lbl_802F2520;
}

s16 fn_80059430(void) {
    McState_8025A220 *p = (McState_8025A220 *)&lbl_8025A220;
    s32 r;
    u64 buf;

    switch (p->unk184) {
    case 0:
        if (fn_800D7164(p->unk194) == 0) {
            p->unk184 = 1;
            lbl_8025A220.unk180 = 0;
        }
        break;
    case 1:
        r = fn_800D6938(p->unk194);
        p->unk190 = r;
        if (r != -1) {
            if (r == 0) {
                fn_800D66E4(p->unk194, &buf);
                if (buf == p->unk188) {
                    p->unk196 = 1;
                }
            }
            p->unk184 = 2;
            lbl_8025A220.unk180 = 0;
        }
        break;
    case 2:
        if (p->unk196) {
            p->unk186 = 1;
        } else {
            p->unk186 = 3;
        }
        break;
    }
    return lbl_8025A220.unk186;
}

void fn_80059548(s16 arg0, void *arg1) {
    u8 *p = (u8 *)&lbl_8025A220;
    memset(p + 0x180, 0, 0x20);
    *(s16 *)(p + 0x194) = arg0;
    *(u64 *)(p + 0x188) = *(u64 *)((u8 *)arg1 + 0);
}

s16 fn_800595B0(void) {
    return ((UnkStruct_8025A220 *)&lbl_8025A220)->unk166;
}
