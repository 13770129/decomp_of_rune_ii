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

inline static u32 StrmFind(u32 id)
{
  u32 i;
  for (i = 0; i < 6; i++)
  {
    if ((gStreamBuffers.s[i].state != 0) && (id == gStreamBuffers.s[i].unk18))
    {
      return i;
    }
  }

  return -1;
}

inline static BOOL StrmIsOn(u32 id)
{
  StrmTbl *t = &gStreamBuffers;
  BOOL on = 0;
  u32 i;
  if ((t->intrDepth++) == 0)
  {
    gStreamBuffers.intrState = OSDisableInterrupts();
  }
  i = StrmFind(id);
  if (i != (-1))
  {
    on = gStreamBuffers.s[i].state != 0;
  }
  if ((t->intrDepth != 0) && ((--t->intrDepth) == 0))
  {
    OSRestoreInterrupts(gStreamBuffers.intrState);
  }
  return on;
}

inline static BOOL StrmIsOnT(StrmTbl *t, u32 id)
{
  BOOL on = 0;
  u32 i;
  if ((t->intrDepth++) == 0)
  {
    gStreamBuffers.intrState = OSDisableInterrupts();
  }
  i = StrmFind(id);
  if (i != (-1))
  {
    on = gStreamBuffers.s[i].state != 0;
  }
  if ((t->intrDepth != 0) && ((--t->intrDepth) == 0))
  {
    OSRestoreInterrupts(gStreamBuffers.intrState);
  }
  return on;
}

extern void sndStreamMixParameterEx(u32, u8, u8, u8, u8, u8);

inline static void StrmMute(Strm *s)
{
  if ((s->state != 0) && (s->unk84 == 0))
  {
    sndStreamMixParameterEx(s->sndId, 0, s->pan, 0, 0, 0);
    s->unk84 = 1;
  }
}

inline static void StrmStop(StrmTbl *t, u32 id)
{
  u32 i;
  Strm *s;
  if ((t->intrDepth++) == 0)
  {
    gStreamBuffers.intrState = OSDisableInterrupts();
  }
  i = StrmFind(id);
  if (i != (-1))
  {
    StrmMute(&gStreamBuffers.s[i]);
    if ((s = gStreamBuffers.s[i].right) != 0)
    {
      StrmMute(s);
    }
    if ((s = gStreamBuffers.s[i].left) != 0)
    {
      StrmMute(s);
    }
  }
  if ((t->intrDepth != 0) && ((--t->intrDepth) == 0))
  {
    OSRestoreInterrupts(gStreamBuffers.intrState);
  }
}

inline static s32 Abs2(s32 x)
{
  s32 s = x >> 31;
  x = s ^ x;
  x -= s;
  return x;
}

inline static s32 Abs(s32 x)
{
  return (x < 0) ? (-x) : (x);
}

inline static void VoiceFade(Voice *v, u8 a, u32 b)
{
  if (StrmIsOn(v->streamId))
  {
    v->fadeMode = a;
    v->fadeFrames = b;
    switch (a)
    {
      case 0:
        v->fadeTarget = v->left->unk7;
        break;

      default:
        v->fadeTarget = 0;
        break;

    }

    v->fadeStep = Abs2(v->left->vol - v->fadeTarget) / b;
    if (v->fadeStep < 1)
    {
      v->fadeStep = 1;
    }
  }
}

inline static void VoiceFadeN(s32 n, u8 a, u32 b)
{
  Voice *v = &gStreams[n];
  VoiceFade(v, a, b);
}

extern u8 gStreamMasterVolume[8];
extern u8 gStreamResumePending;

inline static void VoiceVol(StrmTbl *t, Voice *v, u32 i, u8 vol)
{
  u8 m;
  u8 out;
  u8 auxa;
  u8 auxb;
  Strm *s;
  if (StrmIsOnT(t, v->streamId))
  {
    f32 fv = vol;
    if (i < 0x1B)
    {
      m = gStreamMasterVolume[0];
    }
    else
    {
      m = gStreamMasterVolume[1];
    }
    s = v->left;
    out = fv * (m / 128.0f);
    auxa = out * (s->auxA / 128.0f);
    auxb = out * (s->auxB / 128.0f);
    if (s != 0)
    {
      s->vol = vol;
      sndStreamMixParameterEx(v->left->sndId, out, v->left->pan, 0, auxa, auxb);
    }
    if (v->right != 0)
    {
      v->right->vol = vol;
      sndStreamMixParameterEx(v->right->sndId, out, v->right->pan, 0, auxa, auxb);
    }
  }
}

void StreamDuckOrRestore(s32 mode)
{
    Voice *v;
    StrmTbl *t;
    u32 i;

    for (i = 0; i < 0x3B; i++) {
        v = &gStreams[i];
        t = &gStreamBuffers;

        if (StrmIsOnT(t, v->streamId)) {
            if (mode == 0) {
                v->savedVol = v->left->vol;
                VoiceVol(t, v, i, 0.5f * v->left->vol);
            } else {
                VoiceVol(t, v, i, v->savedVol);
            }
        }
    }
}

inline static void VoiceStopV(StrmTbl *t, Voice *v)
{
  if (StrmIsOnT(t, v->streamId) == 1)
  {
    StrmStop(t, v->streamId);
    v->streamId = -1;
    v->left = 0;
    v->right = 0;
  }
}

void StreamUpdateFades(void)
{
    Voice *v;
    StrmTbl *t;
    u32 i;

    for (i = 0; i < 0x3B; i++) {
        v = &gStreams[i];
        t = &gStreamBuffers;

        if (StrmIsOnT(t, v->streamId)) {
            if (v->fadeFrames != 0) {
                if (--v->fadeFrames == 0) {
                    if (v->left != 0) {
                        v->left->vol = v->fadeTarget;
                    }
                    if (v->right != 0) {
                        v->right->vol = v->fadeTarget;
                    }
                    if (v->fadeMode == 2) {
                        VoiceStopV(t, v);
                        continue;
                    }
                } else {
                    Strm *s = v->left;
                    s32 vol = s->vol;

                    if (v->fadeMode == 0) {
                        vol += v->fadeStep;
                        if (vol > v->fadeTarget) {
                            vol = v->fadeTarget;
                        }
                    } else {
                        vol -= v->fadeStep;
                        if (vol < v->fadeTarget) {
                            vol = v->fadeTarget;
                        }
                    }
                    if (s != 0) {
                        s->vol = vol;
                    }
                    if (v->right != 0) {
                        v->right->vol = vol;
                    }
                }
                VoiceVol(t, v, i, v->left->vol);
            }
        }
    }
}

void StreamFadeAll(u8 a, u32 b)
{
    u32 i;

    for (i = 0; i < 0x3B; i++) {
        VoiceFadeN(i, a, b);
    }
}

void StreamFade(s32 n, u8 a, u32 b)
{
    Voice *v = &gStreams[n];

    VoiceFade(v, a, b);
}


void StreamSetMasterVolume(u8 m0, u8 m1)
{
    u32 i;
    Voice *v;
    Strm *s;
    u8 m;
    u8 vol;
    u8 auxa;
    u8 auxb;

    gStreamMasterVolume[0] = m0;
    gStreamMasterVolume[1] = m1;
    for (i = 0; i < 0x3B; i++) {
        v = &gStreams[i];
        if (StrmIsOn(v->streamId)) {
            if (i < 0x1B) {
                m = gStreamMasterVolume[0];
            } else {
                m = gStreamMasterVolume[1];
            }
            s = v->left;
            vol = s->vol * (m / 128.0f);
            auxa = vol * (s->auxA / 128.0f);
            auxb = vol * (s->auxB / 128.0f);
            if (s != 0) {
                sndStreamMixParameterEx(s->sndId, vol, s->pan, 0, auxa, auxb);
            }
            if (v->right != 0) {
                sndStreamMixParameterEx(v->right->sndId, vol, v->right->pan, 0, auxa, auxb);
            }
        }
    }
}

inline static void VoiceStopN(s32 n)
{
  Voice *v = &gStreams[n];
  StrmTbl *t = &gStreamBuffers;
  if (StrmIsOnT(t, v->streamId) == 1)
  {
    StrmStop(t, v->streamId);
    v->streamId = -1;
    v->left = 0;
    v->right = 0;
  }
}

void StreamStopAll(void)
{
    u32 i;

    for (i = 0; i < 0x3B; i++) {
        VoiceStopN(i);
    }
}

extern s32 DVDOpen(char *, void *);
extern s32 DVDReadAsyncPrio(void *, void *, u32, u32, void (*)(s32, void *), s32);
extern s32 DVDClose(void *);
extern u8 gStreamHeaderRead;
extern void StreamOnHeaderRead(s32, void *);
extern void UpdateWhileLoading(void);
extern void *memcpy(void *, const void *, u32);
extern char *strcpy(char *, const char *);

u32 StreamPrepare(Strm *s, DspInfo *h, u8 vol, u8 pan, Voice *v, s32 idx);
u32 StreamLoadStereo(DspInfo *l, DspInfo *r, u8 vol, Voice *v);
void StreamOnRead(s32, void *);

inline static u32 StrmIdx(u32 id)
{
  u32 j;
  for (j = 0; j < 6; j++)
  {
    if ((gStreamBuffers.s[j].state != 0) && (id == gStreamBuffers.s[j].unk18))
    {
      break;
    }
  }

  return j;
}

inline static u32 StrmAlloc(Strm **out)
{
  u32 i;
  u32 id;
  for (i = 0; i < 6; i++)
  {
    Strm *s = &gStreamBuffers.s[i];
    if (s->state == 0)
    {
      do
      {
        id = gStreamBuffers.unk360;
        gStreamBuffers.unk360 = id + 1;
        if (id == (-1))
        {
          id = gStreamBuffers.unk360;
          gStreamBuffers.unk360 = id + 1;
        }
      }
      while (StrmIdx(id) != 6);
      s->state = 1;
      gStreamBuffers.s[i].unk18 = id;
      gStreamBuffers.s[i].right = 0;
      gStreamBuffers.s[i].left = 0;
      *out = s;
      return id;
    }
  }

  return -1;
}

/* NONMATCHING: regswap: orig shares r28 between the is-on id and the allocated id; params r24-r26 (here the is-on id takes r24) */
inline static u32 VoiceStreamLoad(Voice *v, StrmTbl *t, u8 vol)
{
  Strm *p;
  u32 id;
  u32 len;
  if ((t->intrDepth++) == 0)
  {
    gStreamBuffers.intrState = OSDisableInterrupts();
  }
  id = StrmAlloc(&p);
  if (id != (-1))
  {
    len = StreamPrepare(p, &v->inf[0], vol, 0x40, v, 0);
    if ((t->intrDepth != 0) && ((--t->intrDepth) == 0))
    {
      OSRestoreInterrupts(gStreamBuffers.intrState);
    }
    DVDOpen(p->info->name, p->file);
    if (v->resume == 0)
    {
      DVDReadAsyncPrio(p->file, p->buf, len, p->info->hdr, StreamOnRead, 2);
    }
    else
    {
      DVDReadAsyncPrio(p->file, p->buf, len, p->info->hdr + v->resumePos[0], StreamOnRead, 2);
    }
    v->left = p;
  }
  else
    if ((t->intrDepth != 0) && ((--t->intrDepth) == 0))
  {
    OSRestoreInterrupts(gStreamBuffers.intrState);
  }
  return id;
}

inline static u32 StrmAlloc_v1(Strm **out)
{
  u32 i;
  u32 id;
  for (i = 0; i < 6; i++)
  {
    if (gStreamBuffers.s[i].state == 0)
    {
      do
      {
        id = gStreamBuffers.unk360;
        gStreamBuffers.unk360 = id + 1;
        if (id == (-1))
        {
          id = gStreamBuffers.unk360;
          gStreamBuffers.unk360 = id + 1;
        }
      }
      while (StrmIdx(id) != 6);
      gStreamBuffers.s[i].state = 1;
      *out = &gStreamBuffers.s[i];
      gStreamBuffers.s[i].unk18 = id;
      gStreamBuffers.s[i].right = 0;
      gStreamBuffers.s[i].left = 0;
      return id;
    }
  }

  return -1;
}

inline static u32 VoiceStreamLoad_v1(Voice *v, StrmTbl *t, u8 vol)
{
  Strm *p;
  u32 id;
  u32 len;
  if ((t->intrDepth++) == 0)
  {
    gStreamBuffers.intrState = OSDisableInterrupts();
  }
  id = StrmAlloc_v1(&p);
  if (id != (-1))
  {
    len = StreamPrepare(p, &v->inf[0], vol, 0x40, v, 0);
    if ((t->intrDepth != 0) && ((--t->intrDepth) == 0))
    {
      OSRestoreInterrupts(gStreamBuffers.intrState);
    }
    DVDOpen(p->info->name, p->file);
    if (v->resume == 0)
    {
      DVDReadAsyncPrio(p->file, p->buf, len, p->info->hdr, StreamOnRead, 2);
    }
    else
    {
      DVDReadAsyncPrio(p->file, p->buf, len, p->info->hdr + v->resumePos[0], StreamOnRead, 2);
    }
    v->left = p;
  }
  else
    if ((t->intrDepth != 0) && ((--t->intrDepth) == 0))
  {
    OSRestoreInterrupts(gStreamBuffers.intrState);
  }
  return id;
}

void StreamPlay(s32 n, u8 loop, u8 vol)
{
    StrmTbl *t = &gStreamBuffers;
    Voice *v = &gStreams[n];
    u32 id;

    id = v->streamId;
    if (StrmIsOnT(t, id)) {
        return;
    }

    v->left = 0;
    v->right = 0;

    if (v->stereo == 1) {
        v->streamId = StreamLoadStereo(&v->inf[0], &v->inf[1], vol, v);
    } else {
        v->streamId = VoiceStreamLoad_v1(v, t, vol);
    }

    if (v->left != 0) {
        v->left->voice = n;
        v->left->loop = loop;
    }
    if (v->right != 0) {
        v->right->voice = n;
        v->right->loop = loop;
    }
    if (v->resume == 0) {
        v->fadeFrames = 0;
    }
}



typedef struct {
    u8 pad[0x3C];
} DVDFI;

u32 StreamOpen(char *nameL, char *nameR, s32 n, u8 stereo)
{
    DVDFI fl;
    DVDFI fr;
    Voice *v = &gStreams[n];

    if (!StrmIsOn(v->streamId)) {
        v->stereo = stereo;
        if (!DVDOpen(nameL, &fl)) {
            return 0;
        }
        if (DVDReadAsyncPrio(&fl, &v->h[0], 0x60, 0, StreamOnHeaderRead, 2)) {
            gStreamHeaderRead = 0;
            while (gStreamHeaderRead == 0) {
                UpdateWhileLoading();
            }
        }
        DVDClose(&fl);
        if (stereo == 1) {
            if (!DVDOpen(nameR, &fr)) {
                return 0;
            }
            if (DVDReadAsyncPrio(&fr, &v->h[1], 0x60, 0, StreamOnHeaderRead, 2)) {
                gStreamHeaderRead = 0;
                while (gStreamHeaderRead == 0) {
                    UpdateWhileLoading();
                }
            }
            DVDClose(&fr);
        }
        memcpy(v->inf[0].coef, v->h[0].coef, 0x20);
        strcpy(v->inf[0].name, nameL);
        v->inf[0].rate = v->h[0].rate;
        v->inf[0].size = (v->h[0].nib >> 1) & ~0x1F;
        v->inf[0].hdr = 0x60;
        v->inf[0].loop = v->h[0].loop;
        v->inf[0].ls = (v->h[0].ls >> 1) & ~0x1F;
        v->inf[0].le = (v->h[0].le >> 1) & ~0x1F;
        if (stereo == 1) {
            memcpy(v->inf[1].coef, v->h[1].coef, 0x20);
            strcpy(v->inf[1].name, nameR);
            v->inf[1].rate = v->h[1].rate;
            v->inf[1].size = (v->h[1].nib >> 1) & ~0x1F;
            v->inf[1].hdr = 0x60;
            v->inf[1].loop = v->h[0].loop;
            v->inf[1].ls = (v->h[0].ls >> 1) & ~0x1F;
            v->inf[1].le = (v->h[0].le >> 1) & ~0x1F;
        }
    } else {
        return 0;
    }
    return 1;
}

extern s32 DVDGetDriveStatus(void);
extern void *memset(void *, int, u32);
extern void sndStreamDeactivate(u32);
u32 StreamReadNext(Strm *);

u32 StreamUpdateCallback(void *b1, u32 l1, void *b2, u32 l2, Strm *s)
{
    Voice *v;

    switch (DVDGetDriveStatus()) {
    case 4:
    case 5:
    case 6:
        s->unk84 = 1;
        v = &gStreams[s->voice];
        v->resume = 1;
        v->resumeLoop = s->loop;
        v->resumeVol = s->vol;
        if (v->resumePos[0] == 0) {
            v->resumePos[0] = s->readPos;
        } else {
            v->resumePos[1] = s->readPos;
        }
        gStreamResumePending = 1;
        break;
    }
    if (s->unk84 != 0) {
        v = &gStreams[s->voice];
        if (v->resume != 0 && s->loop == 0 && s->size <= s->readPos) {
            memset(&v->resume, 0, 0xC);
        }
        sndStreamDeactivate(s->sndId);
        if (s->reading == 0) {
            DVDClose(s->file);
            s->state = 0;
        } else {
            s->closeAfterRead = 1;
        }
        return 0;
    }
    if (l1 + l2 < s->bufSamples / 2) {
        return 0;
    }
    if (StreamReadNext(s) != 0) {
        return s->bufSamples / 2;
    }
    return 0;
}

extern s32 DVDGetCommandBlockStatus(void *);
extern void sndStreamARAMUpdate(u32, u32, u32, u32, u32);

u32 StreamReadNext(Strm *s)
{
    u8 *dst;
    u32 half;
    u32 n;

    n = half = s->bufSize / 2;

    if (s->unk7C != 0) {
        dst = (u8 *)s->buf + half;
    } else {
        dst = s->buf;
    }
    if (s->info->loop != 0 && s->readPos < s->info->le && s->info->le <= s->readPos + n) {
        n = s->info->le - s->readPos;
        s->unk8 = dst + n;
        s->unkC = half - n;
        s->unk10 = s->info->ls;
        memset(s->unk8, 0, s->unkC);
        s->unk4 = 1;
    } else if (s->readPos + n > s->size) {
        if (s->size > s->readPos) {
            n = s->size - s->readPos;
            s->unk8 = dst + n;
            s->unkC = half - n;
            s->unk10 = 0;
            memset(s->unk8, 0, s->unkC);
            if (s->loop == 1) {
                s->unk4 = 1;
            }
        } else if (s->loop == 0) {
            memset(dst, 0, half);
            sndStreamARAMUpdate(s->sndId, s->unk7C != 0 ? s->bufSamples / 2 : 0, s->bufSamples / 2, 0, 0);
            n = 0;
        } else {
            s->readPos = 0;
        }
    }
    if (n != 0) {
        if (DVDGetCommandBlockStatus(s->file) != 0) {
            return 0;
        }
        DVDReadAsyncPrio(s->file, dst, n, s->info->hdr + s->readPos, StreamOnRead, 2);
        s->reading = 1;
        s->readPos += n;
    } else if (s->loop == 0) {
        if (s->unk80 != 0) {
            s->unk80 = 0;
        } else {
            sndStreamDeactivate(s->sndId);
            if (s->reading == 0) {
                DVDClose(s->file);
                s->state = 0;
            } else {
                s->closeAfterRead = 1;
            }
        }
    }
    s->unk7C ^= 1;
    return 1;
}

extern void sndStreamFrq(u32, u16);
extern void sndStreamADPCMParameter(u32, void *);
extern u32 sndStreamActivate(u32);

inline static s32 StrmStart(Strm *s)
{
  f32 fv = s->vol;
  u8 m;
  u8 vol;
  u8 auxa;
  u8 auxb;
  if (s->voice < 0x1B)
  {
    m = gStreamMasterVolume[0];
  }
  else
  {
    m = gStreamMasterVolume[1];
  }
  vol = fv * (m / 128.0f);
  auxa = vol * (s->auxA / 128.0f);
  auxb = vol * (s->auxB / 128.0f);
  sndStreamMixParameterEx(s->sndId, vol, s->pan, 0, auxa, auxb);
  sndStreamFrq(s->sndId, s->info->rate);
  sndStreamADPCMParameter(s->sndId, s->info->coef);
  sndStreamARAMUpdate(s->sndId, 0, s->bufSamples / 2, 0, 0);
  if (sndStreamActivate(s->sndId) != 0)
  {
    s->state = 4;
    StreamReadNext(s);
    return 1;
  }
  s->state = 0;
  DVDClose(s->file);
  return 0;
}

void StreamOnRead(s32 result, void *block)
{
    Strm *sub;
    u32 i;
    Strm *s;

    for (i = 0; i < 6; i++) {
        if ((void *)gStreamBuffers.s[i].file == block) {
            break;
        }
    }
    s = &gStreamBuffers.s[i];
    s->reading = 0;
    if (s->closeAfterRead != 0) {
        s->closeAfterRead = 0;
        DVDClose(s->file);
        s->state = 0;
        return;
    }
    if (DVDGetCommandBlockStatus(block) == 0) {
        switch (s->state) {
        case 2:
            if ((sub = s->right) != 0) {
                if (sub->state != 3) {
                    s->state = 3;
                    return;
                }
                if (StrmStart(sub) == 0) {
                    s->right = 0;
                }
            }
            if ((sub = s->left) != 0) {
                if (sub->state != 3) {
                    s->state = 3;
                    return;
                }
                if (StrmStart(sub) == 0) {
                    s->left = 0;
                }
            }
            if (StrmStart(s) == 0) {
                if (s->right != 0) {
                    s->right->left = 0;
                }
                if (s->left != 0) {
                    s->left->right = 0;
                }
            }
            break;
        case 3:
            break;
        case 4:
            if (s->unk4 != 0) {
                s->readPos = s->unk10;
                s->unk4 = 0;
                DVDReadAsyncPrio(s->file, s->unk8, s->unkC, s->info->hdr + s->readPos, StreamOnRead, 2);
                s->reading = 1;
                s->readPos += s->unkC;
            } else {
                sndStreamARAMUpdate(s->sndId, s->unk7C != 0 ? 0 : s->bufSamples / 2, s->bufSamples / 2, 0, 0);
            }
            break;
        }
    } else {
        if (s->state == 4) {
            sndStreamDeactivate(s->sndId);
        }
        DVDClose(s->file);
        s->state = 0;
        if (s->right != 0) {
            s->right->left = 0;
        }
        if (s->left != 0) {
            s->left->right = 0;
        }
    }
}

u32 StreamPrepare(Strm *s, DspInfo *h, u8 vol, u8 pan, Voice *v, s32 idx)
{
    u32 len;
    u32 n;
    u32 old;

    s->info = h;
    s->vol = vol;
    if (vol == 0) {
        s->unk7 = 0x80;
    } else {
        s->unk7 = vol;
    }
    s->pan = pan;
    s->unk4 = 0;
    s->auxA = 0x40;
    s->auxB = 0;
    s->unk80 = 1;
    s->unk84 = 0;
    s->closeAfterRead = 0;
    s->reading = 1;
    s->unk7C = 1;
    len = ((s32)(s->info->rate * 0x18) / 14 + 0x3F) & ~0x3F;
    s->bufSize = len;
    s->bufSamples = s->bufSize / 8 * 14;
    if (s->bufSize > 0x14180) {
        s->bufSize = 0x14180;
    }
    n = s->bufSize / 2;
    if (v->resume == 0) {
        s->readPos = n;
        s->size = s->info->size;
        if (s->size < n) {
            len = s->size;
            memset((u8 *)s->buf + s->size, 0, n - s->size);
        } else {
            len = n;
        }
    } else {
        s->readPos = v->resumePos[idx] + n;
        s->size = s->info->size;
        if (s->info->loop != 0 && v->resumePos[idx] < s->info->le && s->info->le <= v->resumePos[idx] + n) {
            old = n;
            n = s->info->le - v->resumePos[idx];
            s->unk8 = (u8 *)s->buf + n;
            s->unkC = old - n;
            s->unk10 = s->info->ls;
            memset(s->unk8, 0, s->unkC);
            s->unk4 = 1;
        }
        if (s->size < v->resumePos[idx] + n) {
            old = n;
            n = s->size - v->resumePos[idx];
            s->unk8 = (u8 *)s->buf + n;
            s->unkC = old - n;
            s->unk10 = 0;
            memset(s->unk8, 0, s->unkC);
            len = n;
            if (v->resumeLoop != 0) {
                s->unk4 = 1;
            }
        } else {
            len = n;
        }
    }
    s->state = 2;
    return len;
}

/* NONMATCHING: volatile regalloc in the slot search: orig keeps i*0x90 in r0 (i r5, slot r3), here r7/r4/r6.
   Callee-saved also differ (orig v r31, t r30; ours t r31). Pass 5 tried: first search as StrmAlloc_v1/StrmAlloc
   (95.5, the inline copy still colours differently), no t local, decl_perm --climb 400 (no change) */

u32 StreamLoadStereo(DspInfo *l, DspInfo *r, u8 vol, Voice *v)
{
  u32 len[2];
  Strm *p[2];
  u32 id[2];
  
  if ((gStreamBuffers.intrDepth++) == 0) {
    gStreamBuffers.intrState = OSDisableInterrupts();
  }
  id[0] = StrmAlloc_v1(&p[0]);
  if (id[0] != (-1)) {
    id[1] = StrmAlloc_v1(&p[1]);
    if (id[1] != (-1)) {
      p[0]->right = p[1];
      p[1]->left = p[0];
      len[0] = StreamPrepare(p[0], l, vol, 0, v, 0);
      len[1] = StreamPrepare(p[1], r, vol, 0x7F, v, 1);
      if ((gStreamBuffers.intrDepth != 0) && ((--gStreamBuffers.intrDepth) == 0)) {
        OSRestoreInterrupts(gStreamBuffers.intrState);
      }
      DVDOpen(p[0]->info->name, p[0]->file);
      DVDOpen(p[1]->info->name, p[1]->file);
      if (v->resume == 0) {
        DVDReadAsyncPrio(p[0]->file, p[0]->buf, len[0], p[0]->info->hdr, StreamOnRead, 2);
        DVDReadAsyncPrio(p[1]->file, p[1]->buf, len[1], p[1]->info->hdr, StreamOnRead, 2);
      } else {
        DVDReadAsyncPrio(p[0]->file, p[0]->buf, len[0], p[0]->info->hdr + v->resumePos[0], StreamOnRead, 2);
        DVDReadAsyncPrio(p[1]->file, p[1]->buf, len[1], p[1]->info->hdr + v->resumePos[1], StreamOnRead, 2);
      }
      v->left = p[0];
      v->right = p[1];
      return id[0];
    }
    p[0]->state = 0;
    id[0] = -1;
  }
  if ((gStreamBuffers.intrDepth != 0) && ((--gStreamBuffers.intrDepth) == 0)) {
    OSRestoreInterrupts(gStreamBuffers.intrState);
  }
  return id[0];
}

static inline void StopAllX(void)
{
  Voice *v;
  StrmTbl *t;
  u32 i;

  for (i = 0; i < 0x3B; i++)
  {
    v = &gStreams[i];
    t = &gStreamBuffers;
    VoiceStopV(t, v);
  }
}

/* The loop lives in an inline: written directly, the counter and is-on flag swap r28/r30. */
void fn_8009E678(void)
{
  StopAllX();
}
