#include "types.h"

extern u8 lbl_80265AF8[];

extern s32 fn_800964EC(void *);

typedef struct {
    u8 pad0[0xB8];
    s16 unkB8[6];
} W_80074408;

void fn_80074408(u8 *w, u8 *o) {
    s32 d;
    u8 *v;
    u32 i;
    u8 *e;
    u8 *m;

    d = (s8)o[0x11C] - (s8)o[0x11A];
    if (d < 0) {
        d = (s32)-d;
    }
    if (d <= 0x32) {
        d = (s8)o[0x11D] - (s8)o[0x11B];
        if (d < 0) {
            d = (s32)-d;
        }
        if (d <= 0x32) {
            return;
        }
    }
    for (i = 0; i <= 5; i++) {
        v = w + i * 2;
        if (*(s16 *)(v + 0xB8) != 0x7FFF && *(s16 *)(v + 0xB8) > 0xA) {
            *(s16 *)(v + 0xB8) -= 0xA;
        }
    }
    e = *(u8 **)(o + 0x2AC);
    if (e != NULL) {
        m = *(u8 **)(e + 0x3C);
        if (m != NULL && *(u32 *)(m + 0x78) != 0) {
            switch (fn_800964EC(e)) {
            case 0x30B:
                *(f32 *)(*(u8 **)(e + 0x3C) + 0x30) += 20.0f;
                break;
            }
        }
    }
    o[0x11C] = o[0x11A];
    o[0x11D] = o[0x11B];
}

/* private copy of fn_80074408 for auto-inlining into fn_80074530; reads the field before the element pointer so
   the loaded value gets the lower register in the expanded loop (r4 value / r5 pointer, matching the original) */
static void inl_80074408(u8 *w, u8 *o) {
    s32 d;
    s16 val;
    u8 *v;
    u32 i;
    u8 *e;
    u8 *m;

    d = (s8)o[0x11C] - (s8)o[0x11A];
    if (d < 0) {
        d = (s32)-d;
    }
    if (d <= 0x32) {
        d = (s8)o[0x11D] - (s8)o[0x11B];
        if (d < 0) {
            d = (s32)-d;
        }
        if (d <= 0x32) {
            return;
        }
    }
    for (i = 0; i <= 5; i++) {
        val = *(s16 *)(w + i * 2 + 0xB8);
        v = w + i * 2;
        if (val != 0x7FFF && val > 0xA) {
            *(s16 *)(v + 0xB8) = val - 0xA;
        }
    }
    e = *(u8 **)(o + 0x2AC);
    if (e != NULL) {
        m = *(u8 **)(e + 0x3C);
        if (m != NULL && *(u32 *)(m + 0x78) != 0) {
            switch (fn_800964EC(e)) {
            case 0x30B:
                *(f32 *)(*(u8 **)(e + 0x3C) + 0x30) += 20.0f;
                break;
            }
        }
    }
    o[0x11C] = o[0x11A];
    o[0x11D] = o[0x11B];
}

void *fn_80074518(u8 *arg0) {
    return (void *)(lbl_80265AF8 + arg0[0xA3] * 0x2F0);
}

extern void fn_80006174(void *, s32, s32, s32, s32);
extern s32 fn_80005FFC(u8);
extern s32 fn_80006014(u8);
extern s32 fn_8000602C(u8);
extern u8 *fn_80005FE4(u8);
extern u16 *fn_8007E7A8(u8);
extern void fn_800751C0(u8 *, u8 *);
extern void *memset(void *, s32, u32);
extern void fn_800751F4(u8 *, u8 *);
extern void fn_80073094(u8 *, u8 *);
extern void fn_8007587C(u8 *, u8 *);
extern void fn_80073420(u8 *, u8 *);
extern void fn_8006F7D8(u8, f32);
extern s32 fn_800758E0(u8);
extern void fn_80077134(u8 *);
extern void fn_8007706C(u8 *);
extern u8 lbl_8017C208[];
extern u8 lbl_802659F4[];
extern u8 lbl_80266704[];

typedef struct {
    u8 data[0x154];
} Stats_80074408;

extern void fn_800743E8(u8 *, u8 *);
extern s16 fn_80012A70(u8, u16, s32);
extern u8 fn_80056E50(u16);
extern void fn_80073060(u8 *, u8 *);

void fn_80074530(u8 *w, u8 *o) {
    u32 a;
    u32 b;
    u32 c;
    u8 *st;
    u16 *x;

    a = (u16)fn_80005FFC(w[0xA3]);
    b = (u16)fn_80006014(w[0xA3]);
    c = (u16)fn_8000602C(w[0xA3]);
    st = fn_80005FE4(w[0xA3]);
    x = fn_8007E7A8(w[0xA3]);
    *(u32 *)(o + 0x108) = a;
    *(u32 *)(o + 0x10C) = b;
    *(u32 *)(o + 0x110) = c;
    *(u32 *)(o + 0x114) = *(u32 *)st;
    *(u16 *)(o + 0x118) = *(u16 *)(st + 4);
    *(u16 *)(o + 0x11A) = *x;
    inl_80074408(w, o);
    if (w[0xA8] == 0) {
        fn_800751C0(w, o);
        fn_80073060(w, o);
    }
}
extern s32 fn_800163DC(void *);
extern void fn_8003C52C(void *, void *, s32);
extern s32 fn_800773D8(void *, void *);
extern u8 lbl_80211B80[];

void fn_800746BC(u8 *w, Stats_80074408 *st) {
    u8 *o;
    f32 t;

    o = lbl_80265AF8 + w[0xA3] * 0x2F0;
    memset(o, 0, 0x2F0);
    *(Stats_80074408 *)(o + 0x124) = *st;
    *(Stats_80074408 **)(o + 0x278) = (Stats_80074408 *)(o + 0x124);
    *(u32 *)(o + 0x108) = 0;
    *(u32 *)(o + 0x10C) = 0;
    *(u32 *)(o + 0x110) = 0;
    memset(o + 0x11A, 0, 2);
    o[0] = 0;
    o[1] = 0;
    o[2] = 0;
    if (lbl_80211B80[0x17] == 0) {
        fn_800751F4(w, o);
        fn_80073094(w, o);
    } else {
        fn_8007587C(w, o);
        fn_80073420(w, o);
    }
    o[0x288] = 0;
    *(u32 *)(o + 0x284) = 0;
    *(f32 *)(o + 0x27C) = 0.0f;
    *(f32 *)(o + 0x280) = 0.0f;
    *(u16 *)(o + 0x28A) = 0;
    *(u32 *)(o + 0x2D0) = 0;
    o[0x2CC] = 0;
    o[0x2CD] = 0;
    o[0x2CF] = 0;
    *(u8 **)(o + 0x2D4) = lbl_8017C208 + w[0xA3] * 0x9C;
    t = *(f32 *)(w + 0x24);
    *(f32 *)(o + 0x29C) = t / 100.0f;
    fn_8006F7D8(w[0xA3], t);
    o[0x201] = (lbl_802659F4 + (w[0xA3] << 7))[0x5A];
    *(s32 *)(o + 0x1EC) = fn_800758E0(w[0xA3]);
    o[0x2ED] = 1;
    if (lbl_80211B80[w[0xA3] + 0x12] == 0) {
        switch (lbl_80211B80[2]) {
        case 12:
            o[0x2ED] = 0;
            break;
        case 18:
            if (lbl_80266704[lbl_80211B80[2] << 6] == 0) {
                o[0x2ED] = 0;
            }
            break;
        }
    }
    if (o[0x2ED] != 0) {
        fn_80077134(w);
    } else {
        fn_8007706C(w);
    }
}

void fn_800748D8(void *arg0) {
    u8 *temp_r3;

    temp_r3 = (u8 *)fn_800163DC(arg0);
    if (*(u8 *)(*(u8 **)(temp_r3 + 0x278) + 0xDC) == 0xB) {
        fn_80006174(arg0, 0x42, 1, 1, 3);
        temp_r3[0] = 0xE;
    } else {
        fn_8003C52C(arg0, temp_r3, 1);
    }
    temp_r3[0x288] = 1;
}

void fn_8007495C(u8 *arg0, s8 *arg1) {
    s32 k;

    k = fn_800773D8(arg0, arg1);
    if (k == 0) {
        if (lbl_80211B80[arg0[0xA3] + 0x10] == 0) {
            fn_80006174(arg0, 1, 1, 2, 0xA);
        } else {
            fn_80006174(arg0, 4, 1, 2, 0xA);
        }
    } else if (k == 1) {
        if (lbl_80211B80[arg0[0xA3] + 0x10] == 0) {
            fn_80006174(arg0, 2, 1, 2, 0xA);
        } else {
            fn_80006174(arg0, 5, 1, 2, 0xA);
        }
    } else {
        if (lbl_80211B80[arg0[0xA3] + 0x10] == 0) {
            fn_80006174(arg0, 3, 1, 2, 0xA);
        } else {
            fn_80006174(arg0, 6, 1, 2, 0xA);
        }
    }
    *arg1 = 0;
}

void fn_80074AA4(void) {

}

void fn_80074AA8(u8 *w, u8 *o) {
    u8 *party = lbl_802659F4 + (w[0xA3] << 7);
    u8 t;
    u16 n;
    u32 f;
    s16 r;

    o[0x2CC] = 0;
    o[0x2CD] = 0;
    o[0x2CE] = 0;
    o[0x2E7] = 0;
    t = lbl_80211B80[w[0xA3] + 0x10];
    if (t != 0 && t != 2 && lbl_80211B80[0] != 3 && o[0x288] == 0 &&
        *(u16 *)(*(u8 **)(o + 0x2D4) + 0x14) == 0xFFFF &&
        (party[0x23] != 2 || (*(u32 *)(o + 0x10C) & 0xB10)) &&
        (party[0x23] == 2 || (*(u32 *)(o + 0x10C) & 0xF00)) &&
        *(s16 *)(w + 0xA0) > 0 && o[0] != 6 &&
        ((n = *(u16 *)(w + 0x48)) < 0x29 || n > 0x30)) {
    f = *(u32 *)(o + 0x10C);
    if (f & 0x200) {
        *(u16 *)(*(u8 **)(o + 0x2D4) + 0x14) = 0;
    } else if (f & 0x800) {
        *(u16 *)(*(u8 **)(o + 0x2D4) + 0x14) = 1;
    } else if (f & 0x400) {
        *(u16 *)(*(u8 **)(o + 0x2D4) + 0x14) = 2;
    } else if (f & 0x100) {
        *(u16 *)(*(u8 **)(o + 0x2D4) + 0x14) = 3;
    }
    if (o[0x119] != 0) {
        o[0x2CC] = 1;
    } else if (*(u32 *)(o + 0x108) & 0x10) {
        o[0x2CE] = 1;
    }
    n = *(u16 *)(*(u8 **)(o + 0x2D4) + 0x14);
    if ((*(u8 **)(o + 0x2D4) + n * 0x20)[0x1C] != 0) {
        fn_800743E8(w, o);
        return;
    }
    r = fn_80012A70(w[0xA3], n, 1);
    if (r >= 0 && fn_80056E50(r) == 0) {
        fn_800743E8(w, o);
        return;
    }
    o[0x2CF] = 1;
    }
}
