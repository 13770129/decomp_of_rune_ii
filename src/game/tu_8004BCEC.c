#include "types.h"

typedef struct {
    u8 pad0[0x8];
    u16 id;
    u8 fmt;
    u8 tlutFmt;
    u16 w;
    u16 h;
    u32 tlutOff;
    u8 wrapS : 2;
    u8 wrapT : 2;
    u8 pad14 : 4;
    u8 minF : 3;
    u8 magF : 1;
    u8 lod : 4;
} TexHdr;

typedef struct {
    u8 used;
    u8 isCI;
    u16 id;
    u32 w;
    u32 h;
    TexHdr *hdr;
    u8 tex[0x20];
    u8 tlut[0xC];
} Tex;

typedef struct {
    u32 cnt;
    u8 *data;
    u8 **tbl;
} List;

extern void GXInitTlutObj(void *, void *, s32, u16);
extern void GXInitTexObjCI(void *, void *, u16, u16, s32, s32, s32, u8, u32);
extern void GXInitTexObj(void *, void *, u16, u16, s32, s32, s32, u8);
extern void GXInitTexObjLOD(void *, s32, s32, f32, f32, f32, s32, s32, s32);
extern void *fn_800060A0(u32);

extern Tex *lbl_801BD098[0x10000];
extern Tex lbl_801FD098[0x400];
extern Tex lbl_8020C098[0x3E];
extern List *lbl_802F24F8;

void fn_8004BCEC(Tex *t) {
    TexHdr *h = t->hdr;
    u16 n;

    t->id = h->id;
    t->used = 1;
    t->w = h->w;
    t->h = h->h;
    if (h->fmt == 8 || h->fmt == 9) {
        if (h->fmt == 8) {
            n = 0x10;
        }
        if (h->fmt == 9) {
            n = 0x100;
        }
        GXInitTlutObj(t->tlut, (u8 *)t->hdr + h->tlutOff, h->tlutFmt, n);
        GXInitTexObjCI(t->tex, (u8 *)t->hdr + 0x20, h->w, h->h, h->fmt, h->wrapS, h->wrapT, 0, 0);
        t->isCI = 1;
    } else {
        GXInitTexObj(t->tex, (u8 *)t->hdr + 0x20, h->w, h->h, h->fmt, h->wrapS, h->wrapT, h->lod != 0);
        if (h->lod != 0) {
            GXInitTexObjLOD(t->tex, h->minF, h->magF, 0.0f, h->lod, 0.0f, 1, 1, 0);
        }
        t->isCI = 0;
    }
    if (lbl_801BD098[t->id] == NULL) {
        lbl_801BD098[t->id] = t;
    }
}

void fn_8004BE78(Tex *t) {
    if (lbl_801BD098[t->id] == t) {
        lbl_801BD098[t->id] = NULL;
    }
    t->used = 0;
}

static inline Tex *Alloc(void) {
    Tex *t = lbl_801FD098;
    u32 n = 0x400;

    while (n-- != 0) {
        if (t->used == 0) {
            return t;
        }
        t++;
    }
    return NULL;
}

Tex *fn_8004BEA8(TexHdr *hdr) {
    Tex *t = Alloc();

    t->hdr = hdr;
    fn_8004BCEC(t);
    return t;
}

void fn_8004C06C(Tex *t, u32 off) {
    TexHdr *h;
    u16 n;

    t->hdr = (TexHdr *)((u8 *)t->hdr + off);
    h = t->hdr;
    if (h->fmt == 8 || h->fmt == 9) {
        if (h->fmt == 8) {
            n = 0x10;
        }
        if (h->fmt == 9) {
            n = 0x100;
        }
        GXInitTlutObj(t->tlut, (u8 *)h + h->tlutOff, h->tlutFmt, n);
        GXInitTexObjCI(t->tex, (u8 *)t->hdr + 0x20, h->w, h->h, h->fmt, h->wrapS, h->wrapT, 0, 0);
    } else {
        GXInitTexObj(t->tex, (u8 *)h + 0x20, h->w, h->h, h->fmt, h->wrapS, h->wrapT, h->lod != 0);
        if (h->lod != 0) {
            GXInitTexObjLOD(t->tex, h->minF, h->magF, 0.0f, h->lod, 0.0f, 1, 1, 0);
        }
    }
}

Tex *fn_8004C1AC(u16 id) {
    return lbl_801BD098[id];
}

void fn_8004C1C0(void) {
    Tex *t;
    u32 i;

    for (t = lbl_8020C098, i = 0x3E; i-- != 0; t++) {
        t->used = 0;
    }
    for (t = lbl_801FD098, i = 0x400; i-- != 0; t++) {
        t->used = 0;
    }
    for (i = 0; i < 0x10000; i++) {
        lbl_801BD098[i] = NULL;
    }
}

u8 *fn_8004C248(u32 a, u32 b) {
    u32 i;
    List *l = lbl_802F24F8;
    u32 *p;
    u16 *e;

    if (a >= l->cnt) {
        return NULL;
    }
    e = (u16 *)l->tbl[a];
    if (b >= e[0]) {
        return NULL;
    }
    p = (u32 *)e + 1;
    for (i = 0; i < e[0]; p++, i++) {
        if (i == b) {
            if (*p == 0) {
                return NULL;
            }
            return (u8 *)e + *p;
        }
    }
    return NULL;
}

void fn_8004C2C8(List *l) {
    u32 *p;
    u32 i;

    if (l->data != NULL) {
        p = (u32 *)(l->data + 8);
        l->cnt = ((u32 *)l->data)[1];
        l->tbl = fn_800060A0(l->cnt * 4);
        for (i = 0; i < l->cnt; i++, p++) {
            l->tbl[i] = l->data + *p;
        }
    }
}
