#include "types.h"


typedef struct {
    char name[0x20];
    u16 rate;
    u8 pad22[2];
    u32 hdr;
    u32 size;
    u8 coef[0x20];
    u32 loop;
    u32 ls;
    u32 le;
} DspInfo;

typedef struct Strm {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 *unk8;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
    struct Strm *unk1C;
    struct Strm *unk20;
    DspInfo *unk24;
    u8 unk28[0x3C];
    u32 unk64;
    u32 unk68;
    u32 unk6C;
    void *unk70;
    u32 unk74;
    u32 unk78;
    u8 unk7C;
    u8 pad7D[3];
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 unk8C;
} Strm;

typedef struct {
    Strm s[6];
    s32 unk360;
    s32 unk364;
    u32 unk368;
    s32 unk36C;
} StrmTbl;

typedef struct {
    u32 unk0;
    u32 nib;
    u32 rate;
    u16 loop;
    u16 padE;
    u32 ls;
    u32 le;
    u32 pad18;
    u8 coef[0x20];
    u8 pad3C[0x24];
} DspHdr;


typedef struct {
    DspHdr h[2];
    DspInfo inf[2];
    u8 unk170;
    u8 pad171[3];
    u32 unk174;
    Strm *unk178;
    Strm *unk17C;
    u8 unk180;
    u8 unk181;
    u8 unk182;
    u8 unk183;
    u32 unk184;
    u8 unk188;
    u8 unk189;
    u8 unk18A;
    u8 pad18B;
    u32 unk18C[2];
    u8 pad194[0xC];
} Voice;

extern Voice lbl_80283E00[0x3B];
extern StrmTbl lbl_80289DE0;
extern s32 OSDisableInterrupts(void);
extern void OSRestoreInterrupts(s32);

static inline u32 StrmFind(u32 id)
{
    u32 i;

    for (i = 0; i < 6; i++) {
        if (lbl_80289DE0.s[i].unk0 != 0 && id == lbl_80289DE0.s[i].unk18) {
            return i;
        }
    }
    return -1;
}

static inline BOOL StrmIsOn(u32 id)
{
    StrmTbl *t = &lbl_80289DE0;
    BOOL on = FALSE;
    u32 i;

    if (t->unk368++ == 0) {
        lbl_80289DE0.unk364 = OSDisableInterrupts();
    }
    i = StrmFind(id);
    if (i != -1) {
        on = lbl_80289DE0.s[i].unk0 != 0;
    }
    if (t->unk368 != 0 && --t->unk368 == 0) {
        OSRestoreInterrupts(lbl_80289DE0.unk364);
    }
    return on;
}

static inline BOOL StrmIsOnT(StrmTbl *t, u32 id)
{
    BOOL on = FALSE;
    u32 i;

    if (t->unk368++ == 0) {
        lbl_80289DE0.unk364 = OSDisableInterrupts();
    }
    i = StrmFind(id);
    if (i != -1) {
        on = lbl_80289DE0.s[i].unk0 != 0;
    }
    if (t->unk368 != 0 && --t->unk368 == 0) {
        OSRestoreInterrupts(lbl_80289DE0.unk364);
    }
    return on;
}

extern void sndStreamMixParameterEx(u32, u8, u8, u8, u8, u8);

static inline void StrmMute(Strm *s)
{
    if (s->unk0 != 0 && s->unk84 == 0) {
        sndStreamMixParameterEx(s->unk64, 0, s->unk2, 0, 0, 0);
        s->unk84 = 1;
    }
}

static inline void StrmStop(StrmTbl *t, u32 id)
{
    u32 i;
    Strm *s;

    if (t->unk368++ == 0) {
        lbl_80289DE0.unk364 = OSDisableInterrupts();
    }
    i = StrmFind(id);
    if (i != -1) {
        StrmMute(&lbl_80289DE0.s[i]);
        if ((s = lbl_80289DE0.s[i].unk1C) != 0) {
            StrmMute(s);
        }
        if ((s = lbl_80289DE0.s[i].unk20) != 0) {
            StrmMute(s);
        }
    }
    if (t->unk368 != 0 && --t->unk368 == 0) {
        OSRestoreInterrupts(lbl_80289DE0.unk364);
    }
}

static inline s32 Abs2(s32 x)
{
    s32 s = x >> 31;
    x = s ^ x;
    x -= s;
    return x;
}

static inline s32 Abs(s32 x)
{
    return x < 0 ? -x : x;
}

static inline void VoiceFade(Voice *v, u8 a, u32 b)
{
    if (StrmIsOn(v->unk174)) {
        v->unk180 = a;
        v->unk184 = b;
        switch (a) {
        case 0:
            v->unk182 = v->unk178->unk7;
            break;
        default:
            v->unk182 = 0;
            break;
        }
        v->unk181 = Abs2(v->unk178->unk1 - v->unk182) / b;
        if (v->unk181 < 1) {
            v->unk181 = 1;
        }
    }
}

static inline void VoiceFadeN(s32 n, u8 a, u32 b)
{
    Voice *v = &lbl_80283E00[n];

    VoiceFade(v, a, b);
}

extern s8 lbl_802F2910;
extern u8 lbl_80211B80[];
extern u8 lbl_802F2911;
extern u16 lbl_80283DC0[0x20];
extern void *memset(void *, int, u32);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern void fn_800479C4(char *, void *);
extern void fn_8009D008(u32, u32, u32);

const char lbl_802F4790[7] = "sound/";
const char lbl_802F4798[5] = ".son";

typedef struct {
    s16 unk0;
    s16 unk2;
    u32 unk4;
    u8 pad8[0x10 - 0x8];
    u16 unk10;
    u16 unk12;
    u8 unk14;
    u8 pad15;
    u8 unk16;
    u8 pad17;
    u32 unk18;
    u8 unk1C;
    u8 pad1D[3];
    u32 unk20;
    u32 unk24;
    u8 unk28[4];
    u8 unk2C;
} Seq_8009ACD8;

void fn_8009ACD8(Seq_8009ACD8 *p, char *name, s16 a, s16 b, u32 flag) {
    char buf[0x20];

    if (flag == 0) {
        memset(buf, 0, 0x20);
        strcpy(buf, lbl_802F4790);
        strcat(buf, name);
        strcat(buf, lbl_802F4798);
        fn_800479C4(buf, p->unk28);
    }
    p->unk2C = 1;
    p->unk0 = a;
    p->unk2 = b;
    p->unk4 = 4;
    p->unk10 = 0x100;
    p->unk12 = 0;
    p->unk14 = 100;
    p->unk16 = 0;
    p->unk18 = 0;
    p->unk1C = 0;
    p->unk20 = 0;
}

extern void sndSeqStop(u32);

typedef struct {
    u8 pad[0x24];
    u32 unk24;
} Struct8009ADAC;

void fn_8009ADAC(Struct8009ADAC *arg0) {
    if ((u32)(arg0->unk24 + 0x10000) != 0xFFFF) {
        sndSeqStop(arg0->unk24);
        arg0->unk24 = -1;
    }
}

void fn_8009ADF0(void) {
    u32 i;

    for (i = 0; i < 10; i++) {
        VoiceFadeN(i + 9, 2, 20);
    }
}

static inline void VoiceFadeT(StrmTbl *t, Voice *v, u8 a, u32 b)
{
    if (StrmIsOnT(t, v->unk174)) {
        v->unk180 = a;
        v->unk184 = b;
        switch (a) {
        case 0:
            v->unk182 = v->unk178->unk7;
            break;
        default:
            v->unk182 = 0;
            break;
        }
        v->unk181 = Abs2(v->unk178->unk1 - v->unk182) / b;
        if (v->unk181 < 1) {
            v->unk181 = 1;
        }
    }
}

static inline void VoiceFadeNT(StrmTbl *t, s32 n, u8 a, u32 b)
{
    Voice *v = &lbl_80283E00[n];

    VoiceFadeT(t, v, a, b);
}

void fn_8009AF68(u16 id) {
    u32 i;
    u32 sel;

    if (id >= 0x121 && id <= 0x12A)
        sel = id - 0x118;
    else
        sel = 0;
    for (i = 0; i < 10; i++) {
        if (i + 9 != sel)
            VoiceFadeN(i + 9, 2, 5);
    }
    if (sel != 0)
        VoiceFadeN(0, 2, 5);
    fn_8009D008(sel, 1, 0x80);
}

void fn_8009B250(void) {
    u32 i;
    Voice *v;

    if (lbl_802F2911 != 0) {
        for (i = 0; i < 0x3B; i++) {
            v = &lbl_80283E00[i];
            if (StrmIsOn(v->unk174) == 1) {
                memset(&v->unk188, 0, 0xC);
            } else if (v->unk188 != 0) {
                fn_8009D008(i, v->unk18A, v->unk189);
                memset(&v->unk188, 0, 0xC);
            }
        }
        lbl_802F2911 = 0;
    }
}

void fn_8009B3BC(s32 arg0) {
    if (arg0 >= 0) {
        lbl_802F2910 = 1;
    }
}

void fn_8009B3D0(void) {
    StrmTbl *t;
    u8 *g = lbl_80211B80;

    if (g[0x15] != 0) {
        t = &lbl_80289DE0;
        VoiceFadeNT(t, 7, 2, 60);
        fn_8009D008(5, 1, 0);
        VoiceFadeNT(t, 5, 0, 60);
        g[0x15] = 0;
    }
}

void fn_8009B678(void) {
    StrmTbl *t;
    u8 *g = lbl_80211B80;

    if (g[0x15] != 1) {
        t = &lbl_80289DE0;
        VoiceFadeNT(t, 5, 2, 60);
        fn_8009D008(7, 1, 0);
        VoiceFadeNT(t, 7, 0, 60);
        g[0x15] = 1;
    }
}

static inline void VoiceStopN(s32 n)
{
    Voice *v = &lbl_80283E00[n];
    StrmTbl *t = &lbl_80289DE0;

    if (StrmIsOnT(t, v->unk174) == 1) {
        StrmStop(t, v->unk174);
        v->unk174 = -1;
        v->unk178 = 0;
        v->unk17C = 0;
    }
}

/* NONMATCHING: regswap: loop counter i gets r28 and StrmIsOnT result r29, orig i r29 / on r28 (same as fn_8009ADF0 which matches); tried VoiceStopV/inline-free body, decl orders, s32/u32 index */
void fn_8009B920(void)
{
  u32 new_var2[2];
  for (new_var2[1] = 0; new_var2[1] < 0x20; new_var2[1]++)
  {
    VoiceStopN(new_var2[0] = new_var2[1] + 0x1B);
  }

}

void fn_8009BBE4(s32 unused, u16 id) {
    u32 i;

    if (id <= 100) {
        for (i = 0; i < 0x20; i++) {
            if (id == lbl_80283DC0[i])
                break;
        }
        fn_8009D008(i + 0x1B, 0, 100);
    }
}
