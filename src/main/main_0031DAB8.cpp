//! main:0x0031DAB8 sub_main_0031DAB8
#include "types.h"
#include "main/Unk_main_0031DAB8.h"
static __forceinline s32 MulK(const s32 &k, s32 a) { return k * a; }
extern "C" s32 sub_main_0031DAB8(Unk_main_0031DAB8 *object) {
    s32 value;
    s32 result;
    s32 value2;

    value2 = 0;
    if (object->m_a != 0) {
        value2 = (object->m_6 + 0xF) & ~0xF;
        value2 = MulK(0xD0, object->m_2) + value2;
        value2 = value2 * 2 + object->m_2 * 4;
        value2 = value2 * 2 + (object->m_2 << 8) + 0x64;
    }
    value = ((object->m_0 + 1) * 0x6C) + (object->m_2 * 0x278) + (object->m_4 * 0x218) + value2;
    result = value;
    u8 held1 = object->m_8;
    if (held1 != 0) {
        result += 0x1D0;
    }
    return result;
}
