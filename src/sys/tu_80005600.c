#include "types.h"
#include <stdarg.h>

/* debug text console: commands appended into a 0x800-byte buffer */
typedef struct {
    s32 x, y, w, h;
    s32 unk10;
    u8 unk14[0x20];
    u8 buf[0x800];
    s32 len;
} DbgConsole;

extern DbgConsole lbl_80177B60;
extern u8 lbl_8015EBC0[];
extern int vsprintf(char*, const char*, va_list);
extern u32 strlen(const char*);
extern void* memcpy(void*, const void*, u32);
extern void GXInitTexObj(void*, void*, s32, s32, s32, s32, s32, s32);

void fn_80005600(const char* fmt, va_list args) {
    char str[0x400];
    u32 n;
    u32 pad;
    u8 *dst;

    vsprintf(str, fmt, args);
    n = strlen(str);
    if (n + lbl_80177B60.len > 0x800) {
        n = 0x800 - lbl_80177B60.len;
    }
    dst = lbl_80177B60.buf + lbl_80177B60.len;
    memcpy(dst, str, n);
    lbl_80177B60.len += n;
}

void fn_80005690(s32 x, s32 y, s32 w, s32 h) {
    lbl_80177B60.x = x;
    lbl_80177B60.y = y;
    lbl_80177B60.w = w;
    lbl_80177B60.h = h;
    lbl_80177B60.unk10 = 0;
    lbl_80177B60.len = 0;
    GXInitTexObj(lbl_80177B60.unk14, lbl_8015EBC0, 0x100, 0x80, 0, 0, 0, 0);
}

void fn_800056F8(s16 x, s16 y, const char* fmt, ...) {
    va_list args;
    u8* p;

    if (x < 0) {
        x = 0;
    }
    if (y < 0) {
        y = 0;
    }
    if (lbl_80177B60.len + 5 <= 0x800) {
        p = lbl_80177B60.buf + lbl_80177B60.len;
        p[0] = 0x10;
        *(s16*)(p + 1) = x;
        *(s16*)(p + 3) = y;
        lbl_80177B60.len += 5;
    }
    va_start(args, fmt);
    fn_80005600(fmt, args);
}
