#include "types.h"

extern u8 lbl_80298D08[];

typedef struct {
    f32 x, y, z;
} Vec_800BA7B0;

typedef struct {
    s32 unk0;
    u16 unk4;
    u8 pad6[0x8 - 0x6];
    Vec_800BA7B0 unk8;
    s32 unk14;
    s32 unk18;
} Glob_800BA7B0;

extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void *memset(void *, s32, u32);
void fn_800BA7B0(s32);

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 off[1];
} Hdr_800BA7B0;

typedef struct {
    u32 unk0;
    u8 *unk4;
} Res_800BA7B0;

extern Res_800BA7B0 lbl_802F2734;
extern s32 sprintf(char *, const char *, ...);
extern void *fn_8004C248(s32, u16);
extern u16 fn_800D5CC4(u16);

const char lbl_802F4AF8[] = "%03d";

#define G_U16(o) (*(u16 *)(lbl_80298D08 + (o)))
#define SLOT_800BA7B0(buf, str, name, id) \
    do { \
        sprintf((char *)(lbl_80298D08 + (buf)), lbl_802F4AF8, fn_800D5CC4(id)); \
        *(char **)(g + (str)) = (char *)(lbl_80298D08 + (buf)); \
        *(void **)(g + (name)) = fn_8004C248(0x17, id); \
    } while (0)

void fn_800BA7B0(s32 arg0) {
    u8 *g;
    u8 *e;
    u32 a;
    u32 b;
    u32 c;

    g = lbl_80298D08;
    {
        enum { Z = 0 } z = Z;

        a = (u16)(*(u16 *)(g + 0x74) | 1);
        b = (u16)(*(u16 *)(g + 0x3B0) | 1);
        c = (u16)((((*(u16 *)(g + 0x85C)) + z) & 0x1FFFFu) | 1);
        g[0x155C] = 0;
        *(u16 *)(g + 0x74) = (u16)((a + z) | z);
        *(u16 *)(g + 0x3B0) = (u16)((b + z) | z);
        *(u16 *)(g + 0x85C) = (u16)((c + z) | z);
    }
    if ((s16)arg0 != 0) {
        { u8 *r = lbl_802F2734.unk4; e = r + 8; e = r + ((u32 *)e)[(s16)arg0]; }
        g[0x155C] = e[0x250];
        switch (e[0x250]) {
        case 2:
            *(u16 *)(g + 0x74) = a & ~1;
            SLOT_800BA7B0(0x1560, 0x17C, 0x1D8, *(u16 *)(e + 0x0));
            SLOT_800BA7B0(0x1568, 0x2EC, 0x348, *(u16 *)(e + 0x94));
            break;
        case 3:
            *(u16 *)(g + 0x3B0) = b & ~1;
            SLOT_800BA7B0(0x1570, 0x4B8, 0x514, *(u16 *)(e + 0x0));
            SLOT_800BA7B0(0x1578, 0x628, 0x684, *(u16 *)(e + 0x94));
            SLOT_800BA7B0(0x1580, 0x798, 0x7F4, *(u16 *)(e + 0x128));
            break;
        case 4:
            *(u16 *)(g + 0x85C) = c & ~1;
            SLOT_800BA7B0(0x1588, 0x964, 0x9C0, *(u16 *)(e + 0x0));
            SLOT_800BA7B0(0x1590, 0xAD4, 0xB30, *(u16 *)(e + 0x94));
            SLOT_800BA7B0(0x1598, 0xC44, 0xCA0, *(u16 *)(e + 0x128));
            SLOT_800BA7B0(0x15A0, 0xDB4, 0xE10, *(u16 *)(e + 0x1BC));
            break;
        }
    }
}

typedef struct {
    u16 unk0;
    u16 unk2;
    s32 unk4;
} Ev_800BA7B0;

typedef void (*Handler_800BA7B0)(u16, u16, s32);

extern Ev_800BA7B0 lbl_80298CC8[8];
extern void fn_800AF5A0(s32, void *, void *, s32, s32, void *);
extern void fn_800B3A08(void);
extern void fn_800B39A0(s32, void *, void *, s32, s32);
extern void fn_800BA688(void);
extern void fn_800BA654(u16, u16, s32);
extern void fn_800BA618(u16, u16, s32);
extern s32 lbl_802F29D8;

/* NONMATCHING (98.6%): Vec copy temps r9-r11 vs orig r8 base / r9-r11 values (regalloc only) */
typedef struct {
    u8 pad[0x2C];
} Elem2C_800BA7B0;

/* NONMATCHING (98.0%): exact under -opt level=2 (O4 adds a dead branch); see fn_800BACA4 */
#pragma push
#pragma optimization_level 2
void fn_800BAAB0(void) {
    Glob_800BA7B0 *g = (Glob_800BA7B0 *)lbl_80298D08;

    if (g->unk4 != 0xFFFF) {
        u8 *it;
        s32 i;
        Elem2C_800BA7B0 *q;
        s32 a;

        a = g->unk0;
        it = (u8 *)g + 0x1C;
        g->unk4 = 2;
        q = (Elem2C_800BA7B0 *)((u8 *)g + 0xE7C);
        g->unk18 = 0;
        fn_800AFA54(a, it, 2, 1);
        fn_800AFA54(a, it + 0x33C, 2, 0);
        fn_800AFA54(a, it + 0x7E8, 2, 0);
        for (i = 0; i < 0x28; i++, q++) {
            fn_800AF9F4(a, q, 2, 0);
        }
    }
}
#pragma pop

void fn_800BAB7C(Vec_800BA7B0 *arg0, s32 arg1) {
    Glob_800BA7B0 *g = (Glob_800BA7B0 *)lbl_80298D08;
    s32 a;
    u8 *it = (u8 *)g + 0x1C;
    u8 *q = (u8 *)g + 0xE7C;

    g->unk4 = 1;
    g->unk8 = *arg0;
    g->unk14 = 0;
    g->unk18 = 0;
    fn_800B3B90(g->unk0, it, q, 0, 0);
    *(Vec_800BA7B0 *)it = *arg0;
    a = ((Glob_800BA7B0 *)lbl_80298D08)->unk0;
    *(Vec_800BA7B0 *)(lbl_80298D08 + 0x358) = *arg0;
    *(Vec_800BA7B0 *)(lbl_80298D08 + 0x804) = *arg0;
    g->unk4 = 1;
    g->unk18 = 0;
    fn_800AFA54(a, it, 0, 1);
    fn_800AFA54(a, it + 0x33C, 0, 0);
    fn_800AFA54(a, it + 0x7E8, 0, 0);
    memset(lbl_80298CC8, 0, 0x40);
    lbl_802F29D8 = 0;
    fn_800BA7B0(arg1);
}

static inline void Clear_800BA7B0(void) {
    memset(lbl_80298CC8, 0, 0x40);
    lbl_802F29D8 = 0;
}

static inline void Dispatch_800BA7B0(Glob_800BA7B0 *g, Handler_800BA7B0 fp) {
    s32 i;

    switch (g->unk4) {
    case 1:
        fp = fn_800BA654;
        break;
    case 2:
        fp = fn_800BA618;
        break;
    default:
        Clear_800BA7B0();
        return;
    }
    for (i = 0; i < lbl_802F29D8; i++) {
        Ev_800BA7B0 *e = &lbl_80298CC8[i];

        fp(e->unk0, e->unk2, e->unk4);
        if (g->unk4 == 0xFFFF) {
            Clear_800BA7B0();
            return;
        }
    }
    lbl_802F29D8 = 0;
    fp(0xFFFF, 0xFFFF, 0);
    if (g->unk4 == 0xFFFF) {
        Clear_800BA7B0();
    }
}

/* NONMATCHING (90.9%): matches exactly under -opt level=2 (twin of fn_800B8A78); at O4 the event loop
   is strength-reduced, and at O2 fn_800BAB7C loses its param/local register order */
#pragma push
#pragma optimization_level 2
s32 fn_800BACA4(void) {
    Glob_800BA7B0 *g = (Glob_800BA7B0 *)lbl_80298D08;
    u8 *q;
    u8 *it;

    if (g->unk4 == 0xFFFF) {
        return 1;
    }
    q = (u8 *)g + 0xE7C;
    it = (u8 *)g + 0x1C;
    fn_800AF5A0(g->unk0, it, q, 0, 0, fn_800BA688);
    fn_800B3A08();
    fn_800B39A0(((Glob_800BA7B0 *)lbl_80298D08)->unk0, it, q, 0, 0);
    if (g->unk4 != 0xFFFF) {
        Dispatch_800BA7B0(g, 0);
    }
end:
    ((Glob_800BA7B0 *)lbl_80298D08)->unk14++;
    ((Glob_800BA7B0 *)lbl_80298D08)->unk18++;
    return 0;
}
#pragma pop


void fn_800BAE78(s32 arg0) {
    *(s32 *)lbl_80298D08 = arg0;
    *(u16 *)(lbl_80298D08 + 4) = 0xFFFF;
}