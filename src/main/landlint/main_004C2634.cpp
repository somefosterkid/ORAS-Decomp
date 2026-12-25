//! 0x004C2634 sub_main_004C2634
#include "types.h"
#include "main/Unk_main_ValueSet_004C2634.h"
extern "C" bool sub_main_004C2634(void *unused, Unk_main_ValueSet_004C2634 *dst, const Unk_main_ValueSet_004C2634 *src, s32 count, u32 required)
{
    u32 mask = dst->m_mask;
    u32 other = src->m_mask;
    u32 *d = dst->m_values;
    const u32 *s = src->m_values;
    u32 bit = 1;
    for (s32 i = 0; i < count; i++, bit <<= 1) {
        if (other & ~mask & bit) {
            mask |= bit;
            d[i] = s[i];
        }
    }
    dst->m_mask = mask;
    return (required & ~mask) == 0;
}
