#include "types.h"

/* THPMovie.c (game wrapper over the THP player) */

typedef struct {
    u32 xSize;
    u32 ySize;
    u32 videoType;
} VideoInfo_800A25F0;

typedef struct {
    u32 sndChannels;
    u32 sndFrequency;
    u32 sndNumSamples;
    u32 sndNumTracks;
} AudioInfo_800A25F0;

typedef struct {
    u8 pad0[4];
    u16 fbWidth;
    u16 efbHeight;
} RMode_800A25F0;

extern struct {
    u8 unk0, unk1, unk2;
} lbl_802F2810;
extern struct {
    RMode_800A25F0 *rmode;
    u8 pad[0x10];
} lbl_80211BC0;
extern AudioInfo_800A25F0 lbl_8028C818;
extern u32 lbl_8028C828[6];
extern s32 __OSCurrHeap;

extern s32 fn_80098994(s32);
extern void GXSetAlphaCompare(s32, u8, s32, s32, u8);
extern void fn_80099B78(s32);
extern void fn_80099A6C(s32);
extern s32 fn_800A4EB0(void);
extern s32 fn_800A4ABC(s32, s32);
extern void fn_800A4E88(void);
extern s32 fn_800A3BA4(void *);
extern s32 fn_800A3B5C(void *);
extern u32 fn_800A498C(void);
extern void *OSAllocFromHeap(s32, u32);
extern void OSPanic(const char *, s32, const char *, ...);
extern void OSReport(const char *, ...);
extern void fn_800A4798(void *);
extern u32 OSGetTick(void);
extern s32 fn_800A4378(s32, s32, s32);
extern void fn_800A3AD4(s32 *, s32 *);
extern void sndStreamMixParameterEx(s32, s32, s32, s32, s32, s32);
extern s32 fn_800A42D0(void);

/* .sbss is laid out in reverse definition order */
u32 lbl_802F2960[2];
u32 lbl_802F295C;
u32 lbl_802F2958;
void *lbl_802F2954;
u32 lbl_802F2950;
s32 lbl_802F294C;
s32 lbl_802F2948;

s32 fn_800A25F0(s32 path, s32 arg1) {
    s32 vol = fn_80098994((u8)(lbl_802F2810.unk1 * 2));

    GXSetAlphaCompare(7, 0, 1, 4, 0);
    fn_80099B78(0x63);
    fn_800A4EB0();
    if (fn_800A4ABC(path, 0) == 0) {
        OSReport("Fail to open the thp file\n");
        fn_800A4E88();
        fn_80099A6C(0x63);
        return 0;
    }
    fn_800A3BA4(lbl_8028C828);
    fn_800A3B5C(&lbl_8028C818);
    lbl_802F295C = (lbl_80211BC0.rmode->fbWidth - lbl_8028C828[0]) / 2;
    lbl_802F2958 = (lbl_80211BC0.rmode->efbHeight - lbl_8028C828[1]) / 2;
    lbl_802F2960[0] = fn_800A498C();
    lbl_802F2954 = OSAllocFromHeap(__OSCurrHeap, lbl_802F2960[0]);
    if (lbl_802F2954 == NULL) {
        OSPanic("THPMovie.c", 0x78, "Can't allocate the memory");
    }
    fn_800A4798(lbl_802F2954);
    {
        AudioInfo_800A25F0 *a = &lbl_8028C818;
        u32 t;

        if (a->sndNumTracks != 1) {
            t = OSGetTick() % a->sndNumTracks;
        } else {
            t = 0;
        }
        lbl_802F2950 = t;
    }
    if (fn_800A4378(0, arg1, lbl_802F2950) == 0) {
        OSPanic("THPMovie.c", 0x85, "Fail to prepare\n");
    }
    fn_800A3AD4(&lbl_802F294C, &lbl_802F2948);
    if ((u32)lbl_802F294C != 0xFFFFFFFF) {
        sndStreamMixParameterEx(lbl_802F294C, 0, 0, 0, vol, 0);
    }
    if ((u32)lbl_802F2948 != 0xFFFFFFFF) {
        sndStreamMixParameterEx(lbl_802F2948, 0, 0x7F, 0, vol, 0);
    }
    fn_800A42D0();
    return 1;
}
