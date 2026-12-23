#include "types.h"

typedef struct {
    void *unk0;
    u8 pad4[0x10];
    u8 unk14;
    u8 pad15[3];
} SndGrp_800988D8; /* 0x18 */

typedef struct {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[4];
    u8 unk2C;
    u8 pad2D[3];
} SndStr_800988D8; /* 0x30 */

typedef struct {
    f32 pos[3];
    f32 prev[3];
    u8 pad18[0x78];
    u8 unk90;
} SndObj_800988D8;

typedef struct {
    u8 state;
    u8 unk1;
    u16 unk2;
    u32 id;
    u8 em[0x50];
    SndObj_800988D8 *obj;
    u8 unk5C;
    u8 vol;
    u8 pad5E[4];
    u16 unk62;
    u8 unk64;
    u8 pad65[3];
    void *unk68;
    u8 unk6C[0x20];
    u16 unk8C;
    u8 pad8E[2];
} SndSlot_800988D8; /* 0x90 */

typedef struct {
    SndGrp_800988D8 grp[0x200];
    SndStr_800988D8 strA[10];
    SndStr_800988D8 strB[10];
    SndSlot_800988D8 slot[0x20];
    u8 listener[0x90];
    u32 unk4650;
    u32 unk4654;
    u8 unk4658[0x3C];
    u8 unk4694;
} SndWork_800988D8;

typedef struct {
    s32 unk0;
    u8 pad4[0x124];
    u8 *unk128;
} Snd12C_800988D8;

typedef struct {
    void *(*alloc)(u32);
    void (*free)(void *);
} Hooks_800988D8;

typedef struct {
    u8 mode;
    u8 l;
    u8 r;
} SndCfg_800988D8;

extern SndWork_800988D8 lbl_8027E800;
extern Snd12C_800988D8 lbl_802B95B0[];
extern SndCfg_800988D8 lbl_802F2810;
typedef struct {
    u16 id;
    u16 val;
    u32 unk4;
} TblEnt_800988D8;

typedef struct {
    u16 n;
    u16 pad2;
    TblEnt_800988D8 e[1];
} Tbl_800988D8;

extern Tbl_800988D8 *gSoundSid;

#pragma cplusplus on
s32 lbl_802F28D8;
s32 lbl_802F28DC;
s32 lbl_802F28E0;
s32 lbl_802F28E4;
u8 lbl_802F28E8;
SndStr_800988D8 *lbl_802F28EC;
SndStr_800988D8 *lbl_802F28F0;
#pragma cplusplus reset

void fn_80098E00(void *arg0);
void *fn_80098E28(u32 arg0);



extern f32 fn_8000BA48(void *, void *);
extern void StreamUpdateFades(void);
extern void fn_800CC0E4(void);
extern void fn_80099680(void);
extern s32 sndRemoveEmitter(void *);
extern void OSFreeToHeap(void *, void *);
extern void *OSAllocFromHeap(void *, u32);
extern void *__OSCurrHeap;
extern void StreamDuckOrRestore(void);
extern void fn_80099B78(void);
extern void StreamOpenStage(u8);
extern void fn_80099830(u32, u32, f32, f32);
extern void fn_800CCA28(void *);
extern u8 lbl_80211B80[];
extern void OSSetSoundMode(s32);
extern void sndOutputMode(s32);
extern void sndMasterVolume(s32, s32, s32, s32);
extern void StreamSetMasterVolume(s32, s32);
extern u32 sndFXCheck(u32);
extern u32 sndCheckEmitter(void *);
extern u32 sndEmitterVoiceID(void *);
extern s32 sndUpdateEmitter(void *, void *, void *, u8, void *);
extern void fn_8009AB24(void *);
extern void fn_8009ADAC(void *);
extern void *memset(void *, s32, u32);
extern void fn_80099654(void);
extern s32 sndPopGroup(void);
extern void fn_8009E678(s32);
extern void fn_801368E8(void);
extern void fn_80099A6C(s32);
extern void fn_800CBF90(void);
extern void fn_8010BDCC(void);
extern void ARInit(void *, u32);
extern void ARQInit(void);
extern void AIInit(void *);
extern void DTKInit(void);
extern void sndSetHooks(Hooks_800988D8 *);
extern s32 sndInit(s32, s32, s32, s32, s32, s32);
extern void sndVolume(s32, s32, s32);
extern u32 OSGetSoundMode(void);
extern void StreamInit(void);
extern void fn_80099424(void *arg0);
void fn_8009945C(void);
void fn_80098C14(void);
f32 fn_800988D8(void *arg0);

s32 fn_8009894C(u16 id);

s32 fn_80098994(u8 v);

void fn_80098A0C(s32 arg0);

void fn_80098A5C(u8 a, u8 b);

void fn_80098B94(u8 arg0);

void fn_80098C10(void);


/* NONMATCHING: 94.8%, address CSE/coalescing: orig forms lwzu/lbzu on the id/unk5C pointers (add into the pointer reg), C keeps add temp in r3 + addi; mulli/st regs r31/r30 swapped */
static inline void *GetEmitter(s32 i)
{
    return (u8 *)((u8 *)&lbl_8027E800 + i * 0x90 + 0x33C8);
}
void fn_80098C14(void);

void fn_80098DB4(void);

void fn_80098DD8(void);

void fn_80098E00(void *arg0);

void *fn_80098E28(u32 arg0);


/* NONMATCHING: 99.4%, regswap: arg0 r28 vs state/group pointer r29 (orig arg0 r29, pointer r28); views mixed to stop base+off CSE */
static inline u8 *snd_slot_state(s32 i)
{
    return &((SndSlot_800988D8 *)((u8 *)&lbl_8027E800 + 0x33C0))[i].state;
}
void fn_80098E50(s32 arg0);

void fn_80099038(u8 arg0);

void fn_800990B8(void);

void fn_80099424(void *arg0);

void fn_8009945C(void);



#pragma push
#pragma auto_inline off
void fn_8009945C(void)
{
    SndSlot_800988D8 *s;
    f32 dir[3];

    for (s = lbl_8027E800.slot; s != lbl_8027E800.slot + 0x20; s++) {
        SndObj_800988D8 *o = s->obj;

        if (o != NULL && o->unk90 != 0) {
            dir[0] = o->pos[0] - o->prev[0];
            dir[1] = o->pos[1] - o->prev[1];
            dir[2] = o->pos[2] - o->prev[2];
            sndUpdateEmitter(s->em, o, dir, s->vol, NULL);
        }
    }
}



void fn_80099424(void *arg0)
{
    sndRemoveEmitter(arg0);
    ((u32 *)arg0)[0x14] = 0;
    ((u8 *)arg0)[0x54] = 0;
}
#pragma pop

void fn_800990B8(void)
{
    Hooks_800988D8 hooks = {fn_80098E28, fn_80098E00};
    u32 i;
    Snd12C_800988D8 *x;

    fn_8010BDCC();
    ARInit(0, 0);
    ARQInit();
    AIInit(0);
    DTKInit();
    sndSetHooks(&hooks);
    sndInit(0x40, 0x20, 0x20, 1, 0, 0xF00000);
    lbl_8027E800.unk4650 = 0;
    lbl_8027E800.unk4654 = 0;
    for (i = 0; i < 0x20; i++) {
        lbl_8027E800.slot[i].state = 0;
        lbl_8027E800.slot[i].unk2 = 0;
        lbl_8027E800.slot[i].id = -1;
        lbl_8027E800.slot[i].obj = NULL;
        lbl_8027E800.slot[i].unk62 = i;
        lbl_8027E800.slot[i].unk1 = 0;
        lbl_8027E800.slot[i].unk8C = 0;
        lbl_8027E800.slot[i].unk64 = 0;
        lbl_8027E800.slot[i].unk68 = lbl_8027E800.slot[i].unk6C;
    }
    for (i = 0; i < 0x200; i++) {
        lbl_8027E800.grp[i].unk14 = 0;
    }
    for (i = 0; i < 10; i++) {
        lbl_8027E800.strA[i].unk2C = 0;
        lbl_8027E800.strA[i].unk24 = -1;
        lbl_8027E800.strB[i].unk2C = 0;
        lbl_8027E800.strB[i].unk24 = -1;
    }
    for (i = 0; i < 0x80; i++) {
        x = &lbl_802B95B0[i];
        memset(x, 0, 0x12C);
        x->unk0 = -1;
    }
    lbl_802F28EC = lbl_8027E800.strA;
    lbl_802F28F0 = lbl_8027E800.strB;
    lbl_802F28DC = 0;
    lbl_802F28D8 = 0;
    lbl_802F28E8 = 0;
    lbl_802F28E4 = 0;
    lbl_802F28E0 = 0;
    sndVolume(0x7F, 0, 0xFF);
    if (OSGetSoundMode() == 0) {
        lbl_802F2810.mode = 1;
    } else {
        lbl_802F2810.mode = 0;
    }
    lbl_802F2810.l = 10;
    lbl_802F2810.r = 10;
    fn_80098B94(lbl_802F2810.mode);
    fn_80098A5C(lbl_802F2810.l, lbl_802F2810.r);
    StreamInit();
}


void fn_80099038(u8 arg0)
{
    fn_80099B78();
    StreamOpenStage(arg0);
    if (arg0 >= 0x5A) {
        fn_80099830(0, 1, 22000.0f, 22000.0f);
    } else {
        fn_80099830(0, 0, 22000.0f, 22000.0f);
    }
    lbl_80211B80[0x15] = 0;
    fn_800CCA28(lbl_80211B80);
}

void fn_80098E50(s32 arg0)
{
  s32 i;
  u8 *new_var2;
  u8 *s;
  Snd12C_800988D8 *x;
  SndGrp_800988D8 *new_var3;
  short new_var;
  for (i = 0; i < 0x20; i++)
  {
    s = snd_slot_state(i);
    if ((*s) == 0)
    {
      continue;
    }
    if ((*s) == 1)
    {
      fn_8009AB24(&lbl_8027E800.slot[i].id);
      *s = 0;
      lbl_8027E800.slot[i].unk2 = 0;
      lbl_8027E800.slot[i].id = -1;
    }
    else
      if ((*s) == 2)
    {
      fn_8009AB24(&lbl_8027E800.slot[i].id);
      fn_80099424(lbl_8027E800.slot[i].em);
      *s = 0;
      lbl_8027E800.slot[i].unk2 = 0;
      lbl_8027E800.slot[i].id = -1;
    }
    lbl_8027E800.slot[i].unk1 = 0;
    lbl_8027E800.slot[i].unk8C = 0 ^ 0;
  }

  for (i = 0; i < 10; i++)
  {
    fn_8009ADAC(&lbl_8027E800.strB[i]);
    fn_8009ADAC(&lbl_8027E800.strA[i]);
  }

  for (i = 0; (i < 0x80) ^ 0; i++)
  {
    x = &lbl_802B95B0[i];
    new_var2 = x->unk128;
    new_var = 0x10;
    if ((new_var2 != (0 ^ 0)) && (new_var2[new_var] != 0))
    {
      fn_8009AB24(x);
      memset(x, 0, 0x12C);
      x->unk0 = -1;
    }
  }

  fn_80099654();
  for (i = 0; i < 0x200; i++)
  {
    ;
    if (lbl_8027E800.grp[i].unk14 == 2)
    {
      sndPopGroup();
      new_var3 = (SndGrp_800988D8 *) (&lbl_8027E800);
      OSFreeToHeap(__OSCurrHeap, new_var3[i].unk0);
      *(&lbl_8027E800.grp[i].unk14) = 0;
    }
  }

  fn_8009E678(arg0);
  fn_801368E8();
  fn_80099A6C(arg0);
  fn_800CBF90();
}

void *fn_80098E28(u32 arg0)
{
    return OSAllocFromHeap(__OSCurrHeap, arg0);
}

void fn_80098E00(void *arg0)
{
    OSFreeToHeap(__OSCurrHeap, arg0);
}

void fn_80098DD8(void)
{
    fn_80098C14();
    StreamUpdateFades();
    fn_800CC0E4();
}


void fn_80098DB4(void)
{
    fn_80099680();
    fn_8009945C();
}

void fn_80098C14(void)
{
    s32 i;

    lbl_802F28DC++;
    for (i = 0; i < 0x20; i++) {
        if (lbl_8027E800.slot[i].state == 0) {
            continue;
        }

        if (lbl_8027E800.slot[i].state == 1) {
            if (lbl_8027E800.slot[i].id == -1 ||
                sndFXCheck(lbl_8027E800.slot[i].id) == -1) {
                lbl_8027E800.slot[i].state = 0;
                lbl_8027E800.slot[i].unk2 = 0;
                lbl_8027E800.slot[i].id = -1;
            }
        } else if (lbl_8027E800.slot[i].state == 2) {
            void *em = GetEmitter(i);

            if (sndCheckEmitter(em) == 0) {
                lbl_8027E800.slot[i].state = 0;
                fn_80099424(em);
                lbl_8027E800.slot[i].unk2 = 0;
                lbl_8027E800.slot[i].id = -1;
            } else {
                if (lbl_8027E800.slot[i].unk5C == 0 &&
                    sndEmitterVoiceID(em) != -1) {
                    lbl_8027E800.slot[i].id = sndEmitterVoiceID(em);
                    lbl_8027E800.slot[i].unk5C = 1;
                } else if (lbl_8027E800.slot[i].unk5C == 1 &&
                           sndEmitterVoiceID(em) == -1) {
                    lbl_8027E800.slot[i].state = 0;
                    fn_80099424(em);
                    lbl_8027E800.slot[i].unk2 = 0;
                    lbl_8027E800.slot[i].id = -1;
                }
            }
        }
    }
}

void fn_80098C10(void)
{
}

void fn_80098B94(u8 arg0)
{
    switch (arg0) {
    case 1:
        OSSetSoundMode(0);
        sndOutputMode(0);
        break;
    case 0:
        OSSetSoundMode(1);
        sndOutputMode(1);
        break;
    case 2:
        OSSetSoundMode(1);
        sndOutputMode(2);
        break;
    }
}

void fn_80098A5C(u8 a, u8 b)
{
    s32 l = fn_80098994(a * 2);
    s32 r = fn_80098994(b * 2);

    sndMasterVolume(l, 0, 1, 0);
    sndMasterVolume(r, 0, 0, 1);
    StreamSetMasterVolume(l, r);
}

void fn_80098A0C(s32 arg0)
{
    StreamDuckOrRestore();
    if (arg0 == 0) {
        lbl_802F28E4 = 1;
    } else if (arg0 == 1) {
        lbl_802F28E4 = 0;
    }
}

s32 fn_80098994(u8 v)
{
    if (v <= 20) {
        return 5.6f * v;
    }
    return 81.0 + 1.5 * v;
}

s32 fn_8009894C(u16 id)
{
    Tbl_800988D8 *t = gSoundSid;
    s32 i;
    TblEnt_800988D8 *e = t->e;

    for (i = 0; i < t->n; i++) {
        if (id == e[i].id) {
            return e[i].val;
        }
    }
    return -1;
}

f32 fn_800988D8(void *arg0)
{
    u8 *w = (u8 *)&lbl_8027E800;

    switch ((s32)((u8)w[0x4694])) {
    case 0:
        if (*(u32 *)&w[0x4654] != 0) {
            return fn_8000BA48(arg0, &w[0x4658]);
        }
        break;
    case 1:
        if (*(u32 *)&w[0x4650] != 0) {
            return fn_8000BA48(arg0, &w[0x4658]);
        }
        break;
    }
    return -1.0f;
}
