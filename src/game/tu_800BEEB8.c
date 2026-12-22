#include "types.h"

extern u8 lbl_8029D498[];
extern u8 lbl_8029D868[];
extern u8 lbl_8029D458[];
extern u8 lbl_8029D828[];
s32 lbl_802F2A08;
s32 lbl_802F2A04;
s32 lbl_802F2A00;
extern void *memcpy(void *, const void *, u32);
extern void fn_800BEEB8(void *, s32, s32);
extern s32 fn_8004C248(s32, s32);
extern void *memset(void *, s32, u32);
extern void fn_800AFA54(s32, void *, s32, s32);
extern void fn_800AF9F4(s32, void *, s32, s32);
extern void fn_800B3B90(s32, void *, void *, void *, void *);
extern void fn_800AF5A0(s32, void *, void *, void *, void *, void *);
extern void fn_800B3A08(void);
extern void fn_800B39A0(s32, void *, void *, void *, void *);
extern u8 fn_8006901C(void);
extern s32 fn_8006F3C8(s32);
extern void fn_80067F14(void *, s32);
void fn_800BF030(u16 arg0, u16 arg1, s32 arg2);
void fn_800BF06C(u16 arg0, u16 arg1, s32 arg2);
void fn_800BF0A0(s16 arg0, s16 arg1, s32 arg2);
void fn_800BF598(u16 arg0, u16 arg1, s32 arg2);
void fn_800BF5D4(u16 arg0, u16 arg1, s32 arg2);
void fn_800BF608(s16 arg0, s16 arg1, s32 arg2);

typedef void (*QueueCb)(u16, u16, s32);

const char lbl_802F4B70[] = "#<*>";
const char lbl_802F4B78[] = "#<+>";
const char lbl_802F4B80[] = "#<A>";
const char lbl_802F4B88[] = "#<B>";
const char lbl_802F4B90[] = "#<C>";
const char lbl_802F4B98[] = "#<X>";
const char lbl_802F4BA0[] = "#<Y>";
const char lbl_802F4BA8[] = "#<Z>";
const char lbl_802F4BB0[] = "#<L>";
const char lbl_802F4BB8[] = "#<R>";
const char lbl_802F4BC0[] = "#<S>";
const char lbl_802F4BC8[] = " ";

void fn_800BEEB8(void *arg0, s32 arg1, s32 arg2) {
    s32 i;

    *(u8 *)arg0 = 0;
    if (arg1 != 0) {
        if (arg2 > 0x10) {
            arg2 = 0x10;
        }
        i = 0;
        while (i < arg2) {
            switch (*(u16 *)arg1) {
            case 0:
                strcat((char *)arg0, lbl_802F4B70);
                break;
            case 1:
                strcat((char *)arg0, lbl_802F4B78);
                break;
            case 2:
                strcat((char *)arg0, lbl_802F4B80);
                break;
            case 3:
                strcat((char *)arg0, lbl_802F4B88);
                break;
            case 4:
                strcat((char *)arg0, lbl_802F4B90);
                break;
            case 5:
                strcat((char *)arg0, lbl_802F4B98);
                break;
            case 6:
                strcat((char *)arg0, lbl_802F4BA0);
                break;
            case 7:
                strcat((char *)arg0, lbl_802F4BA8);
                break;
            case 8:
                strcat((char *)arg0, lbl_802F4BB0);
                break;
            case 9:
                strcat((char *)arg0, lbl_802F4BB8);
                break;
            case 10:
                strcat((char *)arg0, lbl_802F4BC0);
                break;
            }
            if (*(u16 *)(arg1 + 2) != 0xFFFFU) {
                char *temp;

                temp = (char *)fn_8004C248(0xE, *(u16 *)(arg1 + 2));
                if (temp != NULL) {
                    strcat((char *)arg0, temp);
                }
                strcat((char *)arg0, lbl_802F4BC8);
            }
            i++;
            arg1 += 4;
        }
    }
}

void fn_800BF030(u16 arg0, u16 arg1, s32 arg2) {
    if ((arg0 == 0) && (arg2 == 0) && (arg1 == 2)) {
        *(u16 *)(lbl_8029D498 + 4) = 0xFFFF;
        *(u32 *)(lbl_8029D498 + 0x18) = 0;
    }
}

void fn_800BF06C(u16 arg0, u16 arg1, s32 arg2) {
    if ((arg0 == 0) && (arg2 == 0) && (arg1 == 1)) {
        *(u16 *)(lbl_8029D498 + 4) = 0;
        *(u32 *)(lbl_8029D498 + 0x18) = 0;
    }
}

void fn_800BF0A0(s16 arg0, s16 arg1, s32 arg2) {
    s32 index;
    u8 *entry;

    index = lbl_802F2A00;
    if (index < 8) {
        lbl_802F2A00 = index + 1;
        entry = lbl_8029D458 + index * 8;
        *(s16 *)entry = arg0;
        *(s16 *)(entry + 2) = arg1;
        *(s32 *)(entry + 4) = arg2;
    }
}

void fn_800BF0D4(s32 arg0, s32 arg1) {
    u8 *temp_r31;

    memcpy(lbl_8029D498 + 0x23C, (const void *)arg0, arg1 * 4);
    temp_r31 = lbl_8029D498 + 0x280;
    *(s32 *)(lbl_8029D498 + 0x27C) = arg1;
    fn_800BEEB8(temp_r31, arg0, arg1);
    *(u8 **)(lbl_8029D498 + 0xC4) = temp_r31;
}

void fn_800BF14C(void) {
    *(u16 *)(lbl_8029D498 + 4) = 0xFFFF;
}

void fn_800BF164(void) {
    u8 *e = lbl_8029D498;
    s32 i;
    u8 *p;
    s32 h;

    if (*(u16 *)(e + 4) != 0xFFFF) {
        u8 *b = e + 0x1C;
        h = *(s32 *)e;
        *(u16 *)(e + 4) = 2;
        p = e + 0x18C;
        *(s32 *)(e + 0x18) = 0;
        fn_800AFA54(h, b, 2, 1);
        for (i = 0; i < 4; i++, p += 0x2C) {
            fn_800AF9F4(h, p, 2, 0);
        }
    }
}

void fn_800BF204(void *arg0, s32 arg1) {
    u8 *e;
    s32 h;
    u8 *b;
    u8 *a;
    u8 *str;

    *(u16 *)(lbl_8029D498 + 4) = 1;
    e = lbl_8029D498;
    a = e + 0x18C;
    b = e + 0x1C;
    *(s32 *)(e + 0x14) = 0;
    *(s32 *)(e + 0x18) = 0;
    fn_800B3B90(*(s32 *)e, b, a, 0, 0);
    h = *(s32 *)lbl_8029D498;
    *(u16 *)(e + 4) = 1;
    *(s32 *)(e + 0x18) = 0;
    fn_800AFA54(h, b, 0, 1);
    fn_800AF9F4(h, a, 0, 0);
    memset(lbl_8029D458, 0, 0x40);
    lbl_802F2A00 = 0;
    memcpy(lbl_8029D498 + 0x23C, arg0, arg1 * 4);
    str = lbl_8029D498 + 0x280;
    *(s32 *)(lbl_8029D498 + 0x27C) = arg1;
    fn_800BEEB8(str, (s32)arg0, arg1);
    *(u8 **)(lbl_8029D498 + 0xC4) = str;
    *(u8 **)(lbl_8029D498 + 0x17C) = lbl_8029D498 + 0x380;
}

s32 fn_800BF314(s32 *out) {
    s32 i;

    for (i = 0; i < *(s32 *)(lbl_8029D498 + 0x27C); i++) {
        *out = ((s32 *)(lbl_8029D498 + 0x23C))[i];
        out++;
    }
    return *(s32 *)(lbl_8029D498 + 0x27C);
}

static inline void Clear_A(void) {
    memset(lbl_8029D458, 0, 0x40);
    lbl_802F2A00 = 0;
}

static inline void Dispatch_A(u8 *e, QueueCb cb) {
    s32 i;
    u8 *q;

    switch (*(u16 *)(e + 4)) {
    case 1:
        cb = fn_800BF06C;
        break;
    case 2:
        cb = fn_800BF030;
        break;
    default:
        Clear_A();
        return;
    }
    for (i = 0; i < lbl_802F2A00; i++) {
        q = lbl_8029D458 + i * 8;
        cb(*(u16 *)q, *(u16 *)(q + 2), *(s32 *)(q + 4));
        if (*(u16 *)(e + 4) == 0xFFFF) {
            Clear_A();
            return;
        }
    }
    lbl_802F2A00 = 0;
    cb(0xFFFF, 0xFFFF, 0);
    if (*(u16 *)(e + 4) == 0xFFFF) {
        Clear_A();
    }
}

s32 fn_800BF358(void) {
    u8 *e = lbl_8029D498;
    u8 *a;
    u8 *b;
    u8 r;

    if (*(u16 *)(e + 4) == 0xFFFF) {
        return 1;
    }
    a = e + 0x18C;
    b = e + 0x1C;
    fn_800AF5A0(*(s32 *)e, b, a, 0, 0, fn_800BF0A0);
    r = fn_8006901C();
    switch (r) {
    case 3:
    case 10:
        fn_80067F14(lbl_8029D498 + 0x380, 0);
        break;
    default:
        fn_80067F14(lbl_8029D498 + 0x380, fn_8006F3C8(0));
        break;
    }
    fn_800B3A08();
    fn_800B39A0(*(s32 *)lbl_8029D498, b, a, 0, 0);
    if (*(u16 *)(e + 4) != 0xFFFF) {
        Dispatch_A(e, 0);
    }
    *(s32 *)(lbl_8029D498 + 0x14) += 1;
    *(s32 *)(lbl_8029D498 + 0x18) += 1;
    return 0;
}

void fn_800BF580(s32 arg0) {
    *(u32 *)lbl_8029D498 = arg0;
    *(u16 *)(lbl_8029D498 + 4) = 0xFFFF;
}

void fn_800BF598(u16 arg0, u16 arg1, s32 arg2) {
    if ((arg0 == 0) && (arg2 == 0) && (arg1 == 2)) {
        *(u16 *)(lbl_8029D868 + 4) = 0xFFFF;
        *(u32 *)(lbl_8029D868 + 0x18) = 0;
    }
}

void fn_800BF5D4(u16 arg0, u16 arg1, s32 arg2) {
    if ((arg0 == 0) && (arg2 == 0) && (arg1 == 1)) {
        *(u16 *)(lbl_8029D868 + 4) = 0;
        *(u32 *)(lbl_8029D868 + 0x18) = 0;
    }
}

void fn_800BF608(s16 arg0, s16 arg1, s32 arg2) {
    s32 index;
    u8 *entry;

    index = lbl_802F2A08;
    if (index < 8) {
        lbl_802F2A08 = index + 1;
        entry = lbl_8029D828 + index * 8;
        *(s16 *)entry = arg0;
        *(s16 *)(entry + 2) = arg1;
        *(s32 *)(entry + 4) = arg2;
    }
}

void fn_800BF63C(u16 arg0) {
    *(s32 *)(lbl_8029D868 + 0x17C) = fn_8004C248(0xB, arg0);
}

void fn_800BF674(void) {
    *(u16 *)(lbl_8029D868 + 4) = 0xFFFF;
}

void fn_800BF68C(void) {
    u8 *e = lbl_8029D868;
    s32 i;
    u8 *p;
    s32 h;

    if (*(u16 *)(e + 4) != 0xFFFF) {
        u8 *b = e + 0x1C;
        h = *(s32 *)e;
        *(u16 *)(e + 4) = 2;
        p = e + 0x18C;
        *(s32 *)(e + 0x18) = 0;
        fn_800AFA54(h, b, 2, 1);
        for (i = 0; i < 4; i++, p += 0x2C) {
            fn_800AF9F4(h, p, 2, 0);
        }
    }
}

void fn_800BF72C(s32 arg0, s32 arg1) {
    u8 *e;
    s32 h;
    u8 *b;
    u8 *a;

    *(u16 *)(lbl_8029D868 + 4) = 1;
    e = lbl_8029D868;
    a = e + 0x18C;
    b = e + 0x1C;
    *(s32 *)(e + 0x14) = 0;
    *(s32 *)(e + 0x18) = 0;
    fn_800B3B90(*(s32 *)e, b, a, 0, 0);
    h = *(s32 *)lbl_8029D868;
    *(u16 *)(e + 4) = 1;
    *(s32 *)(e + 0x18) = 0;
    fn_800AFA54(h, b, 0, 1);
    fn_800AF9F4(h, a, 0, 0);
    memset(lbl_8029D828, 0, 0x40);
    lbl_802F2A08 = 0;
    *(s32 *)(lbl_8029D868 + 0x120) = fn_8004C248(0xA, (u16)arg0);
    *(s32 *)(lbl_8029D868 + 0x17C) = fn_8004C248(0xB, (u16)arg1);
}

u16 fn_800BF820(void) {
    return *(u16 *)(lbl_8029D868 + 4);
}

static inline void Clear_B(void) {
    memset(lbl_8029D828, 0, 0x40);
    lbl_802F2A08 = 0;
}

static inline void Dispatch_B(u8 *e, QueueCb cb) {
    s32 i;
    u8 *q;

    switch (*(u16 *)(e + 4)) {
    case 1:
        cb = fn_800BF5D4;
        break;
    case 2:
        cb = fn_800BF598;
        break;
    default:
        Clear_B();
        return;
    }
    for (i = 0; i < lbl_802F2A08; i++) {
        q = lbl_8029D828 + i * 8;
        cb(*(u16 *)q, *(u16 *)(q + 2), *(s32 *)(q + 4));
        if (*(u16 *)(e + 4) == 0xFFFF) {
            Clear_B();
            return;
        }
    }
    lbl_802F2A08 = 0;
    cb(0xFFFF, 0xFFFF, 0);
    if (*(u16 *)(e + 4) == 0xFFFF) {
        Clear_B();
    }
}

s32 fn_800BF830(void) {
    u8 *e = lbl_8029D868;
    u8 *a;
    u8 *b;

    if (*(u16 *)(e + 4) == 0xFFFF) {
        return 1;
    }
    a = e + 0x18C;
    b = e + 0x1C;
    fn_800AF5A0(*(s32 *)e, b, a, 0, 0, fn_800BF608);
    fn_800B3A08();
    fn_800B39A0(*(s32 *)lbl_8029D868, b, a, 0, 0);
    if (*(u16 *)(e + 4) != 0xFFFF) {
        Dispatch_B(e, 0);
    }
    *(s32 *)(lbl_8029D868 + 0x14) += 1;
    *(s32 *)(lbl_8029D868 + 0x18) += 1;
    return 0;
}

void fn_800BFA04(s32 arg0) {
    *(u32 *)lbl_8029D868 = arg0;
    *(u16 *)(lbl_8029D868 + 4) = 0xFFFF;
}
