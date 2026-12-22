#include "types.h"

extern s32 lbl_802F2780;
extern u8 lbl_801B9B08[];
extern u8 lbl_801BC578[];
u8 *lbl_802F24E8 = lbl_801B9B08;
typedef struct {
    u16 type;
    u16 idx;
    s32 entry;
    u8 pad8[4];
    u8 *dst;
    u32 size;
    void (*cb)(u16);
} Req_800466D8;
u8 *lbl_802F24EC = lbl_801B9B08;
u8 *lbl_802F24F0 = lbl_801BC578;
extern void* memcpy(void*, const void*, u32);
extern void DVDClose(s32);
volatile s32 lbl_802F2784;
s32 lbl_802F2780;

typedef struct {
    u8 pad0[0x34];
    u32 length;
    u8 pad38[4];
} DVDFileInfo_800466D8;

extern s32 DVDOpen(char *, DVDFileInfo_800466D8 *);
extern s32 DVDReadPrio(DVDFileInfo_800466D8 *, void *, s32, s32, s32);
extern void OSPanic(const char *, s32, const char *, ...);
extern void *fn_800060A0(u32);

const char lbl_802F3C60[] = "File.c";
const char lbl_80158CF8[] = "Cannot open file";
const char lbl_80158D0C[] = "Error occurred when reading file";


typedef struct {
    u32 unk0;
    void *unk4;
    u32 unk8;
} E8028A378;
typedef struct {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x3C - 0x10];
} E8020C098;
typedef struct {
    void *unk0;
    u8 pad4[0x24 - 4];
} E8023EC78;
typedef struct {
    u32 unk0;
    void *unk4;
} E80211BD8;
typedef struct {
    void *f[6];
} E18_8027E800;
typedef struct {
    u8 pad0[0x30];
} E30_8027E800;
typedef struct {
    E18_8027E800 e[0x200];
    u8 pad3000[0x28];
    E30_8027E800 a[10];
    E30_8027E800 b[100];
} S8027E800;

extern DVDFileInfo_800466D8 lbl_801BC538;
extern void *lbl_802F27D4[2];
extern void *lbl_802F27D0;
extern void *lbl_802F27CC;
extern void *lbl_802115F8[];
extern E8028A378 lbl_8028A378[];
extern E8020C098 lbl_8020C098[];
extern E8023EC78 lbl_8023EC78[];
extern E80211BD8 lbl_80211BD8[];
extern void *lbl_802F2700[2];
extern void *lbl_802F2870;
extern void *lbl_802F2750[2];
extern void *lbl_802F2930[2];
extern void *lbl_802F2714[2];
extern void *lbl_802F27B4[2];
extern u8 lbl_80181E30[];
extern S8027E800 lbl_8027E800;
extern void *__OSCurrHeap;

extern s32 DVDFastOpen(s32, DVDFileInfo_800466D8 *);
extern s32 DVDReadAsyncPrio(DVDFileInfo_800466D8 *, void *, s32, s32, void (*)(s32, s32), s32);
extern void fn_80006074(void *);
extern u32 fn_80057008(u32);
extern void fn_80056FB8(u32);
extern void *OSAllocFromHeap(void *, u32);
extern void OSFreeToHeap(void *, void *);
extern void DCInvalidateRange(void *, u32);
extern void fn_8005659C(u16);
extern void fn_800563DC(void);
extern void fn_800561DC(void);
extern void fn_80056E68(u16);
extern void fn_800A1280(E8028A378 *);
extern void fn_8004BCEC(E8020C098 *);
extern void fn_80059078(E8023EC78 *);
extern void fn_80058A20(E80211BD8 *, E8023EC78 *);
extern void fn_8000A93C(void *);
extern void fn_80081ED8(void);
extern void fn_800A103C(void *);
extern void fn_8000DE7C(void *);
extern void fn_800548EC(void *);
extern void fn_80025EC0(void *);
extern void fn_8009A814(u16, u16);
extern void fn_8009A7DC(u16);
void fn_80047990(s32 arg0, s32 arg1);

#define CUR ((Req_800466D8 *)lbl_802F24EC)

static inline u32 LoadMain_800466D8(void) {
    s32 entry;
    void **dst;
    u32 len;

    entry = CUR->entry;
    dst = (void **)CUR->dst;
    if (DVDFastOpen(entry, &lbl_801BC538) == 0) {
        OSPanic(lbl_802F3C60, 0x82, lbl_80158CF8);
    }
    len = lbl_801BC538.length;
    len = (len + 0x1F) & ~0x1F;
    *dst = fn_800060A0(len);
    lbl_802F2784 = 0;
    if (DVDReadAsyncPrio(&lbl_801BC538, *dst, len, 0, fn_80047990, 2)) {
        return len;
    }
    fn_80006074(*dst);
    return 0;
}

static inline u32 LoadAram_800466D8(void) {
    s32 entry;
    u32 *dst;
    u32 len;

    entry = CUR->entry;
    dst = (u32 *)CUR->dst;
    if (DVDFastOpen(entry, &lbl_801BC538) == 0) {
        OSPanic(lbl_802F3C60, 0xCE, lbl_80158CF8);
    }
    len = lbl_801BC538.length;
    len = (len + 0x1F) & ~0x1F;
    *dst = fn_80057008(len);
    lbl_802F2784 = 0;
    if (DVDReadAsyncPrio(&lbl_801BC538, (void *)*dst, len, 0, fn_80047990, 2)) {
        return len;
    }
    fn_80056FB8(*dst);
    return 0;
}

static inline u32 LoadTo_800466D8(void *buf) {
    u32 len;

    if (DVDFastOpen(CUR->entry, &lbl_801BC538) == 0) {
        OSPanic(lbl_802F3C60, 0xEF, lbl_80158CF8);
    }
    len = lbl_801BC538.length;
    len = (len + 0x1F) & ~0x1F;
    lbl_802F2784 = 0;
    return DVDReadAsyncPrio(&lbl_801BC538, buf, len, 0, fn_80047990, 2) ? len : 0;
}

static inline u32 LoadHeap_800466D8(void) {
    s32 entry;
    void **dst;
    u32 len;

    entry = CUR->entry;
    dst = (void **)CUR->dst;
    if (DVDFastOpen(entry, &lbl_801BC538) == 0) {
        OSPanic(lbl_802F3C60, 0xA8, lbl_80158CF8);
    }
    len = lbl_801BC538.length;
    len = (len + 0x1F) & ~0x1F;
    *dst = OSAllocFromHeap(__OSCurrHeap, len);
    lbl_802F2784 = 0;
    if (DVDReadAsyncPrio(&lbl_801BC538, *dst, len, 0, fn_80047990, 2)) {
        return len;
    }
    OSFreeToHeap(__OSCurrHeap, *dst);
    return 0;
}

static inline u32 LoadMainFirst_Two(void)
{
    void **dst;
    s32 entry;
    u32 len;

    entry = CUR->entry;
    dst = (void **)CUR->dst;
    if (DVDFastOpen(entry, &lbl_801BC538) == 0) {
        OSPanic(lbl_802F3C60, 0x82, lbl_80158CF8);
    }
    len = lbl_801BC538.length;
    len = (len + 0x1F) & ~0x1F;
    *dst = fn_800060A0(len);
    lbl_802F2784 = 0;
    if (DVDReadAsyncPrio(&lbl_801BC538, *dst, len, 0, fn_80047990, 2)) {
        return len;
    }
    fn_80006074(*dst);
    return 0;
}

void fn_800466D8(void)
{
    E8023EC78 *p;
    u8 *next;
    u16 type;

    if (lbl_802F24EC == lbl_802F24E8) {
        return;
    }

    switch (lbl_802F2780) {
    case 0:
        do {
            type = (u16)(CUR->type & 0xFFFF);
            if (type != 0) {
                switch (type) {
                case 1:
                    CUR->dst = (u8 *)&lbl_802F27D4[CUR->idx];
                    CUR->size = LoadMainFirst_Two();
                    break;
                case 2:
                    CUR->dst = (u8 *)&lbl_802F27D0;
                    CUR->size = LoadMain_800466D8();
                    break;
                case 3:
                    CUR->dst = (u8 *)&lbl_802F27CC;
                    CUR->size = LoadMain_800466D8();
                    break;
                case 4:
                    CUR->dst = (u8 *)&lbl_802115F8[CUR->idx];
                    CUR->size = LoadAram_800466D8();
                    break;
                case 5:
                    CUR->dst = (u8 *)&lbl_8028A378[CUR->idx].unk4;
                    CUR->size = LoadMain_800466D8();
                    break;
                case 6:
                    CUR->dst = (u8 *)&lbl_8020C098[CUR->idx].unkC;
                    CUR->size = LoadMain_800466D8();
                    break;
                case 7:
                    CUR->dst = (u8 *)&lbl_8023EC78[CUR->idx].unk0;
                    CUR->size = LoadMain_800466D8();
                    break;
                case 8:
                    CUR->dst = (u8 *)&lbl_80211BD8[CUR->idx].unk4;
                    CUR->size = LoadMain_800466D8();
                    break;
                case 9:
                    CUR->dst = (u8 *)&lbl_802F2700[0];
                    CUR->size = LoadMain_800466D8();
                    break;
                case 10:
                    CUR->dst = (u8 *)&lbl_802F2870;
                    CUR->size = LoadTo_800466D8(lbl_802F2870);
                    break;
                case 11:
                    CUR->dst = (u8 *)&lbl_802F2750[0];
                    CUR->size = LoadMain_800466D8();
                    break;
                case 12:
                    CUR->dst = (u8 *)&lbl_802F2930[1];
                    CUR->size = LoadMain_800466D8();
                    break;
                case 13:
                    CUR->dst = (u8 *)&lbl_802F2714[1];
                    CUR->size = LoadMain_800466D8();
                    break;
                case 14:
                    CUR->dst = (u8 *)&lbl_802F27B4[1];
                    CUR->size = LoadMain_800466D8();
                    break;
                case 16:
                    CUR->dst = (u8 *)(void **)lbl_80181E30;
                    CUR->size = LoadMain_800466D8();
                    break;
                case 22:
                    CUR->dst = (u8 *)&lbl_8027E800.e[CUR->idx].f[0];
                    CUR->size = LoadHeap_800466D8();
                    break;
                case 17:
                    CUR->dst = (u8 *)&lbl_8027E800.e[CUR->idx].f[1];
                    CUR->size = LoadHeap_800466D8();
                    break;
                case 18:
                    CUR->dst = (u8 *)&lbl_8027E800.e[CUR->idx].f[2];
                    CUR->size = LoadHeap_800466D8();
                    break;
                case 19:
                    CUR->dst = (u8 *)&lbl_8027E800.e[CUR->idx].f[3];
                    CUR->size = LoadHeap_800466D8();
                    break;
                case 20:
                    CUR->dst = (u8 *)&lbl_8027E800.e[CUR->idx].f[4];
                    CUR->size = LoadHeap_800466D8();
                    break;
                case 21:
                    if (CUR->idx < 100) {
                        CUR->dst = (u8 *)(void **)&lbl_8027E800.a[CUR->idx];
                    } else {
                        CUR->dst = (u8 *)(void **)&lbl_8027E800.b[CUR->idx - 100];
                    }
                    CUR->size = LoadHeap_800466D8();
                    break;
                }

                if (CUR->size == 0) {
                    return;
                }
                lbl_802F2780 = 1;
            }

        case 1:
            if (lbl_802F2784 == 0) {
                return;
            }

            DCInvalidateRange(*(void **)CUR->dst, CUR->size);

            switch (CUR->type) {
            case 1:
                fn_8005659C(CUR->idx);
                break;
            case 2:
                fn_800563DC();
                break;
            case 3:
                fn_800561DC();
                break;
            case 4:
                fn_80056E68(CUR->idx);
                break;
            case 5:
                fn_800A1280(&lbl_8028A378[CUR->idx]);
                break;
            case 6:
                fn_8004BCEC(&lbl_8020C098[CUR->idx]);
                break;
            case 7:
                fn_80059078(&lbl_8023EC78[CUR->idx]);
                break;
            case 8: {
                u16 idx = CUR->idx;
                switch (idx) {
                case 0:
                    p = &lbl_8023EC78[300];
                    break;
                case 1:
                    p = &lbl_8023EC78[634];
                    break;
                case 2:
                    p = &lbl_8023EC78[304];
                    break;
                case 3:
                    p = &lbl_8023EC78[0];
                    break;
                case 5:
                    p = &lbl_8023EC78[100];
                    break;
                case 6:
                    p = &lbl_8023EC78[200];
                    break;
                }
                fn_80058A20(&lbl_80211BD8[idx], p);
                break;
            }
            case 9:
                fn_8000A93C(lbl_802F2700);
                break;
            case 10:
                fn_80081ED8();
                break;
            case 12:
                fn_800A103C(lbl_802F2930);
                break;
            case 13:
                fn_8000DE7C(lbl_802F2714);
                break;
            case 14:
                fn_800548EC(lbl_802F27B4);
                break;
            case 16:
                fn_80025EC0(lbl_80181E30);
                break;
            case 19:
                fn_8009A814(CUR->idx, CUR->idx);
                fn_8009A7DC(CUR->idx);
                break;
            case 22:
                break;
            }

            if (CUR->cb != 0) {
                CUR->cb(CUR->idx);
            }

            next = (lbl_802F24EC < (lbl_801B9B08 + 0x2A18))
                ? lbl_802F24EC + 0x18
                : lbl_801B9B08;
            lbl_802F24EC = next;
        } while (next != lbl_802F24E8);

        lbl_802F2780 = 0;
    }
}



void fn_80047928(s16 arg0, s32 arg1, s16 arg2, s32 arg3) {
    u8 *cur;
    u8 *end;

    if (arg1 != -1) {
        *(s32 *)(lbl_802F24E8 + 4) = arg1;
        cur = lbl_801B9B08;
        end = cur + 0x2A18;
        *(u16 *)lbl_802F24E8 = arg0;
        *(u16 *)(lbl_802F24E8 + 2) = arg2;
        *(s32 *)(lbl_802F24E8 + 0x14) = arg3;
        if (lbl_802F24E8 < end) {
            cur = lbl_802F24E8 + 0x18;
        }
        lbl_802F24E8 = cur;
    }
}

s32 fn_80047974(s32 arg0) {
    if (arg0 != 0) {
        do {
        } while (lbl_802F2784 == 0);
    }
    return lbl_802F2784;
}

void fn_80047990(s32 arg0, s32 arg1) {
    if (arg0 >= 0) {
        DVDClose(arg1);
        lbl_802F2784 = 1;
    }
}


void fn_800479C4(char *name, u8 **out) {
    DVDFileInfo_800466D8 fi;
    u32 len;

    if (DVDOpen(name, &fi) == 0) {
        *out = 0;
        return;
    }
    len = fi.length;
    len = (len + 0x1F) & ~0x1F;
    *out = fn_800060A0(len);
    if (DVDReadPrio(&fi, *out, len, 0, 2) < 0) {
        OSPanic(lbl_802F3C60, 0x6C, lbl_80158D0C);
    }
    DVDClose((s32)&fi);
}

void fn_80047A68(void) {
    lbl_802F24E8 = lbl_801B9B08;
    lbl_802F24EC = lbl_801B9B08;
    lbl_802F2780 = 0;
}

void fn_80047A84(u8 arg0, u8 arg1, u8 arg2, u8 arg3) {
    lbl_802F24F0[0x817] = arg0;
    lbl_802F24F0[0x81b] = arg1;
    lbl_802F24F0[0x81f] = arg2;
    lbl_802F24F0[0x823] = arg3;
}

void fn_80047AA8(void *arg0) {
    memcpy(lbl_802F24F0 + 0x814, arg0, 0x10);
}
