
#include "types.h"

extern u32 fn_80016388(void *);
extern void fn_80075FA8(u8);
extern void fn_8007495C(s32, s32);
extern u32 fn_8001635C(void *, f32);
extern void fn_800126E8(u8, void *);
extern void fn_8007533C(void *, u8 *, s32);
extern void fn_8000AFA8(void *, f32, f32, f32);
extern void fn_80006174(void *, s32, s32, s32, s32);
extern void fn_80071904();
extern void fn_800718D8();
extern void fn_8007188C();
extern void fn_800717CC();
extern void fn_8000CF44(s32);
extern void fn_8000BD9C();
extern void fn_8004D330();
extern u8 lbl_80211B80[];
extern void fn_80077134(void *);
extern void *memset(void *, int, u32);
extern void fn_80061964(s32, s32);

#define F(p, T, o) (*(T *)((u8 *)(p) + (o)))

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
} Vec3u;

void fn_80071C44(u8 *arg0, u8 *arg1) {
    if (arg0[0x91] <= 0xfa) {
        arg0[0x91] += 5;
    }
    if (F(arg1, u32, 0x298) == 0) {
        fn_8000AFA8(arg0, 0.0f, 20.0f, 0.0f);
        if (F(arg0, u32, 0xb0) & 0x60000) {
            F(arg1, u32, 0x298) = 1;
        }
    } else {
        F(arg1, u32, 0x298)++;
    }
    if (F(arg1, u32, 0x298) > 0x3c) {
        arg0[0x91] = 0xff;
        F(arg1, u32, 0x298) = 0;
        fn_8007495C((s32)arg0, (s32)arg1);
        *(Vec3u *)arg0 = *(Vec3u *)(arg1 + 0x2d8);
        fn_8000CF44(2);
        fn_8000BD9C();
    }
}

void fn_80071D18(u8 *arg0, u8 *arg1) {
    if (F(arg0, f32, 0x50) < 15.0f) {
        fn_8000AFA8(arg0, 3.0f, 10.0f, 3.0f);
    }
    if (fn_80016388(arg0) != 0) {
        fn_8007495C((s32)arg0, (s32)arg1);
    }
}

void fn_80071D88(u8 *arg0, u8 *arg1) {
    u32 t;

    t = F(arg1, u32, 0x298);
    if (t == 0) {
        fn_8000AFA8(arg0, 3.0f, 10.0f, 3.0f);
        if (F(arg0, u32, 0xb0) & 0x60000) {
            F(arg1, u32, 0x298) = 1;
        } else if (F(arg0, u32, 0xb0) & 1) {
            fn_80006174(arg0, 0x21, 1, 1, 0);
            arg1[0] = 0xa;
            F(arg1, s16, 0x28a) = 0;
            F(arg0, f32, 0x34) = 0.0f;
        }
    } else {
        F(arg1, u32, 0x298) = t + 1;
    }
    if (F(arg1, u32, 0x298) > 0x3c) {
        F(arg1, u32, 0x298) = 0;
        fn_8007495C((s32)arg0, (s32)arg1);
        *(Vec3u *)arg0 = *(Vec3u *)(arg1 + 0x2d8);
        F(arg1, s16, 0x28a) = 0;
    }
}

extern void fn_800770EC(void *);
extern s16 fn_80012A70(u8, u16, s32);
extern u8 fn_80012B28(u8, u16);
extern void fn_8000EED8(u8, u16);
extern void fn_80073E24(void *, void *);
extern void fn_800743E8(void *, void *);
extern u32 fn_80073D30(void *, void *);
extern u32 fn_80073864(void *, void *);
extern s32 fn_800773D8(void *, void *);
extern s32 fn_800773B4(void *);
extern u32 fn_8007746C(void *, void *);
extern void fn_800060D4(void *, s32, s32);
extern f32 fn_8000BB78(f32, f32, f32);
extern int rand(void);

void fn_80071E74(void *arg0, s8 *arg1) {
    if (*(f32 *)((s32)arg0 + 0x50) > 8.0f) {
        fn_8000AFA8(arg0, 3.0f, 10.0f, 3.0f);
    }
    if (fn_80016388(arg0) != 0U) {
        fn_80006174(arg0, 0x20, 1, 2, 0);
        *arg1 = 9;
    }
}

void fn_80071EF8(u8 *arg0, u8 *arg1) {
    u8 st;

    st = arg1[0x2e6];
    if (st == 0) {
        if (fn_80016388(arg0) != 0) {
            fn_80075FA8(arg0[0xa3]);
        }
    } else if (st == 1) {
        if (fn_80016388(arg0) != 0) {
            arg1[0x2e6] = 2;
            arg0[0x4a] = 2;
            F(arg0, s16, 0xa0) = F(F(arg1, u8 *, 0x278), s32, 0xc4);
            fn_8004D330(1, (s16)F(F(arg1, u8 *, 0x278), s32, 0xc4), arg0);
        }
    } else if (st == 2) {
        if (F(arg0, f32, 0x50) <= 0.0f) {
            arg1[0x2e6] = 0;
            arg0[0x4a] = 1;
            fn_8007495C((s32)arg0, (s32)arg1);
        }
    }
}

void fn_80071FC8(u8 *arg0, u8 *arg1) {
    switch (F(arg0, u16, 0x48)) {
    case 0x15:
    case 0x16:
    case 0x36:
        if (fn_80016388(arg0) != 0) {
            fn_8007495C((s32)arg0, (s32)arg1);
        }
        break;
    case 0x19:
    case 0x1b:
        if (fn_80016388(arg0) != 0) {
            if (F(arg0, s16, 0xa0) > 0) {
                fn_8007495C((s32)arg0, (s32)arg1);
                break;
            }
            fn_80006174(arg0, (u16)(F(arg0, u16, 0x48) + 1), 1, 1, 0);
            arg1[0] = 7;
        }
        break;
    }
}

void fn_800720B8(void *arg0, void *arg1) {
    if (fn_8001635C(arg0, 15.0f) != 0U) {
        fn_800126E8(*(u8 *)((s32)arg0 + 0xa3), arg0);
    }
    if ((fn_80016388(arg0) != 0U) && !(*(u32 *)((s32)arg1 + 0x108) & 0xF00)) {
        fn_8007495C((s32)arg0, (s32)arg1);
    }
}

void fn_80072130(void *arg0, s32 arg1) {
    if (fn_80016388(arg0) != 0U) {
        fn_8007495C((s32)arg0, arg1);
    }
}

void fn_8007217C(u8 *arg0, u8 *arg1)
{
  u8 st;
  if (arg0[0x91] <= 0xfa)
  {
    arg0[0x91] += 5;
  }
  if (((*((f32 *) (((u8 *) arg0) + 0x50))) <= 10.0f) && (!((*((u32 *) (((u8 *) arg0) + 0xb0))) & 1)))
  {
    fn_80006174(arg0, 0x20, 1, 2, 0);
    arg1[0] = 0xb;
    *((f32 *) (((u8 *) arg0) + 0x30)) = 0.0f;
    *((f32 *) (((u8 *) arg0) + 0x34)) = 0.0f;
    *((f32 *) (((u8 *) arg0) + 0x38)) = 0.0f;
    fn_8000CF44(0xa);
    fn_80077134(arg0);
  }
  if ((*((u16 *) (((u8 *) arg0) + 0x48))) == 0x2a)
  {
    switch (lbl_80211B80[arg0[0xa3] + 0x12])
    {
      case 0:

      case 41:
        if (fn_8001635C(arg0, 10.0f) != 0)
      {
        fn_80077134(arg0);
      }
        break;

      case 1:

      case 42:
        if (fn_8001635C(arg0, 5.0f) != 0)
      {
        fn_80077134(arg0);
      }
        break;

      case 3:

      case 43:
        if (fn_8001635C(arg0, 10.0f) != 0)
      {
        fn_80077134(arg0);
      }
        break;

      case 6:

      case 44:
        if (fn_8001635C(arg0, 5.0f) != 0)
      {
        fn_80077134(arg0);
      }
        break;

      case 7:

      case 45:
        if (fn_8001635C(arg0, 10.0f) != 0)
      {
        fn_80077134(arg0);
      }
        break;

      case 8:

      case 46:
        if (fn_8001635C(arg0, 10.0f) != 0)
      {
        fn_80077134(arg0);
      }
        break;

      case 19:

      case 47:
        if (fn_8001635C(arg0, 40.0f) != 0)
      {
        fn_80077134(arg0);
      }
        break;

      case 36:

      case 48:
        if (fn_8001635C(arg0, 8.0f) != 0)
      {
        fn_80077134(arg0);
      }
        break;

    }

  }
  else
  {
    switch (lbl_80211B80[arg0[0xa3] + 0x12])
    {
      case 0:

      case 41:
        if (fn_8001635C(arg0, 10.0f) != 0)
      {
        fn_80077134(arg0);
      }
        break;

      case 1:

      case 42:
        if (fn_8001635C(arg0, 3.0f) != 0)
      {
        fn_80077134(arg0);
      }
        break;

      case 3:

      case 43:
        if (fn_8001635C(arg0, 5.0f) != 0)
      {
        fn_80077134(arg0);
      }
        break;

      case 6:

      case 44:
        if (fn_8001635C(arg0, 7.0f) != 0)
      {
        fn_80077134(arg0);
      }
        break;

      case 7:

      case 45:
        if (fn_8001635C(arg0, 8.0f) != 0)
      {
        fn_80077134(arg0);
      }
        break;

      case 8:

      case 46:
        if (fn_8001635C(arg0, 10.0f) != 0)
      {
        fn_80077134(arg0);
      }
        break;

      case 19:

      case 47:
        if (fn_8001635C(arg0, 40.0f) != 0)
      {
        fn_80077134(arg0);
      }
        break;

      case 36:

      case 48:
        if (fn_8001635C(arg0, 8.0f) != 0)
      {
        fn_80077134(arg0);
      }
        break;

    }

  }
  if (fn_80016388(arg0) != 0)
  {
    arg0[0x91] = 0xff;
    st = arg1[0x2ee];
    if (st == 0)
    {
      fn_8007495C((s32) arg0, (s32) arg1);
    }
    else if (st == 1)
    {
    }
    else if (st <= 0x15)
    {
      if (st == 0x15)
      {
        memset(arg1 + 0x108, 0, 0x18);
        *((f32 *) (((u8 *) arg1) + 0x27c)) = 0.0f;
        arg1[0x288] = 1;
        lbl_80211B80[0xa] = 7;
        fn_80061964(0, 1);
      }
      arg1[0x2ee]++;
    }
    else if (st == 0x16)
    {
      arg1[0x2ee] = 0;
      arg1[0x288] = 0;
      fn_8007495C((s32) arg0, (s32) arg1);
    }
  }
}

void fn_80072548(u8 *arg0) {
    if (F(arg0, u16, 0x48) == 0x29) {
        switch (lbl_80211B80[arg0[0xa3] + 0x12]) {
        case 0:
        case 41:
            if (fn_8001635C(arg0, 30.0f) != 0) {
                fn_800770EC(arg0);
            }
            break;
        case 1:
        case 42:
            if (fn_8001635C(arg0, 30.0f) != 0) {
                fn_800770EC(arg0);
            }
            break;
        case 3:
        case 43:
            if (fn_8001635C(arg0, 30.0f) != 0) {
                fn_800770EC(arg0);
            }
            break;
        case 6:
        case 44:
            if (fn_8001635C(arg0, 30.0f) != 0) {
                fn_800770EC(arg0);
            }
            break;
        case 7:
        case 45:
            if (fn_8001635C(arg0, 35.0f) != 0) {
                fn_800770EC(arg0);
            }
            break;
        case 8:
        case 46:
            if (fn_8001635C(arg0, 45.0f) != 0) {
                fn_800770EC(arg0);
            }
            break;
        case 19:
        case 47:
            if (fn_8001635C(arg0, 25.0f) != 0) {
                fn_800770EC(arg0);
            }
            break;
        case 36:
        case 48:
            if (fn_8001635C(arg0, 35.0f) != 0) {
                fn_800770EC(arg0);
            }
            break;
        }
    } else {
        switch (lbl_80211B80[arg0[0xa3] + 0x12]) {
        case 0:
        case 41:
            if (fn_8001635C(arg0, 30.0f) != 0) {
                fn_800770EC(arg0);
            }
            break;
        case 1:
        case 42:
            if (fn_8001635C(arg0, 20.0f) != 0) {
                fn_800770EC(arg0);
            }
            break;
        case 3:
        case 43:
            if (fn_8001635C(arg0, 20.0f) != 0) {
                fn_800770EC(arg0);
            }
            break;
        case 6:
        case 44:
            if (fn_8001635C(arg0, 20.0f) != 0) {
                fn_800770EC(arg0);
            }
            break;
        case 7:
        case 45:
            if (fn_8001635C(arg0, 22.0f) != 0) {
                fn_800770EC(arg0);
            }
            break;
        case 8:
        case 46:
            if (fn_8001635C(arg0, 25.0f) != 0) {
                fn_800770EC(arg0);
            }
            break;
        case 19:
        case 47:
            if (fn_8001635C(arg0, 25.0f) != 0) {
                fn_800770EC(arg0);
            }
            break;
        case 36:
        case 48:
            if (fn_8001635C(arg0, 20.0f) != 0) {
                fn_800770EC(arg0);
            }
            break;
        }
    }
    if (fn_80016388(arg0) != 0) {
        arg0[0x91] = 0;
    }
}

typedef struct {
    u8 pad0[0x8];
    u8 *unk8;
    u8 padC[0x14];
} Ent_800727F8;

typedef struct {
    u8 pad0[0x14];
    u16 unk14;
    u8 pad16[0xA];
    Ent_800727F8 ent[1];
} Tbl_800727F8;

static inline u32 fn_800727F8_inline(u8 *arg0, u8 *arg1) {
    u16 idx;
    u8 *o;
    s16 r;

    if (arg1[0x2cf] == 0) {
        return 0;
    }
    arg1[0x2cf] = 0;
    idx = F(arg1, Tbl_800727F8 *, 0x2d4)->unk14;
    if (idx == 0xffff) {
        return 0;
    }
    o = F(arg1, Tbl_800727F8 *, 0x2d4)->ent[idx].unk8;
    r = fn_80012A70(arg0[0xa3], idx, 1);
    if (arg1[0x2cc] != 0) {
        fn_80073E24(arg0, arg1);
        fn_800743E8(arg0, arg1);
        return 0;
    }
    if ((o == NULL || o[0x90] == 0) && r >= 0 && F(arg0, u16, 0x48) < 0x14) {
        if (fn_80012B28(arg0[0xa3], F(F(arg1, u8 *, 0x2d4), u16, 0x14)) == 0) {
            fn_800743E8(arg0, arg1);
            return 0;
        }
        if (arg1[0x2cd] != 0) {
            if (fn_80073D30(arg0, arg1) == 1) {
                return 1;
            }
        } else if (arg1[0x2ce] != 0) {
            fn_8000EED8(arg0[0xa3], F(F(arg1, u8 *, 0x2d4), u16, 0x14));
        } else if (fn_80073864(arg0, arg1) == 1) {
            return 1;
        }
    }
    fn_800743E8(arg0, arg1);
    return 0;
}

void fn_800727F8(u8 *arg0, u8 *arg1) {
    s32 k;

    if (fn_800727F8_inline(arg0, arg1) == 0) {
        if (F(arg0, f32, 0x58) == 0.0f && F(arg1, f32, 0x27c) > 256.0f) {
            k = fn_800773D8(arg0, arg1);
            if (fn_800773B4(arg0) != 0) {
                if (k == 0) {
                    if (fn_8007746C(arg0, arg1) != 0) {
                        fn_800060D4(arg0, 0x11, 8);
                    } else if (F(arg1, f32, 0x27c) > 2304.0f) {
                        fn_800060D4(arg0, 0xe, 0xa);
                    } else {
                        fn_800060D4(arg0, 0xb, 5);
                    }
                } else if (k == 1) {
                    if (fn_8007746C(arg0, arg1) != 0) {
                        fn_800060D4(arg0, 0x12, 8);
                    } else if (F(arg1, f32, 0x27c) > 2304.0f) {
                        fn_800060D4(arg0, 0xf, 0xa);
                    } else {
                        fn_800060D4(arg0, 0xc, 5);
                    }
                } else if (fn_8007746C(arg0, arg1) != 0) {
                    fn_800060D4(arg0, 0x13, 8);
                } else if (F(arg1, f32, 0x27c) > 2304.0f) {
                    fn_800060D4(arg0, 0x10, 0xa);
                } else {
                    fn_800060D4(arg0, 0xd, 5);
                }
            } else if (k == 0) {
                if (fn_8007746C(arg0, arg1) != 0) {
                    fn_80006174(arg0, 0x11, 1, 2, 8);
                } else {
                    fn_80006174(arg0, 0xb, 1, 2, 2);
                }
            } else if (k == 1) {
                if (fn_8007746C(arg0, arg1) != 0) {
                    fn_80006174(arg0, 0x12, 1, 2, 8);
                } else {
                    fn_80006174(arg0, 0xc, 1, 2, 2);
                }
            } else if (fn_8007746C(arg0, arg1) != 0) {
                fn_80006174(arg0, 0x13, 1, 2, 8);
            } else {
                fn_80006174(arg0, 0xd, 1, 2, 2);
            }
        }
        if (F(arg1, f32, 0x27c) > 256.0f) {
            F(arg0, f32, 0x1c) = fn_8000BB78(F(arg0, f32, 0x1c), F(arg1, f32, 0x280), 0.34906587f);
        }
    }
}

void fn_80072C00(u8 *arg0, u8 *arg1) {
    s32 k;

    if (fn_800727F8_inline(arg0, arg1) == 0 && F(arg1, f32, 0x27c) < 256.0f) {
        k = fn_800773D8(arg0, arg1);
        switch (F(arg0, u16, 0x48)) {
        case 1:
        case 4:
            if (arg1[0x288] == 0 && ++F(arg1, s32, 0x2d0) > 300) {
                if (k == 0 && lbl_80211B80[7] == 0) {
                    if (rand() % 2 == 0) {
                        if (lbl_80211B80[arg0[0xa3] + 0x10] == 0) {
                            fn_80006174(arg0, 9, 1, 1, 3);
                        } else {
                            fn_80006174(arg0, 7, 1, 1, 3);
                        }
                    } else if (lbl_80211B80[arg0[0xa3] + 0x10] == 0) {
                        fn_80006174(arg0, 0xa, 1, 1, 3);
                    } else {
                        fn_80006174(arg0, 8, 1, 1, 3);
                    }
                }
                F(arg1, s32, 0x2d0) = 0;
            }
            break;
        case 7:
        case 9:
            if (arg1[0x288] != 0) {
                if (lbl_80211B80[arg0[0xa3] + 0x10] == 0) {
                    fn_80006174(arg0, 1, 1, 2, 3);
                } else {
                    fn_80006174(arg0, 4, 1, 2, 3);
                }
            }
            if (fn_80016388(arg0) != 0) {
                if (lbl_80211B80[arg0[0xa3] + 0x10] == 0) {
                    fn_80006174(arg0, 1, 1, 2, 5);
                } else {
                    fn_80006174(arg0, 4, 1, 2, 5);
                }
            }
            break;
        case 8:
        case 10:
            if (arg1[0x288] != 0) {
                if (lbl_80211B80[arg0[0xa3] + 0x10] == 0) {
                    fn_80006174(arg0, 1, 1, 2, 3);
                } else {
                    fn_80006174(arg0, 4, 1, 2, 3);
                }
            }
            if (fn_80016388(arg0) != 0) {
                if (lbl_80211B80[arg0[0xa3] + 0x10] == 0) {
                    fn_80006174(arg0, 1, 1, 2, 5);
                } else {
                    fn_80006174(arg0, 4, 1, 2, 5);
                }
            }
            break;
        default:
            fn_8007495C((s32)arg0, (s32)arg1);
            F(arg1, s32, 0x2d0) = 0;
            break;
        }
    }
}

void fn_8007305C(void) {

}

void fn_80073060(void *arg0, u8 *arg1) {
    ((void (**)(void *, u8 *))(arg1 + 0x88))[arg1[0]](arg0, arg1);
}

void fn_80073094(void *arg0, u8 *arg1) {
    u32 i;

    for (i = 0; i < 0x20; i++) {
        ((void **)(arg1 + 0x88))[i] = fn_8007305C;
    }
    *(void **)(arg1 + 0x88) = fn_80072C00;
    *(void **)(arg1 + 0x8c) = fn_800727F8;
    *(void **)(arg1 + 0x90) = fn_80072548;
    *(void **)(arg1 + 0x94) = fn_8007217C;
    *(void **)(arg1 + 0x98) = fn_80072130;
    *(void **)(arg1 + 0x9c) = fn_800720B8;
    *(void **)(arg1 + 0xa0) = fn_80071FC8;
    *(void **)(arg1 + 0xa4) = fn_80071EF8;
    *(void **)(arg1 + 0xa8) = fn_80071E74;
    *(void **)(arg1 + 0xac) = fn_80071D88;
    *(void **)(arg1 + 0xb0) = fn_80071D18;
    *(void **)(arg1 + 0xb4) = fn_80071C44;
    *(void **)(arg1 + 0xb8) = fn_80071904;
    *(void **)(arg1 + 0xbc) = fn_800718D8;
    *(void **)(arg1 + 0xc0) = fn_8007188C;
    *(void **)(arg1 + 0xc4) = fn_800717CC;
}

void fn_80073180(void *arg0) {
    if (fn_80016388(arg0) == 1U) {
        fn_80075FA8(*(u8 *)((s32)arg0 + 0xa3));
    }
}

void fn_800731BC(void *arg0, u8 *arg1) {
    if (fn_80016388(arg0) == 1U) {
        fn_8007533C(arg0, arg1, 1);
    }
}

