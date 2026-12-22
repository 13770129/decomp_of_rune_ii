#include "types.h"

extern volatile s32 __OSCurrHeap;
extern void OSFreeToHeap(s32 handle, void *ptr);
extern void *OSAllocFromHeap(s32 handle, s32 size);

s32 fn_80006074(void *arg0) {
    OSFreeToHeap(__OSCurrHeap, arg0);
    return 1;
}

void *fn_800060A0(s32 arg0) {
    return OSAllocFromHeap(__OSCurrHeap, arg0);
}

void fn_800060C8(void *arg0, f32 farg0) {
    ((f32 *)arg0)[0x14] = farg0;
    ((f32 *)arg0)[0x15] = farg0;
}
