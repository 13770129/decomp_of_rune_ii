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
    u8 state;
    u8 vol;
    u8 pan;
    u8 loop;
    u8 unk4;
    u8 auxA;
    u8 auxB;
    u8 unk7;
    u8 *unk8;
    u32 unkC;
    u32 unk10;
    u32 voice;
    u32 unk18;
    struct Strm *right;
    struct Strm *left;
    DspInfo *info;
    u8 file[0x3C];
    u32 sndId;
    u32 readPos;
    u32 size;
    void *buf;
    u32 bufSize;
    u32 bufSamples;
    u8 unk7C;
    u8 pad7D[3];
    s32 unk80;
    s32 unk84;
    s32 reading;
    s32 closeAfterRead;
} Strm;

typedef struct {
    Strm s[6];
    s32 unk360;
    s32 intrState;
    u32 intrDepth;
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
    u8 stereo;
    u8 pad171[3];
    u32 streamId;
    Strm *left;
    Strm *right;
    u8 fadeMode;
    u8 fadeStep;
    u8 fadeTarget;
    u8 savedVol;
    u32 fadeFrames;
    u8 resume;
    u8 resumeVol;
    u8 resumeLoop;
    u8 pad18B;
    u32 resumePos[2];
    u8 pad194[0xC];
} Voice;

extern Voice gStreams[0x3B];
extern StrmTbl gStreamBuffers;
extern s32 OSDisableInterrupts(void);
extern void OSRestoreInterrupts(s32);

static inline u32 StrmFind(u32 id)
{
    u32 i;

    for (i = 0; i < 6; i++) {
        if (gStreamBuffers.s[i].state != 0 && id == gStreamBuffers.s[i].unk18) {
            return i;
        }
    }
    return -1;
}

static inline BOOL StrmIsOn(u32 id)
{
    StrmTbl *t = &gStreamBuffers;
    BOOL on = FALSE;
    u32 i;

    if (t->intrDepth++ == 0) {
        gStreamBuffers.intrState = OSDisableInterrupts();
    }
    i = StrmFind(id);
    if (i != -1) {
        on = gStreamBuffers.s[i].state != 0;
    }
    if (t->intrDepth != 0 && --t->intrDepth == 0) {
        OSRestoreInterrupts(gStreamBuffers.intrState);
    }
    return on;
}

static inline BOOL StrmIsOnT(StrmTbl *t, u32 id)
{
    BOOL on = FALSE;
    u32 i;

    if (t->intrDepth++ == 0) {
        gStreamBuffers.intrState = OSDisableInterrupts();
    }
    i = StrmFind(id);
    if (i != -1) {
        on = gStreamBuffers.s[i].state != 0;
    }
    if (t->intrDepth != 0 && --t->intrDepth == 0) {
        OSRestoreInterrupts(gStreamBuffers.intrState);
    }
    return on;
}

extern void sndStreamMixParameterEx(u32, u8, u8, u8, u8, u8);

static inline void StrmMute(Strm *s)
{
    if (s->state != 0 && s->unk84 == 0) {
        sndStreamMixParameterEx(s->sndId, 0, s->pan, 0, 0, 0);
        s->unk84 = 1;
    }
}

static inline void StrmStop(StrmTbl *t, u32 id)
{
    u32 i;
    Strm *s;

    if (t->intrDepth++ == 0) {
        gStreamBuffers.intrState = OSDisableInterrupts();
    }
    i = StrmFind(id);
    if (i != -1) {
        StrmMute(&gStreamBuffers.s[i]);
        if ((s = gStreamBuffers.s[i].right) != 0) {
            StrmMute(s);
        }
        if ((s = gStreamBuffers.s[i].left) != 0) {
            StrmMute(s);
        }
    }
    if (t->intrDepth != 0 && --t->intrDepth == 0) {
        OSRestoreInterrupts(gStreamBuffers.intrState);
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
    if (StrmIsOn(v->streamId)) {
        v->fadeMode = a;
        v->fadeFrames = b;
        switch (a) {
        case 0:
            v->fadeTarget = v->left->unk7;
            break;
        default:
            v->fadeTarget = 0;
            break;
        }
        v->fadeStep = Abs2(v->left->vol - v->fadeTarget) / b;
        if (v->fadeStep < 1) {
            v->fadeStep = 1;
        }
    }
}

static inline void VoiceFadeN(s32 n, u8 a, u32 b)
{
    Voice *v = &gStreams[n];

    VoiceFade(v, a, b);
}

extern s8 gStreamHeaderRead;
extern u8 lbl_80211B80[];
extern u8 gStreamResumePending;
extern u16 lbl_80283DC0[0x20];
extern void *memset(void *, int, u32);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern void fn_800479C4(char *, void *);
extern void StreamPlay(u32, u32, u32);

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
    if (StrmIsOnT(t, v->streamId)) {
        v->fadeMode = a;
        v->fadeFrames = b;
        switch (a) {
        case 0:
            v->fadeTarget = v->left->unk7;
            break;
        default:
            v->fadeTarget = 0;
            break;
        }
        v->fadeStep = Abs2(v->left->vol - v->fadeTarget) / b;
        if (v->fadeStep < 1) {
            v->fadeStep = 1;
        }
    }
}

static inline void VoiceFadeNT(StrmTbl *t, s32 n, u8 a, u32 b)
{
    Voice *v = &gStreams[n];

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
    StreamPlay(sel, 1, 0x80);
}

void StreamResumeAfterDiscError(void) {
    u32 i;
    Voice *v;

    if (gStreamResumePending != 0) {
        for (i = 0; i < 0x3B; i++) {
            v = &gStreams[i];
            if (StrmIsOn(v->streamId) == 1) {
                memset(&v->resume, 0, 0xC);
            } else if (v->resume != 0) {
                StreamPlay(i, v->resumeLoop, v->resumeVol);
                memset(&v->resume, 0, 0xC);
            }
        }
        gStreamResumePending = 0;
    }
}

void StreamOnHeaderRead(s32 arg0) {
    if (arg0 >= 0) {
        gStreamHeaderRead = 1;
    }
}

void fn_8009B3D0(void) {
    StrmTbl *t;
    u8 *g = lbl_80211B80;

    if (g[0x15] != 0) {
        t = &gStreamBuffers;
        VoiceFadeNT(t, 7, 2, 60);
        StreamPlay(5, 1, 0);
        VoiceFadeNT(t, 5, 0, 60);
        g[0x15] = 0;
    }
}

void fn_8009B678(void) {
    StrmTbl *t;
    u8 *g = lbl_80211B80;

    if (g[0x15] != 1) {
        t = &gStreamBuffers;
        VoiceFadeNT(t, 5, 2, 60);
        StreamPlay(7, 1, 0);
        VoiceFadeNT(t, 7, 0, 60);
        g[0x15] = 1;
    }
}

static inline void VoiceStopN(s32 n)
{
    Voice *v = &gStreams[n];
    StrmTbl *t = &gStreamBuffers;

    if (StrmIsOnT(t, v->streamId) == 1) {
        StrmStop(t, v->streamId);
        v->streamId = -1;
        v->left = 0;
        v->right = 0;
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
        StreamPlay(i + 0x1B, 0, 100);
    }
}
