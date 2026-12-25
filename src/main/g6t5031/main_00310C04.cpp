//! 0x00310C04 sub_main_00310C04
#include "types.h"
#include "NwMathXform.h"
#include "main/Unk_g6t5031.h"

extern "C" Unk_00310C04_Record *sub_main_00310C04(Unk_00310C04_Record *dst, Unk_00310C04_Record *src) {
    u32 value;
    dst->m_0 = src->m_0;
    dst->m_4 = src->m_4;
    dst->m_8 = src->m_8;
    dst->m_C = src->m_C;
    value = src->m_14;
    dst->m_10 = src->m_10;
    dst->m_14 = value;
    dst->m_18 = src->m_18;
    value = src->m_20;
    dst->m_1C = src->m_1C;
    dst->m_20 = value;
    dst->m_24 = src->m_24;
    dst->m_25 = src->m_25;
    dst->m_26 = src->m_26;
    sub_main_001452B4(&dst->m_28, &src->m_28);
    return dst;
}
