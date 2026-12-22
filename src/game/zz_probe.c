#include "types.h"

extern void *memset(void *dst, int val, unsigned long n);
extern void loader(const char *path, void *out);
extern void callee(u32);

typedef struct {
    u32 unk00;
    u32 unk04[0x14];
    u32 unk54[0x15];
} Sub;
typedef struct {
    u8 pad00[0x20];
    u8 unk20[0x40];
    Sub unk60;
} S;
extern S g;

void u1(void)
{
    u32 i;
    memset(&g.unk60, 0, 0x200);
    loader("x", &g.unk60);
    for (i = 0; i < 3; i++) {
        g.unk60.unk04[i] = i;
    }
}

void u2(void)
{
    u32 i;
    memset(&g.unk60, 0, 0x200);
    loader("x", &g.unk60);
    for (i = 0; i < 3; i++) {
        g.unk60.unk04[i] = i;
    }
    callee(g.unk60.unk04[0]);
    callee(g.unk60.unk04[1]);
    callee(g.unk60.unk04[2]);
    callee(g.unk60.unk00);
    memset(&g.unk20, 0, 0x40);
}

void u3(void)
{
    u32 i;
    memset(&g.unk60, 0, 0x200);
    loader("x", &g.unk60);
    for (i = 0; i < 3; i++) {
        g.unk60.unk04[i] = i;
    }
    callee(g.unk60.unk04[0]);
    callee(g.unk60.unk04[1]);
    callee(g.unk60.unk04[2]);
    callee(g.unk60.unk04[3]);
    callee(g.unk60.unk04[4]);
    callee(g.unk60.unk04[5]);
    callee(g.unk60.unk04[6]);
    callee(g.unk60.unk04[7]);
    callee(g.unk60.unk04[8]);
    callee(g.unk60.unk04[9]);
    callee(g.unk60.unk04[10]);
    callee(g.unk60.unk04[11]);
    callee(g.unk60.unk04[12]);
    callee(g.unk60.unk04[13]);
    callee(g.unk60.unk04[14]);
    callee(g.unk60.unk04[15]);
    callee(g.unk60.unk00);
    memset(&g.unk20, 0, 0x40);
    memset(&g.pad00, 0xFFFF, 0x20);
}
