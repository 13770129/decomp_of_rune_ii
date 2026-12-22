
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
} Vec3u;

extern u32 fn_80016388(void *);
extern void fn_8003C52C(void *, void *, s32);
extern void fn_8000CF44(s32);
extern u8 *lbl_802F24C8;
extern void fn_80006174(void *, s32, s32, s32, s32);
extern f32 fn_8000BB78(f32, f32, f32);

extern void fn_8000AFA8(void *, f32, f32, f32);
extern u8 *fn_800163DC(void *);
typedef struct {
    u8 pad0[0xC];
    f32 unkC;
    f32 unk10;
    f32 unk14;
    u8 pad18[0xC];
    f32 unk24;
    f32 unk28;
    f32 unk2C;
} Ent_801A3E38;

typedef struct {
    Ent_801A3E38 e[1];
} Tbl_801A3E38;

extern Tbl_801A3E38 lbl_801A3E38;
extern s32 fn_8000F964(u8);
extern void fn_8000F9E4(u8, s32);
extern s32 fn_8004F3B8(void *);
extern void fn_80075FA8(u8);
extern void fn_80040928(void *, void *, s32);
extern void fn_80026690(void *, s32);
extern void fn_80026E5C(void *);
extern void fn_80058B7C(void *);

extern u32 fn_8001635C(void *, f32);
extern void *memset(void *, int, u32);
extern void fn_80092440(void *, void *, u32);
extern void fn_8003C4D0(void *, void *, s32);
extern int rand(void);
extern s32 fn_8001AFE0(void *, s32);
extern void fn_8003FC04(void *, void *);
extern void fn_8000853C(void *);

typedef struct {
    s16 unk0;
    u8 pad2[0xC];
    s16 unkE;
    u8 pad10[0x10];
} Msg_8002B460;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 pad3;
    s32 unk4;
    s32 unk8;
} Ent_801A3F78;

typedef struct {
    Ent_801A3F78 ent[4];
    u8 pad30;
    u8 unk31;
    u8 unk32;
    u8 unk33;
    u8 unk34;
} Tbl_801A3F78;

extern Tbl_801A3F78 lbl_801A3F78;

extern void fn_8007FCD8(void *, s32);
extern void fn_8004D330();
extern void fn_8007495C(void *, void *);
extern void fn_80077134(void *);

#define F(p, T, o) (*(T *)((u8 *)(p) + (o)))

const f32 lbl_802F3888[1] = {40.0f};

void fn_8002AB74(u8 *arg0, u8 *arg1) {
    switch (F(arg0, u16, 0x48)) {
    case 0x1f:
        F(arg1, u16, 0x334)++;
        if (!(F(arg1, u32, 0x108) & 0x100)) {
            fn_80006174(arg0, 0x21, 1, 2, 0xa);
        }
        break;
    case 0x20:
        break;
    case 0x21:
        F(arg0, f32, 0x1c) = fn_8000BB78(F(arg0, f32, 0x1c), F(arg1, f32, 0x2e8),
                                         (3.1415927f * ((f32 *)(arg1 + 0x318))[arg0[0xa4]]) / 180.0f);
        if (--F(arg1, u16, 0x334) == 0) {
            fn_8003C52C(arg0, arg1, 1);
        }
        break;
    }
}

void fn_8002AC54(void) {
}

void fn_8002AC58(u8 *arg0, u8 *arg1) {
    switch (F(arg0, u16, 0x48)) {
    case 0x20:
        if (fn_80016388(arg0) != 0) {
            fn_80006174(arg0, 0x21, 1, 2, 0xa);
            arg1[0x32b] = 1;
        }
        break;
    case 0x21:
        if (!(F(arg1, u32, 0x110) & 0x200)) {
            fn_80006174(arg0, 0x22, 1, 1, 0xa);
            arg1[0x32b] = 0;
        }
        break;
    case 0x22:
        if (fn_80016388(arg0) != 0) {
            fn_8003C52C(arg0, arg1, 1);
        }
        break;
    }
}

void fn_8002AD2C(void *arg0, void *arg1) {
    if (fn_80016388(arg0) != 0U) {
        fn_8003C52C(arg0, arg1, 1);
        if (*(u8 *)(lbl_802F24C8 + 0x160) == 0xA) {
            fn_8000CF44(2);
        }
    }
}

void fn_8002AD94(u8 *arg0, u8 *arg1) {
    u8 *p;
    u8 *q;

    if (F(arg1, u32, 0x298) < 2) {
        if (F(arg1, f32, 0x27c) > 256.0f) {
            F(arg0, f32, 0x1c) = fn_8000BB78(F(arg0, f32, 0x1c), F(arg1, f32, 0x2e8),
                                             (3.1415927f * F(arg1, f32, 0x324)) / 180.0f);
        }
        if (F(arg1, u16, 0x32e) == 0xffff) {
            switch (F(arg0, u16, 0x48)) {
            case 0x1b:
                break;
            case 0x19:
                if (F(arg0, f32, 0x34) < 3.0f * lbl_801A3E38.e[arg1[0x34c]].unk10) {
                    fn_80006174(arg0, 0x1a, 1, 1, 0);
                }
                break;
            case 0x1a:
                if (fn_80016388(arg0) != 0) {
                    fn_80006174(arg0, 0x1b, 1, 2, 0);
                }
                break;
            }
            p = (u8 *)&lbl_801A3E38.e[arg1[0x34c]];
            fn_8000AFA8(arg0, F(p, f32, 0xc), F(p, f32, 0x10), F(p, f32, 0x14));
        } else {
            switch (F(arg0, u16, 0x48)) {
            case 0x23:
                break;
            case 0x21:
                if (F(arg0, f32, 0x34) < 3.0f * lbl_801A3E38.e[arg1[0x34c]].unk28) {
                    fn_80006174(arg0, 0x22, 1, 1, 0);
                }
                break;
            case 0x22:
                if (fn_80016388(arg0) != 0) {
                    fn_80006174(arg0, 0x23, 1, 2, 0);
                }
                break;
            }
            p = (u8 *)&lbl_801A3E38.e[arg1[0x34c]];
            fn_8000AFA8(arg0, F(p, f32, 0x24), F(p, f32, 0x28), F(p, f32, 0x2c));
        }
        if (F(arg0, u32, 0xb0) & 0x60000) {
            F(arg1, u32, 0x298) = 2;
            F(arg0, f32, 0x30) = 0.0f;
            F(arg0, f32, 0x34) = 0.0f;
            F(arg0, f32, 0x38) = 0.0f;
        } else if (F(arg0, u32, 0xb0) & 0x10000) {
            fn_8000CF44(0xa);
            if (F(arg1, u32, 0x298) == 0) {
                arg0[0xb4] &= ~5;
                F(arg1, u32, 0x298) = 1;
            }
        } else if (F(arg0, u32, 0xb0) & 1) {
            if (F(arg1, u16, 0x32e) == 0xffff) {
                fn_80006174(arg0, 0x1c, 1, 1, 0);
            } else {
                fn_80006174(arg0, 0x24, 1, 1, 0);
            }
            arg1[0] = 0x12;
            F(arg0, f32, 0x34) = 0.0f;
            arg0[0xb4] &= ~5;
            F(arg1, u16, 0x32e) = 0;
        }
    } else {
        F(arg1, u32, 0x298)++;
    }
    if (F(arg1, u32, 0x298) > 0x3c) {
        q = fn_800163DC(F(arg1, u8 *, 0x308));
        arg0[0xb4] &= ~5;
        fn_80040928(arg0, arg1, 4);
        F(arg1, u16, 0x32e) = 0;
        if (arg0[0xa3] != 2) {
            fn_80026690(arg0, 0);
        } else {
            fn_80026E5C(arg0);
        }
        fn_80058B7C(arg0);
        fn_8007495C(F(arg1, u8 *, 0x308), q);
        *(Vec3u *)F(arg1, u8 *, 0x308) = *(Vec3u *)(q + 0x2d8);
        F(arg1, u8 *, 0x308)[0x91] = 0xff;
        fn_8000CF44(2);
        fn_80077134(F(arg1, u8 *, 0x308));
    }
}

void fn_8002B120(u8 *arg0, u8 *arg1) {
    u8 *p;

    if (fn_80016388(arg0) != 0) {
        if (F(arg1, u16, 0x32e) == 0xffff) {
            fn_80006174(arg0, 0x19, 1, 2, 0);
            p = (u8 *)&lbl_801A3E38.e[arg1[0x34c]];
            fn_8000AFA8(arg0, F(p, f32, 0xc), F(p, f32, 0x10), F(p, f32, 0x14));
        } else {
            fn_80006174(arg0, 0x21, 1, 2, 0);
            p = (u8 *)&lbl_801A3E38.e[arg1[0x34c]];
            fn_8000AFA8(arg0, F(p, f32, 0x24), F(p, f32, 0x28), F(p, f32, 0x2c));
        }
        arg1[0] = 0x11;
        arg0[0xb4] |= 5;
        p = fn_800163DC(F(arg1, void *, 0x308));
        *(Vec3u *)(p + 0x2d8) = *(Vec3u *)arg0;
    }
}

void fn_8002B224(u8 *arg0, u8 *arg1) {
    if (!(F(arg0, u32, 0xb0) & 2)) {
        fn_8003C52C(arg0, arg1, 1);
    }
}

void fn_8002B254(u8 *arg0, u8 *arg1) {
    s32 r;

    if (fn_8000F964(arg0[0xa3]) == 1) {
        fn_8000F9E4(arg0[0xa3], 0);
    }
    *(Vec3u *)F(arg1, u8 *, 0x308) = *(Vec3u *)arg0;
    *(Vec3u *)(F(arg1, u8 *, 0x308) + 0x18) = *(Vec3u *)(arg0 + 0x18);
    if (F(arg1, u8 *, 0x278)[0x10a] != 0 && (F(arg0, u32, 0xb0) & 0x10000)) {
        fn_8000CF44(0xa);
        arg0[0xb4] &= ~5;
    }
    if (!(arg0[0xb4] & 5)) {
        r = fn_8004F3B8(arg0);
        F(arg1, s32, 0x2fc) = r;
        F(arg0, s32, 0xb0) = r;
        F(arg0, f32, 0x4) -= 100.0f;
    }
    if (fn_80016388(arg0) == 1) {
        if (F(F(arg1, u8 *, 0x308), s16, 0xa0) == 0 && fn_800163DC(F(arg1, u8 *, 0x308))[0x2e6] == 0) {
            fn_80075FA8(F(arg1, u8 *, 0x308)[0xa3]);
            return;
        }
        if (arg0[0x91] >= 8) {
            arg0[0x91] -= 8;
            return;
        }
        fn_80040928(arg0, arg1, 4);
        if (arg0[0xa3] != 2) {
            fn_80026690(arg0, 0);
        } else {
            fn_80026E5C(arg0);
        }
        fn_80058B7C(arg0);
    }
}

void fn_8002B3D0(void *arg0, void *arg1) {
    *(Vec3u *)*(void **)((s32)arg1 + 0x308) = *(Vec3u *)arg0;
    *(Vec3u *)((s32)*(void **)((s32)arg1 + 0x308) + 0x18) = *(Vec3u *)((s32)arg0 + 0x18);
    if (fn_80016388(arg0) == 1) {
        fn_8003C52C(arg0, arg1, 1);
        *(u32 *)((s32)arg1 + 0x30c) = 0;
    }
}

void fn_8002B460(u8 *arg0, u8 *arg1) {
    Msg_8002B460 m;
    u32 n;

    F(arg0, f32, 0x1c) = fn_8000BB78(F(arg0, f32, 0x1c), F(arg1, f32, 0x2dc),
                                     (3.1415927f * ((f32 *)(arg1 + 0x318))[arg0[0xa4]]) / 180.0f);
    switch (F(F(arg1, u8 *, 0x278), u16, 0xc0)) {
    case 0x95:
        if (F(arg0, u16, 0x48) == 0x1f && fn_8001635C(arg0, lbl_802F3888[0]) == 1 && arg1[0x336] != 0) {
            memset(&m, 0, 0x20);
            m.unk0 = 0;
            m.unkE = arg1[0x336] + 0x298;
            fn_80092440(arg0, &m, arg1[0x336]);
        }
        break;
    }
    if (fn_80016388(arg0) == 1) {
        if (F(arg1, f32, 0x27c) < 256.0f) {
            fn_8003C52C(arg0, arg1, 1);
        } else {
            fn_8003C4D0(arg0, arg1, 6);
        }
        n = F(arg1, u8 *, 0x278)[0x104];
        if (n != 0) {
            F(arg1, s16, 0x314) = n + (u8)(rand() % (s32)n);
        }
    }
}

void fn_8002B5A4(u8 *arg0, u8 *arg1) {
    s16 old;
    s16 d;
    u8 *p;

    if (F(arg1, f32, 0x27c) > 256.0f) {
        F(arg0, f32, 0x1c) = fn_8000BB78(F(arg0, f32, 0x1c), F(arg1, f32, 0x2e8),
                                         (3.1415927f * F(arg1, f32, 0x324)) / 180.0f);
    }
    if (fn_80016388(arg0) != 0) {
        if (F(arg1, u16, 0x32e) == 0 && F(arg0, u16, 0x48) == 7) {
            fn_8003C4D0(arg0, arg1, 6);
        } else if (F(arg1, u16, 0x32e) != 0 && F(arg0, u16, 0x48) == 6) {
            fn_8003C4D0(arg0, arg1, 7);
        }
    }
    if (F(F(arg1, u8 *, 0x278), u16, 0xc0) == 0xc && F(arg1, u32, 0x284) % 75 == 0) {
        old = F(F(arg1, u8 *, 0x308), s16, 0xa0);
        fn_8007FCD8(F(arg1, u8 *, 0x308), 0xa);
        d = F(F(arg1, u8 *, 0x308), s16, 0xa0) - old;
        if (d != 0) {
            fn_8004D330(1, d, arg0);
        }
    }
    if (arg1[0x34c] != 0xff && (F(arg0, u32, 0xb0) & 0x60000)) {
        p = fn_800163DC(F(arg1, u8 *, 0x308));
        arg0[0xb4] &= ~5;
        fn_80040928(arg0, arg1, 4);
        F(arg1, u16, 0x32e) = 0;
        if (arg0[0xa3] != 2) {
            fn_80026690(arg0, 0);
        } else {
            fn_80026E5C(arg0);
        }
        fn_80058B7C(arg0);
        fn_8007495C(F(arg1, u8 *, 0x308), p);
        *(Vec3u *)F(arg1, u8 *, 0x308) = *(Vec3u *)(p + 0x2d8);
        F(arg1, u8 *, 0x308)[0x91] = 0xff;
        fn_8000CF44(2);
        fn_80077134(F(arg1, u8 *, 0x308));
    }
}

void fn_8002B798(u8 *arg0, u8 *arg1) {
    s16 old;
    s16 d;
    u8 *p;

    if (F(arg1, f32, 0x27c) > 256.0f) {
        F(arg0, f32, 0x1c) = fn_8000BB78(F(arg0, f32, 0x1c), F(arg1, f32, 0x2e8),
                                         (3.1415927f * F(arg1, f32, 0x320)) / 180.0f);
    }
    if (fn_80016388(arg0) != 0) {
        if (F(arg1, u16, 0x32e) == 0 && F(arg0, u16, 0x48) == 2) {
            fn_8003C52C(arg0, arg1, 1);
        } else if (F(arg1, u16, 0x32e) != 0 && F(arg0, u16, 0x48) == 1) {
            fn_8003C52C(arg0, arg1, 2);
        }
    }
    if (F(F(arg1, u8 *, 0x278), u16, 0xc0) == 0xc && F(arg1, u32, 0x284) % 75 == 0) {
        old = F(F(arg1, u8 *, 0x308), s16, 0xa0);
        fn_8007FCD8(F(arg1, u8 *, 0x308), 0xa);
        d = F(F(arg1, u8 *, 0x308), s16, 0xa0) - old;
        if (d != 0) {
            fn_8004D330(1, d, arg0);
        }
    }
    if (arg1[0x34c] != 0xff && (F(arg0, u32, 0xb0) & 0x60000)) {
        p = fn_800163DC(F(arg1, u8 *, 0x308));
        arg0[0xb4] &= ~5;
        fn_80040928(arg0, arg1, 4);
        F(arg1, u16, 0x32e) = 0;
        if (arg0[0xa3] != 2) {
            fn_80026690(arg0, 0);
        } else {
            fn_80026E5C(arg0);
        }
        fn_80058B7C(arg0);
        fn_8007495C(F(arg1, u8 *, 0x308), p);
        *(Vec3u *)F(arg1, u8 *, 0x308) = *(Vec3u *)(p + 0x2d8);
        F(arg1, u8 *, 0x308)[0x91] = 0xff;
        fn_8000CF44(2);
        fn_80077134(F(arg1, u8 *, 0x308));
    }
}

void fn_8002B98C(u8 *arg0, u8 *arg1) {
    if (arg0[0x91] < 0xf8U) {
        arg0[0x91] += 7;
        if (arg0[0x91] >= 0xf8U) {
            arg0[0x91] = 0xff;
        }
    }
    if (fn_80016388(arg0) == 1) {
        if (F(F(arg1, u8 *, 0x308), s16, 0xa0) == 0) {
            F(arg0, u16, 0xa0) = 0;
            arg1[0] = 9;
            fn_80006174(arg0, fn_8001AFE0(arg0, 6), 1, 1, 0);
            arg0[0xb6] = 1;
        } else {
            fn_8003C52C(arg0, arg1, 1);
        }
        fn_8003FC04(arg0, arg1);
    }
}

void fn_8002BA64(void) {
}

void fn_8002BA68(void *arg0, u8 *arg1) {
    u32 i;

    fn_80006174(arg0, 0x25, 1, 1, 0);
    fn_8000853C(arg0);
    for (i = 0; i < 0x20; i++) {
        ((void **)(arg1 + 0x88))[i] = fn_8002BA64;
    }
    *(void **)(arg1 + 0x88) = fn_8002B98C;
    *(void **)(arg1 + 0x8c) = fn_8002B798;
    *(void **)(arg1 + 0x90) = fn_8002B5A4;
    *(void **)(arg1 + 0x94) = fn_8002B460;
    *(void **)(arg1 + 0xa8) = fn_8002B3D0;
    *(void **)(arg1 + 0xac) = fn_8002B254;
    *(void **)(arg1 + 0xd4) = fn_8002B224;
    *(void **)(arg1 + 0xc8) = fn_8002B120;
    *(void **)(arg1 + 0xcc) = fn_8002AD94;
    *(void **)(arg1 + 0xd0) = fn_8002AD2C;
    *(void **)(arg1 + 0xdc) = fn_8002AC58;
    *(void **)(arg1 + 0xe0) = fn_8002AC54;
    *(void **)(arg1 + 0xe4) = fn_8002AB74;
}

void fn_8002BB7C(void) {
    u32 i;

    for (i = 0; i < 4; i++) {
        lbl_801A3F78.ent[i].unk0 = 0;
        lbl_801A3F78.ent[i].unk1 = 0;
        lbl_801A3F78.ent[i].unk2 = 0xff;
        lbl_801A3F78.ent[i].unk4 = 0;
        lbl_801A3F78.ent[i].unk8 = 0;
    }
    lbl_801A3F78.unk31 = 0xff;
    lbl_801A3F78.unk32 = 0;
    lbl_801A3F78.unk33 = 0;
    lbl_801A3F78.unk34 = 0;
}

