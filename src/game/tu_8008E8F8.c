#include "types.h"

extern void fn_800A17C4(void *, u16);

typedef struct Node_8008E6D0 {
    u8 pad0[0x38];
    u32 unk38;
    u8 pad3C[0x30];
    struct Node_8008E6D0 *sibling;
    struct Node_8008E6D0 *child;
    u8 pad74[0x10];
    void *unk84;
} Node_8008E6D0;

u16 *fn_8008E960(Node_8008E6D0 *n, u16 *p);
u16 *fn_8008ED58(Node_8008E6D0 *n, u16 *p);

typedef struct {
    u8 pad[0x1c];
    s32 unk1C;
} UnkStruct78;

typedef struct {
    u8 pad[0x78];
    UnkStruct78 *unk78;
} UnkStruct3C;

typedef struct {
    u8 pad[0x3c];
    UnkStruct3C *unk3C;
} UnkStruct0;

s32 fn_8008E8F8(UnkStruct0 *arg0, s32 arg1)
{
    s32 var_r3;
    UnkStruct3C *node;

    if (arg0 == NULL) {
        return -1;
    }
    node = arg0->unk3C;
    if (node->unk78->unk1C == 0) {
        var_r3 = (s32)fn_8008ED58((Node_8008E6D0 *)node, (u16 *)arg1);
    } else {
        var_r3 = (s32)fn_8008E960((Node_8008E6D0 *)node, (u16 *)arg1);
    }
    return (var_r3 - arg1) / 2;
}

#pragma push
#pragma optimization_level 2
u16 *fn_8008E960(Node_8008E6D0 *n, u16 *p)
{
  u16 *ret;
  if (n->unk84 != 0)
  {
    fn_800A17C4(n->unk84, *p);
    ret = p + 1;
  }
  if (n->child != 0)
  {
    ret = fn_8008E960(n->child, ret);
  }
  if (n->sibling != 0)
  {
    ret = fn_8008E960(n->sibling, ret);
  }
  return ret;
}
#pragma pop

u16 *fn_8008ED58(Node_8008E6D0 *n, u16 *p) {
    n->unk38 = *p++;
    if (n->child != NULL) {
        p = fn_8008ED58(n->child, p);
    }
    if (n->sibling != NULL) {
        p = fn_8008ED58(n->sibling, p);
    }
    return p;
}
