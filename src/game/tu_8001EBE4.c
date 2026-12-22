#include "types.h"

typedef struct {
    u8 pad7 : 3;
    u8 ntex : 3;
    u8 dbl : 1;
    u8 pad0 : 1;
    u8 pad1[0x28 - 0x1];
    void *dl0;
    void *dl1;
    u32 size0;
    u32 size1;
    u8 pad38[0x40 - 0x38];
} Part_8001EBE4;

typedef struct {
    u8 pad0[0x30];
    u16 nparts;
    u8 pad32[2];
    Part_8001EBE4 *parts;
    u8 pad38[0x3A - 0x38];
    u16 posFrac : 4;
    u16 posType : 1;
    u16 posShift : 6;
    u16 pad3A : 5;
    void *pos;
    u8 pad40[0x42 - 0x40];
    u8 nbt : 1;
    u8 nrmType : 1;
    u8 nrmShift : 6;
    u8 pad43;
    void *nrm;
    u8 pad48[0x4C - 0x48];
    void *clr;
    u8 pad50[0x52 - 0x50];
    u16 texType : 1;
    u16 texShift : 6;
    u16 nuv : 3;
    u16 pad52 : 6;
    void *tex;
} Mdl_8001EBE4;

extern u8 *lbl_802F24C8;
extern void GXSetVtxAttrFmt(s32, s32, s32, s32, s32);
extern void GXSetArray(s32, void *, s32);
extern void GXSetNumChans(s32);
extern void fn_800A1694(s32, s32);
extern void GXSetTexCoordGen2(s32, s32, s32, s32, s32, s32);
extern void GXSetTevOrder(s32, s32, s32, s32);
extern void GXSetTevOp(s32, s32);
extern void GXSetNumTexGens(s32);
extern void GXSetNumTevStages(u8);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(s32, s32);
extern void GXSetCullMode(s32);
extern void GXCallDisplayList(void *, u32);

static inline s32 to_bool_u8(u8 v) {
    return !!v;
}
void fn_8001EBE4(Mdl_8001EBE4 *m, u8 arg1);
void fn_8001EEC0(Mdl_8001EBE4 *m, u8 arg1, s32 ntex);


extern void fn_8001F440(Part_8001EBE4 *, void *);
void fn_8001F15C(Mdl_8001EBE4 *m, u8 arg1, void *arg2);



void fn_8001F15C(Mdl_8001EBE4 *m, u8 arg1, void *arg2) {
    s32 nrm = 0xA;
    u8 nbt = m->nbt;
    Part_8001EBE4 *p = m->parts;
    s32 cnt;
    u32 i;
    u32 n;

    if (nbt) {
        nrm = 0x19;
    }
    cnt = to_bool_u8(nbt);

    {
        s32 types[2] = {4, 3};
        s32 posType = types[m->posType];

        GXSetVtxAttrFmt(0, 9, 1, posType, m->posFrac);
        GXSetVtxAttrFmt(0, nrm, cnt, types[m->nrmType], 0xE);
        GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
        GXSetVtxAttrFmt(0, 0xD, 1, types[m->texType], 9);
        GXSetArray(9, m->pos, m->posShift);
        GXSetArray(nrm, m->nrm, m->nrmShift);
        GXSetArray(0xB, m->clr, 4);
        GXSetArray(0xD, m->tex, m->texShift);
        for (n = 0; n < m->nuv; n++) {
            GXSetVtxAttrFmt(0, n + 0xE, 1, types[m->texType], 9);
            GXSetArray(n + 0xE, m->tex, m->texShift);
        }
    }

    n = m->nparts;
    while (n-- != 0) {
        GXClearVtxDesc();
        if (arg1 != 0) {
            GXSetVtxDesc(0, 1);
            GXSetVtxDesc(2, 1);
        }
        GXSetVtxDesc(9, 3);
        GXSetVtxDesc(nrm, 3);
        GXSetVtxDesc(0xB, 3);
        GXSetVtxDesc(0xD, 3);
        if (p->ntex != 0) {
            for (i = 0; i < p->ntex; i++) {
                GXSetVtxDesc(i + 0xE, 3);
            }
        }
        fn_8001F440(p, arg2);
        if (p->dbl) {
            GXSetCullMode(0);
        }
        if (p->size0 != 0) {
            if (!p->dbl) {
                if (lbl_802F24C8[0x162] == 0) {
                    GXSetCullMode(1);
                } else {
                    GXSetCullMode(2);
                }
            }
            GXCallDisplayList(p->dl0, p->size0);
        }
        if (p->size1 != 0) {
            if (!p->dbl) {
                if (lbl_802F24C8[0x162] == 0) {
                    GXSetCullMode(2);
                } else {
                    GXSetCullMode(1);
                }
            }
            GXCallDisplayList(p->dl1, p->size1);
        }
        p++;
    }
}



static inline void setup_gx(Mdl_8001EBE4 *m, s32 nrm, s32 cnt, s32 ntex) {
    s32 types[2] = {4, 3};
    s32 posType = types[m->posType];

    GXSetVtxAttrFmt(0, 9, 1, posType, m->posFrac);
    GXSetVtxAttrFmt(0, nrm, cnt, types[m->nrmType], 0xE);
    GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
    GXSetVtxAttrFmt(0, 0xD, 1, types[m->texType], 9);
    GXSetArray(9, m->pos, m->posShift);
    GXSetArray(nrm, m->nrm, m->nrmShift);
    GXSetArray(0xB, m->clr, 4);
    GXSetArray(0xD, m->tex, m->texShift);
    GXSetNumChans(1);
    GXSetNumTexGens(ntex);
    GXSetNumTevStages(ntex + 1);
}

void fn_8001EEC0(Mdl_8001EBE4 *m, u8 arg1, s32 ntex) {
    s32 nrm = 0xA;
    Part_8001EBE4 *p = m->parts;
    u8 nbt = m->nbt;
    u32 n;
    u32 i;
    s32 cnt;
    s32 nneg;

    if (nbt) {
        nrm = 0x19;
    }
    cnt = to_bool_u8(nbt);

    setup_gx(m, nrm, cnt, ntex);

    n = m->nparts;
    while (n-- != 0) {
        GXClearVtxDesc();
        if (arg1 != 0) {
            GXSetVtxDesc(0, 1);
            GXSetVtxDesc(2, 1);
        }
        GXSetVtxDesc(9, 3);
        GXSetVtxDesc(nrm, 3);
        GXSetVtxDesc(0xB, 3);
        GXSetVtxDesc(0xD, 3);
        if (p->ntex != 0) {
            for (i = 0; i < p->ntex; i++) {
                GXSetVtxDesc(i + 0xE, 3);
            }
        }
        if (p->dbl) {
            GXSetCullMode(0);
        }
        if (p->size0 != 0) {
            if (!p->dbl) {
                if (lbl_802F24C8[0x162] == 0) {
                    GXSetCullMode(1);
                } else {
                    GXSetCullMode(2);
                }
            }
            GXCallDisplayList(p->dl0, p->size0);
        }
        if (p->size1 != 0) {
            if (!p->dbl) {
                if (lbl_802F24C8[0x162] == 0) {
                    GXSetCullMode(2);
                } else {
                    GXSetCullMode(1);
                }
            }
            GXCallDisplayList(p->dl1, p->size1);
        }
        p++;
    }
}

void fn_8001EBE4(Mdl_8001EBE4 *m, u8 arg1) {
    s32 nrm = 0xA;
    Part_8001EBE4 *p = m->parts;
    u32 n;
    u32 i;
    s32 cnt;

    if (m->nbt) {
        nrm = 0x19;
    }
    cnt = to_bool_u8(m->nbt);

    {
        s32 types[2] = {4, 3};
        s32 posType = types[m->posType];

        GXSetVtxAttrFmt(0, 9, 1, posType, m->posFrac);
        GXSetVtxAttrFmt(0, nrm, cnt, types[m->nrmType], 0xE);
        GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
        GXSetVtxAttrFmt(0, 0xD, 1, types[m->texType], 9);
        GXSetArray(9, m->pos, m->posShift);
        GXSetArray(nrm, m->nrm, m->nrmShift);
        GXSetArray(0xB, m->clr, 4);
        GXSetArray(0xD, m->tex, m->texShift);
        GXSetNumChans(1);
        fn_800A1694(0x12C, 0);
        GXSetTexCoordGen2(0, 1, 4, 0x3C, 0, 0x7D);
        GXSetTevOrder(0, 0, 0, 4);
        GXSetTevOp(0, 0);
        GXSetNumTexGens(1);
        GXSetNumTevStages(1);

        n = m->nparts;
        while (n-- != 0) {
            GXClearVtxDesc();
            if (arg1 != 0) {
                GXSetVtxDesc(0, 1);
                GXSetVtxDesc(2, 1);
            }
            GXSetVtxDesc(9, 3);
            GXSetVtxDesc(nrm, 3);
            GXSetVtxDesc(0xB, 3);
            GXSetVtxDesc(0xD, 3);
            if (p->ntex != 0) {
                for (i = 0; i < p->ntex; i++) {
                    GXSetVtxDesc(i + 0xE, 3);
                }
            }
            if (p->dbl) {
                GXSetCullMode(0);
            }
            if (p->size0 != 0) {
                if (!p->dbl) {
                    if (lbl_802F24C8[0x162] == 0) {
                        GXSetCullMode(1);
                    } else {
                        GXSetCullMode(2);
                    }
                }
                GXCallDisplayList(p->dl0, p->size0);
            }
            if (p->size1 != 0) {
                if (!p->dbl) {
                    if (lbl_802F24C8[0x162] == 0) {
                        GXSetCullMode(2);
                    } else {
                        GXSetCullMode(1);
                    }
                }
                GXCallDisplayList(p->dl1, p->size1);
            }
            p++;
        }
    }
}
