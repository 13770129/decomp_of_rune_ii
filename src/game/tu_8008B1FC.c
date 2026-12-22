#include "types.h"

extern void fn_80041698();
extern void fn_80009F10(void *, s32);
extern void fn_8007B678(s32, u8, void *, s32);
extern void fn_8007B800(s32, u8, void *, s32);

extern u8 lbl_80211C18[];

typedef struct {
    u32 unk0;
    u32 unk4;
    s32 unk8;
} Tu8008B264;

const f32 lbl_802F45F8 = 0.033333335f;
const f32 lbl_802F45FC = 0.0f;

void fn_8008B1FC(void *arg0) {
    *(f32 *)((u8 *)arg0 + 8) -= lbl_802F45F8;
    if (*(f32 *)((u8 *)arg0 + 8) <= lbl_802F45FC) {
        *(u32 *)arg0 = 0;
    }
}

void fn_8008B22C(void) {
}

void fn_8008B230(void *arg0)
{
    fn_80041698();
    *(u32 *)arg0 = 0;
}

void fn_8008B264(Tu8008B264 *self)
{
    fn_80009F10(&lbl_80211C18[self->unk8 * 0x110], self->unk8);
    self->unk0 = 0;
}

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec_8008B1FC;

extern void *fn_80027624(s32, s32, Vec_8008B1FC, s32, s32, f32, f32, u16);

void fn_8008B2AC(void *arg0) {
    Vec_8008B1FC v;
    u16 k;
    f32 a;
    f32 b;
    s32 id;

    v.x = *(f32 *)((u8 *)arg0 + 0x18);
    v.y = *(f32 *)((u8 *)arg0 + 0x20);
    v.z = *(f32 *)((u8 *)arg0 + 0x28);
    a = *(f32 *)((u8 *)arg0 + 0x30);
    b = *(f32 *)((u8 *)arg0 + 0x38);
    id = *(s32 *)((u8 *)arg0 + 0x8);
    k = *(u32 *)((u8 *)arg0 + 0x10);
    fn_80027624(id, 2, v, 0, 0, a, b, k);
    *(u32 *)arg0 = 0;
}

void fn_8008B334(void *arg0) {
    s32 idx = *(s32 *)((u8 *)arg0 + 0x8);
    f32 x = *(f32 *)((u8 *)arg0 + 0x10);
    f32 y = *(f32 *)((u8 *)arg0 + 0x18);
    f32 z = *(f32 *)((u8 *)arg0 + 0x20);
    Vec_8008B1FC *p = (Vec_8008B1FC *)&lbl_80211C18[(idx + 0x64) * 0x110];

    p->x = x;
    p->y = y;
    p->z = z;
    *(u32 *)arg0 = 0;
}

void fn_8008B370(void *arg0) {
    s32 temp_r3;
    s32 temp_r6;
    u32 temp_r4;
    void *temp_ptr;

    temp_r6 = *(s32 *)((char *)arg0 + 0x10);
    temp_r4 = *(u32 *)((char *)arg0 + 0x8);
    temp_r3 = *(s32 *)((char *)arg0 + 0x18);
    temp_ptr = (void *)((u32)lbl_80211C18 + (temp_r4 + 0x64) * 0x110);
    fn_8007B678(temp_r3, (u8)temp_r6, temp_ptr, temp_r6);
    *(s32 *)arg0 = 0;
}

void fn_8008B3C8(void *arg0) {
    s32 temp_r3;
    s32 temp_r6;
    u32 temp_r4;
    void *temp_ptr;

    temp_r6 = *(s32 *)((char *)arg0 + 0x10);
    temp_r4 = *(u32 *)((char *)arg0 + 0x8);
    temp_r3 = *(s32 *)((char *)arg0 + 0x18);
    temp_ptr = (void *)((u32)lbl_80211C18 + (temp_r4 + 0x64) * 0x110);
    fn_8007B800(temp_r3, (u8)temp_r6, temp_ptr, temp_r6);
    *(s32 *)arg0 = 0;
}
