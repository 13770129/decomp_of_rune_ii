#include "types.h"

struct UnkStruct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
};

extern struct UnkStruct *lbl_802F24E0;

struct UnkStruct_80044D48 {
    /* 0x00 */ u8 pad0[0x90];
    /* 0x90 */ u8 unk90;
    /* 0x91 */ u8 unk91;
    /* 0x92 */ u8 unk92;
    /* 0x93 */ u8 pad93[0xE8 - 0x93];
    /* 0xE8 */ void *unkE8;
};

struct UnkBuf_80044D48 {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ u8 pad0[0xC];
    /* 0x0E */ s16 unkE;
    /* 0x10 */ u8 pad1[0xA];
    /* 0x1A */ s16 unk1A;
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ s16 unk1E;
};

extern u8 lbl_80211B80[];
extern u8 lbl_80211C18[];

typedef struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[0xB8 - 0x93];
    s16 unkB8;
    u8 padBA[0x110 - 0xBA];
} Ent_80045078;
extern void *fn_80092440(void *, void *);
extern void *memset(void *, int, u32);

typedef struct {
    f32 x, y, z;
} Vec_80044D48;

typedef struct {
    f32 m[3][4];
} Mtx_80044D48;

typedef struct {
    u8 pad0[0x8];
    u16 unk8;
} Def_80044D48;

typedef struct {
    u8 pad0[0x3C];
    Def_80044D48 *unk3C;
    u8 pad40[0x44 - 0x40];
    Mtx_80044D48 *unk44;
} Mdl_80044D48;

typedef struct {
    u8 pad0[0x2E8];
    Mdl_80044D48 *unk2E8;
} Wk_80044D48;

typedef struct {
    u16 unk0;
    u16 unk2;
    Vec_80044D48 pos;
    Vec_80044D48 dir;
    Vec_80044D48 col;
    u8 pad28[0x70 - 0x28];
} Light_80044D48;

typedef struct {
    Vec_80044D48 pos;
    Vec_80044D48 dir;
    Vec_80044D48 col;
    f32 pad;
} LDef_80044D48;

const LDef_80044D48 lbl_80158CD0 = {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 3.1415927f}, {8.0f, 8.0f, 8.0f}, 0.0f};

u32 lbl_802F2770;

extern s32 lbl_802F24C8;
extern void fn_8009AB70(s32, s32, s32, s32);
extern void GXSetProjection(s32, s32);
extern void GXSetBlendMode(s32, s32, s32, s32);
extern void GXSetZMode(s32, s32, s32);
extern void GXSetNumChans(s32);
extern void fn_8009F1F8(s32);
extern void fn_8009F110(s32);
extern void GXSetCullMode(s32);
extern void fn_8009F330(Light_80044D48 *, s32);
extern Wk_80044D48 *fn_80074518(void *);
extern void fn_8009F2A8(u16, s32);
extern void fn_8009EDA0(s32, Light_80044D48 *);

void fn_80044D48(u32 arg0) {
    const LDef_80044D48 *k = &lbl_80158CD0;
    Light_80044D48 lt;
    Light_80044D48 *l = &lt;
    Mdl_80044D48 *obj;
    Mdl_80044D48 *m;
    Mtx_80044D48 *s;

    if (arg0 == 0) {
        lbl_802F2770 = arg0;
        return;
    }
    if (arg0 != lbl_802F2770) {
        lbl_802F2770 = arg0;
        fn_8009AB70(0xA, 0x3C, 0x3F, 0);
    }
    GXSetProjection(lbl_802F24C8, 0);
    GXSetBlendMode(0, 4, 5, 0);
    GXSetZMode(1, 7, 0);
    GXSetNumChans(1);
    fn_8009F1F8(5);
    fn_8009F110(1);
    GXSetCullMode(2);
    fn_8009F330(&lt, 0x238E);
    obj = (Mdl_80044D48 *)(lbl_80211C18 + 0x1A900);
    m = fn_80074518(obj)->unk2E8;
    if (m == NULL) {
        s = &obj->unk44[25];
    } else {
        switch (m->unk3C->unk8) {
        case 0x8:
            s = &m->unk44[29];
            break;
        case 0xC:
            s = &m->unk44[26];
            break;
        case 0xE:
            s = &m->unk44[28];
            break;
        case 0x34:
            s = &m->unk44[13];
            break;
        case 0x44:
            s = &m->unk44[13];
            break;
        case 0x81:
            s = &m->unk44[15];
            break;
        case 0x83:
            s = &m->unk44[15];
            break;
        case 0x84:
            break;
        case 0x85:
            s = &m->unk44[15];
            break;
        case 0x91:
            s = &m->unk44[4];
            break;
        case 0x95:
            s = &m->unk44[29];
            break;
        case 0xAC:
            s = &m->unk44[21];
            break;
        case 0xD1:
            s = &m->unk44[12];
            break;
        case 0xD5:
            s = &m->unk44[10];
            break;
        case 0xD7:
            s = &m->unk44[12];
            break;
        }
    }
    {
        Vec_80044D48 p = k->pos;
        p.x = s->m[0][3];
        p.y = 600.0f + s->m[1][3];
        p.z = s->m[2][3];
        l->pos = p;
    }
    {
        Vec_80044D48 v;
        l->dir = v = k->dir;
    }
    {
        Vec_80044D48 v;
        l->col = v = k->col;
    }
    fn_8009F2A8(l->unk2, 0);
    fn_8009EDA0(5, l);
}

void fn_80045060(s32 arg0) {
    lbl_802F24E0->unk4 = arg0;
}

void fn_8004506C(s32 arg0) {
    lbl_802F24E0->unk0 = arg0;
}

void fn_80045078(void) {
    u32 i;
    Ent_80045078 *e;

    for (i = 0, e = (Ent_80045078 *)(lbl_80211C18 + 0x25740); i < 4; i++, e++) {
        if (e->unk90 != 0 && e->unk92 == 0) {
            e->unk92 = 1;
        }
    }
    for (i = 0, e = (Ent_80045078 *)(lbl_80211C18 + 0x6A40); i < 0x12C; i++, e++) {
        if (e->unk90 != 0 && e->unkB8 >= 3 && e->unkB8 <= 5 && e->unk92 == 0) {
            e->unk92 = 1;
        }
    }
}

void fn_8004511C(struct UnkStruct_80044D48 *arg0, s32 arg1) {
    struct UnkBuf_80044D48 buf;

    if (arg0->unk90 != 0) {
        if (lbl_80211B80[0] == 0) {
            if (arg0->unk92 != 0) {
                arg0->unk92 = 0;
            }
            if (arg0->unkE8 == 0 && arg0->unk90 != 0) {
                memset(&buf, 0, sizeof(buf));
                switch (arg1) {
                case 0:
                    buf.unk0 = 1;
                    buf.unkE = 0x68;
                    break;
                case 1:
                    buf.unk0 = 1;
                    buf.unkE = 0x70;
                    break;
                case 2:
                    buf.unk0 = 1;
                    buf.unkE = 0x8B;
                    buf.unk1A = 0xC8;
                    buf.unk1C = 0xC8;
                    buf.unk1E = 0x14;
                    break;
                }
                arg0->unkE8 = fn_80092440(arg0, &buf);
            }
        } else {
            if (arg0->unk92 == 0) {
                arg0->unk92 = 1;
            }
        }
    }
}

void fn_80045240(struct UnkStruct_80044D48 *arg0, s32 arg1) {
    struct UnkBuf_80044D48 buf;

    if (arg0->unk90 != 0) {
        memset(&buf, 0, sizeof(buf));
        switch (arg1) {
        case 0:
            buf.unk0 = 1;
            buf.unkE = 0x68;
            break;
        case 1:
            buf.unk0 = 1;
            buf.unkE = 0x70;
            break;
        case 2:
            buf.unk0 = 1;
            buf.unkE = 0x8B;
            buf.unk1A = 0xC8;
            buf.unk1C = 0xC8;
            buf.unk1E = 0x14;
            break;
        }
        arg0->unkE8 = fn_80092440(arg0, &buf);
    }
}

void fn_80045310(struct UnkStruct_80044D48 *arg0, s32 arg1) {
    struct UnkBuf_80044D48 buf;

    if (arg0->unk90 != 0) {
        memset(&buf, 0, sizeof(buf));
        switch (arg1) {
        case 0:
            buf.unk0 = 1;
            buf.unkE = 0x69;
            buf.unk1A = 0xFF;
            buf.unk1C = 1;
            buf.unk1E = 1;
            break;
        case 1:
            buf.unk0 = 1;
            buf.unkE = 0x69;
            buf.unk1A = 1;
            buf.unk1C = 1;
            buf.unk1E = 0xFF;
            break;
        }
        fn_80092440(arg0, &buf);
    }
}
