#include "types.h"

typedef struct {
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u16 unk2;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ u8 unk6;
    /* 0x07 */ u8 unk7;
    /* 0x08 */ u8 unk8;
    /* 0x09 */ u8 pad9[3];
    /* 0x0C */ u32 unkC[8];
    /* 0x2C */ u32 unk2C;
} Work;

extern s32 fn_80068E84(u16 arg0);
extern s32 fn_80068478(s32 arg0, s32 arg1);
extern s32 fn_80068338(s32 arg0, s32 arg1);
s32 fn_800DA758(s32 arg0, s32 arg1, Work* arg2);

s32 fn_800DAA38(s32 arg0, s32 arg1);
s32 fn_800DAD14(s32 arg0, u16 arg1, u32 arg2);

const double lbl_802F5330 = 4503601774854144.0;
const float lbl_802F5328 = 0.0f;


s32 fn_800DA434(Work* arg0, s32 arg1) {
    if (fn_80068E84(arg0->unk0) == 0) {
        return 0;
    }
    switch (arg1) {
    case 0:
        return 1;
    case 1:
        if (fn_80068478(arg0->unk0, 1) != 0) {
            return 1;
        }
        break;
    case 2:
        if (fn_80068478(arg0->unk0, 2) != 0) {
            return 1;
        }
        break;
    case 3:
        if (fn_80068478(arg0->unk0, 4) != 0) {
            return 1;
        }
        break;
    case 4:
        if (fn_80068478(arg0->unk0, 8) != 0) {
            return 1;
        }
        break;
    case 6:
        if (fn_80068478(arg0->unk0, 0x20) != 0) {
            return 1;
        }
        break;
    case 5:
        if (fn_80068478(arg0->unk0, 0x10) != 0) {
            return 1;
        }
        break;
    case 7:
        if (fn_80068338(arg0->unk0, 1) != 0) {
            return 1;
        }
        break;
    case 8:
        if (fn_80068338(arg0->unk0, 2) != 0) {
            return 1;
        }
        break;
    case 9:
        if (fn_80068338(arg0->unk0, 8) != 0) {
            return 1;
        }
        break;
    case 10:
        if (fn_80068338(arg0->unk0, 4) != 0) {
            return 1;
        }
        break;
    case 11:
        if (fn_80068338(arg0->unk0, 0x10) != 0) {
            return 1;
        }
        break;
    case 12:
        if (arg0->unk7 != 0) {
            return 1;
        }
        break;
    case 13:
        break;
    case 14:
        if (arg0->unk8 != 0) {
            return 1;
        }
        break;
    }
    return 0;
}

void fn_800DA608(Work* arg0) {
    s32 i;
    s32 j;

    for (i = 0; i < 300; i++) {
        arg0->unk0 = 0xFFFF;
        arg0->unk2 = 0xFFFF;
        arg0->unk4 = 0;
        arg0->unk6 = 0;
        arg0->unk7 = 0;
        arg0->unk8 = 0;
        for (j = 0; j < 8; j++) {
            arg0->unkC[j] = 0;
        }
        arg0->unk2C = 0;
        arg0++;
    }
}

f32 fn_800DA674(s32 arg0, s32 arg1) {
    s32 i;
    s32 count;
    s32 temp_r28;
    s32 temp_r29;
    f32 temp_f31;
    f32 temp_f0;

    i = count = 0;
    temp_r28 = arg0;
    temp_r29 = arg1;

    for (; i < 300; i++) {
        if (fn_800DAD14(0, (u16)i, temp_r29) != 0) {
            count++;
        }
    }

    temp_f31 = (f32)count;
    temp_f0 = (f32)fn_800DAA38(temp_r28, temp_r29);
    if (temp_f31 <= 0.0f) {
        return 0.0f;
    }
    return temp_f0 / temp_f31;
}

extern void *fn_80067E80(s32, u16);
extern s32 fn_80066B3C(s32, u16);

struct struct_800DAD14_obj {
    u8 pad0[0xDD];
    u8 unkDD;
    u8 padDE[0x111 - 0xDE];
    u8 unk111;
};

struct struct_800DAD14_hdl {
    struct struct_800DAD14_obj *unk0;
    u8 pad4[0xC];
    u16 unk10;
};


extern u8 fn_800D5C28(u16);
extern u8 fn_800D5CF8(u16);
extern u8 fn_800D5C90(u16);
extern u8 fn_800D5C5C(u16);
extern s16 fn_80066AB8(s32, u16);
extern s32 fn_80066B94(s32, u16);
extern char *fn_800D5AE8(u16);

static inline s32 collect_800DA434(s32 arg0, s32 arg1, Work *arg2) {
    struct struct_800DAD14_hdl *hdl;
    s32 count;
    s32 i;
    
    hdl = fn_80067E80(arg0, 0);
    count = 0;
    if (hdl == NULL) {
        return 0;
    }
    i = 0;
    while (i < 300) {
        if (fn_800DAD14(arg0, (u16)i, arg1) != 0) {
            arg2->unk0 = (u16)i;
            arg2->unk2 = *(u16 *)((u8 *)hdl->unk0 + 0xC2);
            arg2->unk4 = *(u16 *)((u8 *)hdl + 0xA);
            arg2->unk6 = *(u16 *)((u8 *)hdl + 0x10) & 2;
            arg2->unk7 = *(u16 *)((u8 *)hdl + 0x10) & 1;
            arg2->unk8 = fn_80066B3C(arg0, (u16)i);
            arg2->unkC[0] = (u32)arg2->unk2;
            arg2->unkC[1] = fn_800D5C28((u16)i);
            arg2->unkC[2] = fn_800D5CF8((u16)i);
            arg2->unkC[3] = fn_800D5C90((u16)i);
            arg2->unkC[4] = fn_800D5C5C((u16)i);
            arg2->unkC[5] = 0;
            arg2->unkC[6] = -1 - fn_80066AB8(arg0, (u16)i);
            arg2->unkC[7] = -1 - fn_80066B94(arg0, (u16)i);
            arg2->unk2C = (u32)fn_800D5AE8((u16)i);
            if (arg2->unk6 != 0) {
                count++;
            }
            arg2++;
        }
        i++;
        hdl = (struct struct_800DAD14_hdl *)((u8 *)hdl + 0x14);
    }
    return count;
}

extern void *fn_8006B728(s32, s32, s32);
extern s32 fn_8006AB04(s32);

s32 fn_800DA758(s32 arg0, s32 arg1, Work *arg2) {
    struct struct_800DAD14_hdl *hdl;
    s32 n;
    s32 j;
    s32 count;
    u8 *list;
    Work *out;
    u16 id;
    s32 k;

    count = collect_800DA434(arg0, arg1, arg2);
    list = fn_8006B728(arg0, 0, 1);
    n = fn_8006AB04(1);
    out = arg2 + count;
    hdl = fn_80067E80(arg0, 0);
    if (list == NULL) {
        return 0;
    }
    for (k = 0; k < n; k++, list += 0x10) {
        if (*(u16 *)(list + 2) != 0xFFFF) {
            for (j = 0; j < count; j++) {
                if (*(u16 *)(list + 2) == arg2[j].unk0) {
                    arg2[j].unk4++;
                    break;
                }
            }
            if (j >= count) {
                id = *(u16 *)(list + 2);
                out->unk0 = id;
                out->unk2 = *(u16 *)((u8 *)hdl[id].unk0 + 0xC2);
                out->unk4 = 1;
                out->unk6 = 1;
                out->unk7 = 1;
                out->unk8 = 0;
                out->unkC[0] = (u32)out->unk2;
                out->unkC[1] = fn_800D5C28(id);
                out->unkC[2] = fn_800D5CF8(id);
                out->unkC[3] = fn_800D5C90(id);
                out->unkC[4] = fn_800D5C5C(id);
                out->unkC[5] = 0;
                out->unkC[6] = -1 - fn_80066AB8(arg0, id);
                out->unkC[7] = -1 - fn_80066B94(arg0, id);
                out->unk2C = (u32)fn_800D5AE8(id);
                out++;
                count++;
            }
        }
    }
    return count;
}

s32 fn_800DAA38(s32 arg0, s32 arg1) {
    Work sp[300];

    return fn_800DA758(arg0, arg1, sp);
}
s32 fn_800DAA5C(s32 arg0, s32 arg1, Work *arg2) {
    struct struct_800DAD14_hdl *hdl;
    s32 count;
    s32 i;
    
    hdl = fn_80067E80(arg0, 0);
    count = 0;
    if (hdl == NULL) {
        return 0;
    }
    i = 0;
    while (i < 300) {
        if (fn_800DAD14(arg0, (u16)i, arg1) != 0) {
            arg2->unk0 = (u16)i;
            arg2->unk2 = *(u16 *)((u8 *)hdl->unk0 + 0xC2);
            arg2->unk4 = *(u16 *)((u8 *)hdl + 0xA);
            arg2->unk6 = *(u16 *)((u8 *)hdl + 0x10) & 2;
            arg2->unk7 = *(u16 *)((u8 *)hdl + 0x10) & 1;
            arg2->unk8 = fn_80066B3C(arg0, (u16)i);
            arg2->unkC[0] = (u32)arg2->unk2;
            arg2->unkC[1] = fn_800D5C28((u16)i);
            arg2->unkC[2] = fn_800D5CF8((u16)i);
            arg2->unkC[3] = fn_800D5C90((u16)i);
            arg2->unkC[4] = fn_800D5C5C((u16)i);
            arg2->unkC[5] = 0;
            arg2->unkC[6] = -1 - fn_80066AB8(arg0, (u16)i);
            arg2->unkC[7] = -1 - fn_80066B94(arg0, (u16)i);
            arg2->unk2C = (u32)fn_800D5AE8((u16)i);
            if (arg2->unk6 != 0) {
                count++;
            }
            arg2++;
        }
        i++;
        hdl = (struct struct_800DAD14_hdl *)((u8 *)hdl + 0x14);
    }
    return count;
}

s32 fn_800DABBC(s32 arg0, s32 arg1) {
    Work sp[300];

    return fn_800DAA5C(arg0, arg1, sp);
}

s32 fn_800DAD14(s32 arg0, u16 arg1, u32 arg2) {
    struct struct_800DAD14_hdl *temp_r31;
    struct struct_800DAD14_obj *temp_r30;

    temp_r31 = fn_80067E80(arg0, arg1);
    temp_r30 = temp_r31->unk0;
    if (fn_80068E84(arg1) == 0) {
        return 0;
    }
    switch (arg2) {
    case 0:
        return 1;
    case 1:
        if (temp_r30->unkDD == 0) {
            return 1;
        }
        break;
    case 2:
        if (temp_r30->unkDD == 1) {
            return 1;
        }
        break;
    case 3:
        if (temp_r30->unkDD == 2) {
            return 1;
        }
        break;
    case 4:
        if (temp_r30->unkDD == 3) {
            return 1;
        }
        break;
    case 6:
        if (temp_r30->unkDD == 5) {
            return 1;
        }
        break;
    case 5:
        if (temp_r30->unkDD == 4) {
            return 1;
        }
        break;
    case 7:
        if (temp_r30->unk111 == 0) {
            return 1;
        }
        break;
    case 8:
        if (temp_r30->unk111 == 1) {
            return 1;
        }
        break;
    case 9:
        if (temp_r30->unk111 == 3) {
            return 1;
        }
        break;
    case 10:
        if (temp_r30->unk111 == 2) {
            return 1;
        }
        break;
    case 11:
        if (temp_r30->unk111 == 4) {
            return 1;
        }
        break;
    case 12:
        if (temp_r31->unk10 & 1) {
            return 1;
        }
        break;
    case 13:
        break;
    case 14:
        if (fn_80066B3C(arg0, arg1) != 0) {
            return 1;
        }
        break;
    }
    return 0;
}
