#include "types.h"

typedef struct {
    u16 unk0;
    u16 unk2;
    s32 unk4;
    s8 unk8;
    char unk9[3];
    u8 padC[0xC];
} Entry_80099DC8; /* size 0x18 */

typedef struct {
    void *unk0;
    void *unk4;
} Pair_80099DC8;

typedef struct {
    u8 pad0[0x14];
    u8 unk14;
    u8 pad15[3];
} Item_80099DC8;

typedef struct {
    u16 count;
    u16 pad2;
    Entry_80099DC8 entries[1];
} Cnt_80099DC8;

typedef struct {
    u16 unk0;
    u8 pad2[2];
    u8 unk4[0x14 - 4];
} Sub_80099DC8;

extern void *memset(void *, s32, u32);
extern void *memcpy(void *, const void *, u32);
extern void fn_80047928(s32, void *, u16, s32);
extern s32 fn_801280D4(void *);
extern u32 fn_8005520C(u16);
extern void fn_8009ACD8(void *, void *, u16, u16, s32);
extern u8 gSoundFileEntries[];
extern Item_80099DC8 lbl_8027E800[];
extern u8 lbl_80211B80[];
extern u8 lbl_802F28F8[2];
extern Cnt_80099DC8 *gSoundIndex;

typedef struct {
    u8 pad[0x30];
} E30_80099DC8;

typedef struct {
    u8 pad0[0x3000];
    E30_80099DC8 a[10];
    E30_80099DC8 b[10];
} Big_80099DC8;

static inline void Put_80099DC8(void *dst, void *src, s32 id, s32 n) {
    fn_8009ACD8(dst, src, id, n, 1);
}

static inline u16 Kind_80099DC8(s8 c) {
    u16 v;

    switch (c) {
    case 'e':
        v = 1;
        break;
    case 'm':
        v = 2;
        break;
    case 'o':
        v = 3;
        break;
    case 'c':
        v = 4;
        break;
    case 'a':
        v = 5;
        break;
    case 's':
        v = 6;
        break;
    case 'b':
        v = 7;
        break;
    case 'n':
        v = 8;
        break;
    default:
        v = 0;
        break;
    }
    return v;
}

static inline void Call_80099DC8(s32 id, s32 idx, u16 unk0) {
    fn_80047928(id, ((Pair_80099DC8 *)gSoundFileEntries)[idx].unk0, unk0, 0);
}

static inline void CallOff_80099DC8(s32 id, s32 idx, u16 unk0) {
    fn_80047928(id, *(void **)(gSoundFileEntries + idx * 8 + 4), unk0, 0);
}

void fn_80099DC8(void)
{
  s32 new_var3;
  Cnt_80099DC8 *ptr;
  s32 i;
  Entry_80099DC8 *ent;
  char sp8[0x10];
  u16 v;
  unsigned int new_var2;
  u16 new_var;
  u16 ret;
  ptr = gSoundIndex;
  ent = ptr->entries;
  for (i = 0; i < ptr->count; i++, ent++)
  {
    v = Kind_80099DC8(ent->unk8);
    memset(sp8, 0, 0x10);
    memcpy(sp8, ent->unk9, 3);
    ret = fn_801280D4(sp8);
    if (v == 1)
    {
      if (fn_8005520C(ret) == 0)
      {
        continue;
      }
    }
    else
      if (v == 2)
    {
      if ((lbl_80211B80[2] >= 0x32) && (lbl_80211B80[2] <= 0x45))
      {
        if (ret != 0x1A)
        {
          continue;
        }
      }
      else
        if (ret != lbl_80211B80[2])
      {
        continue;
      }
    }
    else
      if (v == 8)
    {
      if (lbl_80211B80[7] != 0)
      {
        if ((ret != lbl_802F28F8[0]) && (ret != lbl_802F28F8[1]))
        {
          continue;
        }
      }
      else
        if (ret != lbl_802F28F8[0])
      {
        continue;
      }
    }
    else
      if (v == 7)
    {
      if ((lbl_80211B80[2] != 0x29) && (lbl_80211B80[2] != 0x2A))
      {
        continue;
      }
    }
    else
    {
      continue;
    }
    new_var3 = i;
    Call_80099DC8(0x16, i, ent->unk0);
    new_var = ent->unk0;
    new_var2 = 0x13;

    CallOff_80099DC8(new_var2, new_var3, (((((((unsigned short) (((new_var & 0xFFFFu) & 0xFFFFu) & 0xFFFFu)) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu);

    lbl_8027E800[ent->unk0].unk14 = 2;
  }

}


void fn_8009A000(void) {
    Cnt_80099DC8 *ptr;
    s32 i;
    s32 v;
    s32 k;
    u16 ret;
    Entry_80099DC8 *ent;
    char sp8[0x10];

    k = 0;
    ptr = gSoundIndex;
    ent = ptr->entries;
    for (i = 0; i < ptr->count; i++, ent++) {
        switch (ent->unk8) {
        case 'e': v = 1; break;
        case 'm': v = 2; break;
        case 'o': v = 3; break;
        case 'c': v = 4; break;
        case 'a': v = 5; break;
        case 's': v = 6; break;
        case 'b': v = 7; break;
        case 'n': v = 8; break;
        default: v = 0; break;
        }
        memset(sp8, 0, 0x10);
        memcpy(sp8, ent->unk9, 3);
        ret = fn_801280D4(sp8);
        if ((u16)(v - 1) <= 1) continue;
        if ((u16)v == 7) continue;
        if ((u16)v == 5 && ret != 0) continue;

        Call_80099DC8(0x16, i, ent->unk0);
        {
            /* the mask chain keeps the table base in r4 (copied from fn_80099DC8) */
            u16 nv = ent->unk0;
            unsigned int id = 0x13;
            CallOff_80099DC8(id, i, ((u16)((nv & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu);
        }
        lbl_8027E800[ent->unk0].unk14 = 1;

        if ((u16)v == 6) {
            Sub_80099DC8 *sub = (Sub_80099DC8 *)((u8 *)gSoundIndex + ent->unk4);

            for (v = 0; v < ent->unk2; k++, v++, sub++) {
                switch (ret) {
                case 0:
                    fn_80047928(0x15, ((void **)(gSoundFileEntries + 0x960))[k], v, 0);
                    fn_8009ACD8(
                        &((Big_80099DC8 *)lbl_8027E800)->a[v],
                        sub->unk4,
                        (u16)ent->unk0,
                        (u16)sub->unk0,
                        1
                    );
                    break;
                case 1:
                    fn_80047928(0x15, ((void **)(gSoundFileEntries + 0x960))[k], v + 0x64, 0);
                    fn_8009ACD8(
                        &((Big_80099DC8 *)lbl_8027E800)->b[v],
                        sub->unk4,
                        (u16)ent->unk0,
                        (u16)sub->unk0,
                        1
                    );
                    break;
                }
            }
        }
    }
}

