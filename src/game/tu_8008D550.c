#include "types.h"

typedef struct Pair {
    /* 0x00 */ u32 unk10;
    /* 0x04 */ u32 unk14;
} Pair; /* size 0x8 */

typedef struct Slot {
    /* 0x00 */ u8 pad00[0x0C];
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ Pair pairs[0x10];
    /* 0x90 */ u8 pad90[0x14];
} Slot; /* size 0xA4 */

typedef struct Cmd {
    /* 0x00 */ u32 a;
    /* 0x04 */ u32 b;
} Cmd; /* size 0x8 */

extern u8 lbl_8027DAC8[];

Cmd *fn_8008D550(Slot *base, Cmd *cmds) {
    s32 slot;
    s32 j;
    u32 header;
    u32 id;
    u32 *ptr;
    u32 b;
    s32 i;
    s32 count;
    u8 *src;
    u8 *tbl;
    Cmd *cur;
    u32 hi;
    u32 a;
    u32 sub;
    s32 n;

    header = *(u32 *)cmds;
    count = header & 0xFFFF;
    id = header >> 16;
    for (j = 0; j < 16; j++) {
        if (base[j].unk0C == 0) {
            slot = j;
            break;
        }
    }
    cur = (Cmd *)((u8 *)cmds + 4);
    base[slot].unk0C = id;
    for (i = 0; i < count; i++) {
        a = cur->a;
        b = cur->b;
        hi = a >> 16;
        sub = a >> 8;
        id = a & 0xFF;
        switch (id) {
        case 2:
            sub = (u16)(sub >> 8);
            src = (u8 *)base + b;
            switch (sub) {
            case 0:
                base[slot].pairs[i].unk14 = *(s8 *)(src + 0xA4C);
                break;
            case 1:
                base[slot].pairs[i].unk14 = *(u8 *)(src + 0xA4C);
                break;
            case 2:
                base[slot].pairs[i].unk14 = *(s16 *)(src + 0xA4C);
                break;
            case 3:
                base[slot].pairs[i].unk14 = *(u16 *)(src + 0xA4C);
                break;
            case 4:
                base[slot].pairs[i].unk14 = *(u32 *)(src + 0xA4C);
                break;
            case 5:
                base[slot].pairs[i].unk14 = *(s32 *)(src + 0xA4C);
                break;
            case 6:
                base[slot].pairs[i].unk14 = *(s32 *)(src + 0xA4C);
                break;
            }
            base[slot].pairs[i].unk10 = sub;
            break;
        case 3:
            sub = (u16)(sub >> 8);
            tbl = lbl_8027DAC8;
            switch (sub) {
            case 0:
                base[slot].pairs[i].unk14 = *(s8 *)(tbl + b);
                break;
            case 1:
                base[slot].pairs[i].unk14 = *(u8 *)(tbl + b);
                break;
            case 2:
                base[slot].pairs[i].unk14 = *(s16 *)(tbl + b);
                break;
            case 3:
                base[slot].pairs[i].unk14 = *(u16 *)(tbl + b);
                break;
            case 4:
                base[slot].pairs[i].unk14 = *(u32 *)(tbl + b);
                break;
            case 5:
                base[slot].pairs[i].unk14 = *(s32 *)(tbl + b);
                break;
            case 6:
                base[slot].pairs[i].unk14 = *(s32 *)(tbl + b);
                break;
            }
            base[slot].pairs[i].unk10 = sub;
            break;
        case 0:
            base[slot].pairs[i].unk10 = hi;
            base[slot].pairs[i].unk14 = b;
            break;
        case 0x11:
        case 0x12:
        case 0x13:
            base[slot].pairs[i].unk10 = a;
            base[slot].pairs[i].unk14 = b;
            break;
        case 1:
            break;
        }
        cur++;
    }
    ptr = (u32 *)((u8 *)base + slot * 0xA4 + 0x90);
    n = 8;
    while (n-- != 0) {
        *ptr = 0;
        ptr += 1;
    }
    return cur;
}
