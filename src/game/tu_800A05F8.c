#include "types.h"

/* ---- sound-source table (game) ---- */

typedef struct {
    void *unk0;
    void *unk4;
    u8 unk8;
    u8 unk9;
    u8 padA[2];
    u32 unkC;
} Snd_800A05F8;

typedef struct {
    u8 pad0[0x10C];
    u32 unk10C;
    u8 unk110;
} CardB_800A05F8;

typedef struct {
    u8 pad0[0xC0];
    u16 unkC0;
    u8 padC2[0xEB - 0xC2];
    u8 unkEB;
    u8 padEC[0x10C - 0xEC];
    u32 unk10C;
    u8 unk110;
} Card_800A05F8;

typedef struct {
    u8 unk0;
    u8 pad1[0x278 - 0x1];
    Card_800A05F8 *unk278;
    u8 pad27C[0x33A - 0x27C];
    u8 unk33A;
} Work_800A05F8;

typedef struct {
    u8 pad0[0x48];
    u16 unk48;
    u8 pad4A[0x50 - 0x4A];
    f32 unk50;
    u8 pad54[0x84 - 0x54];
    f32 unk84;
    u8 pad88[0x90 - 0x88];
    u8 unk90;
    u8 pad91[0xA0 - 0x91];
    s16 unkA0;
    u8 unkA2;
    u8 unkA3;
    u8 padA4[0xBE - 0xA4];
    s16 unkBE;
    s16 unkC0;
    u8 padC2[0x110 - 0xC2];
} Obj_800A05F8;

typedef struct {
    u8 pad0[0xC0];
    u16 unkC0;
} Info_800A05F8;

extern u8 lbl_80211C18[];
extern Snd_800A05F8 lbl_8028A238[16];
extern u16 lbl_802F2928;
extern u16 lbl_802F292A;

extern f32 fn_8000BA48(void *, void *);
extern void fn_8000B148(void *, void *, f32, f32, f32);
extern s32 fn_8005146C(s32, void *);
extern void fn_80051430(void);
extern void *fn_8004C248(s32, s32);
extern Work_800A05F8 *fn_800163DC(void *);
extern Info_800A05F8 *fn_80016428(void *);
extern void *memset(void *, s32, u32);

u32 fn_800A0D98(Obj_800A05F8 *a, Obj_800A05F8 *o, Work_800A05F8 *w);

void fn_800A05F8(void) {
    u32 i;
    u32 found = 0;
    u8 *cam = lbl_80211C18 + 0x1A900;
    u16 old;

    for (i = 0; i < 16; i++) {
        if (lbl_8028A238[i].unk0 != 0) {
            if (lbl_8028A238[i].unkC == 0) {
                lbl_8028A238[i].unk8 = 1;
            } else if (fn_8000BA48(lbl_8028A238[i].unk4, cam) < (f32)lbl_8028A238[i].unkC) {
                lbl_8028A238[i].unk8 = 1;
            } else {
                lbl_8028A238[i].unk8 = 0;
            }
        }
    }
    if (lbl_8028A238[lbl_802F292A].unk0 != 0 && lbl_8028A238[lbl_802F292A].unk8 != 0) {
        found = 1;
        fn_8005146C(lbl_8028A238[lbl_802F292A].unk9, lbl_8028A238[lbl_802F292A].unk0);
        if (--lbl_802F2928 == 0) {
            old = lbl_802F292A;
            if (++lbl_802F292A >= 16) {
                lbl_802F292A = 0;
            }
            lbl_802F2928 = 60;
            while (1) {
                if (lbl_802F292A == old) {
                    break;
                }
                if (lbl_8028A238[lbl_802F292A].unk0 != 0 && lbl_8028A238[lbl_802F292A].unk8 != 0) {
                    break;
                }
                if (++lbl_802F292A >= 16) {
                    lbl_802F292A = 0;
                }
            }
        }
    } else {
        for (i = 0; i < 16; i++) {
            if (lbl_8028A238[i].unk0 != 0 && lbl_8028A238[i].unk8 != 0) {
                lbl_802F292A = i;
                lbl_802F2928 = 60;
                found = 1;
                fn_8005146C(lbl_8028A238[i].unk9, lbl_8028A238[i].unk0);
                break;
            }
        }
    }
    if (found == 0) {
        fn_80051430();
    }
}

void fn_800A080C(void *obj) {
    u32 i;

    for (i = 0; i < 16; i++) {
        if (lbl_8028A238[i].unk0 != 0 && lbl_8028A238[i].unk4 == obj) {
            break;
        }
    }
    for (; i < 16; i++) {
        if (i != 15) {
            lbl_8028A238[i] = lbl_8028A238[i + 1];
        } else {
            memset(&lbl_8028A238[i], 0, 16);
        }
    }
}

void fn_800A08D4(Obj_800A05F8 *a, Work_800A05F8 *b) {
    Snd_800A05F8 e;
    u8 *cam = lbl_80211C18 + 0x1A900;
    s32 j;
    u8 t;

    memset(&e, 0, 16);
    if (a->unkA3 != 2) {
        t = b->unk33A;
        if (t == 0) {
            e.unk0 = fn_8004C248(0x13, b->unk278->unkC0);
        } else {
            e.unk0 = fn_8004C248(0x1A, t + 100);
        }
        if (e.unk0 == NULL) {
            return;
        }
        switch (b->unk278->unkEB) {
        case 0:
        case 3:
            e.unk9 = 1;
            break;
        case 1:
        case 4:
            e.unk9 = 0;
            break;
        case 2:
            e.unk9 = 2;
            break;
        }
    } else {
        e.unk0 = fn_8004C248(0x16, b->unk278->unkC0);
        if (e.unk0 == NULL) {
            return;
        }
        switch (b->unk278->unkEB) {
        case 0:
        case 3:
            e.unk9 = 0;
            break;
        case 1:
        case 4:
            e.unk9 = 1;
            break;
        case 2:
            e.unk9 = 2;
            break;
        }
    }
    e.unk4 = a;
    e.unkC = b->unk278->unk10C;
    for (j = 14; j >= 0; j--) {
        if (lbl_8028A238[j].unk0 != 0) {
            lbl_8028A238[j + 1] = lbl_8028A238[j];
        }
    }
    lbl_8028A238[0] = e;
    if (b->unk278->unk10C == 0 || fn_8000BA48(a, cam) < (f32)b->unk278->unk10C) {
        lbl_802F292A = 0;
        lbl_802F2928 = 60;
    }
}

void fn_800A0B0C(void) {
    memset(lbl_8028A238, 0, 0x100);
    lbl_802F292A = 0;
    lbl_802F2928 = 60;
}

static inline void Near_800A05F8(Obj_800A05F8 *a, Obj_800A05F8 *b, s32 flag, f32 maxd, f32 p1, f32 p2, f32 p3) {
    f32 d = fn_8000BA48(a, b);

    switch (fn_80016428(a)->unkC0) {
    case 0xF1:
    case 0xF2:
    case 0xF3:
    case 0xF4:
    case 0xF5:
    case 0xF6:
        return;
    }
    if (flag == 1 && d < a->unk84 + b->unk84) {
        return;
    }
    if (maxd == 0.0f || !(d > maxd)) {
        fn_8000B148(a, b, p1, p2, p3);
    }
}

void fn_800A0B4C(Obj_800A05F8 *a, Obj_800A05F8 *b, s32 flag, f32 maxd, f32 p1, f32 p2, f32 p3) {
    f32 d = fn_8000BA48(a, b);

    switch (fn_80016428(a)->unkC0) {
    case 0xF1:
    case 0xF2:
    case 0xF3:
    case 0xF4:
    case 0xF5:
    case 0xF6:
        return;
    }
    if (flag == 1 && d < a->unk84 + b->unk84) {
        return;
    }
    if (maxd == 0.0f || !(d > maxd)) {
        fn_8000B148(a, b, p1, p2, p3);
    }
}

static inline Obj_800A05F8 *Find_800A05F8(Obj_800A05F8 *a, u32 type) {
    Obj_800A05F8 *o;
    Work_800A05F8 *w;

    for (o = (Obj_800A05F8 *)(lbl_80211C18 + 0x1AB20); o != (Obj_800A05F8 *)(lbl_80211C18 + 0x21560); o++) {
        if (o->unk90 != 0 && o->unkA0 > 0) {
            w = fn_800163DC(o);
            if (w->unk0 != 0 && o->unkC0 == 0 && w->unk278->unk110 == type && fn_800A0D98(a, o, w)) {
                return o;
            }
        }
    }
    return NULL;
}

/* NONMATCHING: regswap: a/o callee-saved swapped (orig a=r31, o=r30) */
void fn_800A0C60(Obj_800A05F8 *a) {
    u32 o = (u32)Find_800A05F8(a, 0x2C);

    if (o != 0) {
        Near_800A05F8(a, (Obj_800A05F8 *)o, 1, 0.0f, 0.8f, 20.0f, 130.0f);
    }
}


u32 fn_800A0D98(Obj_800A05F8 *a, Obj_800A05F8 *o, Work_800A05F8 *w) {
    Card_800A05F8 *c = w->unk278;
    s16 t;

    switch (c->unkEB) {
    case 0:
        t = o->unkBE;
        if (t == 0 && o->unkA3 != a->unkA3) {
            return 0;
        }
        if (t != 0 && o->unkA3 == a->unkA3) {
            return 0;
        }
        break;
    case 1:
        t = o->unkBE;
        if (t == 0 && o->unkA3 == a->unkA3) {
            return 0;
        }
        if (t != 0 && o->unkA3 != a->unkA3) {
            return 0;
        }
        break;
    case 3:
        if (o->unkA3 != a->unkA3) {
            return 0;
        }
        break;
    case 4:
        if (o->unkA3 == a->unkA3) {
            return 0;
        }
        break;
    case 2:
        break;
    }
    if (c->unk10C != 0 && fn_8000BA48(o, a) > (f32)w->unk278->unk10C) {
        return 0;
    }
    if (w->unk278->unk110 == 0x15 && w->unk278->unkC0 == 0x93) {
        if (o->unk48 != 0x1F) {
            return 0;
        }
        if (o->unk50 < 165.0f) {
            return 0;
        }
    }
    return 1;
}

Obj_800A05F8 *fn_800A0F50(Obj_800A05F8 *a, u32 type) {
    Obj_800A05F8 *o;
    Work_800A05F8 *w;

    for (o = (Obj_800A05F8 *)(lbl_80211C18 + 0x1AB20); o != (Obj_800A05F8 *)(lbl_80211C18 + 0x21560); o++) {
        if (o->unk90 != 0 && o->unkA0 > 0) {
            w = fn_800163DC(o);
            if (w->unk0 != 0 && o->unkC0 == 0 && w->unk278->unk110 == type && fn_800A0D98(a, o, w)) {
                return o;
            }
        }
    }
    return NULL;
}

/* ---- model / texture lists ---- */

typedef struct {
    u32 n;
    u8 *data;
    void **arr;
} Mdl_800A05F8;

extern u32 lbl_8028A338[16];
extern Mdl_800A05F8 lbl_8028A378[];

extern void fn_8004BE78(void *);
extern void fn_80006074(void *);
extern void fn_8004C06C(void *, s32);
extern void *fn_800060A0(u32);
extern void *fn_8004BEA8(void *);

u32 fn_800A1028(s32 i) {
    return lbl_8028A338[i];
}

void fn_800A103C(Mdl_800A05F8 *m) {
    u32 i;
    u32 *h = (u32 *)m->data;

    for (i = 0; i < h[1]; i++) {
        lbl_8028A338[i] = (u32)m->data + h[i + 2];
    }
}

static inline void Free_800A05F8(u32 i) {
    u32 j;
    Mdl_800A05F8 *e = &lbl_8028A378[i];

    if (e->data != NULL) {
        for (j = 0; j < e->n; j++) {
            fn_8004BE78(e->arr[j]);
        }
        fn_80006074(e->arr);
        fn_80006074(e->data);
        e->data = NULL;
    }
}

void fn_800A107C(void) {
    u32 i;

    for (i = 4; i < 0x14C; i++) {
        if (lbl_8028A378[i].data != NULL) {
            Free_800A05F8(i);
        }
    }
}

void fn_800A1124(s32 i) {
    u32 j;
    Mdl_800A05F8 *e = &lbl_8028A378[i];

    if (e->data != NULL) {
        for (j = 0; j < e->n; j++) {
            fn_8004BE78(e->arr[j]);
        }
        fn_80006074(e->arr);
        fn_80006074(e->data);
        e->data = NULL;
    }
}

void fn_800A11AC(Mdl_800A05F8 *e) {
    u32 j;

    for (j = 0; j < e->n; j++) {
        fn_8004BE78(e->arr[j]);
    }
    fn_80006074(e->arr);
}

void fn_800A120C(Mdl_800A05F8 *e, s32 d) {
    u32 j;

    e->data += d;
    for (j = 0; j < e->n; j++) {
        fn_8004C06C(e->arr[j], d);
    }
}

void fn_800A1280(Mdl_800A05F8 *e) {
    u32 *off = (u32 *)e->data + 2;
    u32 j;

    e->n = ((u32 *)e->data)[1];
    e->arr = fn_800060A0(e->n * 4);
    for (j = 0; j < e->n; j++, off++) {
        e->arr[j] = fn_8004BEA8(e->data + *off);
    }
}

/* ---- texture cache regions ---- */

typedef struct {
    u8 pad[0x10];
} TexRegion_800A05F8;

typedef struct {
    u32 n;
    u32 next;
    TexRegion_800A05F8 regions[8];
    u32 tags[8];
} TexCache_800A05F8;

extern TexCache_800A05F8 lbl_8028B308;

extern void GXPixModeSync(void);
extern void GXInitTexCacheRegion(void *, u8, u32, s32, u32, s32);
extern void *GXSetTexRegionCallback(void *);
extern void GXInvalidateTexAll(void);
extern u32 GXGetTexObjUserData(void *);

TexRegion_800A05F8 *fn_800A13D8(void *t, s32 map);

void fn_800A1310(void) {
    u32 i;

    GXPixModeSync();
    lbl_8028B308.n = 8;
    for (i = 0; i < lbl_8028B308.n; i++) {
        GXInitTexCacheRegion(&lbl_8028B308.regions[i], 0, i << 15, 0, (i << 15) + 0x80000, 0);
    }
    GXSetTexRegionCallback(fn_800A13D8);
    lbl_8028B308.next = 0;
    {
        u32 k;
        for (k = 0; k < 8; k++) {
            lbl_8028B308.tags[k] = -1;
        }
    }
    GXInvalidateTexAll();
}

TexRegion_800A05F8 *fn_800A13D8(void *t, s32 map) {
    u32 key = GXGetTexObjUserData(t);
    u32 i;
    u32 n = lbl_8028B308.n;
    u32 r;

    for (i = 0; i < n; i++) {
        if (lbl_8028B308.tags[i] == key) {
            r = i;
            break;
        }
    }
    if (i == n) {
        r = lbl_8028B308.next++;
        lbl_8028B308.next %= lbl_8028B308.n;
    }
    lbl_8028B308.tags[r] = key;
    return &lbl_8028B308.regions[r];
}

/* ---- TEV setup ---- */

typedef struct {
    u8 n0;
    u8 pad1[3];
    u32 nGen;
    u32 nTev;
    u8 pad[4];
} TevHdr_800A05F8;

typedef enum { GXE_0 } GXE;
extern void GXSetTexCoordGen2(GXE, GXE, GXE, u32, u8, u32);
extern void GXSetTevOrder(GXE, GXE, GXE, GXE);

static inline void GXSetTexCoordGen(GXE dst, GXE func, GXE src, u32 mtx) {
    GXSetTexCoordGen2(dst, func, src, mtx, 0, 0x7D);
}
extern void GXSetTevColorIn(GXE, GXE, GXE, GXE, GXE);
extern void GXSetTevColorOp(GXE, GXE, GXE, GXE, u8, GXE);
extern void GXSetTevAlphaIn(GXE, GXE, GXE, GXE, GXE);
extern void GXSetTevAlphaOp(GXE, GXE, GXE, GXE, u8, GXE);

static inline void Tev_800A05F8(u8 *q) {
    GXSetTevOrder(q[0], q[1], q[2], 4);
    GXSetTevColorIn(q[4], q[5], q[6], q[7], q[8]);
    GXSetTevColorOp(q[9], q[10], q[11], q[12], (u8)q[13], q[14]);
    GXSetTevAlphaIn(q[15], q[16], q[17], q[18], q[19]);
    GXSetTevAlphaOp(q[20], q[21], q[22], q[23], (u8)q[24], q[25]);
}

static inline void Gen_800A05F8(u8 *p) {
    GXSetTexCoordGen(p[0], p[1], p[2], p[3]);
}

void fn_800A1494(s32 id) {
    TevHdr_800A05F8 *h = (TevHdr_800A05F8 *)fn_800A1028(id);
    u32 i;
    u8 *p = (u8 *)h + 0x10;
    u8 *q = p + h->nGen * 4;

    for (i = 0; i < h->nGen; i++, p += 4) {
        Gen_800A05F8(p);
    }
    for (i = 0; i < h->nTev; i++, q += 0x1A) {
        Tev_800A05F8(q);
    }
}

void fn_800A15B8(u8 *q) {
    GXSetTevOrder(q[0], q[1], q[2], 4);
    GXSetTevColorIn(q[4], q[5], q[6], q[7], q[8]);
    GXSetTevColorOp(q[9], q[10], q[11], q[12], (u8)q[13], q[14]);
    GXSetTevAlphaIn(q[15], q[16], q[17], q[18], q[19]);
    GXSetTevAlphaOp(q[20], q[21], q[22], q[23], (u8)q[24], q[25]);
}

void fn_800A165C(u8 *p) {
    GXSetTexCoordGen(p[0], p[1], p[2], p[3]);
}

/* ---- texture alias table ---- */

typedef struct {
    u16 used;
    u16 alt;
    u32 key;
} Alias_800A05F8;

typedef struct {
    u16 id;
    u16 pad;
    u32 key;
} CurTex_800A05F8;

extern Alias_800A05F8 lbl_8028B3B0[32];
extern CurTex_800A05F8 lbl_802F2938;

extern u8 *fn_8004C1AC(u16);
extern void GXLoadTlut(void *, s32);
extern void GXLoadTexObj(void *, s32);

static inline u16 Lookup_800A05F8(u16 id) {
    u32 key = lbl_802F2938.key;
    Alias_800A05F8 *e = lbl_8028B3B0;
    s32 n = 32;

    while (n--) {
        if (e->used != 0 && e->key == key) {
            return e->alt;
        }
        e++;
    }
    return id;
}

s32 fn_800A1694(u16 id, s32 map) {
    u8 *tex;

    if (id == 0x14B5 || id == 0x500D) {
        id = Lookup_800A05F8(id);
    }
    tex = fn_8004C1AC(id);
    if (tex == NULL) {
        return 0;
    }
    if (tex[1] != 0) {
        GXLoadTlut(tex + 0x30, map);
    }
    GXLoadTexObj(tex + 0x10, map);
    lbl_802F2938.id = id;
    return 1;
}

void fn_800A1778(u32 key) {
    Alias_800A05F8 *e = lbl_8028B3B0;
    s32 n = 32;

    while (n--) {
        if (e->used != 0 && e->key == key) {
            e->used = 0;
            return;
        }
        e++;
    }
}

static inline Alias_800A05F8 *FindFree_800A05F8(void) {
    Alias_800A05F8 *e = lbl_8028B3B0;
    s32 n = 32;

    while (n--) {
        if (e->used == 0) {
            return e;
        }
        e++;
    }
    return NULL;
}

void fn_800A17C4(u32 key, u16 alt) {
    Alias_800A05F8 *e = FindFree_800A05F8();

    e->used = 1;
    e->alt = alt;
    e->key = key;
}

void fn_800A180C(u32 key) {
    lbl_802F2938.key = key;
}

void fn_800A1818(void) {
    lbl_802F2938.id = 0xFFFF;
}

void fn_800A1828(void) {
    Alias_800A05F8 *e = lbl_8028B3B0;
    s32 n = 32;

    lbl_802F2938.id = 0xFFFF;
    while (n--) {
        e->used = 0;
        e++;
    }
}

/* ---- THPAudioDecode.c (THP player sample, game variant) ---- */

extern BOOL OSSendMessage(void *queue, u32 msg, s32 flags);
extern BOOL OSReceiveMessage(void *queue, s32 *msg, s32 flags);
extern void OSInitMessageQueue(void *, void *, s32);
extern s32 OSCreateThread(void *, void *(*)(void *), void *, void *, u32, s32, u16);
extern void OSCancelThread(void *thread);
extern s32 OSResumeThread(void *thread);
extern s32 OSSuspendThread(void *);
extern u32 THPAudioDecode(s16 *, u8 *, s32);
extern void fn_800A4768(s32);
extern void fn_800A4F20(void *);
extern void *fn_800A4FB4(void);

typedef struct {
    u8 pad0[0x50];
    u32 unk50;
    u8 pad54[0x6C - 0x54];
    u32 unk6C;
    u8 unk70[0x9C - 0x70];
    void *unk9C;
    u8 padA0[0xA6 - 0xA0];
    u8 unkA6;
    u8 unkA7;
    u8 padA8[0xB4 - 0xA8];
    u8 *unkB4;
    s32 unkB8;
    s32 unkBC;
    u32 unkC0;
    u8 padC4[0xDC - 0xC4];
    s32 unkDC;
} Player_800A05F8;

extern Player_800A05F8 lbl_8028D060;

typedef struct {
    u8 *ptr;
    s32 frameNumber;
} ReadBuf_800A05F8;

typedef struct {
    s16 *buffer;
    s16 *curPtr;
    u32 validSample;
} AudioBuf_800A05F8;

typedef struct {
    u8 pad[0x20];
} MsgQ_800A05F8;

static s32 DecodedAudioBufferMessage[3];
static s32 FreeAudioBufferMessage[3];
static MsgQ_800A05F8 DecodedAudioBufferQueue;
static MsgQ_800A05F8 FreeAudioBufferQueue;
static u8 AudioDecodeThreadStack[0x1000];
static u8 AudioDecodeThread[0x310];

extern s32 lbl_802F2940;

/* unreferenced, stripped at link: sets the pooled .bss first-use order */
void fn_800A05F8_bss(void) {
    DecodedAudioBufferMessage[0] = 0;
    FreeAudioBufferMessage[0] = 0;
    DecodedAudioBufferQueue.pad[0] = 0;
    FreeAudioBufferQueue.pad[0] = 0;
    AudioDecodeThreadStack[0] = 0;
    AudioDecodeThread[0] = 0;
}

void *fn_800A1860(s32 flags) {
    void *msg;

    if (OSReceiveMessage(&DecodedAudioBufferQueue, (s32 *)&msg, flags) == 1) {
        return msg;
    }
    return NULL;
}

void fn_800A18A4(void *buf) {
    OSSendMessage(&FreeAudioBufferQueue, (u32)buf, 0);
}

static inline void *PopFree_800A05F8(void) {
    void *msg;

    OSReceiveMessage(&FreeAudioBufferQueue, (s32 *)&msg, 1);
    return msg;
}

static inline void PushDecoded_800A05F8(void *buf) {
    OSSendMessage(&DecodedAudioBufferQueue, (u32)buf, 1);
}

static inline void AudioDecode_800A05F8(ReadBuf_800A05F8 *rb) {
    AudioBuf_800A05F8 *buf;
    u32 i;
    u32 *compSizePtr = (u32 *)(rb->ptr + 8);
    u8 *ptr = rb->ptr + lbl_8028D060.unk6C * 4 + 8;

    buf = PopFree_800A05F8();
    for (i = 0; i < lbl_8028D060.unk6C; i++) {
        switch (lbl_8028D060.unk70[i]) {
        case 1:
            buf->validSample = THPAudioDecode(buf->buffer, ptr + *compSizePtr * lbl_8028D060.unkDC, 0);
            buf->curPtr = buf->buffer;
            PushDecoded_800A05F8(buf);
            return;
        }
        ptr += *compSizePtr;
        compSizePtr++;
    }
}

static inline void AudioDecode2_800A05F8(ReadBuf_800A05F8 *rb) {
    AudioBuf_800A05F8 *buf;
    u32 i;
    u32 *compSizePtr = (u32 *)(rb->ptr + 8);
    u8 *ptr = rb->ptr + lbl_8028D060.unk6C * 4 + 8;

    buf = PopFree_800A05F8();
    for (i = 0; i < lbl_8028D060.unk6C; i++) {
        switch (lbl_8028D060.unk70[i]) {
        case 1:
            {
                u32 v = THPAudioDecode(buf->buffer, ptr + *compSizePtr * lbl_8028D060.unkDC, 0);
                MsgQ_800A05F8 *q = &DecodedAudioBufferQueue;

                buf->validSample = v;
                buf->curPtr = buf->buffer;
                OSSendMessage(q, (u32)buf, 1);
            }
            return;
        }
        ptr += *compSizePtr;
        compSizePtr++;
    }
}

void *fn_800A18D4(void *p) {
    ReadBuf_800A05F8 rb;
    s32 readSize = lbl_8028D060.unkBC;
    s32 frame = 0;
    s32 tmp;
    s32 remaining;

    rb.ptr = p;
    while (1) {
        AudioDecode_800A05F8(&rb);
        remaining = (frame + lbl_8028D060.unkC0) % lbl_8028D060.unk50;
        if (remaining == lbl_8028D060.unk50 - 1) {
            if (lbl_8028D060.unkA6 & 1) {
                readSize = *(s32 *)rb.ptr;
                rb.ptr = lbl_8028D060.unkB4;
            } else {
                if (frame < 2) {
                    fn_800A4768(1);
                }
                OSSuspendThread(AudioDecodeThread);
            }
        } else {
            tmp = *(s32 *)rb.ptr;
            rb.ptr += readSize;
            readSize = tmp;
        }
        if (frame == 2) {
            fn_800A4768(1);
        }
        frame++;
    }
}

void *fn_800A1A30(void *arg) {
    ReadBuf_800A05F8 *rb;
    s32 frame = 0;

    while (1) {
        rb = fn_800A4FB4();
        AudioDecode2_800A05F8(rb);

        if (frame < 2 && !(lbl_8028D060.unkA6 & 1)) {
            u32 r = rb->frameNumber + lbl_8028D060.unkC0;
            if (r == lbl_8028D060.unk50 - 1) {
                fn_800A4768(1);
            }
        }
        if (frame == 2) {
            fn_800A4768(1);
        }
        fn_800A4F20(rb);
        frame++;
    }
}


void fn_800A1B64(void) {
    if (lbl_802F2940 != 0) {
        OSCancelThread(AudioDecodeThread);
        lbl_802F2940 = 0;
    }
}

void fn_800A1BA0(void) {
    if (lbl_802F2940 != 0) {
        OSResumeThread(AudioDecodeThread);
    }
}

s32 fn_800A1BD4(s32 prio, void *ptr) {
    if (ptr != NULL) {
        if (OSCreateThread(AudioDecodeThread, fn_800A18D4, ptr, AudioDecodeThreadStack + sizeof(AudioDecodeThreadStack), sizeof(AudioDecodeThreadStack), prio, 1) == 0) {
            return 0;
        }
    } else {
        if (OSCreateThread(AudioDecodeThread, fn_800A1A30, NULL, AudioDecodeThreadStack + sizeof(AudioDecodeThreadStack), sizeof(AudioDecodeThreadStack), prio, 1) == 0) {
            return 0;
        }
    }
    OSInitMessageQueue(&FreeAudioBufferQueue, FreeAudioBufferMessage, 3);
    OSInitMessageQueue(&DecodedAudioBufferQueue, DecodedAudioBufferMessage, 3);
    lbl_802F2940 = 1;
    return 1;
}
