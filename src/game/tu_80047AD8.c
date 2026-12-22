#include "types.h"
extern void *memset(void *dst, int val, unsigned long n);
extern void fn_80017D70(const char *path, void *arg1);

extern u32 lbl_802F2788[2];

const char lbl_80158D30[0xE] = "rune_font.bcm";
/* the 2 zero bytes at 0x80158D3E (gap_04_80158D3E_rodata) are link-order
 * padding before the 8-aligned lbl_80158D40 in tu_80047B14 */

void fn_80047AD8(void)
{
    memset(&lbl_802F2788, 0, 4);
    fn_80017D70(lbl_80158D30, &lbl_802F2788);
}
