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

inline static u32 StrmFind(u32 id)
{
  u32 i;
  for (i = 0; i < 6; i++)
  {
    if ((lbl_80289DE0.s[i].unk0 != 0) && (id == lbl_80289DE0.s[i].unk18))
    {
      return i;
    }
  }

  return -1;
}

inline static BOOL StrmIsOn(u32 id)
{
  StrmTbl *t = &lbl_80289DE0;
  BOOL on = 0;
  u32 i;
  if ((t->unk368++) == 0)
  {
    lbl_80289DE0.unk364 = OSDisableInterrupts();
  }
  i = StrmFind(id);
  if (i != (-1))
  {
    on = lbl_80289DE0.s[i].unk0 != 0;
  }
  if ((t->unk368 != 0) && ((--t->unk368) == 0))
  {
    OSRestoreInterrupts(lbl_80289DE0.unk364);
  }
  return on;
}

inline static BOOL StrmIsOnT(StrmTbl *t, u32 id)
{
  BOOL on = 0;
  u32 i;
  if ((t->unk368++) == 0)
  {
    lbl_80289DE0.unk364 = OSDisableInterrupts();
  }
  i = StrmFind(id);
  if (i != (-1))
  {
    on = lbl_80289DE0.s[i].unk0 != 0;
  }
  if ((t->unk368 != 0) && ((--t->unk368) == 0))
  {
    OSRestoreInterrupts(lbl_80289DE0.unk364);
  }
  return on;
}

extern void sndStreamMixParameterEx(u32, u8, u8, u8, u8, u8);

inline static void StrmMute(Strm *s)
{
  if ((s->unk0 != 0) && (s->unk84 == 0))
  {
    sndStreamMixParameterEx(s->unk64, 0, s->unk2, 0, 0, 0);
    s->unk84 = 1;
  }
}

inline static void StrmStop(StrmTbl *t, u32 id)
{
  u32 i;
  Strm *s;
  if ((t->unk368++) == 0)
  {
    lbl_80289DE0.unk364 = OSDisableInterrupts();
  }
  i = StrmFind(id);
  if (i != (-1))
  {
    StrmMute(&lbl_80289DE0.s[i]);
    if ((s = lbl_80289DE0.s[i].unk1C) != 0)
    {
      StrmMute(s);
    }
    if ((s = lbl_80289DE0.s[i].unk20) != 0)
    {
      StrmMute(s);
    }
  }
  if ((t->unk368 != 0) && ((--t->unk368) == 0))
  {
    OSRestoreInterrupts(lbl_80289DE0.unk364);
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
  if (StrmIsOn(v->unk174))
  {
    v->unk180 = a;
    v->unk184 = b;
    switch (a)
    {
      case 0:
        v->unk182 = v->unk178->unk7;
        break;

      default:
        v->unk182 = 0;
        break;

    }

    v->unk181 = Abs2(v->unk178->unk1 - v->unk182) / b;
    if (v->unk181 < 1)
    {
      v->unk181 = 1;
    }
  }
}

inline static void VoiceFadeN(s32 n, u8 a, u32 b)
{
  Voice *v = &lbl_80283E00[n];
  VoiceFade(v, a, b);
}

extern u8 lbl_802F2920[8];
extern u8 lbl_802F2911;

inline static void VoiceVol(StrmTbl *t, Voice *v, u32 i, u8 vol)
{
  u8 m;
  u8 out;
  u8 auxa;
  u8 auxb;
  Strm *s;
  if (StrmIsOnT(t, v->unk174))
  {
    f32 fv = vol;
    if (i < 0x1B)
    {
      m = lbl_802F2920[0];
    }
    else
    {
      m = lbl_802F2920[1];
    }
    s = v->unk178;
    out = fv * (m / 128.0f);
    auxa = out * (s->unk5 / 128.0f);
    auxb = out * (s->unk6 / 128.0f);
    if (s != 0)
    {
      s->unk1 = vol;
      sndStreamMixParameterEx(v->unk178->unk64, out, v->unk178->unk2, 0, auxa, auxb);
    }
    if (v->unk17C != 0)
    {
      v->unk17C->unk1 = vol;
      sndStreamMixParameterEx(v->unk17C->unk64, out, v->unk17C->unk2, 0, auxa, auxb);
    }
  }
}

void fn_8009BC4C(s32 mode)
{
    Voice *v;
    StrmTbl *t;
    u32 i;

    for (i = 0; i < 0x3B; i++) {
        v = &lbl_80283E00[i];
        t = &lbl_80289DE0;

        if (StrmIsOnT(t, v->unk174)) {
            if (mode == 0) {
                v->unk183 = v->unk178->unk1;
                VoiceVol(t, v, i, 0.5f * v->unk178->unk1);
            } else {
                VoiceVol(t, v, i, v->unk183);
            }
        }
    }
}

inline static void VoiceStopV(StrmTbl *t, Voice *v)
{
  if (StrmIsOnT(t, v->unk174) == 1)
  {
    StrmStop(t, v->unk174);
    v->unk174 = -1;
    v->unk178 = 0;
    v->unk17C = 0;
  }
}

void fn_8009C1C0(void)
{
    Voice *v;
    StrmTbl *t;
    u32 i;

    for (i = 0; i < 0x3B; i++) {
        v = &lbl_80283E00[i];
        t = &lbl_80289DE0;

        if (StrmIsOnT(t, v->unk174)) {
            if (v->unk184 != 0) {
                if (--v->unk184 == 0) {
                    if (v->unk178 != 0) {
                        v->unk178->unk1 = v->unk182;
                    }
                    if (v->unk17C != 0) {
                        v->unk17C->unk1 = v->unk182;
                    }
                    if (v->unk180 == 2) {
                        VoiceStopV(t, v);
                        continue;
                    }
                } else {
                    Strm *s = v->unk178;
                    s32 vol = s->unk1;

                    if (v->unk180 == 0) {
                        vol += v->unk181;
                        if (vol > v->unk182) {
                            vol = v->unk182;
                        }
                    } else {
                        vol -= v->unk181;
                        if (vol < v->unk182) {
                            vol = v->unk182;
                        }
                    }
                    if (s != 0) {
                        s->unk1 = vol;
                    }
                    if (v->unk17C != 0) {
                        v->unk17C->unk1 = vol;
                    }
                }
                VoiceVol(t, v, i, v->unk178->unk1);
            }
        }
    }
}

void fn_8009C810(u8 a, u32 b)
{
    u32 i;

    for (i = 0; i < 0x3B; i++) {
        VoiceFadeN(i, a, b);
    }
}

void fn_8009C994(s32 n, u8 a, u32 b)
{
    Voice *v = &lbl_80283E00[n];

    VoiceFade(v, a, b);
}


void fn_8009CB04(u8 m0, u8 m1)
{
    u32 i;
    Voice *v;
    Strm *s;
    u8 m;
    u8 vol;
    u8 auxa;
    u8 auxb;

    lbl_802F2920[0] = m0;
    lbl_802F2920[1] = m1;
    for (i = 0; i < 0x3B; i++) {
        v = &lbl_80283E00[i];
        if (StrmIsOn(v->unk174)) {
            if (i < 0x1B) {
                m = lbl_802F2920[0];
            } else {
                m = lbl_802F2920[1];
            }
            s = v->unk178;
            vol = s->unk1 * (m / 128.0f);
            auxa = vol * (s->unk5 / 128.0f);
            auxb = vol * (s->unk6 / 128.0f);
            if (s != 0) {
                sndStreamMixParameterEx(s->unk64, vol, s->unk2, 0, auxa, auxb);
            }
            if (v->unk17C != 0) {
                sndStreamMixParameterEx(v->unk17C->unk64, vol, v->unk17C->unk2, 0, auxa, auxb);
            }
        }
    }
}

inline static void VoiceStopN(s32 n)
{
  Voice *v = &lbl_80283E00[n];
  StrmTbl *t = &lbl_80289DE0;
  if (StrmIsOnT(t, v->unk174) == 1)
  {
    StrmStop(t, v->unk174);
    v->unk174 = -1;
    v->unk178 = 0;
    v->unk17C = 0;
  }
}

void fn_8009CD48(void)
{
    u32 i;

    for (i = 0; i < 0x3B; i++) {
        VoiceStopN(i);
    }
}

extern s32 DVDOpen(char *, void *);
extern s32 DVDReadAsyncPrio(void *, void *, u32, u32, void (*)(s32, void *), s32);
extern s32 DVDClose(void *);
extern u8 lbl_802F2910;
extern void fn_8009B3BC(s32, void *);
extern void fn_80017A84(void);
extern void *memcpy(void *, const void *, u32);
extern char *strcpy(char *, const char *);

u32 fn_8009E09C(Strm *s, DspInfo *h, u8 vol, u8 pan, Voice *v, s32 idx);
u32 fn_8009E2E0(DspInfo *l, DspInfo *r, u8 vol, Voice *v);
void fn_8009D9FC(s32, void *);

inline static u32 StrmIdx(u32 id)
{
  u32 j;
  for (j = 0; j < 6; j++)
  {
    if ((lbl_80289DE0.s[j].unk0 != 0) && (id == lbl_80289DE0.s[j].unk18))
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
    Strm *s = &lbl_80289DE0.s[i];
    if (s->unk0 == 0)
    {
      do
      {
        id = lbl_80289DE0.unk360;
        lbl_80289DE0.unk360 = id + 1;
        if (id == (-1))
        {
          id = lbl_80289DE0.unk360;
          lbl_80289DE0.unk360 = id + 1;
        }
      }
      while (StrmIdx(id) != 6);
      s->unk0 = 1;
      lbl_80289DE0.s[i].unk18 = id;
      lbl_80289DE0.s[i].unk1C = 0;
      lbl_80289DE0.s[i].unk20 = 0;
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
  if ((t->unk368++) == 0)
  {
    lbl_80289DE0.unk364 = OSDisableInterrupts();
  }
  id = StrmAlloc(&p);
  if (id != (-1))
  {
    len = fn_8009E09C(p, &v->inf[0], vol, 0x40, v, 0);
    if ((t->unk368 != 0) && ((--t->unk368) == 0))
    {
      OSRestoreInterrupts(lbl_80289DE0.unk364);
    }
    DVDOpen(p->unk24->name, p->unk28);
    if (v->unk188 == 0)
    {
      DVDReadAsyncPrio(p->unk28, p->unk70, len, p->unk24->hdr, fn_8009D9FC, 2);
    }
    else
    {
      DVDReadAsyncPrio(p->unk28, p->unk70, len, p->unk24->hdr + v->unk18C[0], fn_8009D9FC, 2);
    }
    v->unk178 = p;
  }
  else
    if ((t->unk368 != 0) && ((--t->unk368) == 0))
  {
    OSRestoreInterrupts(lbl_80289DE0.unk364);
  }
  return id;
}

inline static u32 StrmAlloc_v1(Strm **out)
{
  u32 i;
  u32 id;
  for (i = 0; i < 6; i++)
  {
    if (lbl_80289DE0.s[i].unk0 == 0)
    {
      do
      {
        id = lbl_80289DE0.unk360;
        lbl_80289DE0.unk360 = id + 1;
        if (id == (-1))
        {
          id = lbl_80289DE0.unk360;
          lbl_80289DE0.unk360 = id + 1;
        }
      }
      while (StrmIdx(id) != 6);
      lbl_80289DE0.s[i].unk0 = 1;
      *out = &lbl_80289DE0.s[i];
      lbl_80289DE0.s[i].unk18 = id;
      lbl_80289DE0.s[i].unk1C = 0;
      lbl_80289DE0.s[i].unk20 = 0;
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
  if ((t->unk368++) == 0)
  {
    lbl_80289DE0.unk364 = OSDisableInterrupts();
  }
  id = StrmAlloc_v1(&p);
  if (id != (-1))
  {
    len = fn_8009E09C(p, &v->inf[0], vol, 0x40, v, 0);
    if ((t->unk368 != 0) && ((--t->unk368) == 0))
    {
      OSRestoreInterrupts(lbl_80289DE0.unk364);
    }
    DVDOpen(p->unk24->name, p->unk28);
    if (v->unk188 == 0)
    {
      DVDReadAsyncPrio(p->unk28, p->unk70, len, p->unk24->hdr, fn_8009D9FC, 2);
    }
    else
    {
      DVDReadAsyncPrio(p->unk28, p->unk70, len, p->unk24->hdr + v->unk18C[0], fn_8009D9FC, 2);
    }
    v->unk178 = p;
  }
  else
    if ((t->unk368 != 0) && ((--t->unk368) == 0))
  {
    OSRestoreInterrupts(lbl_80289DE0.unk364);
  }
  return id;
}

void fn_8009D008(s32 n, u8 loop, u8 vol)
{
    StrmTbl *t = &lbl_80289DE0;
    Voice *v = &lbl_80283E00[n];
    u32 id;

    id = v->unk174;
    if (StrmIsOnT(t, id)) {
        return;
    }

    v->unk178 = 0;
    v->unk17C = 0;

    if (v->unk170 == 1) {
        v->unk174 = fn_8009E2E0(&v->inf[0], &v->inf[1], vol, v);
    } else {
        v->unk174 = VoiceStreamLoad_v1(v, t, vol);
    }

    if (v->unk178 != 0) {
        v->unk178->unk14 = n;
        v->unk178->unk3 = loop;
    }
    if (v->unk17C != 0) {
        v->unk17C->unk14 = n;
        v->unk17C->unk3 = loop;
    }
    if (v->unk188 == 0) {
        v->unk184 = 0;
    }
}



typedef struct {
    u8 pad[0x3C];
} DVDFI;

u32 fn_8009D378(char *nameL, char *nameR, s32 n, u8 stereo)
{
    DVDFI fl;
    DVDFI fr;
    Voice *v = &lbl_80283E00[n];

    if (!StrmIsOn(v->unk174)) {
        v->unk170 = stereo;
        if (!DVDOpen(nameL, &fl)) {
            return 0;
        }
        if (DVDReadAsyncPrio(&fl, &v->h[0], 0x60, 0, fn_8009B3BC, 2)) {
            lbl_802F2910 = 0;
            while (lbl_802F2910 == 0) {
                fn_80017A84();
            }
        }
        DVDClose(&fl);
        if (stereo == 1) {
            if (!DVDOpen(nameR, &fr)) {
                return 0;
            }
            if (DVDReadAsyncPrio(&fr, &v->h[1], 0x60, 0, fn_8009B3BC, 2)) {
                lbl_802F2910 = 0;
                while (lbl_802F2910 == 0) {
                    fn_80017A84();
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
u32 fn_8009D7B0(Strm *);

u32 fn_8009D634(void *b1, u32 l1, void *b2, u32 l2, Strm *s)
{
    Voice *v;

    switch (DVDGetDriveStatus()) {
    case 4:
    case 5:
    case 6:
        s->unk84 = 1;
        v = &lbl_80283E00[s->unk14];
        v->unk188 = 1;
        v->unk18A = s->unk3;
        v->unk189 = s->unk1;
        if (v->unk18C[0] == 0) {
            v->unk18C[0] = s->unk68;
        } else {
            v->unk18C[1] = s->unk68;
        }
        lbl_802F2911 = 1;
        break;
    }
    if (s->unk84 != 0) {
        v = &lbl_80283E00[s->unk14];
        if (v->unk188 != 0 && s->unk3 == 0 && s->unk6C <= s->unk68) {
            memset(&v->unk188, 0, 0xC);
        }
        sndStreamDeactivate(s->unk64);
        if (s->unk88 == 0) {
            DVDClose(s->unk28);
            s->unk0 = 0;
        } else {
            s->unk8C = 1;
        }
        return 0;
    }
    if (l1 + l2 < s->unk78 / 2) {
        return 0;
    }
    if (fn_8009D7B0(s) != 0) {
        return s->unk78 / 2;
    }
    return 0;
}

extern s32 DVDGetCommandBlockStatus(void *);
extern void sndStreamARAMUpdate(u32, u32, u32, u32, u32);

u32 fn_8009D7B0(Strm *s)
{
    u8 *dst;
    u32 half;
    u32 n;

    n = half = s->unk74 / 2;

    if (s->unk7C != 0) {
        dst = (u8 *)s->unk70 + half;
    } else {
        dst = s->unk70;
    }
    if (s->unk24->loop != 0 && s->unk68 < s->unk24->le && s->unk24->le <= s->unk68 + n) {
        n = s->unk24->le - s->unk68;
        s->unk8 = dst + n;
        s->unkC = half - n;
        s->unk10 = s->unk24->ls;
        memset(s->unk8, 0, s->unkC);
        s->unk4 = 1;
    } else if (s->unk68 + n > s->unk6C) {
        if (s->unk6C > s->unk68) {
            n = s->unk6C - s->unk68;
            s->unk8 = dst + n;
            s->unkC = half - n;
            s->unk10 = 0;
            memset(s->unk8, 0, s->unkC);
            if (s->unk3 == 1) {
                s->unk4 = 1;
            }
        } else if (s->unk3 == 0) {
            memset(dst, 0, half);
            sndStreamARAMUpdate(s->unk64, s->unk7C != 0 ? s->unk78 / 2 : 0, s->unk78 / 2, 0, 0);
            n = 0;
        } else {
            s->unk68 = 0;
        }
    }
    if (n != 0) {
        if (DVDGetCommandBlockStatus(s->unk28) != 0) {
            return 0;
        }
        DVDReadAsyncPrio(s->unk28, dst, n, s->unk24->hdr + s->unk68, fn_8009D9FC, 2);
        s->unk88 = 1;
        s->unk68 += n;
    } else if (s->unk3 == 0) {
        if (s->unk80 != 0) {
            s->unk80 = 0;
        } else {
            sndStreamDeactivate(s->unk64);
            if (s->unk88 == 0) {
                DVDClose(s->unk28);
                s->unk0 = 0;
            } else {
                s->unk8C = 1;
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
  f32 fv = s->unk1;
  u8 m;
  u8 vol;
  u8 auxa;
  u8 auxb;
  if (s->unk14 < 0x1B)
  {
    m = lbl_802F2920[0];
  }
  else
  {
    m = lbl_802F2920[1];
  }
  vol = fv * (m / 128.0f);
  auxa = vol * (s->unk5 / 128.0f);
  auxb = vol * (s->unk6 / 128.0f);
  sndStreamMixParameterEx(s->unk64, vol, s->unk2, 0, auxa, auxb);
  sndStreamFrq(s->unk64, s->unk24->rate);
  sndStreamADPCMParameter(s->unk64, s->unk24->coef);
  sndStreamARAMUpdate(s->unk64, 0, s->unk78 / 2, 0, 0);
  if (sndStreamActivate(s->unk64) != 0)
  {
    s->unk0 = 4;
    fn_8009D7B0(s);
    return 1;
  }
  s->unk0 = 0;
  DVDClose(s->unk28);
  return 0;
}

void fn_8009D9FC(s32 result, void *block)
{
    Strm *sub;
    u32 i;
    Strm *s;

    for (i = 0; i < 6; i++) {
        if ((void *)lbl_80289DE0.s[i].unk28 == block) {
            break;
        }
    }
    s = &lbl_80289DE0.s[i];
    s->unk88 = 0;
    if (s->unk8C != 0) {
        s->unk8C = 0;
        DVDClose(s->unk28);
        s->unk0 = 0;
        return;
    }
    if (DVDGetCommandBlockStatus(block) == 0) {
        switch (s->unk0) {
        case 2:
            if ((sub = s->unk1C) != 0) {
                if (sub->unk0 != 3) {
                    s->unk0 = 3;
                    return;
                }
                if (StrmStart(sub) == 0) {
                    s->unk1C = 0;
                }
            }
            if ((sub = s->unk20) != 0) {
                if (sub->unk0 != 3) {
                    s->unk0 = 3;
                    return;
                }
                if (StrmStart(sub) == 0) {
                    s->unk20 = 0;
                }
            }
            if (StrmStart(s) == 0) {
                if (s->unk1C != 0) {
                    s->unk1C->unk20 = 0;
                }
                if (s->unk20 != 0) {
                    s->unk20->unk1C = 0;
                }
            }
            break;
        case 3:
            break;
        case 4:
            if (s->unk4 != 0) {
                s->unk68 = s->unk10;
                s->unk4 = 0;
                DVDReadAsyncPrio(s->unk28, s->unk8, s->unkC, s->unk24->hdr + s->unk68, fn_8009D9FC, 2);
                s->unk88 = 1;
                s->unk68 += s->unkC;
            } else {
                sndStreamARAMUpdate(s->unk64, s->unk7C != 0 ? 0 : s->unk78 / 2, s->unk78 / 2, 0, 0);
            }
            break;
        }
    } else {
        if (s->unk0 == 4) {
            sndStreamDeactivate(s->unk64);
        }
        DVDClose(s->unk28);
        s->unk0 = 0;
        if (s->unk1C != 0) {
            s->unk1C->unk20 = 0;
        }
        if (s->unk20 != 0) {
            s->unk20->unk1C = 0;
        }
    }
}

u32 fn_8009E09C(Strm *s, DspInfo *h, u8 vol, u8 pan, Voice *v, s32 idx)
{
    u32 len;
    u32 n;
    u32 old;

    s->unk24 = h;
    s->unk1 = vol;
    if (vol == 0) {
        s->unk7 = 0x80;
    } else {
        s->unk7 = vol;
    }
    s->unk2 = pan;
    s->unk4 = 0;
    s->unk5 = 0x40;
    s->unk6 = 0;
    s->unk80 = 1;
    s->unk84 = 0;
    s->unk8C = 0;
    s->unk88 = 1;
    s->unk7C = 1;
    len = ((s32)(s->unk24->rate * 0x18) / 14 + 0x3F) & ~0x3F;
    s->unk74 = len;
    s->unk78 = s->unk74 / 8 * 14;
    if (s->unk74 > 0x14180) {
        s->unk74 = 0x14180;
    }
    n = s->unk74 / 2;
    if (v->unk188 == 0) {
        s->unk68 = n;
        s->unk6C = s->unk24->size;
        if (s->unk6C < n) {
            len = s->unk6C;
            memset((u8 *)s->unk70 + s->unk6C, 0, n - s->unk6C);
        } else {
            len = n;
        }
    } else {
        s->unk68 = v->unk18C[idx] + n;
        s->unk6C = s->unk24->size;
        if (s->unk24->loop != 0 && v->unk18C[idx] < s->unk24->le && s->unk24->le <= v->unk18C[idx] + n) {
            old = n;
            n = s->unk24->le - v->unk18C[idx];
            s->unk8 = (u8 *)s->unk70 + n;
            s->unkC = old - n;
            s->unk10 = s->unk24->ls;
            memset(s->unk8, 0, s->unkC);
            s->unk4 = 1;
        }
        if (s->unk6C < v->unk18C[idx] + n) {
            old = n;
            n = s->unk6C - v->unk18C[idx];
            s->unk8 = (u8 *)s->unk70 + n;
            s->unkC = old - n;
            s->unk10 = 0;
            memset(s->unk8, 0, s->unkC);
            len = n;
            if (v->unk18A != 0) {
                s->unk4 = 1;
            }
        } else {
            len = n;
        }
    }
    s->unk0 = 2;
    return len;
}

/* NONMATCHING: volatile regalloc in the slot search: orig keeps i*0x90 in r0 (i r5, slot r3), here r7/r4/r6.
   Callee-saved also differ (orig v r31, t r30; ours t r31). Pass 5 tried: first search as StrmAlloc_v1/StrmAlloc
   (95.5, the inline copy still colours differently), no t local, decl_perm --climb 400 (no change) */

u32 fn_8009E2E0(DspInfo *l, DspInfo *r, u8 vol, Voice *v)
{
  u32 len[2];
  Strm *p[2];
  u32 id[2];
  
  if ((lbl_80289DE0.unk368++) == 0) {
    lbl_80289DE0.unk364 = OSDisableInterrupts();
  }
  id[0] = StrmAlloc_v1(&p[0]);
  if (id[0] != (-1)) {
    id[1] = StrmAlloc_v1(&p[1]);
    if (id[1] != (-1)) {
      p[0]->unk1C = p[1];
      p[1]->unk20 = p[0];
      len[0] = fn_8009E09C(p[0], l, vol, 0, v, 0);
      len[1] = fn_8009E09C(p[1], r, vol, 0x7F, v, 1);
      if ((lbl_80289DE0.unk368 != 0) && ((--lbl_80289DE0.unk368) == 0)) {
        OSRestoreInterrupts(lbl_80289DE0.unk364);
      }
      DVDOpen(p[0]->unk24->name, p[0]->unk28);
      DVDOpen(p[1]->unk24->name, p[1]->unk28);
      if (v->unk188 == 0) {
        DVDReadAsyncPrio(p[0]->unk28, p[0]->unk70, len[0], p[0]->unk24->hdr, fn_8009D9FC, 2);
        DVDReadAsyncPrio(p[1]->unk28, p[1]->unk70, len[1], p[1]->unk24->hdr, fn_8009D9FC, 2);
      } else {
        DVDReadAsyncPrio(p[0]->unk28, p[0]->unk70, len[0], p[0]->unk24->hdr + v->unk18C[0], fn_8009D9FC, 2);
        DVDReadAsyncPrio(p[1]->unk28, p[1]->unk70, len[1], p[1]->unk24->hdr + v->unk18C[1], fn_8009D9FC, 2);
      }
      v->unk178 = p[0];
      v->unk17C = p[1];
      return id[0];
    }
    p[0]->unk0 = 0;
    id[0] = -1;
  }
  if ((lbl_80289DE0.unk368 != 0) && ((--lbl_80289DE0.unk368) == 0)) {
    OSRestoreInterrupts(lbl_80289DE0.unk364);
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
    v = &lbl_80283E00[i];
    t = &lbl_80289DE0;
    VoiceStopV(t, v);
  }
}

/* The loop lives in an inline: written directly, the counter and is-on flag swap r28/r30. */
void fn_8009E678(void)
{
  StopAllX();
}
