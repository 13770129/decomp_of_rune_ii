#include "types.h"

typedef struct {
    u8 pad0[0xC];
    void* unkC;
    u8 pad14[0x8];
} Entry_8009A7DC; /* size 0x18 */

typedef struct {
    u8 *base;
    void *unk4;
    void *unk8;
    void *unkC;
    void *unk10;
    u8 pad14[4];
} Grp_8009A814; /* size 0x18 */

typedef struct {
    u16 unk0;
    u8 pad2[6];
    s8 unk8;
    char unk9[3];
    u8 padC[0xC];
} Entry_8009A6BC; /* size 0x18 */

typedef struct {
    u16 count;
    u16 pad2;
    Entry_8009A6BC entries[1];
} Cnt_8009A6BC;

typedef struct {
    u8 state;
    u8 unk1;
    u16 unk2;
    u32 fx;
    u8 unk8[0x84];
    u16 unk8C;
    u8 pad8E[2];
} Voice_8009A8C4; /* size 0x90 */

typedef struct {
    u8 pad0[0x10];
    u8 unk10;
} Src_8009A8C4;

typedef struct {
    u32 fx;
    u8 pad4[0x124];
    Src_8009A8C4 *unk128;
} Chan_8009A8C4; /* size 0x12C */

typedef struct {
    u8 pad0[4];
    u16 unk4;
} Sel_8009A6BC;

extern void OSFreeToHeap(void*, void*);
extern void* __OSCurrHeap;
typedef struct {
    Entry_8009A7DC ent[0x228];
    Voice_8009A8C4 voice[0x20];
} FxTbl_8009A8C4;

extern FxTbl_8009A8C4 lbl_8027E800;
extern Cnt_8009A6BC *lbl_802F2908;
extern Sel_8009A6BC lbl_802F28FC;
extern u8 lbl_80211B80[];
extern Chan_8009A8C4 lbl_802B95B0[];
extern s32 fn_801280D4(void *);
extern void *memset(void *, s32, u32);
extern void *memcpy(void *, const void *, u32);
extern void sndPushGroup(void *, u16, void *, void *, void *);
extern u32 sndFXCheck(u32);
extern void sndFXKeyOff(u32);
extern void fn_80099424(void *);

#define GRP(i) (((Grp_8009A814 *)&lbl_8027E800)[i])
#define VOICE(i) (lbl_8027E800.voice[(i)])

void fn_8009A6BC(void)
{
    u32 i;
    Cnt_8009A6BC *ptr;
    Entry_8009A6BC *ent;
    u16 v;
    u16 ret;
    char sp8[0x10];

    i = 0;
    ptr = lbl_802F2908;
    ent = ptr->entries;
    for (; i < ptr->count; i++) {
        switch (ent[i].unk8) {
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
        memcpy(sp8, ent[i].unk9, 3);
        ret = fn_801280D4(sp8);
        if (v == 2 && ret == lbl_80211B80[2]) {
            lbl_802F28FC.unk4 = ent[i].unk0;
            return;
        }
    }
}

void fn_8009A7DC(s32 arg0)
{
    OSFreeToHeap(__OSCurrHeap, lbl_8027E800.ent[arg0].unkC);
}

void fn_8009A814(s32 i, u16 gid)
{
    Grp_8009A814 *g = (Grp_8009A814 *)&lbl_8027E800.ent[i];
    u8 *b = g->base;
    u32 *h;

    if (*(u32 *)(b + 8) != 0) {
        g->unk4 = b + *(u32 *)(b + 8);
    }
    h = (u32 *)(b + 0xC);
    if (h[0] != 0) {
        GRP(i).unk8 = g->base + h[0];
    }
    b = NULL;
    if (h[1] != 0) {
        GRP(i).unk10 = g->base + h[1];
    }
    sndPushGroup(GRP(i).unk8, gid, GRP(i).unkC, GRP(i).unk10, GRP(i).unk4);
}

static inline void StopFx_8009A8C4(u32 *fx) {
    if (sndFXCheck(*fx) != -1) {
        sndFXKeyOff(*fx);
    }
    *fx = -1;
}

void fn_8009A8C4(void)
{
    s32 i;
    Chan_8009A8C4 *c;
    u8 st;

    for (i = 0; i < 0x20; i++) {
        st = VOICE(i).state;
        if (st != 0) {
            if (st == 1) {
                StopFx_8009A8C4(&VOICE(i).fx);
                VOICE(i).state = 0;
                VOICE(i).unk2 = 0;
                VOICE(i).fx = -1;
            } else if (st == 2) {
                StopFx_8009A8C4(&VOICE(i).fx);
                fn_80099424(VOICE(i).unk8);
                VOICE(i).state = 0;
                VOICE(i).unk2 = 0;
                VOICE(i).fx = -1;
            }
            VOICE(i).unk1 = 0;
            VOICE(i).unk8C = 0;
        }
    }
    for (i = 0; i < 0x80; i++) {
        c = &lbl_802B95B0[i];
        if (c->unk128 != NULL && c->unk128->unk10 != 0) {
            StopFx_8009A8C4(&c->fx);
            memset(c, 0, 0x12C);
            c->fx = -1;
        }
    }
}
