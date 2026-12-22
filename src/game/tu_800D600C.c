#include "types.h"

typedef struct {
    s32 chan;
    s32 fileNo;
    s32 offset;
    s32 length;
    u16 iBlock;
    u16 pad;
} CARDFileInfo_800D600C;

typedef struct {
    char fileName[32];
    u32 length;
    u32 time;
    u8 gameName[4];
    u8 company[2];
    u8 bannerFormat;
    u8 pad2F;
    u32 iconAddr;
    u16 iconFormat;
    u16 iconSpeed;
    u32 commentAddr;
    u32 offsetBanner;
    u32 offsetBannerTlut;
    u32 offsetIcon[8];
    u32 offsetIconTlut;
    u32 offsetData;
} S6C_800D600C;

typedef struct {
    u8 stat[0x6C];
    u8 *unk1A8;
    u8 *unk1AC;
    u8 *unk1B0;
    u8 *unk1B4;
    u8 *unk1B8;
    u32 unk1BC;
    u32 unk1C0;
    u32 unk1C4;
} S8C_800D600C;

typedef struct {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    u16 unk2C;
    u8 pad2E[0x30 - 0x2E];
    CARDFileInfo_800D600C unk30;
    s32 unk44;
    s32 unk48;
    s32 (*unk4C)();
    s32 unk50;
    u16 unk54;
    u8 pad56[0x58 - 0x56];
    u32 unk58;
    u32 unk5C;
    u32 unk60;
    s32 unk64;
    char unk68[0x40];
    u32 unkA8;
    s32 unkAC;
    s32 unkB0;
    u32 unkB4;
    u32 unkB8;
    u32 unkBC;
    s32 unkC0;
    s32 unkC4;
    s32 unkC8;
    S6C_800D600C unkCC;
    void *unk138;
    S8C_800D600C unk13C;
    s32 unk1C8;
    char unk1CC[4];
    char unk1D0[4];
    s32 unk1D4;
    s32 unk1D8;
    u8 pad1DC[0x4];
    u64 unk1E0;
} UnkStruct802C2FE0;

u32 lbl_802F2A9C;
s32 lbl_802F2A98 __attribute__((aligned(8)));
extern s32 CARDOpen(s32, char *, CARDFileInfo_800D600C *);
extern s32 CARDClose(CARDFileInfo_800D600C *);
extern char *strncpy(char *, const char *, u32);
extern u32 strlen(const char *);

typedef struct {
    UnkStruct802C2FE0 chan[2];
    u8 pad3D0[0x10];
} McMgr_802C2FE0;

McMgr_802C2FE0 lbl_802C2FE0;
extern void* memcpy(void*, const void*, u32);
extern s32 CARDProbeEx(s32 chan, s32* memSize, s32* sectorSize);


typedef struct {
    u8 pad[0x5a];
    u8 unk5A;
    u8 pad2[0x25];
} Struct802659F4;

extern Struct802659F4 *fn_8006F8F0();


typedef struct {
    f32 x, y, z;
} Vec_800D600C;

typedef struct {
    u8 pad0[0x4C];
    char *unk4C;
    u8 pad50[0x8];
    u16 unk58;
    u8 pad5A[0x2];
} Item5C_800D600C;

typedef struct {
    u8 pad0[0x3];
    u8 a0;
    u8 pad4[0x3];
    u8 a1;
    u8 pad8[0x3];
    u8 a2;
    u8 padC[0x3];
    u8 a3;
    u8 pad10[0x1C];
} Q2C_800D600C;

typedef struct {
    s32 unk0;
    u16 unk4;
    u8 pad6[0x2];
    s32 unk8[3];
    s32 unk14;
    s32 unk18;
    Item5C_800D600C it[7];
    Q2C_800D600C q[7];
    char str[0x1C];
} G_800D600C;

typedef struct {
    Vec_800D600C pos;
    f32 unkC;
    f32 unk10;
    s16 unk14;
    u8 pad16[2];
} Marker_800D600C;

typedef struct {
    u8 pad0[0xC];
    f32 unkC;
    f32 unk10;
    u8 pad14[0x98 - 0x14];
} Node_800D600C;

typedef struct {
    Node_800D600C n[8];
} Nodes_800D600C;

G_800D600C lbl_802C2BF0;
typedef struct {
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u16 unk2;
    /* 0x04 */ s32 unk4;
} Struct800D619C; /* size 0x8 */

s32 lbl_802F2A90;
Struct800D619C lbl_802C2BB0[8];
const char lbl_802F5320[4] = "\x81\x87";
const char lbl_802F5324[] = "%d";

extern void fn_800EFC70(void);
extern s32 fn_800EFC58(void);
extern u8 fn_800EFC28(void);
extern u8 fn_800EFC38(void);
extern char *strcpy(char *, const char *);
extern int sprintf(char *, const char *, ...);
extern void *memset(void *, int, u32);
extern void fn_800CCF10(s32, void *, u16, void *);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, s32, s32);

/* unreferenced, stripped at link: sets the .bss first-use order */
extern u16 lbl_802C33C0[256];

void fn_800D600C_bss(void) {
    lbl_802C2BB0[0].unk0 = 0;
    lbl_802C2BF0.unk0 = 0;
    lbl_802C2FE0.chan[0].unk00 = 0;
    lbl_802C33C0[0] = 0;
}

void fn_800D600C(void) {
    G_800D600C *g = &lbl_802C2BF0;
    s32 n;

    fn_800EFC70();
    n = fn_800EFC58();
    if (n <= 0) {
        strcpy(lbl_802C2BF0.str, lbl_802F5320);
    } else {
        sprintf(lbl_802C2BF0.str, lbl_802F5324, n);
    }
    g->it[2].unk4C = lbl_802C2BF0.str;
    if (fn_800EFC28()) {
        g->q[3].a0 = 0xFF;
        g->q[3].a1 = 0xFF;
        g->q[3].a2 = 0xFF;
        g->q[3].a3 = 0xFF;
        g->it[4].unk58 |= 1;
    } else {
        g->q[3].a0 = 0x80;
        g->q[3].a1 = 0x80;
        g->q[3].a2 = 0x80;
        g->q[3].a3 = 0x80;
        g->it[4].unk58 &= ~1;
    }
    if (fn_800EFC38()) {
        g->q[5].a0 = 0xFF;
        g->q[5].a1 = 0xFF;
        g->q[5].a2 = 0xFF;
        g->q[5].a3 = 0xFF;
        g->it[6].unk58 |= 1;
    } else {
        g->q[5].a0 = 0x80;
        g->q[5].a1 = 0x80;
        g->q[5].a2 = 0x80;
        g->q[5].a3 = 0x80;
        g->it[6].unk58 &= ~1;
    }
}

void fn_800D612C(u16 arg0, u16 arg1, s32 arg2) {
    if (arg0 == 0 && arg2 == 0 && arg1 == 2) {
        lbl_802C2BF0.unk4 = 0xFFFF;
        lbl_802C2BF0.unk18 = 0;
    }
}

void fn_800D6168(u16 arg0, u16 arg1, s32 arg2) {
    if (arg0 == 0 && arg2 == 0 && arg1 == 1) {
        lbl_802C2BF0.unk4 = 0;
        lbl_802C2BF0.unk18 = 0;
    }
}


void fn_800D619C(s16 arg0, s16 arg1, s32 arg2) {
    s32 index;
    Struct800D619C *entry;

    index = lbl_802F2A90;
    if (index < 8) {
        lbl_802F2A90 = index + 1;
        entry = &lbl_802C2BB0[index];
        *(s16 *)&entry->unk0 = arg0;
        *(s16 *)&entry->unk2 = arg1;
        entry->unk4 = arg2;
    }
}

s32 fn_800D61D0(Marker_800D600C *mk, s32 n) {
    G_800D600C *g = &lbl_802C2BF0;
    s32 a = g->unk0;
    Nodes_800D600C *nd;
    Item5C_800D600C *it = g->it;
    Vec_800D600C v;

    nd = (Nodes_800D600C *)(a + ((s32 *)a)[5]);

    if (g->unk4 != 0) {
        return 0;
    }
    if (n <= 0) {
        return 0;
    }
    fn_800CCF10(a, it, 1, &v);
    mk[0].pos = v;
    mk[0].unkC = nd->n[1].unkC;
    mk[0].unk10 = nd->n[1].unk10;
    mk[0].unk14 = 0x85;
    if (n <= 1) {
        return 1;
    }
    fn_800CCF10(a, it, 3, &v);
    mk[1].pos = v;
    mk[1].unkC = nd->n[3].unkC;
    mk[1].unk10 = nd->n[3].unk10;
    if (fn_800EFC28()) {
        mk[1].unk14 = 0x87;
    } else {
        mk[1].unk14 = 0x88;
    }
    if (n <= 2) {
        return 2;
    }
    fn_800CCF10(a, it, 5, &v);
    mk[2].pos = v;
    mk[2].unkC = nd->n[5].unkC;
    mk[2].unk10 = nd->n[5].unk10;
    if (fn_800EFC38()) {
        mk[2].unk14 = 0x86;
    } else {
        mk[2].unk14 = 0x89;
    }
    return 3;
}

void fn_800D6354(void) {
    lbl_802C2BF0.unk4 = 0xFFFF;
}

void fn_800D636C(void) {
    G_800D600C *g = &lbl_802C2BF0;

    if (g->unk4 != 0xFFFF) {
        s32 i;
        Q2C_800D600C *q;
        s32 a;
        Item5C_800D600C *it;

        a = g->unk0;
        it = g->it;
        g->unk4 = 2;
        q = g->q;
        g->unk18 = 0;
        fn_800AFA54(a, it, 2, 1);
        for (i = 0; i < 7; i++, q++) {
            fn_800AF9F4(a, q, 2, 0);
        }
    }
}

void fn_800D640C(Vec_800D600C *arg0) {
    G_800D600C *g = &lbl_802C2BF0;
    Vec_800D600C *it = (Vec_800D600C *)g->it;

    g->unk4 = 1;
    *(Vec_800D600C *)g->unk8 = *arg0;
    g->unk14 = 0;
    g->unk18 = 0;
    fn_800B3B90(g->unk0, it, g->q, 0, 0);
    {
        s32 a;

        *it = *arg0;
        a = lbl_802C2BF0.unk0;
        g->unk4 = 1;
        g->unk18 = 0;
        fn_800AFA54(a, it, 0, 1);
    }
    memset(lbl_802C2BB0, 0, 0x40);
    lbl_802F2A90 = 0;
    fn_800D600C();
}

extern void fn_800AF5A0(s32, void *, void *, s32, s32, s32);
extern void fn_800B3A08(void);
extern void fn_800B39A0(s32, void *, void *, void *, void *);

typedef void (*Handler_800D600C)(u16, u16, s32);

static inline void Clear_800D600C(void) {
    memset(lbl_802C2BB0, 0, 0x40);
    lbl_802F2A90 = 0;
}

static inline void Dispatch_800D600C(G_800D600C *g, Handler_800D600C fp) {
    s32 i;

    switch (g->unk4) {
    case 1:
        fp = fn_800D6168;
        break;
    case 2:
        fp = fn_800D612C;
        break;
    default:
        Clear_800D600C();
        return;
    }
    for (i = 0; i < lbl_802F2A90; i++) {
        Struct800D619C *e = &lbl_802C2BB0[i];

        fp(e->unk0, e->unk2, e->unk4);
        if (g->unk4 == 0xFFFF) {
            Clear_800D600C();
            return;
        }
    }
    lbl_802F2A90 = 0;
    fp(0xFFFF, 0xFFFF, 0);
    if (g->unk4 == 0xFFFF) {
        Clear_800D600C();
    }
}

s32 fn_800D64F8(void) {
    G_800D600C *g = &lbl_802C2BF0;
    u8 *q;
    u8 *it;

    if (g->unk4 == 0xFFFF) {
        return 1;
    }
    q = (u8 *)g + 0x2A0;
    it = (u8 *)g + 0x1C;
    fn_800AF5A0(g->unk0, it, q, 0, 0, (s32)fn_800D619C);
    fn_800B3A08();
    fn_800B39A0(lbl_802C2BF0.unk0, it, q, 0, 0);
    if (g->unk4 != 0xFFFF) {
        Dispatch_800D600C(g, 0);
    }
    (&lbl_802C2BF0)->unk14++;
    (&lbl_802C2BF0)->unk18++;
    return 0;
}

void fn_800D66CC(s32 arg0) {
    lbl_802C2BF0.unk0 = arg0;
    lbl_802C2BF0.unk4 = 0xFFFF;
}

s32 fn_800D66E4(s32 arg0, s32 arg1) {
    s32 temp;

    if (arg0 != 0 && arg0 != 1) {
        return -0xA2;
    }

    temp = arg0 * 0x1E8;
    memcpy((void *)arg1, (u8 *)&lbl_802C2FE0 + temp + 0x1E0, 8);
    return 0;
}

s32 fn_800D673C(s32 arg0) {
    if (arg0 != 0 && arg0 != 1) {
        return -0xA2;
    }

    return lbl_802C2FE0.chan[arg0].unk2C;
}

s32 fn_800D676C(s32 arg0) {
    if (arg0 != 0 && arg0 != 1) {
        return -0xA2;
    }

    return lbl_802C2FE0.chan[arg0].unk28;
}

s32 fn_800D679C(s32 arg0) {
    if (arg0 != 0 && arg0 != 1) {
        return -0xA2;
    }

    return lbl_802C2FE0.chan[arg0].unk24;
}

extern s32 CARDGetXferredBytes(s32);

s32 fn_800D67CC(s32 chan, s32 *xferred, s32 *total) {
    if (chan != 0 && chan != 1) {
        return -0xA2;
    }
    if (total != NULL) {
        *total = lbl_802C2FE0.chan[chan].unk20;
    }
    if (xferred != NULL) {
        if (lbl_802C2FE0.chan[chan].unk20 != 0) {
            *xferred = CARDGetXferredBytes(chan) - lbl_802C2FE0.chan[chan].unk1C;
        } else {
            *xferred = 0;
        }
    }
    return 0;
}

s32 fn_800D6884(s32 arg0, s32 *arg1, s32 *arg2) {
    if (arg0 != 0 && arg0 != 1) {
        return -0xA2;
    }

    lbl_802C2FE0.chan[arg0].unk0C = CARDProbeEx(arg0, &lbl_802C2FE0.chan[arg0].unk14, &lbl_802C2FE0.chan[arg0].unk18);
    if (arg1 != NULL) {
        *arg1 = lbl_802C2FE0.chan[arg0].unk14;
    }
    if (arg2 != NULL) {
        *arg2 = lbl_802C2FE0.chan[arg0].unk18;
    }
    return lbl_802C2FE0.chan[arg0].unk0C;
}

static inline s32 Poll_800D600C(s32 chan, UnkStruct802C2FE0 *s) {
    if (lbl_802C2FE0.chan[chan].unk4C == NULL) {
        return 0;
    }
    lbl_802C2FE0.chan[chan].unk0C = lbl_802C2FE0.chan[chan].unk4C(s);
    if (lbl_802C2FE0.chan[chan].unk0C != 0 && lbl_802C2FE0.chan[chan].unk0C != -1) {
        lbl_802C2FE0.chan[chan].unk4C = NULL;
        lbl_802C2FE0.chan[chan].unk04 = 0;
    }
    if (lbl_802C2FE0.chan[chan].unk4C == NULL) {
        lbl_802C2FE0.chan[chan].unk1D4 = 0;
        lbl_802C2FE0.chan[chan].unk1D8 = 0;
    }
    return lbl_802C2FE0.chan[chan].unk0C;
}

s32 fn_800D6938(s32 chan) {
    if (chan != 0 && chan != 1) {
        return -0xA2;
    }
    return Poll_800D600C(chan, &lbl_802C2FE0.chan[chan]);
}

typedef struct {
    u32 unk0;
    u32 unk4;
} Pair_800D600C;

Pair_800D600C lbl_802F2580 = {0, 0};
Pair_800D600C lbl_802F2588 = {0, 0};
u16 lbl_802C33C0[256];
extern s32 fn_800D79C8();

s32 fn_800D6A08(s32 chan, s32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if (chan != 0 && chan != 1) {
        return -0xA2;
    }
    if (arg2 == 0) {
        return -0xA2;
    }
    if (arg3 == 0) {
        return -0xA2;
    }
    if (arg1 == -1) {
        return -0xA2;
    }
    if (lbl_802C2FE0.chan[chan].unk4C != NULL) {
        return -1;
    }
    if (lbl_802C2FE0.chan[chan ^ 1].unk4C != NULL && lbl_802F2588.unk4 == 0) {
        return -1;
    }
    lbl_802C2FE0.chan[chan].unk4C = fn_800D79C8;
    lbl_802C2FE0.chan[chan].unk58 = arg2;
    lbl_802C2FE0.chan[chan].unk64 = arg3;
    lbl_802C2FE0.chan[chan].unkB0 = 1;
    lbl_802C2FE0.chan[chan].unk1C8 = arg4;
    lbl_802C2FE0.chan[chan].unk138 = (void *)arg5;
    lbl_802C2FE0.chan[chan].unk20 = 0;
    lbl_802C2FE0.chan[chan].unkAC = arg1;
    lbl_802C2FE0.chan[chan].unk68[0] = 0;
    lbl_802C2FE0.chan[chan].unk0C = 0;
    return lbl_802C2FE0.chan[chan].unk0C;
}

extern s32 fn_800D8838();
extern s32 fn_800D77D0();
extern s32 fn_800D762C();

s32 fn_800D6AEC(s32 chan, char *name, u32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if (chan != 0 && chan != 1) {
        return -0xA2;
    }
    if (arg2 == 0) {
        return -0xA2;
    }
    if (arg3 == 0) {
        return -0xA2;
    }
    if (name == NULL) {
        return -0xA2;
    }
    if (lbl_802C2FE0.chan[chan].unk4C != NULL) {
        return -1;
    }
    if (lbl_802C2FE0.chan[chan ^ 1].unk4C != NULL && lbl_802F2588.unk4 == 0) {
        return -1;
    }
    lbl_802C2FE0.chan[chan].unk4C = fn_800D79C8;
    lbl_802C2FE0.chan[chan].unk58 = arg2;
    lbl_802C2FE0.chan[chan].unk64 = arg3;
    lbl_802C2FE0.chan[chan].unkB0 = 1;
    lbl_802C2FE0.chan[chan].unk1C8 = arg4;
    lbl_802C2FE0.chan[chan].unk138 = (void *)arg5;
    lbl_802C2FE0.chan[chan].unk20 = 0;
    lbl_802C2FE0.chan[chan].unkAC = -1;
    strcpy(lbl_802C2FE0.chan[chan].unk68, name);
    lbl_802C2FE0.chan[chan].unk0C = 0;
    return lbl_802C2FE0.chan[chan].unk0C;
}

s32 fn_800D6C08(s32 chan, char *name, S8C_800D600C *arg2, S6C_800D600C *arg3) {
    if (chan != 0 && chan != 1) {
        return -0xA2;
    }
    if (arg2 == NULL) {
        return -0xA2;
    }
    if (arg3 == NULL) {
        return -0xA2;
    }
    if (name == NULL) {
        return -0xA2;
    }
    if (lbl_802C2FE0.chan[chan].unk4C != NULL) {
        return -1;
    }
    if (lbl_802C2FE0.chan[chan ^ 1].unk4C != NULL && lbl_802F2588.unk4 == 0) {
        return -1;
    }
    lbl_802C2FE0.chan[chan].unk4C = fn_800D8838;
    lbl_802C2FE0.chan[chan].unk13C = *arg2;
    lbl_802C2FE0.chan[chan].unkCC = *arg3;
    lbl_802C2FE0.chan[chan].unk20 = 0;
    strcpy(lbl_802C2FE0.chan[chan].unk68, name);
    lbl_802C2FE0.chan[chan].unk0C = 0;
    return lbl_802C2FE0.chan[chan].unk0C;
}

s32 fn_800D6D74(s32 chan, char *name) {
    if (chan != 0 && chan != 1) {
        return -0xA2;
    }
    if (name == NULL) {
        return -0xA2;
    }
    if (lbl_802C2FE0.chan[chan].unk4C != NULL) {
        return -1;
    }
    if (lbl_802C2FE0.chan[chan ^ 1].unk4C != NULL && lbl_802F2588.unk4 == 0) {
        return -1;
    }
    lbl_802C2FE0.chan[chan].unk4C = fn_800D77D0;
    lbl_802C2FE0.chan[chan].unk20 = 0;
    strcpy(lbl_802C2FE0.chan[chan].unk68, name);
    lbl_802C2FE0.chan[chan].unk0C = 0;
    return lbl_802C2FE0.chan[chan].unk0C;
}

s32 fn_800D6E50(s32 chan) {
    if (chan != 0 && chan != 1) {
        return -0xA2;
    }
    if (lbl_802C2FE0.chan[chan].unk4C != NULL) {
        return -1;
    }
    if (lbl_802C2FE0.chan[chan ^ 1].unk4C != NULL && lbl_802F2588.unk4 == 0) {
        return -1;
    }
    lbl_802C2FE0.chan[chan].unk4C = fn_800D762C;
    lbl_802C2FE0.chan[chan].unk20 = 0;
    lbl_802C2FE0.chan[chan].unk0C = 0;
    return lbl_802C2FE0.chan[chan].unk0C;
}

extern s32 fn_800D738C();
extern s32 fn_800D995C();
extern s32 fn_800D9728();


static inline UnkStruct802C2FE0 *Run_800D6EE4(UnkStruct802C2FE0 *s, char *name, u32 arg2, s32 arg3, s32 arg4, char *code, char *maker) {
    s->unk58 = arg2;
    s->unk64 = arg3;
    s->unkB0 = arg4;
    strcpy(s->unk68, name);
    strcpy(s->unk1CC, code);
    strcpy(s->unk1D0, maker);
    return s;
}

s32 fn_800D6EE4(s32 chan, char *name, u32 arg2, s32 arg3, s32 arg4, char *code, char *maker) {
    UnkStruct802C2FE0 *s;
    s32 r;

    if (chan != 0 && chan != 1) {
        return -0xA2;
    }
    if (name == NULL) {
        return -0xA2;
    }
    if (arg2 == 0) {
        return -0xA2;
    }
    if (arg3 == 0) {
        return -0xA2;
    }
    if (lbl_802C2FE0.chan[chan].unk4C != NULL) {
        return -1;
    }
    if (lbl_802C2FE0.chan[chan ^ 1].unk4C != NULL && lbl_802F2588.unk4 == 0) {
        return -1;
    }
    lbl_802C2FE0.chan[chan].unk4C = fn_800D738C;
    s = Run_800D6EE4(&lbl_802C2FE0.chan[chan], name, arg2, arg3, arg4, code, maker);
    r = -1;
    while (r == -1) {
        r = Poll_800D600C(chan, s);
    }
    return r;
}

s32 fn_800D707C(s32 chan, char *name, u32 arg2) {
    if (chan != 0 && chan != 1) {
        return -0xA2;
    }
    if (name == NULL) {
        return -0xA2;
    }
    if (arg2 == 0) {
        return -0xA2;
    }
    if (lbl_802C2FE0.chan[chan].unk4C != NULL) {
        return -1;
    }
    if (lbl_802C2FE0.chan[chan ^ 1].unk4C != NULL && lbl_802F2588.unk4 == 0) {
        return -1;
    }
    lbl_802C2FE0.chan[chan].unk4C = fn_800D995C;
    lbl_802C2FE0.chan[chan].unk138 = (void *)arg2;
    strcpy(lbl_802C2FE0.chan[chan].unk68, name);
    lbl_802C2FE0.chan[chan].unk0C = 0;
    return lbl_802C2FE0.chan[chan].unk0C;
}

s32 fn_800D7164(s32 chan) {
    if (chan != 0 && chan != 1) {
        return -0xA2;
    }
    if (lbl_802C2FE0.chan[chan].unk4C != NULL) {
        return -1;
    }
    if (lbl_802C2FE0.chan[chan ^ 1].unk4C != NULL && lbl_802F2588.unk4 == 0) {
        return -1;
    }
    lbl_802C2FE0.chan[chan].unk4C = fn_800D9728;
    lbl_802C2FE0.chan[chan].unk0C = 0;
    return lbl_802C2FE0.chan[chan].unk0C;
}

extern void CARDInit(void);

/* NONMATCHING (99.6%) fn_800D71F4: regswap only, CRC loop counter k r7 / clrlwi temp r6 (orig r6/r7); a shared i breaks the first loop instead.
   Tried (cloud): loop body written out (u16 c local), the table loop as its own static inline, an s32 helper
   parameter copied to u16, u32/u16 k (worse), j init forms, k at function scope (3 decl positions), (u16)k arg,
   a dest pointer temp (worse). Plan: the orig clrlwi temp is allocated after k, so try the helper returning u32
   or taking u32 c with `c &= 0xFFFF` inside, or a do/while j loop. */
static inline u16 Crc_800D600C(u16 c) {
    s32 j;

    for (j = 0; j < 8; j++) {
        c = (c & 1) ? ((c >> 1) ^ 0x1102100) : (c >> 1);
    }
    return c;
}

static inline void CrcInit_800D600C(void) {
    s32 k;
    u16 c;
    s32 j;

    for (k = 0; k < 0x100; k++) {
        c = (u16)k;
        for (j = 0; j < 8; j++) {
            c = (c & 1) ? ((c >> 1) ^ 0x1102100) : (c >> 1);
        }
        lbl_802C33C0[k] = c;
    }
}

u32 fn_800D71F4(u32 buf, u32 size, s32 sectorSize) {
    s32 i;
    u32 rest;
    u32 end;

    CARDInit();
    if (size < 0xA000) {
        lbl_802C2FE0.chan[0].unk0C = -0xA4;
        return 0;
    }
    lbl_802F2588.unk0 = end = (buf + 0x1F) & ~0x1F;
    rest = size - (end - buf) - 0xA000;
    switch (sectorSize) {
    case 0x2000:
        if (rest < 0x2000) {
            lbl_802C2FE0.chan[0].unk0C = -0xA4;
            return 0;
        }
        break;
    default:
        lbl_802C2FE0.chan[0].unk0C = -0xA2;
        return 0;
    }
    lbl_802F2580.unk0 = (end + 0xA000 + 0x1F) & ~0x1F;
    end = (lbl_802F2580.unk0 + sectorSize + 0x1F) & ~0x1F;
    for (i = 0; i < 2; i++) {
        lbl_802C2FE0.chan[i].unk00 = i;
        lbl_802C2FE0.chan[i].unk4C = NULL;
        lbl_802C2FE0.chan[i].unk68[0] = 0;
        lbl_802C2FE0.chan[i].unk58 = 0;
        lbl_802C2FE0.chan[i].unk64 = 0;
        lbl_802C2FE0.chan[i].unk0C = 0;
        lbl_802C2FE0.chan[i].unk24 = 0;
        lbl_802C2FE0.chan[i].unk28 = 0;
        lbl_802C2FE0.chan[i].unk14 = 0;
        lbl_802C2FE0.chan[i].unk18 = 0;
        lbl_802C2FE0.chan[i].unk48 = sectorSize;
        lbl_802C2FE0.chan[i].unk1D8 = 0;
        lbl_802C2FE0.chan[i].unk1D4 = 0;
    }
    CrcInit_800D600C();
    return end;
}


typedef struct {
    char fileName[32];
    u32 length;
    u32 time;
    u8 gameName[4];
    u8 company[2];
    u8 pad2E[0x6C - 0x2E];
} CARDStat_800D600C;

extern s32 CARDCheckAsync(s32, s32 *);
extern s32 CARDGetResultCode(s32);
extern s32 CARDGetStatus(s32, s32, CARDStat_800D600C *);
extern s32 CARDUnmount(s32);
extern int memcmp(const void *, const void *, u32);
extern s32 fn_800D9BC8(UnkStruct802C2FE0 *);
extern s32 fn_800D9CF8(char *, char *);

s32 fn_800D738C(UnkStruct802C2FE0 *s) {
    CARDStat_800D600C st;
    s32 r = 0;
    s32 i;

    switch (s->unk04) {
    case 0:
        if (s->unkB0 == 0) {
            s->unkC0 = 0;
        }
        s->unkC4 = 0;
        s->unk04 = 0x200;
    case 0x200:
    case 0x400:
    case 0x401:
    case 0x402:
    case 0x403:
        if (s->unk04 == 0x200) {
            s->unk04 = 0x400;
        }
        r = fn_800D9BC8(s);
        if (r != 0 && r != -6) {
            break;
        }
        s->unk04 = 0x212;
    case 0x212:
    case 0x415:
        r = CARDCheckAsync(s->unk00, NULL);
        if (r != 0) {
            break;
        }
        s->unk04 = 0x416;
    case 0x416:
        r = CARDGetResultCode(s->unk00);
        if (r == -1) {
            break;
        }
        if (r != 0) {
            break;
        }
        s->unk04 = 1;
        break;
    case 1:
        for (i = s->unkC0; i < s->unkC0 + 2 && s->unkC4 < s->unk64 && i < 0x7F; i++) {
            if (CARDGetStatus(s->unk00, i, &st) == 0 && memcmp(st.gameName, s->unk1CC, 4) == 0 &&
                memcmp(st.company, s->unk1D0, 2) == 0 && fn_800D9CF8(s->unk68, st.fileName) == 0) {
                *(*(s32 **)&s->unk58)++ = i;
                s->unkC4++;
            }
        }
        s->unkC0 = i;
        r = -1;
        if (s->unkC4 == s->unk64) {
            s->unk04 = 0x201;
        }
        if (s->unkC0 >= 0x7F) {
            s->unk04 = 0x201;
        }
        break;
    }
    if (s->unk04 == 0x201 || s->unk04 == 0x404 || (r != 0 && r != -1)) {
        s->unk10 = r;
        s->unk04 = 0x404;
        r = CARDUnmount(s->unk00);
        if (r == -3) {
            r = 0;
        }
        if (r != -1) {
            s->unk04 = 0x216;
            if (s->unk10 != 0 && s->unk10 != -1) {
                r = s->unk10;
            }
        }
    }
    if (s->unk04 == 0x216) {
        s->unk04 = 0;
        s->unk4C = NULL;
    } else if (r == 0) {
        r = -1;
    }
    return r;
}

extern s32 CARDFormatAsync(s32, void *);
extern s32 CARDDeleteAsync(s32, char *, void *);

s32 fn_800D762C(UnkStruct802C2FE0 *s) {
    s32 r = 0;

    switch (s->unk04) {
    case 0:
        s->unk04 = 0x200;
    case 0x200:
    case 0x400:
    case 0x401:
    case 0x402:
    case 0x403:
        if (s->unk04 == 0x200) {
            s->unk04 = 0x400;
        }
        r = fn_800D9BC8(s);
        if (r != 0 && r != -6 && r != -0xD) {
            break;
        }
        s->unk1C = CARDGetXferredBytes(s->unk00);
        s->unk20 = 0xA000;
        s->unk04 = 0x208;
    case 0x208:
    case 0x40B:
        r = CARDFormatAsync(s->unk00, NULL);
        if (r != 0) {
            break;
        }
        s->unk04 = 0x40C;
    case 0x40C:
        r = CARDGetResultCode(s->unk00);
        if (r == -1) {
            break;
        }
        s->unk04 = 0x201;
        break;
    }
    if (s->unk04 == 0x201 || s->unk04 == 0x404 || (r != 0 && r != -1)) {
        s->unk10 = r;
        s->unk04 = 0x404;
        r = CARDUnmount(s->unk00);
        if (r == -3) {
            r = 0;
        }
        if (r != -1) {
            s->unk04 = 0x216;
            if (s->unk10 != 0 && s->unk10 != -1) {
                r = s->unk10;
            }
        }
    }
    if (s->unk04 == 0x216) {
        s->unk04 = 0;
        s->unk4C = NULL;
    } else if (r == 0) {
        r = -1;
    }
    return r;
}

s32 fn_800D77D0(UnkStruct802C2FE0 *s) {
    s32 r = 0;

    switch (s->unk04) {
    case 0:
        s->unk04 = 0x200;
    case 0x200:
    case 0x400:
    case 0x401:
    case 0x402:
    case 0x403:
        if (s->unk04 == 0x200) {
            s->unk04 = 0x400;
        }
        r = fn_800D9BC8(s);
        if (r != 0 && r != -6) {
            break;
        }
        s->unk04 = 0x212;
    case 0x212:
    case 0x415:
        r = CARDCheckAsync(s->unk00, NULL);
        if (r != 0) {
            break;
        }
        s->unk04 = 0x416;
    case 0x416:
        r = CARDGetResultCode(s->unk00);
        if (r == -1) {
            break;
        }
        if (r != 0) {
            break;
        }
        s->unk1C = CARDGetXferredBytes(s->unk00);
        s->unk20 = 0x4000;
        s->unk04 = 0x204;
    case 0x204:
    case 0x407:
        r = CARDDeleteAsync(s->unk00, s->unk68, NULL);
        if (r != 0) {
            break;
        }
        s->unk04 = 0x408;
    case 0x408:
        r = CARDGetResultCode(s->unk00);
        if (r == -1) {
            break;
        }
        s->unk04 = 0x201;
        break;
    }
    if (s->unk04 == 0x201 || s->unk04 == 0x404 || (r != 0 && r != -1)) {
        s->unk10 = r;
        s->unk04 = 0x404;
        r = CARDUnmount(s->unk00);
        if (r == -3) {
            r = 0;
        }
        if (r != -1) {
            s->unk04 = 0x216;
            if (s->unk10 != 0 && s->unk10 != -1) {
                r = s->unk10;
            }
        }
    }
    if (s->unk04 == 0x216) {
        s->unk04 = 0;
        s->unk4C = NULL;
    } else if (r == 0) {
        r = -1;
    }
    return r;
}

extern s32 CARDFastOpen(s32, s32, CARDFileInfo_800D600C *);
extern s32 CARDReadAsync(CARDFileInfo_800D600C *, void *, s32, s32, void *);

static inline u16 Crc16_800D600C(u8 *src, u16 crc, u32 len) {
    u32 j;

    for (j = 0; j < len; j++) {
        crc = (crc >> 8) ^ lbl_802C33C0[(u8)crc ^ src[j]];
    }
    return crc;
}

static inline s32 SkipE_800D79C8(u32 pos, u32 e, u32 start) {
    s32 d = start - pos;

    if (e > start) {
        if (pos >= start) {
            return 0;
        }
        return d;
    }
    return -1;
}

#define READ_800D79C8(buf, len, off)                                        \
    switch (s->unk08) {                                                     \
    case 0:                                                                 \
        s->unk08 = 0x411;                                                   \
    case 0x411:                                                             \
        r = CARDReadAsync(&s->unk30, (void *)(buf), len, off, NULL);        \
        if (r != 0) {                                                       \
            goto fail;                                                      \
        }                                                                   \
        s->unk08 = 0x412;                                                   \
    case 0x412:                                                             \
        r = CARDGetResultCode(s->unk00);                                    \
        if (r == -1) {                                                      \
            goto end;                                                       \
        }                                                                   \
        s->unk08 = 0;                                                       \
    }

#define READ_OK_800D79C8(buf, len, off)                                     \
    READ_800D79C8(buf, len, off)                                            \
    if (r != 0) {                                                           \
        goto end;                                                           \
    }

static inline u16 CrcB_800D600C(u16 c, u8 *b, u32 n) {
    u32 i;

    for (i = 0; i < n; i++) {
        c = (c >> 8) ^ lbl_802C33C0[(u8)c ^ b[i]];
    }
    return c;
}

#define CRC79(src, len)                                                     \
    {                                                                       \
        u32 j;                                                              \
        u16 c = s->unkBC;                                                   \
        u8 *p = (u8 *)(src);                                                \
        for (j = 0; j < (len); j++) {                                       \
            c = (c >> 8) ^ lbl_802C33C0[(u8)c ^ p[j]];                      \
        }                                                                   \
        s->unkBC = c;                                                       \
    }

/* NONMATCHING (99.5%): regalloc only. Case 7 / 0x20E: the Skip result k should take r0 and the CRC loop temps r3-r5 (ours k r5, temps r0); 0x20E tail-read branch: len r8 / d r0 (ours r5 / r6). Case 6 second+third CRC loops: CrcB fed from a `u32 c0 = s->unkBC` local (matches; u16 c0 adds an mr). CRC79 macro (textual len) is needed for the per-iteration m - k reload. */
s32 fn_800D79C8(UnkStruct802C2FE0 *s)
{
  u32 n;
  u32 tail;
  s32 r = 0;
  u32 head;
  u32 left;
  u32 avail;
  s32 k;
  switch (s->unk04)
  {
    case 0:
      s->unk04 = 0x200;
      s->unk08 = 0;
      s->unkBC = 0xFFFF;
      s->unk30.fileNo = -1;

    case 0x200:

    case 0x400:

    case 0x401:

    case 0x402:

    case 0x403:
      if (s->unk04 == 0x200)
    {
      s->unk04 = 0x400;
    }
      r = fn_800D9BC8(s);
      if ((r != 0) && (r != (-6)))
    {
      break;
    }
      s->unk04 = 0x212;

    case 0x212:

    case 0x415:
      r = CARDCheckAsync(s->unk00, 0);
      if (r != 0)
    {
      break;
    }
      s->unk04 = 0x416;

    case 0x416:
      r = CARDGetResultCode(s->unk00);
      if (r == (-1))
    {
      break;
    }
      if (r != 0)
    {
      break;
    }
      s->unk04 = 1;

    case 1:
      if (s->unkAC == (-1))
    {
      r = CARDOpen(s->unk00, s->unk68, &s->unk30);
    }
    else
    {
      r = CARDFastOpen(s->unk00, s->unkAC, &s->unk30);
    }
      if (r != 0)
    {
      break;
    }
      s->unk04 = 2;

    case 2:
      s->unk44 = s->unk30.fileNo;
      if (r != 0)
    {
      break;
    }
      s->unk04 = 3;

    case 3:
      r = CARDGetStatus(s->unk00, s->unk44, (CARDStat_800D600C *) (&s->unkCC));
      if (r != 0)
    {
      break;
    }
      if ((s->unkCC.offsetIcon[0] == 0xFFFFFFFF) || (s->unkCC.commentAddr == 0xFFFFFFFF))
    {
      r = -0xA0;
      s->unk04 = 0x418;
      break;
    }
      s->unk04 = 4;

    case 4:
    {
      u32 t;
      switch (s->unk08)
      {
        case 0:
          s->unk08 = 0x411;

        case 0x411:
          r = CARDReadAsync(&s->unk30, (void *) s->unk1D4, 0x200, s->unkCC.length - 0x200, 0);
          if (r != 0)
        {
          goto fail;
        }
          s->unk08 = 0x412;

        case 0x412:
          r = CARDGetResultCode(s->unk00);
          if (r == (-1))
        {
          goto end;
        }
          s->unk08 = 0;

      }

      if (r != 0)
      {
        goto end;
      }
      ;
      s->unk13C.unk1C4 = *((u32 *) (((u8 *) s->unk1D4) + 0x1FA));
      s->unk54 = *((u16 *) (((u8 *) s->unk1D4) + 0x1FE));
      t = s->unkCC.length - s->unkCC.offsetData;
      if (((t | s->unk13C.unk1C4) | (t - s->unk13C.unk1C4)) & 0x80000000)
      {
        r = -0xA0;
        s->unk04 = 0x418;
        break;
      }
      if (s->unk64 > s->unkCC.length)
      {
        s->unk64 = s->unkCC.length;
      }
      if (s->unkB0 == 0)
      {
        if (s->unk64 > (s->unkCC.offsetData + s->unk13C.unk1C4))
        {
          s->unk64 = s->unkCC.offsetData + s->unk13C.unk1C4;
        }
      }
      else
        if (s->unkB0 == 1)
      {
        if (s->unk64 > s->unk13C.unk1C4)
        {
          s->unk64 = s->unk13C.unk1C4;
        }
      }
      s->unk1C = CARDGetXferredBytes(s->unk00);
      if (s->unkB0 == 0)
      {
        s->unk20 = ((s->unkCC.offsetData + s->unk13C.unk1C4) + 0x1FF) & (~0x1FF);
      }
      else
      {
        u32 base = s->unkCC.offsetData;
        base -= base & 0x1FF;
        s->unk20 = (((s->unk13C.unk1C4 + base) + 0x1FF) & (~0x1FF)) - base;
      }
      lbl_802F2A9C = s->unk64;
      s->unk04 = 5;
    }

    case 5:
      if (s->unkB0 == 1)
    {
      head = s->unkCC.offsetData & 0x1FF;
      if (head == 0)
      {
        s->unk04 = 0x20E;
        s->unk5C = s->unkCC.offsetData;
        break;
      }
      s->unk5C = s->unkCC.offsetData - head;
      s->unk04 = 6;
    }
    else
    {
      s->unk04 = 0x20E;
      r = -1;
      s->unk5C = 0;
      s->unk60 = 0;
      break;
    }

    case 6:
      switch (s->unk08)
    {
      case 0:
        s->unk08 = 0x411;

      case 0x411:
        r = CARDReadAsync(&s->unk30, (void *) s->unk1D4, 0x200, s->unk5C, 0);
        if (r != 0)
      {
        goto fail;
      }
        s->unk08 = 0x412;

      case 0x412:
        r = CARDGetResultCode(s->unk00);
        if (r == (-1))
      {
        goto end;
      }
        s->unk08 = 0;

    }

      if (r != 0)
    {
      goto end;
    }
      ;
      head = s->unkCC.offsetData & 0x1FF;
      tail = 0x200 - head;
      n = tail;
      if (n > s->unk64)
    {
      n = s->unk64;
    }
      memcpy((void *) s->unk58, ((u8 *) s->unk1D4) + head, n);
    {
      u32 j;
      u16 c = s->unkBC;
      u8 *p = (u8 *) (((u8 *) s->unk1D4) + head);
      for (j = 0; j < n; j++)
      {
        c = (c >> 8) ^ lbl_802C33C0[((u8) c) ^ p[j]];
      }

      s->unkBC = c;
    }
      s->unk64 -= n;
      if (s->unk64 == 0)
    {
      left = tail - n;
      avail = (s->unkCC.offsetData + s->unk13C.unk1C4) - (s->unk5C + n);
      if (avail >= left)
      {

        u32 c0 = s->unkBC;
        s->unkBC = CrcB_800D600C(c0, (((u8 *) s->unk1D4) + head) + n, left);
      }
      else
      {
        u32 c0 = s->unkBC;
        s->unkBC = CrcB_800D600C(c0, (((u8 *) s->unk1D4) + head) + n, avail);
      }
      r = -1;
      s->unk5C += 0x200;
      s->unk04 = 8;
      break;
    }
      s->unk5C += 0x200;
      s->unk60 = tail;
      s->unk04 = 0x20E;

    case 0x20E:
      tail = s->unk64 & 0x1FF;
      if (0x200 > s->unk64)
    {
      u32 m;
      u32 end;
      switch (s->unk08)
      {
        case 0:
          s->unk08 = 0x411;

        case 0x411:
          r = CARDReadAsync(&s->unk30, (void *) s->unk1D4, 0x200, s->unk5C, 0);
          if (r != 0)
        {
          goto fail;
        }
          s->unk08 = 0x412;

        case 0x412:
          r = CARDGetResultCode(s->unk00);
          if (r == (-1))
        {
          goto end;
        }
          s->unk08 = 0;

      }

      if (r != 0)
      {
        goto end;
      }
      ;
      memcpy(((u8 *) s->unk58) + s->unk60, (void *) s->unk1D4, tail);
      {
        u32 pos = s->unk5C;
        u32 e = pos + 0x200;
        { s32 d = s->unkCC.offsetData - pos; if (e > s->unkCC.offsetData) { if (pos >= s->unkCC.offsetData) k = 0; else k = d; } else { k = -1; } }
        m = 0x200;
        if (e > (s->unkCC.offsetData + s->unk13C.unk1C4))
        {
          m = (s->unkCC.offsetData + s->unk13C.unk1C4) - pos;
        }
      }
      if (k >= 0)
      {
        {
          u32 j;
          u16 c = s->unkBC;
          u8 *p = (u8 *) (((u8 *) s->unk1D4) + k);
          for (j = 0; j < (m - k); j++)
          {
            c = (c >> 8) ^ lbl_802C33C0[((u8) c) ^ p[j]];
          }

          s->unkBC = c;
        }
      }
      s->unk5C += m;
    }
    else
    {

      switch (s->unk08)
      {
        case 0:
          s->unk08 = 0x411;

        case 0x411:
          r = CARDReadAsync(&s->unk30, (void *) (((u8 *) s->unk58) + s->unk60), s->unk64 - tail, s->unk5C, 0);
          if (r != 0)
        {
          goto fail;
        }
          s->unk08 = 0x412;

        case 0x412:
          r = CARDGetResultCode(s->unk00);
          if (r == (-1))
        {
          goto end;
        }
          s->unk08 = 0;

      }

      if (r != 0)
      {
        goto end;
      }
      ;
      k = s->unkCC.offsetData - s->unk5C;
      if ((u32)k < (s->unk64 - tail))
      {
        u32 c0 = s->unkBC;
        s->unkBC = CrcB_800D600C(c0, ((((u8 *) s->unk58) + s->unk60) + k), (s->unk64 - tail) - k);
      }
      else if (k < 0)
      {
        u32 c0 = s->unkBC;
        s->unkBC = CrcB_800D600C(c0, (((u8 *) s->unk58) + s->unk60), s->unk64 - tail);
      }
      s->unk5C += s->unk64 - tail;

      if (tail != 0)
      {
        r = -1;
        s->unk60 += s->unk64 - tail;
        s->unk64 = tail;
        s->unk04 = 0x20E;
        break;
      }
    }
      r = -1;
      s->unk04 = 8;
      break;

    case 7:
    {
      u32 pos;
      u32 start;
      u32 end;
      u32 len;
      u32 m;
      switch (s->unk08)
      {
        case 0:
          s->unk08 = 0x411;

        case 0x411:
          r = CARDReadAsync(&s->unk30, (void *) s->unk1D4, (s->unk64 + 0x1FF) & (~0x1FF), s->unk5C, 0);
          if (r != 0)
        {
          goto fail;
        }
          s->unk08 = 0x412;

        case 0x412:
          r = CARDGetResultCode(s->unk00);
          if (r == (-1))
        {
          goto end;
        }
          s->unk08 = 0;

      }

      ;
      pos = s->unk5C;
      len = s->unk64;
      start = s->unkCC.offsetData;
      end = pos + len;
      { s32 d = start - pos; if (end > start) { if (pos >= start) k = 0; else k = d; } else { k = -1; } }
      m = (start + s->unk13C.unk1C4) - pos;
      if (end <= (start + s->unk13C.unk1C4))
      {
        m = len;
      }
      if (k >= 0)
      {
        {
          u32 j;
          u16 c = s->unkBC;
          u8 *p = (u8 *) (((u8 *) s->unk1D4) + k);
          for (j = 0; j < (m - k); j++)
          {
            c = (c >> 8) ^ lbl_802C33C0[((u8) c) ^ p[j]];
          }

          s->unkBC = c;
        }

      }
      s->unk5C += m;
    }

    case 8:
    {
      if (s->unk5C < (s->unkCC.offsetData + s->unk13C.unk1C4))
      {
        u32 rem = (s->unkCC.offsetData + s->unk13C.unk1C4) - s->unk5C;
        if (rem > s->unk18)
        {
          s->unk64 = s->unk18;
        }
        else
        {
          s->unk64 = rem;
        }
        r = -1;
        s->unk04 = 7;
        break;
      }
    }

    case 9:
      r = CARDClose(&s->unk30);
      if (r == (-1))
    {
      break;
    }
      s->unk04 = 0xA;

    case 0xA:
    {
      u8 *buf;
      u32 acc;
      if (s->unk54 != s->unkBC)
      {
        r = -0xA0;
        break;
      }
      buf = (u8 *) s->unk58;
      r = 0;
      acc = 0;
      s->unk13C.unk1A8 = 0;
      s->unk13C.unk1AC = 0;
      s->unk13C.unk1B4 = 0;
      s->unk13C.unk1B0 = 0;
      s->unk13C.unk1B8 = 0;
      s->unk13C.unk1C0 = 0;
      s->unk13C.unk1BC = 0;
      if (s->unkB0 == 0)
      {
        if (s->unkCC.commentAddr != 0xFFFFFFFF)
        {
          if (lbl_802F2A9C < acc)
          {
            goto done;
          }
          s->unk13C.unk1A8 = buf + s->unkCC.commentAddr;
          if (lbl_802F2A9C < (acc + 0x20))
          {
            goto done;
          }
          acc += 0x40;
          s->unk13C.unk1AC = (buf + s->unkCC.commentAddr) + 0x20;
        }
        if (((s32) s->unkCC.offsetBanner) >= 0)
        {
          if (lbl_802F2A9C < acc)
          {
            goto done;
          }
          s->unk13C.unk1C0 = s->unkCC.offsetIcon[0] - s->unkCC.offsetBanner;
          if ((lbl_802F2A9C - acc) < s->unk13C.unk1C0)
          {
            s->unk13C.unk1C0 = lbl_802F2A9C - acc;
          }
          if (s->unk13C.unk1C0 != 0)
          {
            s->unk13C.unk1B4 = buf + s->unkCC.offsetBanner;
          }
          acc += s->unkCC.offsetIcon[0] - s->unkCC.offsetBanner;
        }
        if (((s32) s->unkCC.offsetIcon[0]) >= 0)
        {
          if (lbl_802F2A9C < acc)
          {
            goto done;
          }
          s->unk13C.unk1BC = s->unkCC.offsetData - s->unkCC.offsetIcon[0];
          if ((lbl_802F2A9C - acc) < s->unk13C.unk1BC)
          {
            s->unk13C.unk1BC = lbl_802F2A9C - acc;
          }
          if (s->unk13C.unk1BC != 0)
          {
            s->unk13C.unk1B0 = buf + s->unkCC.offsetIcon[0];
          }
          acc += s->unkCC.offsetData - s->unkCC.offsetIcon[0];
        }
        if ((s->unk13C.unk1C4 != 0) && (lbl_802F2A9C >= acc))
        {
          if ((lbl_802F2A9C - acc) < s->unk13C.unk1C4)
          {
            s->unk13C.unk1C4 = lbl_802F2A9C - acc;
          }
          if (s->unk13C.unk1C4 != 0)
          {
            s->unk13C.unk1B8 = buf + s->unkCC.offsetData;
          }
        }
      }
      else
      {
        s->unk13C.unk1B8 = buf;
        s->unkCC.bannerFormat = 0;
        s->unkCC.iconAddr = 0;
        s->unkCC.iconFormat = 0;
        s->unkCC.iconSpeed = 0;
        s->unkCC.commentAddr = 0;
        s->unkCC.offsetBanner = 0;
        s->unkCC.offsetBannerTlut = 0;
        memset(s->unkCC.offsetIcon, 0, 0x20);
        s->unkCC.offsetIconTlut = 0;
        s->unkCC.offsetData = 0;
        if ((s->unk13C.unk1C4 != 0) && (lbl_802F2A9C < s->unk13C.unk1C4))
        {
          s->unk13C.unk1C4 = lbl_802F2A9C;
        }
      }
      done:
      if (s->unk13C.unk1B8 == 0)
      {
        s->unk13C.unk1C4 = 0;
      }

      if (((S8C_800D600C *) s->unk1C8) != 0)
      {
        *((S8C_800D600C *) s->unk1C8) = s->unk13C;
      }
      if (s->unk138 != 0)
      {
        *((S6C_800D600C *) s->unk138) = s->unkCC;
      }
      s->unk04 = 0x201;
      break;
    }

    case 0x215:
      fail:
    s->unk08 = 0;

      break;

  }

  end:
  if ((((s->unk30.fileNo != (-1)) && (s->unk30.chan >= 0)) && (s->unk30.chan < 2)) && ((s->unk04 == 0x418) || ((r != 0) && (r != (-1)))))
  {
    s->unk10 = r;
    s->unk04 = 0x418;
    r = CARDClose(&s->unk30);
    if (r != (-1))
    {
      r = s->unk10;
    }
  }

  if (((s->unk04 == 0x201) || (s->unk04 == 0x404)) || ((r != 0) && (r != (-1))))
  {
    s->unk10 = r;
    s->unk04 = 0x404;
    r = CARDUnmount(s->unk00);
    if (r == (-3))
    {
      r = 0;
    }
    if (r != (-1))
    {
      s->unk04 = 0x216;
      if ((s->unk10 != 0) && (s->unk10 != (-1)))
      {
        r = s->unk10;
      }
    }
  }
  if (s->unk04 == 0x216)
  {
    s->unk04 = 0;
    s->unk4C = 0;
  }
  else
    if (r == 0)
  {
    r = -1;
  }
  return r;
}




extern s32 CARDFastDeleteAsync(s32, s32, void *);
extern s32 CARDCreateAsync(s32, char *, u32, CARDFileInfo_800D600C *, void *);
extern s32 CARDWriteAsync(CARDFileInfo_800D600C *, void *, s32, s32, void *);
extern s32 CARDSetStatusAsync(s32, s32, S6C_800D600C *, void *);
s32 fn_800D8F64(UnkStruct802C2FE0 *s);
void fn_800D9434(UnkStruct802C2FE0 *s, u8 *dst);

static inline void Put32_800D600C(u8 *buf, u32 idx, u32 v) {
    u32 *d = (u32 *)(buf + idx);
    *d = v;
}

static inline void Put16_800D600C(u8 *buf, u32 idx, u16 v) {
    *(u16 *)(buf + idx) = v;
}


/* NONMATCHING (99.9%): regalloc only in the trailer stores (orig size r5 / value r4 / index r0, base r3; ours size r4, value r0).
   Tried (cloud): direct *(u32 *) stores (worse), value temp / *(u32 *)& form, reversed and negated compare,
   value or size hoisted into a block local before the if (worse). Plan: orig gives the value a lower vreg than
   the compare's size load, so the trailer was probably a separate static inline taking s (reads unk18 itself)
   called after a compare that reads unk18 through another access path (e.g. ((u32 *)s)[6]) to stop the CSE. */
s32 fn_800D8838(UnkStruct802C2FE0 *s) {
    char buf[0x20];
    s32 r = 0;

    switch (s->unk04) {
    case 0: {
        s32 has1;
        s32 i;

        s->unk50 = has1 = 0;
        if (s->unk13C.unk1B4 != NULL) {
            if ((s->unkCC.bannerFormat & 3) == 1) {
                s->unk13C.unk1C0 = 0xE00;
            } else {
                s->unk13C.unk1C0 = 0x1800;
            }
        }
        if (s->unk13C.unk1B0 != NULL) {
            s->unk13C.unk1BC = i = 0;
            for (; i < 8 && ((s->unkCC.iconSpeed >> (i * 2)) & 3); i++) {
                if (((s->unkCC.iconFormat >> (i * 2)) & 3) == 1) {
                    has1 = 1;
                    s->unk13C.unk1BC += 0x400;
                } else {
                    s->unk13C.unk1BC += 0x800;
                }
            }
            if (has1) {
                s->unk13C.unk1BC += 0x200;
            }
        }
        s->unk64 = s->unk13C.unk1C0 + 0x40 + s->unk13C.unk1BC + s->unk13C.unk1C4;
        s->unk04 = 0x200;
        s->unk08 = 0;
        s->unk30.fileNo = -1;
    }
    case 0x200:
    case 0x400:
    case 0x401:
    case 0x402:
    case 0x403:
        if (s->unk04 == 0x200) {
            s->unk04 = 0x400;
        }
        r = fn_800D9BC8(s);
        if (r != 0 && r != -6) {
            break;
        }
        s->unk04 = 0x212;
    case 0x212:
    case 0x415:
        r = CARDCheckAsync(s->unk00, NULL);
        if (r != 0) {
            break;
        }
        s->unk04 = 0x416;
    case 0x416:
        r = CARDGetResultCode(s->unk00);
        if (r == -1) {
            break;
        }
        if (r != 0) {
            break;
        }
        s->unk04 = 1;
    case 1: {
        u32 m;

        strncpy(buf, s->unk68, 0x20);
        buf[0x1F] = 0;
        if (strlen(buf) >= 0x20) {
            r = -0xC;
            break;
        }
        s->unk44 = -1;
        if (CARDOpen(s->unk00, s->unk68, &s->unk30) == 0) {
            s->unk44 = s->unk30.fileNo;
            CARDClose(&s->unk30);
        }
        s->unkA8 = s->unk64 + 6;
        r = -1;
        m = s->unk18 - 1;
        s->unkA8 = (s->unkA8 + m) & ~m;
        s->unk54 = 0xFFFF;
        s->unk5C = 0;
        s->unk04 = 2;
    }
    case 2: {
        u32 off = s->unk5C;
        u32 len = 0x4000;

        if (off + 0x4000 > s->unk13C.unk1C4) {
            len -= off + 0x4000 - s->unk13C.unk1C4;
        }
        s->unk54 = Crc16_800D600C(s->unk13C.unk1B8 + off, s->unk54, len);
        s->unk5C += len;
        if (s->unk5C == s->unk13C.unk1C4) {
            s->unk04 = 3;
        }
        break;
    }
    case 3:
        s->unk1C = CARDGetXferredBytes(s->unk00);
        s->unk20 = s->unkA8 * 3 + 0x6000;
        if (s->unk44 >= 0 && s->unk44 < 0x7F) {
            s->unk04 = 0x204;
            s->unk20 += 0x4000;
        } else {
            s->unk04 = 0x202;
            r = -1;
            break;
        }
    case 0x204:
    case 0x409:
        r = CARDFastDeleteAsync(s->unk00, s->unk44, NULL);
        if (r != 0) {
            break;
        }
        s->unk04 = 0x40A;
    case 0x40A:
        r = CARDGetResultCode(s->unk00);
        if (r == -1) {
            break;
        }
        if (r != 0) {
            break;
        }
        s->unk04 = 0x202;
    case 0x202:
    case 0x405:
        r = CARDCreateAsync(s->unk00, s->unk68, s->unkA8, &s->unk30, NULL);
        if (r != 0) {
            break;
        }
        s->unk04 = 0x406;
    case 0x406:
        r = CARDGetResultCode(s->unk00);
        if (r == -1) {
            break;
        }
        if (r != 0) {
            break;
        }
        s->unk5C = 0;
        s->unk60 = 0;
        s->unkB4 = 0;
        s->unk44 = s->unk30.fileNo;
        s->unk04 = 4;
    case 4:
        fn_800D9434(s, (u8 *)s->unk1D4);
        if (s->unk5C + s->unk18 >= s->unkA8) {
            *(u32 *)((u8 *)s->unk1D4 + s->unk18 - 6) =
                s->unk13C.unk1C4;
            *(u16 *)((u8 *)s->unk1D4 + s->unk18 - 2) =
                s->unk54;
        }
        s->unk04 = 0x20C;
    case 0x20C:
    case 0x40F:
        r = CARDWriteAsync(&s->unk30, (void *)s->unk1D4, s->unk18, s->unk5C, NULL);
        if (r != 0) {
            break;
        }
        s->unk04 = 0x410;
    case 0x410:
        r = CARDGetResultCode(s->unk00);
        if (r == -1) {
            break;
        }
        if (r != 0) {
            break;
        }
        s->unk5C += s->unk18;
        if (s->unk5C < s->unkA8) {
            s->unk04 = 4;
            r = -1;
            break;
        }
        s->unk04 = 5;
    case 5:
        r = CARDClose(&s->unk30);
        if (r == -1) {
            break;
        }
        s->unk04 = 0xC;
    case 0xC:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x10:
        r = fn_800D8F64(s);
        if (r != 0) {
            break;
        }
        s->unk04 = 0x210;
    case 0x210:
        s->unkCC.commentAddr = 0;
        s->unkCC.iconAddr = 0x40;
    case 0x413:
        r = CARDSetStatusAsync(s->unk00, s->unk44, &s->unkCC, NULL);
        if (r != 0) {
            break;
        }
        s->unk04 = 0x414;
    case 0x414:
        r = CARDGetResultCode(s->unk00);
        if (r == -1) {
            break;
        }
        if (r != 0) {
            break;
        }
        s->unk04 = 0x201;
        break;
    case 0x215:
        s->unk08 = 0;
        break;
    }
    if (s->unk30.fileNo != -1 && s->unk30.chan >= 0 && s->unk30.chan < 2 &&
        (s->unk04 == 0x418 || (r != 0 && r != -1))) {
        s->unk10 = r;
        s->unk04 = 0x418;
        r = CARDClose(&s->unk30);
        if (r != -1) {
            r = s->unk10;
        }
    }
    if (s->unk04 == 0x201 || s->unk04 == 0x404 || (r != 0 && r != -1)) {
        s->unk10 = r;
        s->unk04 = 0x404;
        r = CARDUnmount(s->unk00);
        if (r == -3) {
            r = 0;
        }
        if (r != -1) {
            s->unk04 = 0x216;
            if (s->unk10 != 0 && s->unk10 != -1) {
                r = s->unk10;
            }
        }
    }
    if (s->unk04 == 0x216) {
        s->unk04 = 0;
        s->unk4C = NULL;
    } else if (r == 0) {
        r = -1;
    }
    return r;
}



s32 fn_800D8F64(UnkStruct802C2FE0 *s) {
    s32 r;
    u32 done;
    u32 n;
    u32 flags;
    u32 sz;
    u8 *p0;
    u32 f8;
    u8 *q;    switch (s->unk04) {
    case 0xC:
        r = CARDOpen(s->unk00, s->unk68, &s->unk30);
        if (r != 0) {
            return r;
        }
        s->unk04 = 0xD;
        s->unk5C = 0;
        s->unkB8 = 0;
        lbl_802F2A98 = 0;
    case 0xD:
    case 0x20E:
        switch (s->unk08) {
        case 0:
            s->unk08 = 0x411;
        case 0x411:
            r = CARDReadAsync(&s->unk30, (void *)s->unk1D4, s->unk18, s->unk5C, NULL);
            if (r != 0) {
                goto clear;
            }
            s->unk08 = 0x412;
        case 0x412:
            r = CARDGetResultCode(s->unk00);
            if (r == -1) {
                goto end;
            }
            s->unk08 = 0;
        }
        if (r != 0) {
            break;
        }
        s->unk04 = 0xE;
    case 0xE:
        done = 0;
        while (done < (sz = s->unk18) && (f8 = (flags = s->unkB8) & 8) == 0) {
            if (!(flags & 1) && s->unk13C.unk1A8 != NULL) {
                if (memcmp(s->unk13C.unk1A8, (u8 *)s->unk1D4, 0x20) != 0) {
                    lbl_802F2A98 = 1;
                    s->unk04 = 0x10;
                    break;
                }
                if (memcmp(s->unk13C.unk1AC, (u8 *)s->unk1D4 + 0x20, 0x20) != 0) {
                    lbl_802F2A98 = 1;
                    s->unk04 = 0x10;
                    break;
                }
                done += 0x40;
                s->unk60 += 0x40;
                if (s->unk60 == 0x40) {
                    s->unkB8 |= 1;
                    s->unk60 = 0;
                }
            } else if (!(flags & 2) && (p0 = s->unk13C.unk1B4) != NULL) {
                n = sz - done;
                if (n >= s->unk13C.unk1C0 - s->unk60) {
                    n = s->unk13C.unk1C0 - s->unk60;
                }
                if (memcmp(p0 + s->unk60, (u8 *)s->unk1D4 + done, n) != 0) {
                    lbl_802F2A98 = 1;
                    s->unk04 = 0x10;
                    break;
                }
                done += n;
                s->unk60 += n;
                if (s->unk60 == s->unk13C.unk1C0) {
                    s->unkB8 |= 2;
                    s->unk60 = 0;
                }
            } else if (!(flags & 4) && (q = s->unk13C.unk1B0) != NULL) {
                n = sz - done;
                if (n >= s->unk13C.unk1BC - s->unk60) {
                    n = s->unk13C.unk1BC - s->unk60;
                }
                if (memcmp(q + s->unk60, (u8 *)s->unk1D4 + done, n) != 0) {
                    lbl_802F2A98 = 1;
                    s->unk04 = 0x10;
                    break;
                }
                done += n;
                s->unk60 += n;
                if (s->unk60 == s->unk13C.unk1BC) {
                    s->unkB8 |= 4;
                    s->unk60 = 0;
                }
            } else if (f8 == 0 && (q = s->unk13C.unk1B8) != NULL) {
                n = sz - done;
                if (n >= s->unk13C.unk1C4 - s->unk60) {
                    n = s->unk13C.unk1C4 - s->unk60;
                }
                if (memcmp(q + s->unk60, (u8 *)s->unk1D4 + done, n) != 0) {
                    lbl_802F2A98 = 1;
                    s->unk04 = 0x10;
                    break;
                }
                done += n;
                s->unk60 += n;
                if (s->unk60 == s->unk13C.unk1C4) {
                    s->unkB8 |= 8;
                    s->unk60 = 0;
                    break;
                }
            }
        }
    case 0xF:
        r = -1;
        if (s->unkB8 & 8) {
            if (done <= s->unk18 - 6) {
                u8 *e = (u8 *)s->unk1D4 + s->unk18;

                if (s->unk13C.unk1C4 != *(u32 *)(e - 6) || s->unk54 != *(u16 *)(e - 2)) {
                    lbl_802F2A98 = 1;
                }
            }
        }
        if (lbl_802F2A98 == 1) {
            s->unk50++;
            s->unk04 = 0x10;
            if (s->unk50 > 2) {
                lbl_802F2A98 = 0;
                r = -0xA1;
                s->unk04 = 0x418;
            }
            break;
        }
        s->unk5C += s->unk18;
        if (s->unk5C < s->unkA8) {
            s->unk04 = 0xD;
            break;
        }
        s->unk04 = 0x10;
    case 0x10:
        r = CARDClose(&s->unk30);
        if (r == -1) {
            break;
        }
        if (lbl_802F2A98 == 1) {
            r = -1;
            s->unk04 = 1;
            break;
        }
        s->unk04 = 0x210;
    case 0x215:
    clear:
        s->unk08 = 0;
        break;
    }
end:
    return r;
}

static inline u32 Seg_800D9434(UnkStruct802C2FE0 *s, u8 *dst, u32 done, u8 *seg) {
    u32 off = s->unk60;
    u8 *src = seg + off;
    u32 m = 0x20 - off;
    u32 n = s->unk18 - done;

    if (n >= m) {
        n = m;
    }
    memcpy(dst + done, src, n);
    s->unk60 += n;
    return n;
}

void fn_800D9434(UnkStruct802C2FE0 *s, u8 *dst) {
    u32 done = 0;

    while (done < s->unk18 && s->unkB4 != 0xFF) {
        switch (s->unkB4) {
        case 0:
            if (s->unk13C.unk1A8 == NULL) {
                s->unkB4++;
                break;
            }
            done += Seg_800D9434(s, dst, done, s->unk13C.unk1A8);
            if (s->unk60 == 0x20) {
                s->unk60 = 0;
                s->unkB4++;
            }
        case 1:
            if (s->unk13C.unk1AC == NULL) {
                s->unkB4++;
                break;
            }
            done += Seg_800D9434(s, dst, done, s->unk13C.unk1AC);
            if (s->unk60 == 0x20) {
                s->unk60 = 0;
                s->unkB4++;
            }
        case 2:
            if (s->unk13C.unk1B4 == NULL) {
                s->unkB4++;
                break;
            }
            {
                u8 *src = s->unk13C.unk1B4 + s->unk60;
                u32 m = s->unk13C.unk1C0 - s->unk60;
                u32 n = s->unk18 - done;

                if (n >= m) {
                    n = m;
                }
                memcpy(dst + done, src, n);
                done += n;
                s->unk60 += n;
            }
            if (s->unk60 == s->unk13C.unk1C0) {
                s->unk60 = 0;
                s->unkB4++;
            }
        case 3:
            if (s->unk13C.unk1B0 == NULL) {
                s->unkB4++;
                break;
            }
            {
                u8 *src = s->unk13C.unk1B0 + s->unk60;
                u32 m = s->unk13C.unk1BC - s->unk60;
                u32 n = s->unk18 - done;

                if (n >= m) {
                    n = m;
                }
                memcpy(dst + done, src, n);
                done += n;
                s->unk60 += n;
            }
            if (s->unk60 == s->unk13C.unk1BC) {
                s->unk60 = 0;
                s->unkB4++;
            }
        case 4:
            if (s->unk13C.unk1B8 == NULL) {
                s->unkB4 = 0xFF;
                break;
            }
            {
                u8 *src = s->unk13C.unk1B8 + s->unk60;
                u32 m = s->unk13C.unk1C4 - s->unk60;
                u32 n = s->unk18 - done;

                if (n >= m) {
                    n = m;
                }
                memcpy(dst + done, src, n);
                done += n;
                s->unk60 += n;
            }
            if (s->unk60 == s->unk13C.unk1C4) {
                s->unk60 = 0;
                s->unkB4 = 0xFF;
            }
            break;
        }
    }
}

extern s32 CARDFreeBlocks(s32, s32 *, s32 *);
extern s32 fn_8010EA5C(s32, u16 *);
extern s32 CARDGetSerialNo(s32, u64 *);

s32 fn_800D9728(UnkStruct802C2FE0 *s) {
    s32 r = 0;

    switch (s->unk04) {
    case 0:
        s->unk04 = 0x200;
    case 0x200:
    case 0x400:
    case 0x401:
    case 0x402:
    case 0x403:
        if (s->unk04 == 0x200) {
            s->unk04 = 0x400;
        }
        r = fn_800D9BC8(s);
        if (r != 0 && r != -6 && r != -0xD) {
            break;
        }
        s->unk04 = 0x212;
    case 0x212:
    case 0x415:
        r = CARDCheckAsync(s->unk00, NULL);
        if (r != 0) {
            break;
        }
        s->unk04 = 0x416;
    case 0x416:
        r = CARDGetResultCode(s->unk00);
        if (r == -1) {
            break;
        }
        if (r != 0 && r != -0xD) {
            break;
        }
        s->unk10 = r;
        s->unk04 = 0x214;
    case 0x214:
    case 0x417:
        r = CARDFreeBlocks(s->unk00, &s->unk24, &s->unk28);
        if (r == -1) {
            break;
        }
        s->unk04 = 1;
        break;
    case 1:
        r = fn_8010EA5C(s->unk00, &s->unk2C);
        if (r == 0) {
            r = s->unk10;
            s->unk04 = 2;
        }
        break;
    case 2:
        r = CARDGetSerialNo(s->unk00, &s->unk1E0);
        if (r == 0) {
            r = s->unk10;
            s->unk04 = 0x201;
        }
        break;
    }
    if (s->unk04 == 0x201 || s->unk04 == 0x404 || (r != 0 && r != -1)) {
        s->unk10 = r;
        s->unk04 = 0x404;
        r = CARDUnmount(s->unk00);
        if (r == -3) {
            r = 0;
        }
        if (r != -1) {
            s->unk04 = 0x216;
            if (s->unk10 != 0 && s->unk10 != -1) {
                r = s->unk10;
            }
        }
    }
    if (s->unk04 == 0x216) {
        s->unk04 = 0;
        s->unk4C = NULL;
    } else if (r == 0) {
        r = -1;
    }
    return r;
}


s32 fn_800D995C(UnkStruct802C2FE0 *s) {
    char buf[0x20];
    s32 r = 0;

    switch (s->unk04) {
    case 0:
        s->unk04 = 0x200;
    case 0x200:
    case 0x400:
    case 0x401:
    case 0x402:
    case 0x403:
        if (s->unk04 == 0x200) {
            s->unk04 = 0x400;
        }
        r = fn_800D9BC8(s);
        if (r != 0 && r != -6) {
            break;
        }
        s->unk04 = 0x212;
    case 0x212:
    case 0x415:
        r = CARDCheckAsync(s->unk00, NULL);
        if (r != 0) {
            break;
        }
        s->unk04 = 0x416;
    case 0x416:
        r = CARDGetResultCode(s->unk00);
        if (r == -1) {
            break;
        }
        if (r != 0) {
            break;
        }
        s->unk04 = 1;
    case 1:
        strncpy(buf, s->unk68, 0x20);
        buf[0x1F] = 0;
        if (strlen(buf) >= 0x20) {
            r = -0xC;
            break;
        }
        s->unk44 = -1;
        r = CARDOpen(s->unk00, s->unk68, &s->unk30);
        if (r == -1) {
            break;
        }
        if (r != 0) {
            memset(s->unk138, 0, 0x6C);
            r = 0;
            s->unk04 = 0x201;
            break;
        }
        s->unk44 = s->unk30.fileNo;
        s->unk04 = 2;
    case 2:
        r = CARDClose(&s->unk30);
        if (r == -1) {
            break;
        }
        if (r != 0) {
            break;
        }
        s->unk04 = 3;
    case 3:
        r = CARDGetStatus(s->unk00, s->unk44, s->unk138);
        if (r == -1) {
            break;
        }
        s->unk04 = 0x201;
        break;
    }
    if (s->unk04 == 0x201 || s->unk04 == 0x404 || (r != 0 && r != -1)) {
        s->unk10 = r;
        s->unk04 = 0x404;
        r = CARDUnmount(s->unk00);
        if (r == -3) {
            r = 0;
        }
        if (r != -1) {
            s->unk04 = 0x216;
            if (s->unk10 != 0 && s->unk10 != -1) {
                r = s->unk10;
            }
        }
    }
    if (s->unk04 == 0x216) {
        s->unk04 = 0;
        s->unk4C = NULL;
    } else if (r == 0) {
        r = -1;
    }
    return r;
}

extern s32 CARDMountAsync(s32, void *, void *, void *);

s32 fn_800D9BC8(UnkStruct802C2FE0 *s) {
    s32 memSize;
    u32 sectorSize;
    s32 r;

    switch (s->unk04) {
    case 0x400:
        s->unk04 = 0x401;
    case 0x401:
        r = CARDProbeEx(s->unk00, &memSize, (s32 *)&sectorSize);
        if (r == -1) {
            break;
        }
        if (r != 0) {
            break;
        }
        s->unk14 = memSize;
        s->unk18 = sectorSize;
        if (sectorSize > s->unk48) {
            return -0xA3;
        }
        s->unk04 = 0x402;
    case 0x402:
        if ((void *)lbl_802C2FE0.chan[s->unk00 ^ 1].unk1D8 == (void *)lbl_802F2588.unk0 && lbl_802F2588.unk4 != 0) {
            s->unk1D8 = lbl_802F2588.unk4;
            s->unk1D4 = lbl_802F2580.unk4;
        } else {
            s->unk1D8 = lbl_802F2588.unk0;
            s->unk1D4 = lbl_802F2580.unk0;
        }
        r = CARDMountAsync(s->unk00, (void *)s->unk1D8, NULL, NULL);
        if (r != 0) {
            break;
        }
        s->unk04 = 0x403;
    case 0x403:
        r = CARDGetResultCode(s->unk00);
        break;
    }
    return r;
}

s32 fn_800D9CF8(char *pat, char *str) {
    char *star;

top:
    if (*pat == '*') {
        star = pat;
        if (*++pat == '*') {
            goto top;
        }
        if (*pat == 0) {
            return 0;
        }
        while (*str != *pat && *str != 0) {
            str++;
        }
    } else {
        star = NULL;
    }
    if (*pat == '?') {
        if (*str == 0) {
            return -1;
        }
        str++;
        pat++;
        goto top;
    }
    while (*str == *pat && *pat != 0) {
        pat++;
        str++;
    }
    if (*pat == 0 && *str == 0) {
        return 0;
    }
    if (*pat == 0) {
        return -1;
    }
    if (*str == 0) {
        return -1;
    }
    if (*pat == '*' || *pat == '?') {
        goto top;
    }
    if (star != NULL) {
        pat = star;
        goto top;
    }
    return -1;
}

typedef struct {
    u8 pad0[0x74];
    u8 hist[8];
    u8 cnt;
} Player_800D600C;

static inline void ClearHist_800D600C(s32 who) {
    Player_800D600C *q = (Player_800D600C *)fn_8006F8F0(who);
    s32 i;

    if (q != NULL) {
        for (i = 0; i < 8; i++) {
            q->hist[i] = 0;
        }
        q->cnt = 0;
    }
}

void fn_800D9E04(s32 who, u8 v) {
    Player_800D600C *p = (Player_800D600C *)fn_8006F8F0(who);
    u8 *h = p->hist;

    if (p == NULL) {
        return;
    }
    if (v == 0) {
        ClearHist_800D600C(who);
    } else if (v == 5) {
        ClearHist_800D600C(who);
    } else {
        s32 i;
        s32 j;

        if (v >= 8) {
            return;
        }
        if (p->cnt >= 8) {
            return;
        }
        for (i = 0, j = 0; i < 8; i++) {
            if (v != h[i]) {
                h[j++] = h[i];
            } else {
                p->cnt--;
            }
        }
    }
    p->hist[p->cnt++] = v;
}

u8 fn_800D9F4C(s32 who, s32 idx) {
    Player_800D600C *p = (Player_800D600C *)fn_8006F8F0(who);

    if (p == NULL) {
        return 0;
    }
    return p->hist[idx];
}

u8 fn_800D9F90(void) {
    Struct802659F4 *temp_r3;

    temp_r3 = fn_8006F8F0();
    if (temp_r3 == NULL) {
        return 0U;
    }

    return temp_r3->pad2[0x21];
}

typedef struct {
    u16 unk0;
    s16 unk2;
    s16 unk4;
    u8 pad6[0x30 - 0x6];
} Ent30_800D600C;

extern s32 fn_800DA434(Ent30_800D600C *, s32);
extern s32 fn_80068A40(u16);
extern s32 fn_80068A64(u16);
extern s32 fn_80068B30(u16);
extern s32 fn_80068BFC(u16);

s16 fn_800D9FC4(Ent30_800D600C *e, Ent30_800D600C **out, s32 arg2, u16 flags) {
    s16 n = 0;
    s32 i;

    for (i = 0; i < 300; i++, e++) {
        u16 f;
        u16 m;

        out[i] = NULL;
        if (fn_800DA434(e, arg2) == 0) {
            continue;
        }
        f = flags;
        if (!(f & 1) && e->unk4 <= 0) {
            continue;
        }
        if (!(f & 0x10) && fn_80068A40(e->unk0) != 0) {
            continue;
        }
        m = f & 0xE;
        if (m != 0) {
            if ((f & 2) && fn_80068BFC(e->unk0) == 0) {
                m &= ~2;
            }
            if ((f & 4) && fn_80068B30(e->unk0) == 0) {
                m &= ~4;
            }
            if ((f & 8) && fn_80068A64(e->unk0) == 0) {
                m &= ~8;
            }
            if (m == 0) {
                continue;
            }
        }
        out[n++] = e;
    }
    return n;
}
