#include "types.h"

typedef struct {
    u16 button;
    s8 stickX;
    s8 stickY;
    s8 substickX;
    s8 substickY;
    u8 triggerL;
    u8 triggerR;
    u8 analogA;
    u8 analogB;
    s8 err;
} PADStatus_80005BA4; /* size 0xC */

typedef struct {
    u16 button;
    u8 pad2[6];
    s8 err;
    u8 dir;
    u8 dirTrig;
    u8 padB;
    u16 trig;
    u8 padE[2];
} Pad_80005BA4; /* size 0x10 */

typedef struct {
    u8 pad0[0x94];
    u8 rumble;
    u8 rate;
    u8 accum;
    u8 pad97;
} Ext_80005BA4; /* size 0x98 */

typedef struct {
    Pad_80005BA4 pads[4];
    Ext_80005BA4 ext[4];
    PADStatus_80005BA4 status[4];
    u8 enabled;
    u8 reset;
    u8 connected;
    u8 pad2D3[5];
} PadSys_80005BA4; /* size 0x2D8 */

PadSys_80005BA4 lbl_801793C0;

extern u32 PADRead(PADStatus_80005BA4 *);
extern void PADClamp(PADStatus_80005BA4 *);
extern s32 PADReset(u32);
extern void PADControlAllMotors(const u32 *);
extern void *memcpy(void *, const void *, u32);
extern void fn_8000586C(void *, void *);
extern void fn_80005920(void *, void *);

s32 fn_80005BA4(void) {
    s32 i;
    u16 oldButton;
    u32 m[4] = {0, 0, 0, 0};
    u8 mask;
    u8 oldDir;

    lbl_801793C0.connected = PADRead(lbl_801793C0.status) >> 24;
    PADClamp(lbl_801793C0.status);
    for (i = 0; i < 4; i++) {
        mask = 0x80 >> i;
        lbl_801793C0.pads[i].err = lbl_801793C0.status[i].err;
        if (!(lbl_801793C0.enabled & mask)) {
            continue;
        }
        if (lbl_801793C0.status[i].err != -2 && lbl_801793C0.status[i].err == -1) {
            lbl_801793C0.reset |= mask;
        }
        oldButton = lbl_801793C0.pads[i].button;
        oldDir = lbl_801793C0.pads[i].dir;
        if (lbl_801793C0.status[i].err != -3) {
            memcpy(&lbl_801793C0.pads[i], &lbl_801793C0.status[i], (u8 *)&lbl_801793C0.status[i].analogA - (u8 *)&lbl_801793C0.status[i]);
            lbl_801793C0.pads[i].button &= 0x1F7F;
        }
        fn_8000586C(&lbl_801793C0.pads[i], &lbl_801793C0.ext[i]);
        lbl_801793C0.pads[i].dirTrig = lbl_801793C0.pads[i].dir & ~oldDir;
        lbl_801793C0.pads[i].trig = lbl_801793C0.status[i].button & ~oldButton;
        fn_80005920(&lbl_801793C0.pads[i], &lbl_801793C0.ext[i]);
        if (!(lbl_801793C0.connected & mask)) {
            continue;
        }
        switch (lbl_801793C0.ext[i].rate) {
        case 0xFF:
            lbl_801793C0.ext[i].rumble = 2;
            lbl_801793C0.ext[i].accum = 0;
            break;
        case 0:
            lbl_801793C0.ext[i].rumble = 0;
            lbl_801793C0.ext[i].accum = 0;
            break;
        default:
            lbl_801793C0.ext[i].accum += lbl_801793C0.ext[i].rate & 0x7F;
            if (lbl_801793C0.ext[i].accum >= 60) {
                lbl_801793C0.ext[i].accum -= 60;
                lbl_801793C0.ext[i].rumble = 1;
            } else {
                lbl_801793C0.ext[i].rumble = 0;
            }
            break;
        }
        m[i] = lbl_801793C0.ext[i].rumble;
    }
    lbl_801793C0.reset &= lbl_801793C0.enabled;
    if (lbl_801793C0.reset != 0) {
        if (PADReset(lbl_801793C0.reset << 24) != 0) {
            lbl_801793C0.reset = 0;
        }
    }
    PADControlAllMotors(m);
    if (lbl_801793C0.reset == 0) {
        return 1;
    }
    return 0;
}
