#include "types.h"

typedef struct {
    s32 state;
    u8 pad4[0xA0];
} Task_8008E358;

typedef struct {
    u16 unk0;
    u8 pad2[2];
    u32 *pc;
    u8 pad8[4];
    Task_8008E358 task[16];
    u8 padA4C[0xC4C - 0xA4C];
} Ctx_8008E358;

typedef void (*TaskFn_8008E358)(Task_8008E358 *);

extern Ctx_8008E358 lbl_80268278[];
extern TaskFn_8008E358 lbl_8016E150[];
extern s32 lbl_802F2888;
extern Ctx_8008E358 *lbl_802F288C;
extern s32 fn_8008DD64(Ctx_8008E358 *, u32 *);
extern u32 *fn_8008D828(Ctx_8008E358 *, u32 *);
extern u32 *fn_8008D550(Ctx_8008E358 *, u32 *);

s32 fn_8008E358(Ctx_8008E358 *c) {
    s32 slot;
    s32 i;
    s32 r;
    u16 lo;
    u32 op;
    u32 *pc;
    s32 flag;
    s32 run;
    s32 ret;

    ret = 0;
    flag = 0;
    run = 1;
    pc = c->pc;
    while (run) {
        op = *pc;
        lo = op;
        switch (op >> 16) {
        case 0x190:
            pc++;
            break;
        case 0x191:
            c->unk0 = run = 0;
            break;
        case 0x194:
            flag = 1;
            pc++;
            break;
        case 0x195:
            flag = run = 0;
            pc++;
            break;
        case 0x192:
            r = fn_8008DD64(c, pc);
            pc = c->pc;
            if (r != 0) {
                pc += r;
            }
            break;
        case 0x197:
            pc++;
            pc += (s16)(u16)lo;
            break;
        case 0x196:
            pc = fn_8008D828(c, pc);
            break;
        case 0x19D:
            pc = NULL;
            for (i = 0; i < 0x10; i++) {
                if (c->task[i].state == 0) {
                    slot = i;
                    break;
                }
            }
            run = flag;
            ret = 1;
            c->task[slot].state = 4;
            break;
        default:
            pc = fn_8008D550(c, pc);
            run = flag;
            ret = 1;
            break;
        }
    }
    c->pc = pc;
    return ret;
}

s32 fn_8008E4B0(void) {
    s32 st;
    s32 n;
    s32 j;
    Ctx_8008E358 *c;
    s32 i;

    lbl_802F2888 = 0;
    for (i = 0; i < 0x1C; i++) {
        c = &lbl_80268278[i];
        if (c->unk0 != 0) {
            lbl_802F288C = c;
            do {
                for (j = n = 0; j < 0x10; j++) {
                    st = c->task[j].state;
                    if (st != 0) {
                        if (st & 0x8000) {
                            n++;
                        } else {
                            lbl_8016E150[st](&c->task[j]);
                            n++;
                        }
                    }
                }
            } while (n == 0 && fn_8008E358(c) != 0);
        }
    }
    return lbl_802F2888;
}

s32 fn_8008E5A4(s32 arg0) {
    return lbl_80268278[arg0].unk0 != 0;
}
