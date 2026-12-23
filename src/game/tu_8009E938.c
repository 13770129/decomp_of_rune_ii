#include "types.h"

typedef struct {
    u8 pad0[0x4];
    u16 unk4;
} Scn_8009E938;

typedef struct {
    u8 pad0[0xA];
    u16 unkA;
    u8 padC[0x440 - 0xC];
} Ent_8009E938;

extern int sprintf(char *, const char *, ...);
extern int OSReport(const char *, ...);
extern void *memset(void *, s32, u32);
extern void *OSAllocFromHeap(void *, u32);
extern void *__OSCurrHeap;
extern u32 StreamOpen(const char *, const char *, s32, s32);
extern s32 sndStreamAllocEx(s32, void *, u32, u32, s32, s32, s32, s32, s32, s32, u32, void *, void *, void *);
extern void StreamUpdateCallback(void);
extern u8 lbl_80211B80[];
extern u16 lbl_80283DC0[0x20];
typedef struct {
    u32 unk0;
} Info_8009E938;

typedef struct {
    u8 unk0;
    u8 pad1[0x64 - 0x1];
    s32 sndId;
    u8 pad68[0x70 - 0x68];
    void *buf;
    u32 bufSize;
    Info_8009E938 unk78;
    u8 pad7C[0x90 - 0x7C];
} Strm_8009E938;

typedef struct {
    Strm_8009E938 s[6];
    s32 unk360;
    s32 intrState;
    s32 intrDepth;
    s32 unk36C;
} StrmTbl_8009E938;

typedef struct {
    u8 pad0[0x170];
    u8 stereo;
    u8 pad171[0x174 - 0x171];
    s32 streamId;
    s32 left;
    s32 right;
    s32 unk180;
    s32 fadeFrames;
    u8 pad188[0x1A0 - 0x188];
} Voice_8009E938;

extern Voice_8009E938 gStreams[0x3B];
extern StrmTbl_8009E938 gStreamBuffers;
extern Scn_8009E938 *lbl_802F24D0;
s32 lbl_802F291C;
u8 lbl_802F2914[8];
u8 gStreamResumePending;
u8 gStreamHeaderRead;

static const char lbl_8015D630[0x14] = "stream/c%02dL.dsp";
static const char lbl_8015D644[0x14] = "stream/c%02dR.dsp";
static const char lbl_8015D658[0x14] = "stream/p%05d.dsp";
static const char lbl_8015D66C[0x14] = "stream/m%03dL.dsp";
static const char lbl_8015D680[0x14] = "stream/m%03dR.dsp";
static const char lbl_8015D694[0x28] = "SLOT[%d] STH=%d ID=%d VOL=%d AUXA=%d\n";
static const char lbl_8015D6BC[0x18] = "stream/WorldMapL.dsp";
static const char lbl_8015D6D4[0x18] = "stream/WorldMapR.dsp";
static const char lbl_8015D6EC[0x14] = "stream/BattleL.dsp";
static const char lbl_8015D700[0x14] = "stream/BattleR.dsp";
static const char lbl_8015D714[0x14] = "stream/LasbosL.dsp";
static const char lbl_8015D728[0x14] = "stream/LasbosR.dsp";
static const char lbl_8015D73C[0x14] = "stream/TitleL.dsp";
static const char lbl_8015D750[0x14] = "stream/TitleR.dsp";
static const char lbl_8015D764[0x14] = "stream/optxtL.dsp";
static const char lbl_8015D778[0x14] = "stream/optxtR.dsp";
static const char lbl_8015D78C[0x14] = "stream/summonL.dsp";
static const char lbl_8015D7A0[0x14] = "stream/summonR.dsp";
static const char lbl_8015D7B4[0x1C] = "stream/stage_clear_L.dsp";
static const char lbl_8015D7D0[0x1C] = "stream/stage_clear_R.dsp";
static const char lbl_8015D7EC[0x14] = "stream/VSMenuL.dsp";
static const char lbl_8015D800[0x18] = "stream/VSMenuR.dsp";

#define STR_8009E938(o) (str + (o))

static inline u32 first_stream_slot(u32 i, u32 k,
                                    char *s28, char *s48) {
    u32 t;
    u32 s;

    lbl_802F2914[i] = 0;
    t = k + 1;
    t = (u16)i + t;
    s = (u16)i + 0x13;
    sprintf(s28, lbl_8015D66C, t);
    sprintf(s48, lbl_8015D680, t);
    return StreamOpen(s28, s48, s, 1);
}

void StreamOpenStage(u8 n)
{
  char s88[0x20];
  char s68[0x20];
  char s48[0x20];
  char s28[0x20];
  char s8[0x20];
  u32 new_var;
  u32 i;
  u32 k;
  u32 v;
  k = n * 10;
  sprintf(s88, lbl_8015D66C, k);
  sprintf(s68, lbl_8015D680, k);
  if (StreamOpen(s88, s68, 5, 1) == 0)
  {
    StreamOpen(lbl_8015D6BC, lbl_8015D6D4, 5, 1);
  }
  if (lbl_80211B80[2] != 0x10)
  {
    StreamOpen(lbl_8015D6EC, lbl_8015D700, 7, 1);
  }
  else
  {
    StreamOpen(lbl_8015D714, lbl_8015D728, 7, 1);
  }
  for (i = 0; i < 8; i++)
  {
    lbl_802F2914[(u16) i] = first_stream_slot(i, k, s28, s48);
  }

  for (i = 0; i < 0x20; i++)
  {
    lbl_80283DC0[i] = 0;
  }

  for (i = 0; i < lbl_802F24D0->unk4; i++)
  {
    Ent_8009E938 *e;
    v = (e = &((Ent_8009E938 *) lbl_802F24D0)[i])->unkA;
    if ((((u16) v) != 0) && (((u16) v) <= 100))
    {
      for (k = 0; k < 0x20; k++)
      {
        if (lbl_80283DC0[k] == 0)
        {
          lbl_80283DC0[k] = v;
          break;
        }
      }

      sprintf(s8, lbl_8015D658, ((u16) v) + (n * 1000));
      k += 0x1B;
      new_var = k;
      StreamOpen(s8, 0, new_var, 0);
    }
  }

}


static inline s32 Open_8009E938(Strm_8009E938 *st, void *user) {
    return sndStreamAllocEx(0xFF, st->buf, st->unk78.unk0, 0xBB80, 0, 0x40, 0, 0, 0, 0, 0x30001, StreamUpdateCallback,
                            user, 0);
}

/* NONMATCHING (98.7%): orig keeps `addi r4, r31, 0` for the offset-0 string (CW string-pool
   literal access; str + 0 folds to mr) and schedules the memset args around lis str */
static inline const char *StrAt(u32 off) {
    return (const char *)lbl_8015D630 + off;
}

void StreamInit(void)
{
  u32 new_var2;
  char s40[0x20];
  char s20[0x20];
  Strm_8009E938 *p;
  u32 i;
  memset(&gStreamBuffers, 0, 0x370);
  for (i = 0; i < 6; i++)
  {
    p = &gStreamBuffers.s[i];
    p->unk0 = 0;
    gStreamBuffers.s[i].buf = OSAllocFromHeap(__OSCurrHeap, 0x14180);
    gStreamBuffers.s[i].bufSize = 0x14180;
    gStreamBuffers.s[i].unk78.unk0 = 0x232A0;
    gStreamBuffers.s[i].sndId = Open_8009E938(&gStreamBuffers.s[i], p);
  }

  gStreamBuffers.intrDepth = (gStreamBuffers.unk360 = (i = 0));
  for (; i < 0x3B; i++)
  {
    memset(&gStreams[i], 0, 0x1A0);
    gStreams[i].stereo = 0;
    gStreams[i].streamId = -1;
    gStreams[i].left = 0;
    gStreams[i].right = 0;
    gStreams[i].fadeFrames = 0;
  }

  lbl_802F291C = 0;
  gStreamResumePending = 0;
  StreamOpen(lbl_8015D6BC, lbl_8015D6D4, 0, 1);
  StreamOpen(lbl_8015D73C, lbl_8015D750, 2, 1);
  StreamOpen(lbl_8015D764, lbl_8015D778, 3, 1);
  StreamOpen(lbl_8015D78C, lbl_8015D7A0, 6, 1);
  StreamOpen(lbl_8015D7B4, lbl_8015D7D0, 8, 1);
  StreamOpen(lbl_8015D7EC, lbl_8015D800, 1, 1);
  for (i = 0; i < 10; i++)
  {
    sprintf(s20, lbl_8015D630, i);
    sprintf(s40, lbl_8015D644, i);
    new_var2 = i + 9;
    StreamOpen(s20, s40, new_var2, 1);
  }
}


