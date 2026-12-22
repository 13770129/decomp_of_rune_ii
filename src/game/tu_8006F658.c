#include "types.h"

typedef struct Slot {
    u16 unk0;
    u16 id;
    u16 unk4;
    u16 flags;
    s32 unk8;
    u8 unkC;
    u8 unkD;
    u8 padE[2];
} Slot;

typedef struct {
    u32 pad0;
    u8 *c[0x14];
} Deck_8006F658;

extern u8 lbl_802659F4[];
extern Deck_8006F658 *lbl_802F2528;

extern char *fn_8004C248(s32, u16);
extern char *strcpy(char *, const char *);
extern BOOL fn_8006E6A4(u8, u8);
extern void fn_8006E560(u8, u8);
extern Slot **fn_8006DAA4(u8 p, u16 i, s32 k);
extern s32 fn_8006B7C0(s32 k);
extern BOOL fn_80068CC8(u16 id);
extern s32 fn_800685D0(u16, s32, s32, s32);
extern s32 fn_80068E84(u16);
extern u16 fn_800D5D2C(u16);
extern void *fn_800060A0(s32);
extern void fn_80006074(void *);
extern s32 fn_8000F190(u8, u16 *);
extern void fn_8000F434(u8, Slot *);
extern void fn_8006BD8C(u8, s32);
extern u16 fn_8006CA6C(u8, u16, s32, s32);
extern void fn_8006D26C(u8, s32);
extern u16 fn_8006E150(u8, s32);
extern u16 fn_8006DE38(u8);
extern u16 fn_8006DDB4(u8);
extern s32 rand(void);

static inline u8 *Ply_8006F658(u8 i) {
    u8 *p = &lbl_802659F4[i << 7];

    if (i >= 2) {
        p = 0;
    }
    return p;
}

static inline u8 Rank_8006F658(u8 i) {
    u8 *p = Ply_8006F658(i);

    if (p == NULL) {
        return 0;
    }
    return p[0x21];
}

char *fn_8006F658(u8 arg0) {
    s32 id;

    switch (arg0) {
    case 21:
        id = 21;
        break;
    case 20:
        id = 20;
        break;
    case 18:
        id = 18;
        break;
    case 19:
        id = 19;
        break;
    case 12:
        id = 12;
        break;
    case 13:
        id = 13;
        break;
    case 14:
        id = 14;
        break;
    case 15:
        id = 15;
        break;
    case 16:
        id = 16;
        break;
    case 17:
        id = 17;
        break;
    case 11:
        id = 11;
        break;
    case 10:
        id = 10;
        break;
    case 4:
        id = 4;
        break;
    case 5:
        id = 5;
        break;
    case 6:
        id = 6;
        break;
    case 7:
        id = 7;
        break;
    case 8:
        id = 8;
        break;
    case 9:
        id = 9;
        break;
    case 2:
        id = 2;
        break;
    case 3:
        id = 3;
        break;
    case 1:
        id = 1;
        break;
    default:
        return 0;
    }
    return fn_8004C248(6, id);
}

char *fn_8006F754(u8 arg0, char *arg1) {
    char *s;

    s = fn_8006F658(Rank_8006F658(arg0));
    if (arg1 != NULL) {
        strcpy(arg1, s);
    }
    return s;
}

u8 fn_8006F7D8(u8 arg0) {
    u8 *p = Ply_8006F658(arg0);
    s32 i;

    if (p == NULL) {
        return 0;
    }
    for (i = 1; i < 0x16; i++) {
        if (fn_8006E6A4(arg0, i) != 0) {
            p[0x21] = i;
            break;
        }
    }
    fn_8006E560(arg0, p[0x21]);
    return p[0x21];
}

void fn_8006F880(u8 arg0) {
    u8 *p = Ply_8006F658(arg0);

    if (p != NULL) {
        p[0x21] = 0x15;
    }
}

u8 *fn_8006F8B4(u8 arg0, u8 arg1) {
    if (arg0 >= 2 || arg1 >= 0x15) {
        return NULL;
    }
    return lbl_802F2528[arg0].c[arg1];
}

u8 *fn_8006F8F0(u8 arg0) {
    if (arg0 >= 2) {
        return NULL;
    }
    return &lbl_802659F4[arg0 << 7];
}

s32 fn_8006F914(u8 p) {
    Slot **a;
    s32 count;
    s32 n;

    a = fn_8006DAA4(p, 0, 3);
    count = 0;
    n = fn_8006B7C0(3);
    while (n != 0) {
        if (*a != NULL && fn_80068CC8((*a)->id) != 0) {
            count++;
        }
        n--;
        a++;
    }
    return count;
}

static inline u16 Move_8006F658(u8 p, u16 id, s32 kind) {
    Slot **s = fn_8006DAA4(p, id, kind);
    u16 r;

    if (s == NULL) {
        r = 0xFFFF;
    } else if (*s == NULL) {
        r = 0xFFFF;
    } else if (kind == 3) {
        r = 0xFFFF;
    } else if (fn_8006E150(p, 3) == 0xFFFF) {
        r = 0xFFFF;
    } else {
        r = (*s)->id;
        if (r == 0xFFFF) {
            r = 0xFFFF;
        } else if (fn_8000F190(p, &(*s)->unk0) == 0) {
            r = 0xFFFF;
        } else {
            (*s)->unk4 = 0;
            fn_8006CA6C(p, id, kind, 3);
            fn_8006D26C(p, kind);
            fn_8006D26C(p, 3);
        }
    }
    return r;
}

static inline void Shuffle_8006F658(u16 *buf, s32 cnt) {
    s32 x;
    s32 k;

    for (k = cnt * 10; k != 0; k--) {
        s32 y;
        x = rand() % cnt;
        y = rand() % cnt;
        if (x != y) {
            u16 t = buf[x];
            buf[x] = buf[y];
            buf[y] = t;
        }
    }
}

static inline s16 Deal_8006F658(u8 p, s32 a1, s32 a2, s32 a3, s16 max, s32 kind) {
    Slot **a = fn_8006DAA4(p, 0, kind);
    u16 *buf;
    s32 cnt = 0;
    s32 i;
    s32 total;

    if (kind == 3) {
        return cnt;
    }
    total = fn_8006B7C0(kind);
    buf = fn_800060A0(total * 2);
    if (buf == NULL) {
        return 0;
    }
    for (i = 0; i < total; i++, a++) {
        if (*a != NULL && fn_800685D0((*a)->id, a1, a2, a3) != 0) {
            buf[cnt++] = i;
        }
    }
    if (cnt > 1) {
        Shuffle_8006F658(buf, cnt);
    }
    max = max < cnt ? max : cnt;
    cnt = 0;
    for (i = 0; i < max; i++) {
        if (Move_8006F658(p, buf[i], kind) != 0xFFFF) {
            cnt++;
        }
    }
    fn_8006BD8C(p, kind);
    fn_8006BD8C(p, 3);
    fn_80006074(buf);
    return cnt;
}

s16 fn_8006F9A0(u8 p, s32 a1, s32 a2, s32 a3, s32 kind) {
    return Deal_8006F658(p, a1, a2, a3, fn_8006B7C0(kind), kind);
}

s16 fn_8006FC30(u8 p, s16 max, s32 kind) {
    return Deal_8006F658(p, 0x3F, 0x1F, 1, max, kind);
}

s16 fn_8006FF00(u8 p, s32 a1, s32 a2, s32 a3, s16 max, s32 kind);

s16 fn_8006FEA4(u8 p, s32 a1, s32 a2, s32 a3, s32 kind) {
    return fn_8006FF00(p, a1, a2, a3, fn_8006B7C0(kind), kind);
}

static inline u16 Use_8006F658(u8 p, u16 id, s32 kind) {
    Slot **s = fn_8006DAA4(p, id, kind);
    Slot *e = *s;
    u16 r;

    if (e == NULL) {
        r = 0xFFFF;
    } else if (kind == 3) {
        r = 0xFFFF;
    } else if (e->unkC == 0) {
        r = 0xFFFF;
    } else {
        r = e->id;
        if (r == 0xFFFF) {
            r = 0xFFFF;
        } else if (e->unk4 == 0) {
            r = 0xFFFF;
        } else {
            if (r != 0xFFFF) {
                e->unk4 = fn_800D5D2C(r);
            }
            fn_8000F434(p, *s);
        }
    }
    return r;
}

s16 fn_8006FF00(u8 p, s32 a1, s32 a2, s32 a3, s16 max, s32 kind) {
    Slot **a = fn_8006DAA4(p, 0, kind);
    u16 *buf;
    s32 cnt = 0;
    s32 i;
    s32 total;
    s32 done;

    if (kind == 3) {
        return 0;
    }
    total = fn_8006B7C0(kind);
    buf = fn_800060A0(total * 2);
    if (buf == NULL) {
        return 0;
    }
    for (i = 0; i < total; i++, a++) {
        if (*a != NULL) {
            u16 id = (*a)->id;
            if (fn_80068E84(id) != 0 && (*a)->unk4 < fn_800D5D2C(id) && fn_800685D0(id, a1, a2, a3) != 0) {
                buf[cnt++] = i;
            }
        }
    }
    if (cnt > 1) {
        Shuffle_8006F658(buf, cnt);
    }
    max = max < cnt ? max : cnt;
    done = 0;
    for (i = 0; i < cnt; i++) {
        if (Use_8006F658(p, buf[i], kind) != 0xFFFF && ++done >= max) {
            break;
        }
    }
    fn_80006074(buf);
    return (s16)max;
}

void fn_80070164(u8 p, s16 max, s32 kind) {
    fn_8006FF00(p, 0x3F, 0x1F, 1, max, kind);
}

u16 fn_80070198(u8 p) {
    Slot **a;
    s32 i;
    u16 *buf;
    s32 cnt;
    u16 r;
    s32 total;
    s32 k;

    buf = fn_800060A0(fn_8006B7C0(3) * 2);
    if (buf == NULL) {
        r = 0xFFFF;
    } else {
        a = fn_8006DAA4(p, 0, 3);
        cnt = 0;
        total = fn_8006B7C0(3);
        for (i = 0; i < total; i++, a++) {
            if (*a != NULL && fn_80068CC8((*a)->id) != 0 && fn_800685D0((*a)->id, 0x3F, 0x1F, 1) != 0) {
                buf[cnt++] = i;
            }
        }
        if (cnt <= 0) {
            fn_80006074(buf);
            r = 0xFFFF;
        } else {
            if (cnt > 1) {
                for (k = cnt * 10; k != 0; k--) {
                    s32 x = rand() % cnt;
                    s32 y = rand() % cnt;
                    if (x != y) {
                        u16 t = buf[x];
                        buf[x] = buf[y];
                        buf[y] = t;
                    }
                }
            }
            for (i = 0; i < cnt; i++) {
                u16 id = buf[i];
                Slot **s = fn_8006DAA4(p, id, 3);

                if (*s == NULL) {
                    r = 0xFFFF;
                } else {
                    r = (*s)->id;
                    if (fn_80068CC8(r) == 0) {
                        r = 0xFFFF;
                    } else if ((*s)->unkC == 0) {
                        r = 0xFFFF;
                    } else {
                        if ((*s)->unk0 == 0xFFFF) {
                            u16 f = fn_8006DE38(p);
                            if (f != 0xFFFF) {
                                (*s)->unk0 = f;
                            } else {
                                Slot **o = fn_8006DAA4(p, fn_8006DDB4(p), 3);
                                if (id == 0xFFFF) {
                                    r = 0xFFFF;
                                    goto next;
                                }
                                (*s)->unk0 = (*o)->unk0;
                                (*o)->unk0 = 0xFFFF;
                            }
                        }
                        {
                            Slot *e = *s;
                            if (e->id != 0xFFFF) {
                                e->unk4 = fn_800D5D2C(e->id);
                            }
                        }
                        fn_8006BD8C(p, 0);
                        if (fn_8006CA6C(p, id, 3, 0) == 0xFFFF) {
                            r = 0xFFFF;
                        } else {
                            fn_8006D26C(p, 0);
                            fn_8006D26C(p, 3);
                        }
                    }
                }
            next:
                if (r != 0xFFFF) {
                    break;
                }
            }
            fn_8006BD8C(p, 0);
            fn_8006BD8C(p, 3);
            fn_80006074(buf);
        }
    }
    return r;
}
