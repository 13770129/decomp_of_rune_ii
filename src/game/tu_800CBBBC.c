#include "types.h"

typedef struct SndDef {
    u8 pad0[0x10];
    u8 type;
    u8 vol;
    u8 unk12;
    u8 unk13;
    u16 fx;
    u16 fx2;
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
    u8 unk22;
    u8 unk23;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    u32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    u8 pad44[0xC];
} SndDef;

typedef struct { f32 x, y, z; } Vec;
typedef struct SndEnt {
    s32 handle;
    u16 unk4;
    u8 pad6[2];
    u32 unk8;
    u32 unkC;
    u8 unk10;
    u8 unk11;
    u8 pad12[2];
    f32 pos[3];
    u8 pad20[0x10];
    f32 unk30;
    u8 pad34[0xA4 - 0x34];
    u8 unkA4;
    u8 padA5[0x124 - 0xA5];
    void *unk124;
    SndDef *def;
} SndEnt;

typedef struct SndSlot {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    s32 unk4;
    u8 unk8[0x58 - 0x8];
    void *unk58;
    u8 pad5C[0x8C - 0x5C];
    u16 unk8C;
    u8 pad8E[2];
} SndSlot;

typedef struct { u8 pad[0x14]; Vec pos; u8 p2[0x12C-0x20]; } SndEntV;
typedef struct SndBank {
    u8 pad[0x33C0];
    SndSlot slot[0x20];
} SndBank;

extern u8 lbl_802F2A58[];
u32 *lbl_802F2578 = (u32 *)lbl_802F2A58;

extern SndEnt lbl_802B95B0[0x80];
extern SndBank lbl_8027E800;

extern int rand(void);
extern void *memset(void *, int, u32);
extern s32 fn_8009AB70(u16, u8, u8, s16);
extern s32 fn_80099504(void *, s32, u16, u8, u8, s32, f32);
extern void fn_8009AB24(void *);
extern void fn_80099424(void *);
extern void fn_800CD718(void *, s32, u16, f32 (*)[4]);
extern void PSMTXMultVec(f32 (*)[4], const void *, void *);
typedef struct SndCam {
    Vec pos;
    u8 padC[0x90 - 0xC];
    u8 unk90;
} SndCam;

extern u8 lbl_80211C18[];
extern u8 lbl_80211B80[];
extern struct { u16 unk0; u16 unk2; u16 unk4; u16 unk6; } lbl_802F28FC;
extern s32 fn_8007E3EC(s32, s32);

typedef struct SndKey {
    u8 pad0[8];
    u16 unk8;
} SndKey;

typedef struct SndObj {
    u8 pad0[0x3C];
    SndKey *unk3C;
    u8 pad40[0x90 - 0x40];
    u8 unk90;
    u8 pad91[0x110 - 0x91];
} SndObj;
extern f32 fn_8000B078(Vec, Vec);
extern f32 fn_8000BA48(void *, void *);
extern f32 fn_800988D8(void *);
extern u32 sndFXCheck(s32);
extern void fn_8009AAFC(s32, u8);

void fn_800CBBBC(void) {
    u32 i;
    SndDef *d;

    for (i = 0; i < 0x80; i++) {
        if (lbl_802B95B0[i].def != NULL && lbl_802B95B0[i].def->type != 0 && lbl_802B95B0[i].unk11 != 0) {
            lbl_802B95B0[i].unk11 = 0;
            d = lbl_802B95B0[i].def;
            switch (d->type) {
            case 1:
            case 2:
                lbl_802B95B0[i].unkC = d->unk1C + rand() % d->unk1E;
                lbl_802B95B0[i].unk8 = 0;
                break;
            case 3:
                lbl_802B95B0[i].handle = fn_8009AB70(d->fx, d->vol, 0x3F, 0);
                break;
            case 6:
                lbl_802B95B0[i].handle = fn_8009AB70(d->fx, 0, 0x3F, 0);
                break;
            case 4:
                lbl_802B95B0[i].handle = fn_80099504(lbl_802B95B0[i].unk124, 1, d->fx, d->unk12, d->vol, 0, d->unk30);
                break;
            case 5:
                lbl_802B95B0[i].handle = fn_80099504(lbl_802B95B0[i].pos, 1, d->fx, d->unk12, d->vol, 0, d->unk30);
                break;
            case 7:
            case 8:
                lbl_802B95B0[i].handle = fn_8009AB70(d->fx, 0, 0x3F, 0);
                break;
            case 0:
            case 9:
                break;
            }
        }
    }
}

void fn_800CBDA4(void) {
    u32 i;

    for (i = 0; i < 0x80; i++) {
        if (lbl_802B95B0[i].def != NULL && lbl_802B95B0[i].def->type != 0 && lbl_802B95B0[i].def->unk23 != 0) {
            fn_8009AB24(&lbl_802B95B0[i]);
            lbl_802B95B0[i].handle = -1;
            lbl_802B95B0[i].unk11 = 1;
        }
    }
}

void fn_800CBE44(void) {
    u32 i;

    for (i = 0; i < 0x20; i++) {
        if (lbl_8027E800.slot[i].unk0 != 0) {
            if (lbl_8027E800.slot[i].unk0 == 1) {
                fn_8009AB24(&lbl_8027E800.slot[i].unk4);
                lbl_8027E800.slot[i].unk0 = 0;
                lbl_8027E800.slot[i].unk2 = 0;
                lbl_8027E800.slot[i].unk4 = -1;
            } else if (lbl_8027E800.slot[i].unk0 == 2) {
                fn_8009AB24(&lbl_8027E800.slot[i].unk4);
                fn_80099424(lbl_8027E800.slot[i].unk8);
                lbl_8027E800.slot[i].unk0 = 0;
                lbl_8027E800.slot[i].unk2 = 0;
                lbl_8027E800.slot[i].unk4 = -1;
            }
            lbl_8027E800.slot[i].unk1 = 0;
            lbl_8027E800.slot[i].unk8C = 0;
        }
    }
    for (i = 0; i < 0x80; i++) {
        if (lbl_802B95B0[i].def != NULL) {
            fn_8009AB24(&lbl_802B95B0[i]);
            memset(&lbl_802B95B0[i], 0, 0x12C);
            lbl_802B95B0[i].handle = -1;
        }
    }
}

void fn_800CBF90(void) {
    lbl_802F2578[1] = 0;
    lbl_802F2578[0] = 0;
}

void fn_800CBFA8(u32 arg0) {
    u32 i;
    u8 *p;

    if (arg0 == 0) {
        lbl_802F2578[1] = 0;
        lbl_802F2578[0] = 0;
        return;
    }
    lbl_802F2578[1] = arg0;
    p = (u8 *)lbl_802F2578[1];
    for (i = 0; i < 0x80; i++) {
        memset(&lbl_802B95B0[i], 0, 0x12C);
        lbl_802B95B0[i].handle = -1;
    }
    lbl_802F2578[0] = p[4];
}

u8 fn_800CC054(u16 fx) {
    u32 i;

    if (lbl_802F2578[1] == 0) {
        return 0;
    }
    for (i = 0; i < 0x80; i++) {
        if (lbl_802B95B0[i].def != NULL && lbl_802B95B0[i].def->type != 0) {
            if (fx == lbl_802B95B0[i].def->fx) {
                return lbl_802B95B0[i].def->unk13;
            }
            if (lbl_802B95B0[i].def->fx2 != 0 && fx == lbl_802B95B0[i].def->fx2) {
                return lbl_802B95B0[i].def->unk13;
            }
        }
    }
    return 0;
}

static inline f32 DistV(f32 *pos, SndDef *d, SndCam *g) {
    f32 f;
    f32 v;

    f = fn_8000BA48(pos, g);
    if (f < (f32)d->unk3C) {
        v = (f32)d->unk40;
    } else if (f > (f32)(d->unk3C + d->unk40)) {
        v = 0.0f;
    } else {
        v = (f32)d->unk40 - (f - (f32)d->unk3C);
    }
    return v;
}

/* Height ramp written out in cases 6/8 and the distance ramp in case 7 (DistV only in case 8): the inline
 * copies colour t/v differently. */
void fn_800CC0E4(void)
{
  u32 i;
  SndDef *d;
  SndCam *g;
  f32 f;
  f32 v;
  f32 t;
  f32 f6;
  u32 j;
  g = (SndCam *) (lbl_80211C18 + 0x1A900);
  if (lbl_802F2578[1] == 0)
  {
 do { return; } while (0);
  }
  for (i = 0; i < 0x80; i++)
  {
    d = lbl_802B95B0[i].def;
    if ((d == 0) || (lbl_802B95B0[i].unk11 != 0))
    {
      continue;
    }
    switch (d->type)
    {
      case 2:
        if (lbl_802B95B0[i].unkC != 0)
      {
        lbl_802B95B0[i].unkC--;
        if (lbl_802B95B0[i].unkC == 0)
        {
          if (d->fx2 == 0)
          {
            lbl_802B95B0[i].handle = fn_8009AB70(d->fx, d->vol, 0x3F, 0);
          }
          else
            if ((rand() % 100) < 50)
          {
            lbl_802B95B0[i].handle = fn_8009AB70(d->fx, d->vol, 0x3F, 0);
          }
          else
          {
            lbl_802B95B0[i].handle = fn_8009AB70(d->fx2, d->vol, 0x3F, 0);
          }
        }
      }
      else
        if (sndFXCheck(lbl_802B95B0[i].handle) == (-1))
      {
        lbl_802B95B0[i].handle = -1;
        lbl_802B95B0[i].unkC = d->unk1C + (rand() % d->unk1E);
      }
        break;

      case 1:
        if (lbl_802B95B0[i].unkC != 0)
      {
        lbl_802B95B0[i].unkC--;
        if (lbl_802B95B0[i].unkC == 0)
        {
          lbl_802B95B0[i].unk8 = d->unk18 + (rand() % d->unk1A);
          lbl_802B95B0[i].handle = fn_8009AB70(d->fx, d->vol, 0x3F, 0);
        }
      }
      else
        if (lbl_802B95B0[i].unk8 != 0)
      {
        lbl_802B95B0[i].unk8--;
        if ((lbl_802B95B0[i].unk8 < 60) && (lbl_802B95B0[i].unk10 != 0))
        {
          lbl_802B95B0[i].unk10 -= 2;
          if (lbl_802B95B0[i].unk10 < 2)
          {
            lbl_802B95B0[i].unk10 = 0;
          }
          fn_8009AAFC(lbl_802B95B0[i].handle, lbl_802B95B0[i].unk10);
        }
        if (lbl_802B95B0[i].unk8 == 0)
        {
          lbl_802B95B0[i].unkC = d->unk1C + (rand() % d->unk1E);
          fn_8009AB24(&lbl_802B95B0[i]);
          lbl_802B95B0[i].unk10 = d->vol;
        }
      }
        break;

      case 5:
        if (g->unk90 != 0)
      {
        lbl_802B95B0[i].unk30 = fn_8000B078(*((Vec *) lbl_802B95B0[i].pos), g->pos);
      }
        break;

      case 6:
        if (d->unk38 > 0) {
            if (g->pos.y < (f32)d->unk34) {
                t = 0.0f;
            } else if (g->pos.y > (f32)(d->unk34 + d->unk38)) {
                t = (f32)d->unk38;
            } else {
                t = g->pos.y - (f32)d->unk34;
            }
        } else {
            if (g->pos.y > (f32)d->unk34) {
                t = 0.0f;
            } else if (g->pos.y < (f32)(d->unk34 + d->unk38)) {
                t = (f32)d->unk38;
            } else {
                t = g->pos.y - (f32)d->unk34;
            }
        }
        f6 = d->vol - d->unk12;
        v = (t * (f6 / d->unk38)) + d->unk12;
        lbl_802B95B0[i].unk10 = v;
        fn_8009AAFC(lbl_802B95B0[i].handle, lbl_802B95B0[i].unk10);
        break;

      case 7:
        f = fn_8000BA48(lbl_802B95B0[i].pos, g);
        if (f < (f32)d->unk3C) {
            v = (f32)d->unk40;
        } else if (f > (f32)(d->unk3C + d->unk40)) {
            v = 0.0f;
        } else {
            v = (f32)d->unk40 - (f - (f32)d->unk3C);
        }
        f6 = d->vol - d->unk12;
        v = (v * (f6 / d->unk40)) + d->unk12;
        lbl_802B95B0[i].unk10 = v;
        fn_8009AAFC(lbl_802B95B0[i].handle, lbl_802B95B0[i].unk10);
        break;

      case 8:
        v = DistV(lbl_802B95B0[i].pos, d, g);
        f6 = d->vol - d->unk12;
        v = (v * (f6 / d->unk40)) + d->unk12;
        if (d->unk38 > 0) {
            if (g->pos.y < (f32)d->unk34) {
                t = 0.0f;
            } else if (g->pos.y > (f32)(d->unk34 + d->unk38)) {
                t = (f32)d->unk38;
            } else {
                t = g->pos.y - (f32)d->unk34;
            }
        } else {
            if (g->pos.y > (f32)d->unk34) {
                t = 0.0f;
            } else if (g->pos.y < (f32)(d->unk34 + d->unk38)) {
                t = (f32)d->unk38;
            } else {
                t = g->pos.y - (f32)d->unk34;
            }
        }
        f6 = v - d->unk12;
        v = (t * (f6 / d->unk38)) + d->unk12;
        lbl_802B95B0[i].unk10 = v;
        fn_8009AAFC(lbl_802B95B0[i].handle, lbl_802B95B0[i].unk10);
        break;

      case 9:
        if (lbl_802B95B0[i].unk124 != 0)
      {
        f = fn_800988D8(lbl_802B95B0[i].unk124);
        if ((0.0f < f) && (f < ((f32) d->unk30)))
        {
          for (j = 0; j < 0x20; j++)
          {
            if (lbl_8027E800.slot[j].unk58 == lbl_802B95B0[i].unk124)
            {
              break;
            }
          }

          if (j == 0x20)
          {
            lbl_802B95B0[i].handle = fn_80099504(lbl_802B95B0[i].unk124, 5, d->fx, d->unk12, d->vol, 0, d->unk30);
          }
        }
      }
        break;

    }

  }

}

/* NONMATCHING: regswap only (99.6%): g (lbl_80211C18+0x1A900) wants r31 and the SndObj loop
 * pointer o r30; ours swaps them (decl order has no effect; block-scoped o and dropping g are worse). */
void fn_800CCA28(void) {
    SndObj *o;
    SndObj *g;
    u32 k;
    u32 n;
    SndDef *d;
    u32 p;

    g = (SndObj *)(lbl_80211C18 + 0x1A900);
    p = lbl_802F2578[1];
    if (p == 0) {
        return;
    }
    d = (SndDef *)(p + 8);
    n = 0;
    for (k = 0; k < lbl_802F2578[0]; k++, d++) {
        if (n == 0x80) {
            return;
        }
        switch (d->type) {
        case 1:
        case 2:
            lbl_802B95B0[n].def = d;
            lbl_802B95B0[n].unkC = d->unk1C + rand() % d->unk1E;
            lbl_802B95B0[n].unk8 = 0;
            lbl_802B95B0[n].unk4 = lbl_802F28FC.unk4;
            lbl_802B95B0[n].unk10 = d->vol;
            n++;
            break;
        case 3:
            lbl_802B95B0[n].def = d;
            lbl_802B95B0[n].unk4 = lbl_802F28FC.unk4;
            lbl_802B95B0[n].handle = fn_8009AB70(d->fx, d->vol, 0x3F, 0);
            lbl_802B95B0[n].unk10 = d->vol;
            n++;
            break;
        case 6:
            lbl_802B95B0[n].def = d;
            lbl_802B95B0[n].unk4 = lbl_802F28FC.unk4;
            lbl_802B95B0[n].handle = fn_8009AB70(d->fx, 0, 0x3F, 0);
            lbl_802B95B0[n].unk10 = 0;
            n++;
            break;
        case 4:
            for (o = (SndObj *)(lbl_80211C18 + 0x6A40); o != (SndObj *)(lbl_80211C18 + 0x1A900); o++) {
                if (n == 0x80) {
                    break;
                }
                if (o->unk90 != 0 && o->unk3C->unk8 == d->fx) {
                    lbl_802B95B0[n].def = d;
                    lbl_802B95B0[n].unk4 = lbl_802F28FC.unk4;
                    lbl_802B95B0[n].unk124 = o;
                    lbl_802B95B0[n].handle = fn_80099504(lbl_802B95B0[n].unk124, 1, d->fx, d->unk12, d->vol, 0, d->unk30);
                    lbl_802B95B0[n].unk10 = d->vol;
                    n++;
                }
            }
            break;
        case 5:
            lbl_802B95B0[n].def = d;
            lbl_802B95B0[n].unk4 = lbl_802F28FC.unk4;
            lbl_802B95B0[n].pos[0] = d->unk24;
            lbl_802B95B0[n].pos[1] = 2000.0f + d->unk28;
            lbl_802B95B0[n].pos[2] = d->unk2C;
            lbl_802B95B0[n].unk30 = fn_8000B078(((SndEntV *)lbl_802B95B0)[n].pos, *(Vec *)g);
            lbl_802B95B0[n].unkA4 = 1;
            lbl_802B95B0[n].handle = fn_80099504(lbl_802B95B0[n].pos, 1, d->fx, d->unk12, d->vol, 0, d->unk30);
            lbl_802B95B0[n].unk10 = d->vol;
            n++;
            break;
        case 7:
        case 8:
            if (lbl_80211B80[2] == 6 && fn_8007E3EC(5, 0x11) == 1 && d->fx == 0x77B4) {
                break;
            }
            lbl_802B95B0[n].def = d;
            lbl_802B95B0[n].unk4 = lbl_802F28FC.unk4;
            lbl_802B95B0[n].handle = fn_8009AB70(d->fx, 0, 0x3F, 0);
            lbl_802B95B0[n].unk10 = 0;
            lbl_802B95B0[n].pos[0] = d->unk24;
            lbl_802B95B0[n].pos[1] = d->unk28;
            lbl_802B95B0[n].pos[2] = d->unk2C;
            n++;
            break;
        case 9:
            for (o = (SndObj *)(lbl_80211C18 + 0x6A40); o != (SndObj *)(lbl_80211C18 + 0x1A900); o++) {
                lbl_802B95B0[n].unk124 = NULL;
                if (n == 0x80) {
                    break;
                }
                if (o->unk90 != 0 && o->unk3C->unk8 == d->unk20) {
                    lbl_802B95B0[n].def = d;
                    lbl_802B95B0[n].unk124 = o;
                    n++;
                }
            }
            break;
        case 0:
            break;
        }
    }
}


void fn_800CCF10(void *arg0, s32 arg1, u16 arg2, void *arg3) {
    f32 sp8[3][4];
    u32 unk14;

    if (arg0 != NULL) {
        fn_800CD718(arg0, arg1, arg2, sp8);
        unk14 = *(u32 *)((char *)arg0 + 0x14);
        PSMTXMultVec(sp8, (char *)arg0 + unk14 + (u32)arg2 * 0x98, arg3);
    }
}
