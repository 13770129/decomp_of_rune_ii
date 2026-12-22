#include "types.h"

typedef struct {
    u32 unk0;
    void *unk4;
    u32 unk8;
} Ent_8028A378;

typedef struct {
    u32 unk0;
    u8 pad4[0x20];
} Ent_8023EC78;

typedef struct {
    u32 unk0;
    void *unk4;
} Ent_80211BD8;

typedef struct {
    u8 pad0[8];
    u32 off8;
    u32 offC;
    u32 off10;
    u32 off14;
    u32 off18;
    u32 off1C;
    u32 off20;
} Hdr_80055258;

typedef struct {
    u16 ids[0x3E];
    u16 n;
    u8 pad7E[6];
} IdSet_80055258;

extern const f32 lbl_802F3FC4;
extern const f32 lbl_802F3FC8;
extern const f32 lbl_802F3FCC;
extern const f32 lbl_802F3FD0;
extern const f32 lbl_802F3FD4;
extern const f32 lbl_802F3FD8;
extern const f32 lbl_802F3FDC;
extern const f32 lbl_802F3FE0;
extern const f32 lbl_802F3FE4;
extern const f32 lbl_802F3FE8;
extern const f32 lbl_802F3FEC;
extern const f32 lbl_802F3FF0;
extern const f32 lbl_802F3FF4;
extern const f32 lbl_802F3FF8;

typedef struct {
    u8 r, g, b, a;
} Color_80055258;

s32 lbl_80210EF0[300];
s32 lbl_80210A40[300];
s32 lbl_80210590[300];
s32 lbl_802100E0[300];
s32 lbl_8020F460[100][8];
s32 lbl_8020E7E0[100][8];
s32 lbl_8020E6C0[0x48];
s32 lbl_8020E5A0[0x48];
s32 lbl_8020E410[100];
s32 lbl_8020E3FC[5];
IdSet_80055258 lbl_8020E378;

typedef struct {
    f32 x0;
    f32 y0;
    f32 x1;
    f32 y1;
    s32 u10;
} Box_80055258;

static const Box_80055258 lbl_8015CF58 = {0};
typedef struct {
    u8 b[11];
} Tbl11_80055258;

static const u8 lbl_8015CF6C[0xC] = {0x15, 0x0F, 0x01, 0x07, 0x05, 0x08, 0x12, 0x19, 0x0A, 0x45, 0x03, 0x00};


s32 lbl_802F27E0[2];
s32 lbl_802F27DC;
void *lbl_802F27D4[2];
Hdr_80055258 *lbl_802F27D0;
u32 *lbl_802F27CC;
u16 lbl_802F27C8;
u32 lbl_802F27C4;
s32 lbl_802F27C0;

extern Ent_8028A378 lbl_8028A378[];
extern Ent_8023EC78 lbl_8023EC78[];
extern Ent_80211BD8 lbl_80211BD8[];
extern u8 lbl_80211B80[];
extern void *lbl_802F2930[2];
extern void *lbl_802F2714[2];
extern void *lbl_802F27B4[2];
extern void *lbl_802F28C0;
extern void *lbl_802F2750;
extern void *lbl_802F2700[2];
extern void *lbl_802F2880;
extern void *lbl_80181E30[];
extern void fn_8000A93C(void *);
extern void fn_80025EC0(void *);
extern void fn_8008E6D0(s32);
extern void fn_8008E860(void);
extern void fn_800CBFA8(void *);

extern void fn_800A11AC(Ent_8028A378 *);
extern void fn_800A1280(Ent_8028A378 *);
extern void fn_80058F38(Ent_8023EC78 *);
extern void fn_80059078(Ent_8023EC78 *);
extern void fn_80058A20(Ent_80211BD8 *, Ent_8023EC78 *);
extern void fn_800A103C(void *);
extern void fn_800967A8(void);
extern void fn_8000DE7C(void *);
extern void fn_800548EC(void *);
extern void fn_80006074(void *);
extern void fn_800809D8(s32, s32, s32, s32, Color_80055258);
extern void fn_80080D94(s32, f32, f32);
extern u8 lbl_80211C18[];
extern u8 lbl_8020C098[];
extern void fn_80058C0C(void *, void *);
extern void fn_800A17C4(void *, u16);
extern void fn_80017D70(const char *, void *);
extern void fn_8004BCEC(void *);
extern int rand(void);
extern u8 lbl_802F28F8[2];
extern s32 DVDGetDriveStatus(void);
extern void fn_80080BC8(const char *, s32);
extern void fn_80017AD0(const char *, s32);
extern void fn_8009A000(void);
extern void fn_80047928(s32, s32, u16, void (*)(void));
extern void fn_80080960(Color_80055258, s32, f32);
extern void fn_8008099C(Color_80055258, s32, f32);
extern void fn_80005BA4(void);
extern void fn_8007FF00(void);
extern void fn_80023448(void);
extern void fn_8001778C(void *, s32, s32);
extern void fn_80016D78(Box_80055258 *, s32);
extern void fn_8008031C(void);
extern void fn_8007FE34(void);
extern void fn_800466D8(void);
extern u32 fn_800466D0(void);
extern s32 fn_8008077C(void);
extern void fn_80057698(void);
extern void fn_80009794(void);
extern void fn_80056F0C(void);
extern void fn_80080B80(s32);
extern void fn_80058B7C(void *);
extern void fn_80058EDC(s32);
void fn_80055258(void);
s32 fn_800557F8(u16 id);

typedef struct {
    u8 pad0[2];
    u16 id;
    u8 pad4[0xC];
} Card10_80055258;

typedef struct {
    u8 pad0[0x8];
    u16 unk8;
    u8 unkA;
    u8 padB[0x2C - 0xB];
    u16 ids;
} Deck_80055258;

typedef struct {
    u8 padDC[0xC0];
    u16 unkC0;
    u8 padC2[0xDC - 0xC2];
    u8 unkDC;
} CardDef_80055258;

typedef struct {
    u32 cnt;
    u8 *data;
    Deck_80055258 **tbl;
} List_80055258;

extern Card10_80055258 *fn_8006B728(s32, s32, s32);
extern s32 fn_80068E84(u16);
extern s32 fn_80068EBC(u16);
extern CardDef_80055258 *fn_80068EF4(u16);
extern u16 *fn_800C9BD4(u8);
extern void fn_80099DC8(void);
extern List_80055258 lbl_801A3FB0;
void fn_80055E0C(u32 kind, Box_80055258 *out);
void fn_8005694C(void);

typedef struct {
    u8 pad0[0x34];
    u32 length;
    u8 pad38[4];
} DVDFileInfo_80055258;

extern s32 DVDChangeDir(const char *);
extern s32 DVDConvertPathToEntrynum(const char *);
extern s32 DVDFastOpen(s32, DVDFileInfo_80055258 *);
extern s32 DVDClose(DVDFileInfo_80055258 *);
extern void OSPanic(const char *, s32, const char *, ...);
extern int sprintf(char *, const char *, ...);

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    u8 padC[0xC];
    f32 u18;
    f32 u1C;
    f32 u20;
    f32 u24;
    f32 u28;
    f32 u2C;
    u8 pad30[0x91 - 0x30];
    u8 u91;
} Obj_80055E0C;

void fn_8005694C(void) {
    switch (lbl_802F27C0) {
    case 5:
        fn_800809D8(0, 0, 0x280, 0x1E0, (Color_80055258){0, 0, 0, 0xFF});
        fn_80080D94(0, lbl_802F3FC8, lbl_802F3FCC);
        break;
    case 4:
        fn_800809D8(0, 0, 0x280, 0x1E0, (Color_80055258){0, 0, 0, 0xFF});
        fn_80080D94(1, lbl_802F3FC8, lbl_802F3FCC);
        break;
    case 6:
        fn_800809D8(0, 0, 0x280, 0x1E0, (Color_80055258){0, 0, 0, 0xFF});
        fn_80080D94(2, lbl_802F3FC8, lbl_802F3FD0);
        fn_80080D94(1, lbl_802F3FC8, lbl_802F3FD4);
        break;
    case 11:
        fn_800809D8(0, 0, 0x280, 0x1E0, (Color_80055258){0, 0, 0, 0xFF});
        fn_80080D94(3, lbl_802F3FC8, lbl_802F3FCC);
        break;
    case -1:
        fn_800809D8(0, 0, 0x280, 0x1E0, (Color_80055258){0, 0, 0, 0xFF});
        fn_80080D94(4, lbl_802F3FC8, lbl_802F3FCC);
        break;
    }
}

static inline u32 Size_80055258(s32 entry) {
    DVDFileInfo_80055258 fi;
    u32 n;

    if (entry == -1) {
        n = 0;
    } else {
        if (!DVDFastOpen(entry, &fi)) {
            OSPanic("Load.c", 0xDF, "Cannot open file");
        }
        n = fi.length;
        n = (n + 0x1F) & ~0x1F;
        DVDClose(&fi);
    }
    return n;
}

/* NONMATCHING: 98.8%, regswap: pooled rodata/bss bases in r31/r30 (orig r30/r31) under -inline deferred; plus data reloc: code bytes identical; objdiff compares pooled rodata refs (r30+off) against dtk's merged "game/card/ec%03d.gtx" (0xF4) while C needs separate strings for the pooled base */

void fn_8005665C(void) {
    char buf[0x20];
    u32 i;
    u32 j;

    DVDChangeDir("game");
    lbl_8020E6C0[0] = DVDConvertPathToEntrynum("ptm/c001.ptm");
    lbl_8020E5A0[0] = DVDConvertPathToEntrynum("ptm2/tc001.ptm");
    for (i = 1; i < 0x48; i++) {
        sprintf(buf, "ptm/n%03d.ptm", i);
        lbl_8020E6C0[i] = DVDConvertPathToEntrynum(buf);
        sprintf(buf, "ptm2/tn%03d.ptm", i);
        lbl_8020E5A0[i] = DVDConvertPathToEntrynum(buf);
    }
    lbl_802F27E0[0] = DVDConvertPathToEntrynum("rune.pdg");
    for (i = 0; i < 100; i++) {
        sprintf(buf, "pds/s%02d.pds", i);
        lbl_8020E410[i] = DVDConvertPathToEntrynum(buf);
        if (lbl_8020E410[i] == -1) {
            lbl_8020E410[i] = DVDConvertPathToEntrynum(buf + 4);
        }
    }
    for (i = 0; i < 300; i++) {
        sprintf(buf, "ctm/e%03d.CTM", i);
        lbl_80210A40[i] = DVDConvertPathToEntrynum(buf);
        lbl_80210EF0[i] = Size_80055258(lbl_80210A40[i]);
        sprintf(buf, "ctm2/e%03dc.CTM", i);
        lbl_80210590[i] = DVDConvertPathToEntrynum(buf);
        sprintf(buf, "card/ec%03d.gtx", i);
        lbl_802100E0[i] = DVDConvertPathToEntrynum(buf);
    }
    for (i = 0; i < 100; i++) {
        for (j = 0; j < 8; j++) {
            sprintf(buf, "pso/sc%02d%02d.pso", i, j);
            lbl_8020E7E0[i][j] = DVDConvertPathToEntrynum(buf);
            lbl_8020F460[i][j] = Size_80055258(lbl_8020E7E0[i][j]);
        }
    }
    for (i = 1; i < 5; i++) {
        sprintf(buf, "menu/worldmap%d.tex", i);
        lbl_8020E3FC[i] = DVDConvertPathToEntrynum(buf);
    }
    lbl_802F27DC = DVDConvertPathToEntrynum("menu/card.tex");
    DVDChangeDir("..");
}

static inline void Load_8005659C(u16 i, Hdr_80055258 *h) {
    if (h->off8 != 0) {
        lbl_8028A378[i + 8].unk4 = (u8 *)h + h->off8;
        fn_800A1280(&lbl_8028A378[i + 8]);
    }
    if (h->offC != 0) {
        lbl_8023EC78[i + 300].unk0 = (u32)((u8 *)lbl_802F27D4[i] + h->offC);
        fn_80059078(&lbl_8023EC78[i + 300]);
    }
}

void fn_8005659C(u16 i) {
    Load_8005659C(i, lbl_802F27D4[i]);
}

void fn_80056508(u16 i) {
    Ent_8028A378 *e = &lbl_8028A378[i + 8];
    Ent_8023EC78 *f = &lbl_8023EC78[i + 300];

    fn_800A11AC(e);
    e->unk4 = NULL;
    fn_80058F38(f);
    f->unk0 = 0;
    fn_80006074(lbl_802F27D4[i]);
}

void fn_800563DC(void) {
    u32 *o = (u32 *)lbl_802F27D0 + 2;

    if (*o != 0) {
        lbl_80211BD8[1].unk4 = (u8 *)lbl_802F27D0 + *o;
        fn_80058A20(&lbl_80211BD8[1], &lbl_8023EC78[634]);
    }
    if (*++o != 0) {
        lbl_8028A378[5].unk4 = (u8 *)lbl_802F27D0 + o[0];
        fn_800A1280(&lbl_8028A378[5]);
    }
    if (o[1] != 0) {
        lbl_802F2930[1] = (u8 *)lbl_802F27D0 + o[1];
        fn_800A103C(lbl_802F2930);
    }
    if (o[2] != 0) {
        lbl_802F28C0 = (u8 *)lbl_802F27D0 + o[2];
        fn_800967A8();
    }
    if (o[3] != 0) {
        lbl_802F2714[1] = (u8 *)lbl_802F27D0 + o[3];
        fn_8000DE7C(lbl_802F2714);
    }
    if (o[4] != 0) {
        lbl_802F27B4[1] = (u8 *)lbl_802F27D0 + o[4];
        fn_800548EC(lbl_802F27B4);
    }
    if (o[5] != 0) {
        lbl_8023EC78[834].unk0 = (u32)((u8 *)lbl_802F27D0 + o[5]);
        fn_80059078(&lbl_8023EC78[834]);
    }
}

void fn_800561DC(void) {
    u32 *p = lbl_802F27CC + 2;

    if (*p != 0) {
        lbl_802F2750 = (u8 *)lbl_802F27CC + *p;
    }
    if (*++p != 0) {
        lbl_8028A378[6].unk4 = (u8 *)lbl_802F27CC + *p;
        fn_800A1280(&lbl_8028A378[6]);
    }
    if (p[1] != 0) {
        lbl_8028A378[7].unk4 = (u8 *)lbl_802F27CC + p[1];
        fn_800A1280(&lbl_8028A378[7]);
    }
    if (p[2] != 0) {
        lbl_80211BD8[2].unk4 = (u8 *)lbl_802F27CC + p[2];
        fn_80058A20(&lbl_80211BD8[2], &lbl_8023EC78[304]);
    }
    if (p[3] != 0) {
        lbl_80211BD8[3].unk4 = (u8 *)lbl_802F27CC + p[3];
        fn_80058A20(&lbl_80211BD8[3], &lbl_8023EC78[0]);
    }
    if (p[5] != 0) {
        lbl_80211BD8[5].unk4 = (u8 *)lbl_802F27CC + p[5];
        fn_80058A20(&lbl_80211BD8[5], &lbl_8023EC78[100]);
    }
    if (p[6] != 0) {
        lbl_80211BD8[6].unk4 = (u8 *)lbl_802F27CC + p[6];
        fn_80058A20(&lbl_80211BD8[6], &lbl_8023EC78[200]);
    }
    if (p[7] != 0) {
        lbl_802F2700[0] = (u8 *)lbl_802F27CC + p[7];
        fn_8000A93C(lbl_802F2700);
    }
    p += 8;
    if (*p != 0 && lbl_80211B80[5] == 0) {
        lbl_802F2880 = (u8 *)lbl_802F27CC + *p;
        fn_8008E860();
        fn_8008E6D0(0x7FFF);
    } else {
        lbl_802F2880 = NULL;
    }
    if (lbl_802F27CC[1] >= 0xC) {
        p++;
        if (*p != 0) {
            fn_800CBFA8((u8 *)lbl_802F27CC + *p);
        }
    }
    if (p[1] != 0) {
        lbl_80181E30[0] = (u8 *)lbl_802F27CC + p[1];
        fn_80025EC0(lbl_80181E30);
    }
}

void fn_800560E8(void) {
    Ent_80211BD8 *b = lbl_80211BD8;
    Ent_8028A378 *e = &lbl_8028A378[5];
    s32 i = 5;
    s32 n = lbl_80211B80[7] == 0 ? 8 : 9;

    for (; i <= n; i++, e++) {
        if (e->unk4 != NULL) {
            fn_800A11AC(e);
            e->unk4 = NULL;
        }
    }
    for (i = 0; i <= 6; i++, b++) {
        b->unk4 = NULL;
    }
    fn_80006074(lbl_802F27D4[0]);
    if (lbl_802F27D4[1] != NULL) {
        fn_80006074(lbl_802F27D4[1]);
    }
    fn_80006074(lbl_802F27D0);
    fn_80006074(lbl_802F27CC);
}

/* NONMATCHING: 95.1%, scheduling: orig interleaves lfs/stfs of the -500/pi2/-pi2/0.6458/0.25 constants into o (f0/f1), C hoists all loads (f0..f4); "game/card/ec%03d.gtx" ref is a dtk symbol-size artifact */

/* volatile: the original reads these one store ahead (ld after the previous store) */
extern volatile const f32 lbl_802F3FFC;
extern volatile const f32 lbl_802F4000;
extern volatile const f32 lbl_802F4004;
extern volatile const f32 lbl_802F4008;
extern volatile const f32 lbl_802F400C;

void fn_80055E0C(u32 kind, Box_80055258 *out)
{
  Obj_80055E0C *o = (Obj_80055E0C *) (lbl_80211C18 + 0x2C6D0);
  f32 x;
  f32 y;
  f32 px;
  f32 py;
  char buf[0x14];
  f32 c;
  f32 d;
  Box_80055258 b;
  u16 id;
  u16 k;
  switch (kind)
  {
    case 0:

    case 1:

    case 5:

    case 6:

    case 7:

    case 16:
      x = lbl_802F3FD8;
      y = lbl_802F3FDC;
      px = lbl_802F3FE0;
      py = lbl_802F3FE4;
      break;

    case 2:

    case 4:

    case 11:

    case 12:

    case 14:

    case 15:
      x = lbl_802F3FE8;
      y = lbl_802F3FDC;
      px = lbl_802F3FEC;
      py = lbl_802F3FE4;
      break;

    case 8:

    case 9:

    case 10:
      y = lbl_802F3FF0;
      x = lbl_802F3FD8;
      py = y;
      px = lbl_802F3FE0;
      break;

    case 3:

    case 13:
      y = lbl_802F3FF0;
      x = lbl_802F3FE8;
      py = y;
      px = lbl_802F3FEC;
      break;

  }

  b = lbl_8015CF58;
  b.x0 = x;
  b.y0 = y;
  b.x1 = lbl_802F3FF4 + x;
  b.y1 = lbl_802F3FF8 + y;
  *out = b;
  if (lbl_8023EC78[835].unk0 != 0)
  {
    volatile Obj_80055E0C *v = o;
    fn_80058C0C(o, &lbl_8023EC78[835]);
    v->x = px;
    c = lbl_802F3FFC;
    v->y = py;
    d = lbl_802F4000;
    v->z = c;
    c = lbl_802F4004;
    v->u18 = d;
    d = lbl_802F4008;
    v->u1C = c;
    c = lbl_802F400C;
    v->u20 = d;
    v->u24 = (v->u28 = (v->u2C = c));
    v->u91 = 0;
    again:
    id = rand() % 232;

    if (id == 0)
    {
      goto again;
    }
    k = id;
    if (k == 0x13)
    {
      goto again;
    }
    if (k == 0x38)
    {
      goto again;
    }
    if (k == 0x50)
    {
      goto again;
    }
    if (k == 0x5B)
    {
      goto again;
    }
    if (k == 0x73)
    {
      goto again;
    }
    if (k == 0x76)
    {
      goto again;
    }
    if (k == 0x7B)
    {
      goto again;
    }
    if (k == 0x84)
    {
      goto again;
    }
    if (k == 0x8F)
    {
      goto again;
    }
    if (k == 0x94)
    {
      goto again;
    }
    if (k == 0x95)
    {
      goto again;
    }
    if (k == 0xB3)
    {
      goto again;
    }
    if (k == 0xB7)
    {
      goto again;
    }
    if (k == 0xB8)
    {
      goto again;
    }
    if (k == 0xBA)
    {
      goto again;
    }
    if (k == 0xBB)
    {
      goto again;
    }
    if (k == 0xC0)
    {
      goto again;
    }
    if (k == 0xC2)
    {
      goto again;
    }
    if (k == 0xC9)
    {
      goto again;
    }
    if (k == 0xCB)
    {
      goto again;
    }
    if (k == 0xD0)
    {
      goto again;
    }
    if (k == 0xDC)
    {
      goto again;
    }
    fn_800A17C4(o, k + 5000);
    sprintf(buf, "game/card/ec%03d.gtx", k);
    fn_80017D70(buf, lbl_8020C098 + 0xE58);
    fn_8004BCEC(lbl_8020C098 + 0xE4C);
    lbl_802F27C8 = id;
  }
}



static inline s32 DriveStatus_80055258(void) {
    s32 status;

    status = DVDGetDriveStatus();
    switch (status) {
    case 5:
        lbl_802F27C0 = 5;
        break;
    case 4:
        lbl_802F27C0 = 4;
        break;
    case 6:
        lbl_802F27C0 = 6;
        break;
    case 11:
        lbl_802F27C0 = 11;
        break;
    case -1:
        lbl_802F27C0 = -1;
        break;
    case 0:
        lbl_802F27C0 = 0;
        break;
    }
    return lbl_802F27C0 != 0;
}

void fn_80055898(void) {
    s32 r;
    char buf[0x80];
    f32 mtx[3][4];
    Box_80055258 box;

    r = rand() % 17;
    sprintf(buf, "load/%03d.gtx", r);
    fn_80080BC8(buf, 5);
    fn_80017AD0("load/loading.ml2", 0x343);
    fn_80055E0C(r, &box);
    if (lbl_802F27C4 == 0) {
        fn_8009A000();
        lbl_802F27C4 = 1;
    }
    lbl_8020E378.n = 0;
    if (lbl_80211B80[2] == 0x29 || lbl_80211B80[2] == 0x2A) {
        fn_80047928(5, lbl_802F27DC, 9, NULL);
    }
    if (lbl_80211B80[7] != 0) {
        fn_80047928(1, lbl_8020E6C0[lbl_80211B80[0x12]], 0, NULL);
        lbl_802F28F8[0] = lbl_80211B80[0x12];
        fn_80047928(1, lbl_8020E6C0[lbl_80211B80[0x13]], 1, NULL);
        lbl_802F28F8[1] = lbl_80211B80[0x13];
    } else if (lbl_80211B80[0x17] != 0) {
        fn_80047928(1, lbl_8020E6C0[lbl_80211B80[0x12]], 0, NULL);
        lbl_802F28F8[0] = lbl_80211B80[0x12];
        lbl_802F27D4[1] = NULL;
        lbl_802F28F8[1] = 0;
    } else {
        lbl_80211B80[0x12] = 0;
        fn_80047928(1, lbl_8020E6C0[lbl_80211B80[0x12]], 0, NULL);
        lbl_802F28F8[0] = lbl_80211B80[0x12];
        lbl_802F27D4[1] = NULL;
        lbl_802F28F8[1] = 0;
    }
    fn_80047928(2, lbl_802F27E0[0], 0, NULL);
    fn_80047928(3, lbl_8020E410[lbl_80211B80[2]], 0, fn_80055258);
    fn_80080960((Color_80055258){0, 0, 0, 0}, 0, lbl_802F3FC4);
    lbl_80211B80[0] = 0x10;
    while (lbl_80211B80[0] == 0x10) {
        fn_80005BA4();
        fn_8007FF00();
        fn_80080D94(5, lbl_802F3FC8, lbl_802F3FCC);
        fn_80023448();
        fn_8001778C(mtx, 0, 0);
        fn_80016D78(&box, 0x96);
        if (DriveStatus_80055258() && DVDGetDriveStatus() == 1) {
            lbl_802F27C0 = 0;
        }
        fn_8008031C();
        fn_8005694C();
        fn_8007FE34();
        fn_800466D8();
        if (fn_800466D0() == 0 && fn_8008077C() == 0) {
            fn_8008099C((Color_80055258){0, 0, 0, 0}, 0xE, lbl_802F3FC4);
            lbl_80211C18[0x2C777] = 1;
        }
        fn_80057698();
    }
    fn_80058C0C(lbl_80211C18 + 0x1A900, &lbl_8023EC78[300]);
    if (lbl_80211B80[7] != 0) {
        fn_80058C0C(lbl_80211C18 + 0x1AA10, &lbl_8023EC78[301]);
    }
    fn_80009794();
    fn_80056F0C();
    fn_80080B80(5);
    if (lbl_80211C18[0x2C760] != 0) {
        fn_80058B7C(lbl_80211C18 + 0x2C6D0);
    }
    if (lbl_8023EC78[835].unk0 != 0) {
        fn_80058EDC(0x343);
    }
}

static inline s32 Has_80055258(IdSet_80055258 *s, u16 id) {
    u16 *p = s->ids;
    s32 i = s->n;

    while (i-- != 0) {
        if (*p++ == id) {
            return 1;
        }
    }
    return 0;
}

s32 fn_800557F8(u16 id) {
    IdSet_80055258 *s = &lbl_8020E378;
    u16 *q = &s->ids[s->n];
    s32 j = s->n;

    if (Has_80055258(s, id)) {
        return 0;
    }
    while (j-- != 0) {
        if (q[-1] < id) {
            break;
        }
        *q = q[-1];
        q--;
    }
    *q = id;
    lbl_8020E378.n++;
    return 1;
}

/* NONMATCHING: 99.9%, regalloc: third inlined fn_800557F8 copy (8-slot loop) loads ids count into r3 (orig) vs r0; everything else matches */

void fn_80055258(void)
{
  u8 *e;
  u8 *g = lbl_802F2700[0];
  u16 i;
  u16 k;
  u16 m;
  u16 *q;
  u16 *p;
  u16 cnt;
  e = (u8 *) fn_8006B728(0, 0, 0);
  for (i = 0; i < 30; i++, e += 0x10)
  {
    if (fn_80068E84(((Card10_80055258 *) e)->id))
    {
      fn_800557F8(((Card10_80055258 *) e)->id);
    }
  }

  if (lbl_80211B80[7] != 0)
  {
    e = (u8 *) fn_8006B728(1, 0, 0);
    for (i = 0; i < 30; i++, e += 0x10)
    {
      if (fn_80068E84(((Card10_80055258 *) e)->id))
      {
        fn_800557F8(((Card10_80055258 *) e)->id);
      }
    }

  }
  for (i = 0; i < 8; i++)
  {
    e = g + (i * 2);
    if (fn_80068EBC(*((u16 *) (e + 0x28))))
    {
      CardDef_80055258 *c;
      fn_800557F8((unsigned int) (*((u16 *) (e + 0x28))));
      c = fn_80068EF4(*((u16 *) (e + 0x28)));
      if (c->unkDC == 8)
      {
        for (e = 0; ((u16) ((u32) e)) < lbl_801A3FB0.cnt; e++)
        {
          Deck_80055258 *d;
          u16 *q2;
          d = lbl_801A3FB0.tbl[(u16) ((u32) e)];
          if (d->unk8 == c->unkC0)
          {
            q2 = &d->ids;
            for (m = 0; m < d->unkA; m++, q2 += 0x18)
            {
              fn_800557F8(*q2);
            }

          }
        }

      }
    }
  }

  for (i = 0; i < lbl_8020E378.n; i++)
  {
    if (lbl_802F27C8 != lbl_8020E378.ids[i])
    {
      fn_80047928(6, lbl_802100E0[lbl_8020E378.ids[i]], i, 0);
    }
  }

  {
    Tbl11_80055258 t = *((Tbl11_80055258 *) lbl_8015CF6C);
    u16 c2;
    c2 = 0x3B;
    for (i = 0; i < 11; i++)
    {
      if (lbl_80211B80[2] == t.b[i])
      {
        fn_80047928(6, lbl_802100E0[0x121 + i], c2, 0);
        c2--;
      }
    }

  }
  p = fn_800C9BD4(lbl_80211B80[2]);
  if (p != 0)
  {
    cnt = lbl_8020E378.n;
    for (i = 0; i < 6; i++, p++)
    {
      if ((i == 0) || (p[0] != p[-1]))
      {
        u16 id = p[0];
        if ((!Has_80055258(&lbl_8020E378, id)) && (id != lbl_802F27C8))
        {
          fn_80047928(6, lbl_802100E0[id], cnt, 0);
          cnt++;
        }
      }
    }

  }
  fn_80099DC8();
}

const f32 lbl_802F3FC4 = 0.3f;
const f32 lbl_802F3FC8 = 320.0f;
const f32 lbl_802F3FCC = 240.0f;
const f32 lbl_802F3FD0 = 222.0f;
const f32 lbl_802F3FD4 = 258.0f;
const f32 lbl_802F3FD8 = 50.0f;
const f32 lbl_802F3FDC = 360.0f;
const f32 lbl_802F3FE0 = -200.0f;
const f32 lbl_802F3FE4 = -120.0f;
const f32 lbl_802F3FE8 = 250.0f;
const f32 lbl_802F3FEC = 200.0f;
const f32 lbl_802F3FF0 = 120.0f;
const f32 lbl_802F3FF4 = 350.0f;
const f32 lbl_802F3FF8 = 64.0f;
volatile const f32 lbl_802F3FFC = -500.0f;
volatile const f32 lbl_802F4000 = 1.5707964f;
volatile const f32 lbl_802F4004 = -1.5707964f;
volatile const f32 lbl_802F4008 = 0.64577186f;
volatile const f32 lbl_802F400C = 0.25f;
