#include "types.h"

typedef struct {
    u16 unk0;
    u16 unk2;
    s32 unk4;
} TuSaveEntry;

typedef struct {
    u16 v[6];
} Prm_800E02DC;

typedef struct {
    s32 unk0;
    u16 unk4;
    u8 pad6[0x14 - 0x6];
    s32 unk14;
    s32 unk18;
    u8 it[0xD4 - 0x1C];
    u8 unkD4[0xE4 - 0xD4];
    u16 unkE4;
    u8 padE6[0xF4 - 0xE6];
    u8 unkF4[0x13C - 0xF4];
    u8 unk13C;
    u8 pad13D;
    s16 unk13E;
    s16 unk140;
    u16 ids[(0x188 - 0x142) / 2];
} Glob_800E02DC;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Event_800E02DC;

typedef void (*Handler_800E02DC)(u16, u16, s32);

extern u8 lbl_80211B80[];
extern TuSaveEntry lbl_802C38C8[];
extern Glob_800E02DC lbl_802C3908;
s32 lbl_802F2AC0;

const struct {
    Prm_800E02DC p;
    u32 pad;
} lbl_8015E0F0 = { { { 2, 0x13, 5, 8, 7, 4 } }, 0 };


extern void *memset(void *, s32, u32);
extern void fn_800BF204(void *, s32);
extern void fn_8009AB70(s32, s32, s32, s32);
extern s32 fn_80061E8C(void);
extern void fn_800B7EF0(u8, u16, s32);
extern void fn_800B7F20(u8, u16, u16, s32);
extern u16 fn_8006F584(u8);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800B7F68(s32);
extern void fn_800BF164(void);
extern void fn_800B3B90(s32, void *, void *, void *, s32);
extern void fn_800B8010(u8, void *, u16, s32);
extern void fn_800B8134(u8, void *, u16, u16, s32);
extern s32 fn_80005FB8(u8);
extern void fn_80061EE0(void *, s32);
extern void fn_800B71A0(u8, u16 *, s16, s16);
extern s32 fn_800B7348(void);
extern void fn_800AF5A0(s32, void *, void *, s32, s32, void *);
extern void fn_800B3A08(void);
extern void fn_800B39A0(s32, void *, void *, void *, s32);
extern void fn_800B8258(s32);
extern s32 fn_800B73F0(void);
extern void fn_800BF358(void);

void fn_800E02DC(u16 arg0, u16 arg1, s32 arg2) {
    switch (arg0) {
    case 1:
        if (arg2 != 0) {
            return;
        }
        if (arg1 != 4) {
            return;
        }
        lbl_802C3908.unk4 = 0;
        lbl_802C3908.unk18 = 0;
        {
            Prm_800E02DC p = lbl_8015E0F0.p;

            if (lbl_80211B80[2] != 0x28) {
                fn_800BF204(&p, 3);
            }
        }
        break;
    }
}

void fn_800E0370(u16 arg0, u16 arg1, s32 arg2) {
    switch (arg0) {
    case 1:
        if (arg2 != 0) {
            return;
        }
        if (arg1 != 1) {
            return;
        }
        lbl_802C3908.unk4 = 0;
        lbl_802C3908.unk18 = 0;
        fn_8009AB70(0x32, 0x5A, 0x3F, 0);
        break;
    }
}

static inline void Done_800E02DC(void) {
    lbl_802C3908.unk4 = 2;
    lbl_802C3908.unk18 = 0;
    fn_800AFA54(lbl_802C3908.unk0, lbl_802C3908.it + 0x5C, 2, 1);
    fn_800B7F68(1);
    if (lbl_80211B80[2] != 0x28) {
        fn_800BF164();
    }
}

static inline BOOL Next_800E02DC(void) {
    Glob_800E02DC *g;
    u16 *ids;
    s32 n;

    g = &lbl_802C3908;
    ids = g->ids;

    n = ++g->unk140;
    if (n >= g->unk13E) {
        return 1;
    }
    g->unkE4 = g->ids[g->unk140] + 5000;
    if (fn_80061E8C() != 0) {
        fn_800B7EF0(lbl_802C3908.unk13C, ids[g->unk140], 1);
    } else {
        Glob_800E02DC *gg = &lbl_802C3908;

        fn_800B7F20(gg->unk13C, ids[g->unk140], fn_8006F584(gg->unk13C), 1);
    }
    {
        Glob_800E02DC *h = &lbl_802C3908;
        s32 a = h->unk0;
        h->unk4 = 4;
        h->unk18 = 0;
        fn_800AFA54(a, h->it + 0x5C, 0, 1);
    }
    fn_8009AB70(0x10, 0x5A, 0x3F, 0);
    return 0;
}

void fn_800E03D8(u16 arg0, u16 arg1, s32 arg2)
{
  unsigned short *new_var5;
  unsigned short new_var;
  unsigned short *new_var4;
  int new_var6;
  unsigned short *new_var3;
  unsigned short new_var2;
  switch (arg0)
  {
    new_var4 = new_var3;
    new_var2 = 1;
    case 1:
      if (arg2 != 0)
    {
      return;
    }
      if (arg1 != 2)
    {
      return;
    }

      new_var = !new_var4;
      if (Next_800E02DC())
    {
      new_var6 = !new_var4;
      if ((new_var && (!new_var3)) && new_var6)
      {
      }
      new_var = new_var2;
      new_var2 = new_var;
      new_var3 = (new_var5 = &new_var2);
      if (*new_var3)
      {
      }
      Done_800E02DC();
    }

      break;

  }

}

void fn_800E0568(u16 arg0, u16 arg1, s32 arg2) {
    if (((s32)arg0 == 1) && (arg2 == 0) && (arg1 == 2)) {
        lbl_802C3908.unk4 = 0xFFFF;
        lbl_802C3908.unk18 = 0;
    }
}

void fn_800E05A8(u16 arg0, u16 arg1, s32 arg2) {
    switch (arg0) {
    case 1:
        if (arg2 != 0) {
            return;
        }
        if (arg1 != 1) {
            return;
        }
        lbl_802C3908.unk4 = 0;
        lbl_802C3908.unk18 = 0;
        {
            Prm_800E02DC p = lbl_8015E0F0.p;

            if (lbl_80211B80[2] != 0x28) {
                fn_800BF204(&p, 3);
            }
        }
        break;
    }
}

void fn_800E063C(u16 arg0, u16 arg1, s32 arg2) {
    s32 index;
    TuSaveEntry *entry;

    index = lbl_802F2AC0;
    if (index >= 8) {
        return;
    }

    lbl_802F2AC0 = index + 1;
    entry = &lbl_802C38C8[index];
    entry->unk0 = arg0;
    entry->unk2 = arg1;
    entry->unk4 = arg2;
}

void fn_800E0670(void) {
    lbl_802C3908.unk4 = 0xFFFF;
}

static inline void Show_800E02DC(u8 *it, u16 *ids) {
    if (fn_80061E8C() != 0) {
        fn_800B8010(lbl_802C3908.unk13C, it, ids[lbl_802C3908.unk140], 1);
    } else {
        fn_800B8134(lbl_802C3908.unk13C, it, ids[lbl_802C3908.unk140], fn_8006F584(lbl_802C3908.unk13C), 1);
    }
}

void fn_800E0688(u8 arg0, u16 *arg1, s16 arg2) {
    Glob_800E02DC *g = &lbl_802C3908;
    u8 *it = g->it;
    u16 *d;
    s32 i;

    g->unk13C = arg0;
    g->unk4 = 1;
    g->unk14 = 0;
    g->unk18 = 0;
    g->unk13E = arg2;
    g->unk140 = 0;
    fn_800B3B90(g->unk0, it, 0, g->unkD4, 0);
    {
        s32 a = lbl_802C3908.unk0;

        g->unk4 = 1;
        g->unk18 = 0;
        fn_800AFA54(a, it + 0x5C, 0, 1);
    }
    fn_8009AB70(0x10, 0x5A, 0x3F, 0);
    memset(lbl_802C38C8, 0, 0x40);
    lbl_802F2AC0 = i = 0;
    for (d = lbl_802C3908.ids; i < arg2; i++) {
        *d++ = arg1[i];
    }
    lbl_802C3908.unkE4 = lbl_802C3908.ids[g->unk140] + 5000;
    if (fn_80061E8C() != 0) {
        fn_800B8010(g->unk13C, it, arg1[g->unk140], 1);
    } else {
        fn_800B8134(g->unk13C, it, arg1[g->unk140], fn_8006F584(g->unk13C), 1);
    }
}

u16 fn_800E0810(void) {
    return lbl_802C3908.unk4;
}

static inline void Input_800E0820(Glob_800E02DC *g, Glob_800E02DC *g0, s32 k) {
    u32 c = ((Event_800E02DC *)k)->unkC;

    if (c & 0x100) {
        Glob_800E02DC *h = &lbl_802C3908;

        if (h->unk140 >= h->unk13E) {
            g->unk4 = 2;
            h->unk18 = 0;
            fn_800AFA54(h->unk0, h->it + 0x5C, 2, 1);
            fn_800B7F68(1);
            if (lbl_80211B80[2] != 0x28) {
                fn_800BF164();
            }
        } else {
            g->unk4 = 3;
            h->unk18 = 0;
            fn_800AFA54(h->unk0, h->it + 0x5C, 2, 1);
            fn_8009AB70(0x32, 0x5A, 0x3F, 0);
        }
    } else if (c & 0x400) {
        Glob_800E02DC *h = &lbl_802C3908;
        s32 a = h->unk0;

        fn_800B71A0(g0->unk13C, h->ids, h->unk13E, h->unk140);
        fn_800B7F68(1);
        if (lbl_80211B80[2] != 0x28) {
            fn_800BF164();
        }
        fn_800AFA54(a, h->it + 0x5C, 3, 0);
        g->unk4 = 6;
        lbl_802C3908.unk18 = 0;
        fn_8009AB70(0x27, 0x5A, 0x3F, 0);
    }
}

/* NONMATCHING (99.3%): regalloc: Event ptr k r29 vs orig r27 (case-6 a/ids coloring), 0x100 block lbl base r6 vs r5 */
static inline void Case0_800E0820(Glob_800E02DC *g, Glob_800E02DC *g0, s32 k) {
    u32 c = ((Event_800E02DC *)k)->unkC;

    if (c & 0x100) {
        Glob_800E02DC *h = &lbl_802C3908;

        if (h->unk140 >= h->unk13E) {
            g->unk4 = 2;
            h->unk18 = 0;
            fn_800AFA54(h->unk0, h->it + 0x5C, 2, 1);
            fn_800B7F68(1);
            if (lbl_80211B80[2] != 0x28) {
                fn_800BF164();
            }
        } else {
            g->unk4 = 3;
            h->unk18 = 0;
            fn_800AFA54(h->unk0, h->it + 0x5C, 2, 1);
            fn_8009AB70(0x32, 0x5A, 0x3F, 0);
        }
    } else if (c & 0x400) {
        Glob_800E02DC *h = &lbl_802C3908;
        s32 a = h->unk0;

        fn_800B71A0(g0->unk13C, h->ids, h->unk13E, h->unk140);
        fn_800B7F68(1);
        if (lbl_80211B80[2] != 0x28) {
            fn_800BF164();
        }
        fn_800AFA54(a, h->it + 0x5C, 3, 0);
        g->unk4 = 6;
        lbl_802C3908.unk18 = 0;
        fn_8009AB70(0x27, 0x5A, 0x3F, 0);
    }
}

static inline void Case6_800E0820(Glob_800E02DC *g, Glob_800E02DC *g0) {
    if (fn_800B7348() != 0) {
        s32 a = lbl_802C3908.unk0;
        u8 *it = lbl_802C3908.it;
        u16 *ids = lbl_802C3908.ids;

        if (fn_80061E8C() != 0) {
            fn_800B8010(g0->unk13C, it, ids[lbl_802C3908.unk140], 1);
        } else {
            fn_800B8134(g0->unk13C, it, ids[lbl_802C3908.unk140], fn_8006F584(g0->unk13C), 1);
        }
        fn_800AFA54(a, it + 0x5C, 4, 1);
        g->unk4 = 7;
        lbl_802C3908.unk18 = 0;
    }
}

static inline void CallAFA54_800E0820(u32 a, u8 *it, s32 v, s32 w) {
    fn_800AFA54(a, it + 0x5C, v, w);
}

static inline void Case0_800E0820_c(Glob_800E02DC *g, Glob_800E02DC *g0, s32 k) {
    u32 c = ((Event_800E02DC *)k)->unkC;

    if (c & 0x100) {
        Glob_800E02DC *h = &lbl_802C3908;

        if (h->unk140 >= h->unk13E) {
            g->unk4 = 2;
            h->unk18 = 0;
            CallAFA54_800E0820(h->unk0, h->it, 2, 1);
            fn_800B7F68(1);
            if (lbl_80211B80[2] != 0x28) {
                fn_800BF164();
            }
        } else {
            g->unk4 = 3;
            h->unk18 = 0;
            CallAFA54_800E0820(h->unk0, h->it, 2, 1);
            fn_8009AB70(0x32, 0x5A, 0x3F, 0);
        }
    } else if (c & 0x400) {
        Glob_800E02DC *h = &lbl_802C3908;
        s32 a = h->unk0;

        fn_800B71A0(g0->unk13C, h->ids, h->unk13E, h->unk140);
        fn_800B7F68(1);
        if (lbl_80211B80[2] != 0x28) {
            fn_800BF164();
        }
        CallAFA54_800E0820(a, h->it, 3, 0);
        g->unk4 = 6;
        lbl_802C3908.unk18 = 0;
        fn_8009AB70(0x27, 0x5A, 0x3F, 0);
    }
}

static inline void Case6_800E0820_c(Glob_800E02DC *g, Glob_800E02DC *g0) {
    if (fn_800B7348() != 0) {
        s32 a = lbl_802C3908.unk0;
        u8 *it = lbl_802C3908.it;
        u16 *ids = lbl_802C3908.ids;

        if (fn_80061E8C() != 0) {
            fn_800B8010(g0->unk13C, it, ids[lbl_802C3908.unk140], 1);
        } else {
            fn_800B8134(g0->unk13C, it, ids[lbl_802C3908.unk140], fn_8006F584(g0->unk13C), 1);
        }
        CallAFA54_800E0820(a, it, 4, 1);
        g->unk4 = 7;
        lbl_802C3908.unk18 = 0;
    }
}

s32 fn_800E0820(void) {
    Glob_800E02DC *g0 = &lbl_802C3908;
    Glob_800E02DC *g;
    s32 k;

    k = fn_80005FB8(g0->unk13C);
    g = &lbl_802C3908;
    if (g->unk4 == 0xFFFF) {
        return 1;
    }
    fn_80061EE0(g->unkF4, k);
    switch (g->unk4) {
    case 0:
        Case0_800E0820_c(g, g0, k);
        break;
    case 6:
        Case6_800E0820_c(g, g0);
        break;
    }
    return 0;
}



static inline void Clear_800E02DC(void) {
    memset(lbl_802C38C8, 0, 0x40);
    lbl_802F2AC0 = 0;
}

static inline void Dispatch_800E02DC(Glob_800E02DC *g) {
    Handler_800E02DC fp;
    s32 i;

    switch (g->unk4) {
    case 1:
        fp = (Handler_800E02DC)fn_800E05A8;
        break;
    case 2:
        fp = (Handler_800E02DC)fn_800E0568;
        break;
    case 3:
        fp = (Handler_800E02DC)fn_800E03D8;
        break;
    case 4:
        fp = (Handler_800E02DC)fn_800E0370;
        break;
    case 7:
        fp = (Handler_800E02DC)fn_800E02DC;
        break;
    default:
        Clear_800E02DC();
        return;
    }
    for (i = 0; i < lbl_802F2AC0; i++) {
        TuSaveEntry *e = &lbl_802C38C8[i];

        fp(e->unk0, e->unk2, e->unk4);
        if (g->unk4 == 0xFFFF) {
            Clear_800E02DC();
            return;
        }
    }
    lbl_802F2AC0 = 0;
    fp(0xFFFF, 0xFFFF, 0);
    if (g->unk4 == 0xFFFF) {
        Clear_800E02DC();
    }
}

s32 fn_800E0A80(void) {
    Glob_800E02DC *g = &lbl_802C3908;
    u8 *it;

    if (g->unk4 == 0xFFFF) {
        return 1;
    }
    it = g->it;
    fn_800AF5A0(g->unk0, it, 0, 0, 0, fn_800E063C);
    fn_800B3A08();
    fn_800B39A0(lbl_802C3908.unk0, it, 0, lbl_802C3908.unkD4, 0);
    fn_800B8258(1);
    if (g->unk4 == 6) {
        fn_800B73F0();
    }
    if (g->unk4 != 0xFFFF) {
        Dispatch_800E02DC(g);
    }
    lbl_802C3908.unk14++;
    lbl_802C3908.unk18++;
    if (lbl_80211B80[2] != 0x28) {
        fn_800BF358();
    }
    return 0;
}

void fn_800E0CBC(s32 arg0) {
    lbl_802C3908.unk0 = arg0;
    lbl_802C3908.unk4 = 0xFFFF;
}
