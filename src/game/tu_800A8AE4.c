#include "types.h"

extern void fn_800BEC7C(void);
extern void fn_80098A0C(s32);
extern void fn_800BE894(s32, s32, s32, s32);
extern u8 lbl_80211B80[];
extern void fn_800BEBE8(void);
extern s32 fn_800BEBD8(void);
extern s32 fn_800BEBC8(void);
extern void fn_800807A0(s32);

typedef struct {
    u16 unk0;
    u16 unk2;
    s32 unk4;
} Rec_800A8AE4;

typedef struct {
    u16 unk0;
    u16 unk2;
    s32 unk4;
} RecU_800A8AE4;

typedef struct {
    u8 pad0[0x12];
    u16 next;
    u8 pad14;
    u8 sub;
} Desc_800A8AE4;

typedef struct {
    u32 data;
    u32 unk4;
    u16 prev;
    u16 from;
    u8 mode;
    u8 sub;
    u8 padE[2];
    void (*cb)(u16, u16, s32);
} Param_800A8AE4;

typedef struct {
    u32 w[4];
} Q16_800A8AE4;

typedef struct {
    void *unk0;
    u32 unk4[10];
    Desc_800A8AE4 *unk2C;
    u32 unk30;
    u8 unk34;
    u8 pad35;
    u16 unk36;
    u16 unk38;
    u16 unk3A;
    u32 unk3C;
    u32 unk40;
    void (*fnI[10])(Desc_800A8AE4 *, Param_800A8AE4 *);
    void (*fnA[10])(void);
    s32 (*fnB[10])(u16, u16, s32);
    void (*fnC[10])(void *);
    u8 padE4[4];
} Menu_800A8AE4;

extern void *fn_80005FB8(s32);
extern void fn_80006074(void *);
extern void *fn_800060A0(u32);
extern void *memset(void *, s32, u32);
extern void fn_80061610(void);
extern u8 fn_8006903C(void);
extern void fn_800EFE54(void);
extern void fn_800EFF68(void);
extern void DVDChangeDir(const char *);
extern void fn_80017D70(const char *, void *);

void fn_800AA510(void);
void fn_800AA460(void);
void fn_800AA288(u8 mode, u16 id);
s32 fn_800A9F60(void);
s32 fn_800A9E7C(void);
void fn_800A9C80(void);
void fn_800A9B00(void);
void fn_800A9ACC(u16 arg0, u16 arg1, s32 arg2);
void fn_800A973C(void);
void fn_800A96E8(s32 arg0);
void fn_800A96C8(void);
void fn_800A9668(void);
void fn_800A94AC(void);
void fn_800A9398(u8 arg0);
void fn_800A8AE4(void);

static Menu_800A8AE4 lbl_8028FA58;
static Rec_800A8AE4 lbl_8028FA18[8];
static u16 lbl_8028F9F8[16];
s32 lbl_802F29A4;
s32 lbl_802F29A0;

extern void fn_800F44D4(Desc_800A8AE4 *, Param_800A8AE4 *);
extern void fn_800F43F4(void);
extern s32 fn_800F4118(u16, u16, s32);
extern void fn_800F3DA4(void *);
extern void fn_800F90B8(Desc_800A8AE4 *, Param_800A8AE4 *);
extern void fn_800F9024(void);
extern s32 fn_800F8D90(u16, u16, s32);
extern void fn_800F8D00(void *);
extern void fn_800F8510(Desc_800A8AE4 *, Param_800A8AE4 *);
extern void fn_800F8458(void);
extern s32 fn_800F8140(u16, u16, s32);
extern void fn_800F80A4(void *);
extern void fn_800F2370(Desc_800A8AE4 *, Param_800A8AE4 *);
extern void fn_800F2320(void);
extern s32 fn_800F2254(u16, u16, s32);
extern void fn_800F2218(void *);
extern void fn_800F1EE0(Desc_800A8AE4 *, Param_800A8AE4 *);
extern void fn_800F1DD4(void);
extern s32 fn_800F1680(u16, u16, s32);
extern void fn_800F1574(void *);
extern void fn_800F571C(Desc_800A8AE4 *, Param_800A8AE4 *);
extern void fn_800F5658(void);
extern s32 fn_800F5510(u16, u16, s32);
extern void fn_800F5464(void *);
extern void fn_800F721C(Desc_800A8AE4 *, Param_800A8AE4 *);
extern void fn_800F71CC(void);
extern s32 fn_800F7100(u16, u16, s32);
extern void fn_800F70C4(void *);
extern void fn_800F25A0(Desc_800A8AE4 *, Param_800A8AE4 *);
extern void fn_800F2550(void);
extern s32 fn_800F2484(u16, u16, s32);
extern void fn_800F2448(void *);
extern void fn_800F6B3C(Desc_800A8AE4 *, Param_800A8AE4 *);
extern void fn_800F6A8C(void);
extern s32 fn_800F68C0(u16, u16, s32);
extern void fn_800F67CC(void *);
extern void fn_800F4A5C(Desc_800A8AE4 *, Param_800A8AE4 *);
extern void fn_800F4A0C(void);
extern s32 fn_800F496C(u16, u16, s32);
extern void fn_800F4930(void *);
extern u32 fn_800F3D9C(void);
extern u32 fn_800F8CF8(void);
extern u32 fn_800F809C(void);
extern u32 fn_800F2210(void);
extern u32 fn_800F1568(void);
extern u32 fn_800F545C(void);
extern u32 fn_800F70BC(void);
extern u32 fn_800F2440(void);
extern u32 fn_800F67C4(void);
extern u32 fn_800F4928(void);


typedef struct {
    u8 unk0;
    u8 pad1;
    u8 unk2;
    u8 unk3;
    s32 unk4;
} State_800A8AE4;

typedef struct {
    u8 pad0[0x28];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
} Score_800A8AE4;

typedef struct {
    u8 pad0[0x288];
    u8 unk288;
} Wk_800A8AE4;

extern State_800A8AE4 lbl_802F2568;
extern u8 lbl_80211C18[];
extern Score_800A8AE4 *fn_8006F8F0(u8);
extern void fn_8000BC98(u8);
extern void fn_80015D4C(void *);
extern Wk_800A8AE4 *fn_800163DC(void *);
extern f32 fn_8001606C(void *);
extern f32 fn_80015F58(void *);

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec_800A8AE4;

typedef struct {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color_800A8AE4;

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 x;
    s16 y;
    s16 unk8;
} Spr_800A8AE4;

extern s32 lbl_802F26F0;
extern void fn_8001778C(void *, s32, s32);
extern void fn_80017030(Spr_800A8AE4 *, Vec_800A8AE4 *, Vec_800A8AE4 *, Vec_800A8AE4 *, Color_800A8AE4, s32, s32);

extern u8 lbl_802C3E90[];
extern void fn_8009AB70(s32, s32, s32, s32);



static inline f32 Mod_800A8AE4(f32 r, f32 v) {
    return r - 6.283184f * (s32)(v / 6.283184f);
}

static inline f32 Wrap_800A8AE4(f32 r) {
    f32 v = 3.141592f + r;

    return v >= 0.0f ? Mod_800A8AE4(r, v) : 6.283184f + Mod_800A8AE4(r, v);
}

static inline void Quit_800A8AE4(void) {
    if (fn_8006903C()) {
        fn_800EFE54();
    } else {
        lbl_80211B80[0xA] = 3;
    }
}

static inline u16 Nav_800A8AE4(u16 next) {
    do {
        if (next == 0xFFFF) {
            next = 0xFFFF;
            break;
        }
        if (next == 0x15) {
            if (lbl_802F29A0 <= 0) {
                next = 0xFFFF;
                break;
            }
            lbl_8028F9F8[--lbl_802F29A0] = next = 0xFFFF;
            if (lbl_802F29A0 <= 0) {
                return next;
            }
            next = lbl_8028F9F8[lbl_802F29A0 - 1];
            break;
        }
        if (next > 0xA) {
            next = (u16)(next - 0xB);
            while (lbl_802F29A0 > 0) {
                lbl_8028F9F8[--lbl_802F29A0] = 0xFFFF;
                if (next == lbl_8028F9F8[lbl_802F29A0 - 1]) {
                    return next;
                }
            }
            next = 0xFFFF;
            break;
        }
        if (lbl_802F29A0 >= 16) {
            return next;
        }
        lbl_8028F9F8[lbl_802F29A0++] = next;
    } while (0);
    return next;
}

static inline void ResetMenu_800A8AE4(void) {
    lbl_8028FA58.unk38 = 0;
    lbl_8028FA58.unk3A = 0;
    lbl_8028FA58.unk34 = 0;
    lbl_8028FA58.unk36 = 0;
    lbl_8028FA58.unk3C = 0;
    lbl_8028FA58.unk40 = 0;
}

static inline void ResetRec_800A8AE4(void) {
    memset(lbl_8028FA18, 0, 0x40);
    lbl_802F29A4 = 0;
}

static inline void ResetStack_800A8AE4(void) {
    memset(lbl_8028F9F8, 0xFFFF, 0x20);
    lbl_802F29A0 = 0;
}


static inline void SetHdr_800A8AE4(u32 *hdr) {
    u32 *o;
    u32 i;

    lbl_8028FA58.unk0 = hdr;
    o = hdr + 2;
    for (i = 0; i < 10; i++, o++) {
        lbl_8028FA58.unk4[i] = (u32)hdr + *o;
    }
}
/* Strings as statics defined at file end: puts "Vs_jp.mel" before "game/menu" in .rodata like the original.
   The 8-byte zero at 0x802F4948 is a 4-byte 0.0f plus padding: "../.." sits past this unit's 8-aligned .sdata2 end. */
static const char lbl_8015DB48[10];
static const char lbl_8015DB54[10];
extern __declspec(section ".sdata2") const char lbl_802F4950[6]; /* "../..": outside this unit's .sdata2 (split ends 8-aligned at 0x802F4950) */

void fn_800AA510(void) {
    u32 *hdr;

    DVDChangeDir(lbl_8015DB54);
    memset(&lbl_8028FA58, 0, 0xE4);
    fn_80017D70(lbl_8015DB48, &hdr);
    SetHdr_800A8AE4(hdr);
    fn_800A9B00();
    fn_800A9C80();
    fn_80061610();
    ResetMenu_800A8AE4();
    ResetRec_800A8AE4();
    ResetStack_800A8AE4();
    DVDChangeDir(lbl_802F4950);
}

void fn_800AA460(void) {
    Menu_800A8AE4 *m;
    s32 i;

    if (lbl_8028FA58.unk0 != NULL) {
        fn_80006074(lbl_8028FA58.unk0);
        lbl_8028FA58.unk0 = NULL;
    }
    for (i = 0; i < 10; i++) {
        lbl_8028FA58.unk4[i] = 0;
    }
    m = &lbl_8028FA58;
    if (m->unk2C != NULL) {
        fn_80006074(m->unk2C);
        m->unk2C = NULL;
    }
    lbl_8028FA58.unk30 = 0;
    memset(&lbl_8028FA58, 0, 0xE4);
}

void fn_800AA288(u8 mode, u16 id) {
    Param_800A8AE4 prm;

    if (id >= 10 || mode >= 2) {
        lbl_8028FA58.unk36 = 2;
        lbl_8028FA58.unk40 = 0;
        Quit_800A8AE4();
        return;
    }
    ResetMenu_800A8AE4();
    lbl_8028FA58.unk34 = mode;
    lbl_8028FA58.unk38 = id;
    lbl_8028FA58.unk3A = id;
    ResetRec_800A8AE4();
    fn_80061610();
    ResetStack_800A8AE4();
    if (id != 0xFFFF && id != 0x15) {
        if (id > 0xA) {
            u16 n = id - 0xB;

            while (lbl_802F29A0 > 0) {
                lbl_8028F9F8[--lbl_802F29A0] = 0xFFFF;
                if (n == lbl_8028F9F8[lbl_802F29A0 - 1]) {
                    break;
                }
            }
        } else {
            lbl_8028F9F8[lbl_802F29A0++] = id;
        }
    }
    prm.data = lbl_8028FA58.unk4[id];
    prm.unk4 = lbl_8028FA58.unk30;
    prm.prev = 0xFFFF;
    prm.from = 0xFFFF;
    prm.mode = mode;
    prm.sub = 0;
    prm.cb = fn_800A9ACC;
    lbl_8028FA58.fnI[id](lbl_8028FA58.unk2C, &prm);
    fn_800EFF68();
}

static inline void RunItem(Menu_800A8AE4 *menu,
                           Param_800A8AE4 *prm,
                           u16 next,
                           Desc_800A8AE4 *d,
                           s32 cnt) {
    u16 prev;

    prm->data = menu->unk4[next];
    prm->unk4 = menu->unk30;

    if (cnt <= 1) {
        prev = 0xFFFF;
    } else {
        prev = lbl_8028F9F8[cnt - 2];
    }

    prm->prev = prev;
    prm->from = menu->unk38;
    prm->mode = menu->unk34;
    prm->sub = d->sub;
    menu->unk38 = next;
    prm->cb = fn_800A9ACC;
    menu->fnI[next](menu->unk2C, prm);
    menu->unk36 = 1;
    menu->unk40 = 0;
}

s32 fn_800A9F60(void) {
    s32 any;
    s32 i;
    s32 (*h)(u16, u16, s32);
    u16 next;
    Desc_800A8AE4 *d;
    Param_800A8AE4 prm;

    if (lbl_8028FA58.unk0 == NULL) {
        return 1;
    }

    switch (lbl_8028FA58.unk36) {
    case 1:
        lbl_8028FA58.unk36 = 0;
        lbl_8028FA58.unk40 = 0;
        break;
    case 2:
        return 1;
    case 0:
        break;
    }

    lbl_8028FA58.fnA[lbl_8028FA58.unk38]();
    h = lbl_8028FA58.fnB[lbl_8028FA58.unk38];

    for (i = any = 0; i < lbl_802F29A4; i++) {
        if (h(lbl_8028FA18[i].unk0, lbl_8028FA18[i].unk2, lbl_8028FA18[i].unk4) != 0) {
            any = 1;
        }
    }

    lbl_802F29A4 = 0;
    if (h(0xFFFF, 0xFFFF, 0) != 0) {
        any = 1;
    }

    lbl_8028FA58.unk3C++;
    lbl_8028FA58.unk40++;

    if (any != 0) {
        d = lbl_8028FA58.unk2C;
        next = Nav_800A8AE4(d->next);
        if (next == 0xFFFF) {
            lbl_8028FA58.unk36 = 2;
            lbl_8028FA58.unk40 = 0;
            Quit_800A8AE4();
        } else {
            s32 cnt;
            cnt = lbl_802F29A0;
            RunItem(&lbl_8028FA58, &prm, next, d, cnt);
        }
    }

    return 0;
}




s32 fn_800A9E7C(void) {
    Q16_800A8AE4 v[2];
    s32 i;

    if (lbl_8028FA58.unk0 == NULL) {
        return 1;
    }
    for (i = 0; i < 2; i++) {
        v[i] = *(Q16_800A8AE4 *)fn_80005FB8(i);
    }
    switch (lbl_8028FA58.unk36) {
    case 1:
        return 0;
    case 2:
        return 1;
    case 0:
        break;
    }
    lbl_8028FA58.fnC[lbl_8028FA58.unk38](v);
    return 0;
}

void fn_800A9C80(void) {
    lbl_8028FA58.fnI[0] = fn_800F44D4;
    lbl_8028FA58.fnA[0] = fn_800F43F4;
    lbl_8028FA58.fnB[0] = fn_800F4118;
    lbl_8028FA58.fnC[0] = fn_800F3DA4;
    lbl_8028FA58.fnI[1] = fn_800F90B8;
    lbl_8028FA58.fnA[1] = fn_800F9024;
    lbl_8028FA58.fnB[1] = fn_800F8D90;
    lbl_8028FA58.fnC[1] = fn_800F8D00;
    lbl_8028FA58.fnI[2] = fn_800F8510;
    lbl_8028FA58.fnA[2] = fn_800F8458;
    lbl_8028FA58.fnB[2] = fn_800F8140;
    lbl_8028FA58.fnC[2] = fn_800F80A4;
    lbl_8028FA58.fnI[3] = fn_800F2370;
    lbl_8028FA58.fnA[3] = fn_800F2320;
    lbl_8028FA58.fnB[3] = fn_800F2254;
    lbl_8028FA58.fnC[3] = fn_800F2218;
    lbl_8028FA58.fnI[4] = fn_800F1EE0;
    lbl_8028FA58.fnA[4] = fn_800F1DD4;
    lbl_8028FA58.fnB[4] = fn_800F1680;
    lbl_8028FA58.fnC[4] = fn_800F1574;
    lbl_8028FA58.fnI[5] = fn_800F571C;
    lbl_8028FA58.fnA[5] = fn_800F5658;
    lbl_8028FA58.fnB[5] = fn_800F5510;
    lbl_8028FA58.fnC[5] = fn_800F5464;
    lbl_8028FA58.fnI[6] = fn_800F721C;
    lbl_8028FA58.fnA[6] = fn_800F71CC;
    lbl_8028FA58.fnB[6] = fn_800F7100;
    lbl_8028FA58.fnC[6] = fn_800F70C4;
    lbl_8028FA58.fnI[7] = fn_800F25A0;
    lbl_8028FA58.fnA[7] = fn_800F2550;
    lbl_8028FA58.fnB[7] = fn_800F2484;
    lbl_8028FA58.fnC[7] = fn_800F2448;
    lbl_8028FA58.fnI[8] = fn_800F6B3C;
    lbl_8028FA58.fnA[8] = fn_800F6A8C;
    lbl_8028FA58.fnB[8] = fn_800F68C0;
    lbl_8028FA58.fnC[8] = fn_800F67CC;
    lbl_8028FA58.fnI[9] = fn_800F4A5C;
    lbl_8028FA58.fnA[9] = fn_800F4A0C;
    lbl_8028FA58.fnB[9] = fn_800F496C;
    lbl_8028FA58.fnC[9] = fn_800F4930;
}

void fn_800A9B00(void) {
    u32 max;
    u32 max2;
    u32 sz[10];
    s32 k;

    max = 0;
    sz[0] = (fn_800F3D9C() + 0x1F) & ~0x1F;
    sz[1] = (fn_800F8CF8() + 0x1F) & ~0x1F;
    sz[2] = (fn_800F809C() + 0x1F) & ~0x1F;
    sz[3] = (fn_800F2210() + 0x1F) & ~0x1F;
    sz[4] = (fn_800F1568() + 0x1F) & ~0x1F;
    sz[5] = (fn_800F545C() + 0x1F) & ~0x1F;
    sz[6] = (fn_800F70BC() + 0x1F) & ~0x1F;
    sz[7] = (fn_800F2440() + 0x1F) & ~0x1F;
    sz[8] = (fn_800F67C4() + 0x1F) & ~0x1F;
    sz[9] = (fn_800F4928() + 0x1F) & ~0x1F;
    for (k = 0; k < 10; k++) {
        max = max < sz[k] ? sz[k] : max;
    }
    sz[0] = 0x20;
    sz[1] = 0x20;
    sz[2] = 0x20;
    sz[3] = 0x20;
    sz[4] = 0x20;
    sz[5] = 0x20;
    sz[6] = 0x20;
    sz[7] = 0x20;
    sz[8] = 0x20;
    sz[9] = 0x20;
    for (k = 0; k < 10; k++) {
        max2 = max < sz[k] ? sz[k] : max;
    }
    lbl_8028FA58.unk2C = (Desc_800A8AE4 *)fn_800060A0(max + max2);
    lbl_8028FA58.unk30 = (u32)lbl_8028FA58.unk2C + max;
}

void fn_800A9ACC(u16 arg0, u16 arg1, s32 arg2) {
    s32 idx = lbl_802F29A4;

    if (idx < 8) {
        Rec_800A8AE4 *rec = &lbl_8028FA18[idx];

        lbl_802F29A4 = idx + 1;
        rec->unk0 = arg0;
        rec->unk2 = arg1;
        rec->unk4 = arg2;
    }
}

/* NONMATCHING (99.0%): stack temps: orig frame 0xF0, the 2pi-wrap conversions use fresh slots 0xA0-0xB8 (ours reuse 0x90/0x98, frame 0xD0); t>60 branch FPR order */
void fn_800A973C(void)
{
    Spr_800A8AE4 a = {0, 0, 0x188, 0x90, 0};
    Spr_800A8AE4 b = {0, 0, 0xA6, 0x74, 0};
    Color_800A8AE4 c = {0, 0, 0, 0xFF};
    Vec_800A8AE4 pos = {320.0f, 240.0f, 0.0f};
    Vec_800A8AE4 rot = {0.0f, 0.0f, 0.0f};
    Vec_800A8AE4 scl = {1.0f, 1.0f, 1.0f};
    u8 buf[0x34];
    s32 t;
    f32 ff;
    f32 f;

    fn_8001778C(buf, 0, 0);
    t = lbl_802F26F0;

    if (100 < t) {
    } else if (t > 60) {
        f = (t - 60) / 40.0f;
        {
            f32 g;
            scl.x += 3.0f * (f * f);
            scl.y += 3.0f * (f * f);
            c.a = 255.0f * (1.0f - f);
        }
        fn_80017030(&a, &pos, &rot, &scl, c, 0x2915, 2);
    } else if (t > 40) {
        fn_80017030(&a, &pos, &rot, &scl, c, 0x2915, 2);
    } else if (t > 30) {
        scl.y = (t - 30) / 10.0f;
        fn_80017030(&a, &pos, &rot, &scl, c, 0x2915, 2);
    } else if (t > 20) {
        scl.y = (30 - t) / 10.0f;
        fn_80017030(&b, &pos, &rot, &scl, c, 0x2916, 2);
    } else {
        f = (20 - t) / 20.0f;
        ff = f * f;
        scl.x = scl.x + 8.0f * ff;
        scl.y = scl.y + 8.0f * ff;
        c.a = 255.0f * (1.0f - f);
        rot.z = rot.z + (-12.566371f * ff);
        rot.z = (rot.z + 3.141592f >= 0.0f)
            ? rot.z - 6.283184f * (f32)(s32)((rot.z + 3.141592f) / 6.283184f)
            : (rot.z - 6.283184f * (f32)(s32)((rot.z + 3.141592f) / 6.283184f)) + 6.283184f;
        fn_80017030(&b, &pos, &rot, &scl, c, 0x2916, 2);
    }

    memset(&lbl_802F2568, 0, 8);
}



void fn_800A96E8(s32 arg0) {
    lbl_80211B80[0xA] = 2;
    fn_80098A0C(0);
    fn_800BE894(arg0, 0x52, 1, 0);
}

void fn_800A96C8(void) {
    fn_800BEC7C();
}

void fn_800A9668(void) {
    fn_800BEBE8();
    if (fn_800BEBD8() == 0xFFFF) {
        if (fn_800BEBC8() == 0) {
            fn_800807A0(0);
        } else {
            fn_80098A0C(1);
            lbl_80211B80[0xA] = 0;
        }
    }
}

void fn_800A94AC(void) {
    u8 *a;
    u8 *b;
    Score_800A8AE4 *p0;
    Score_800A8AE4 *p1;
    f32 f;
    f32 g;

    a = lbl_80211C18 + 0x1A900;
    b = lbl_80211C18 + 0x1AA10;
    f = fn_8001606C(a);
    g = fn_8001606C(b);
    if (f > g) {
        lbl_802F2568.unk3 = 2;
    } else if (g > f) {
        lbl_802F2568.unk3 = 1;
    } else {
        f = fn_80015F58(a);
        g = fn_80015F58(b);
        if (f > g) {
            lbl_802F2568.unk3 = 2;
        } else if (g > f) {
            lbl_802F2568.unk3 = 1;
        } else {
            lbl_802F2568.unk3 = 3;
        }
    }
    if (lbl_802F2568.unk2 == 0) {
        p0 = fn_8006F8F0(0);
        p1 = fn_8006F8F0(1);
        lbl_802F2568.unk2 = 1;
        lbl_802F2568.unk0 = 0;
        lbl_80211B80[0] = 5;
        fn_8000BC98(lbl_802F2568.unk3);
        fn_80015D4C(a);
        fn_80015D4C(b);
        fn_800163DC(a)->unk288 = 1;
        fn_800163DC(b)->unk288 = 1;
        if (lbl_802F2568.unk3 == 1) {
            p1->unk28++;
            p0->unk2C++;
        } else if (lbl_802F2568.unk3 == 2) {
            p0->unk28++;
            p1->unk2C++;
        } else {
            p0->unk30++;
            p1->unk30++;
        }
    }
}

void fn_800A9398(u8 arg0) {
    u8 *a;
    u8 *b;
    Score_800A8AE4 *p0;
    Score_800A8AE4 *p1;

    lbl_802F2568.unk3 |= 1 << arg0;
    if (lbl_802F2568.unk2 == 0) {
        a = lbl_80211C18 + 0x1A900;
        b = lbl_80211C18 + 0x1AA10;
        p0 = fn_8006F8F0(0);
        p1 = fn_8006F8F0(1);
        lbl_802F2568.unk2 = 1;
        lbl_802F2568.unk0 = 3;
        lbl_80211B80[0] = 5;
        fn_8000BC98(lbl_802F2568.unk3);
        fn_80015D4C(a);
        fn_80015D4C(b);
        fn_800163DC(a)->unk288 = 1;
        fn_800163DC(b)->unk288 = 1;
        if (lbl_802F2568.unk3 == 1) {
            p1->unk28++;
            p0->unk2C++;
        } else {
            p0->unk28++;
            p1->unk2C++;
        }
    }
}

static inline f32 Sq_800A8AE4(f32 x) {
    return x * x;
}

void fn_800A8AE4(void) {
    Spr_800A8AE4 spr = {0, 0, 0, 0, 0};
    Color_800A8AE4 c = {0, 0, 0, 0xFF};
    Vec_800A8AE4 pos = {320.0f, 240.0f, 0.0f};
    Vec_800A8AE4 rot = {0.0f, 0.0f, 0.0f};
    Vec_800A8AE4 scl = {1.0f, 1.0f, 1.0f};
    u8 buf[0x34];
    f32 f;

    fn_8001778C(buf, 0, 0);
    switch (lbl_802F2568.unk0) {
    case 0:
        spr = (Spr_800A8AE4){0, 0, 0xF4, 0x42, 0};
        if (lbl_802F2568.unk4 < 40) {
            f = lbl_802F2568.unk4 / 40.0f;
            pos.y = (240.0f - -spr.y) * (f * f) + -spr.y;
        } else if (lbl_802F2568.unk4 < 50) {
            f = (50.0f - lbl_802F2568.unk4) / 10.0f;
            f *= f;
            pos.y = 20.0f * f + 220.0f;
        } else if (lbl_802F2568.unk4 < 60) {
            f = (lbl_802F2568.unk4 - 50.0f) / 10.0f;
            f *= f;
            pos.y = 20.0f * f + 220.0f;
        }
        fn_80017030(&spr, &pos, &rot, &scl, c, 0x2917, 3);
        if (lbl_802F2568.unk4 > 60) {
            lbl_802F2568.unk0 = 1;
            lbl_802F2568.unk4 = 0;
        }
        break;
    case 1:
        spr = (Spr_800A8AE4){0, 0, 0xF4, 0x42, 0};
        fn_80017030(&spr, &pos, &rot, &scl, c, 0x2917, 3);
        if (lbl_802F2568.unk4 > 20) {
            lbl_802F2568.unk0 = 2;
            lbl_802F2568.unk4 = 0;
        }
        break;
    case 2:
        spr = (Spr_800A8AE4){0, 0, 0xF4, 0x42, 0};
        f = lbl_802F2568.unk4 / 20.0f;
        scl.y = -1.0f * f + 1.0f;
        fn_80017030(&spr, &pos, &rot, &scl, c, 0x2917, 3);
        if (lbl_802F2568.unk4 > 20) {
            lbl_802F2568.unk0 = 3;
            lbl_802F2568.unk4 = 0;
        }
        break;
    case 3:
        lbl_802C3E90[6] = lbl_802F2568.unk3;
        lbl_802F2568.unk0 = lbl_802F2568.unk3 == 3 ? 7 : 4;
        lbl_802F2568.unk4 = 0;
        break;
    case 4:
        spr = (Spr_800A8AE4){0, 0, 0x1BE, 0x76, 0};
        if (lbl_802F2568.unk4 == 45) {
            fn_8009AB70(0xE, 0x5A, 0x3F, 0);
        }
        if (lbl_802F2568.unk4 < 40) {
            f32 v;

            f = lbl_802F2568.unk4 / 40.0f;
            v = 640.0f + spr.x;
            pos.x = (320.0f - v) * (f * f) + v;
        } else if (lbl_802F2568.unk4 < 50) {
            f = (50.0f - lbl_802F2568.unk4) / 10.0f;
            f *= f;
            pos.x = -20.0f * f + 340.0f;
        } else if (lbl_802F2568.unk4 < 60) {
            f = (lbl_802F2568.unk4 - 50.0f) / 10.0f;
            f *= f;
            pos.x = -20.0f * f + 340.0f;
        }
        fn_80017030(&spr, &pos, &rot, &scl, c, 0x2918, 3);
        if (lbl_802F2568.unk4 > 60) {
            lbl_802F2568.unk0 = 5;
            lbl_802F2568.unk4 = 0;
        }
        break;
    case 5:
        spr = (Spr_800A8AE4){0, 0, 0x1BE, 0x76, 0};
        fn_80017030(&spr, &pos, &rot, &scl, c, 0x2918, 3);
        break;
    case 6:
        spr = (Spr_800A8AE4){0, 0, 0x1BE, 0x76, 0};
        f = lbl_802F2568.unk4 / 20.0f;
        scl.y = -1.0f * f + 1.0f;
        fn_80017030(&spr, &pos, &rot, &scl, c, 0x2918, 3);
        if (lbl_802F2568.unk4 > 20) {
            lbl_802F2568.unk0 = 10;
            lbl_802F2568.unk4 = 0;
        }
        break;
    case 7:
        spr = (Spr_800A8AE4){0, 0, 0x154, 0x76, 0};
        if (lbl_802F2568.unk4 < 40) {
            f = lbl_802F2568.unk4 / 40.0f;
            pos.y = (240.0f - -spr.y) * (f * f) + -spr.y;
        } else if (lbl_802F2568.unk4 < 50) {
            f = (50.0f - lbl_802F2568.unk4) / 10.0f;
            f *= f;
            pos.y = 20.0f * f + 220.0f;
        } else if (lbl_802F2568.unk4 < 60) {
            f = (lbl_802F2568.unk4 - 50.0f) / 10.0f;
            f *= f;
            pos.y = 20.0f * f + 220.0f;
        }
        fn_80017030(&spr, &pos, &rot, &scl, c, 0x2919, 3);
        if (lbl_802F2568.unk4 > 60) {
            lbl_802F2568.unk0 = 8;
            lbl_802F2568.unk4 = 0;
        }
        break;
    case 8:
        spr = (Spr_800A8AE4){0, 0, 0x154, 0x76, 0};
        fn_80017030(&spr, &pos, &rot, &scl, c, 0x2919, 3);
        break;
    case 9:
        spr = (Spr_800A8AE4){0, 0, 0x154, 0x76, 0};
        f = lbl_802F2568.unk4 / 20.0f;
        scl.y = -1.0f * f + 1.0f;
        fn_80017030(&spr, &pos, &rot, &scl, c, 0x2919, 3);
        if (lbl_802F2568.unk4 > 20) {
            lbl_802F2568.unk0 = 10;
            lbl_802F2568.unk4 = 0;
        }
        break;
    case 10:
        fn_800807A0(0);
        lbl_802F2568.unk0 = 11;
        lbl_802F2568.unk4 = 0;
        break;
    }
    lbl_802F2568.unk4++;
}

static const char lbl_8015DB48[] = "Vs_jp.mel";
static const char lbl_8015DB54[] = "game/menu";
