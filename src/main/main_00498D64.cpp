//@flags: O2
//! 0x00498D64 sub_main_00498D64
#include "main/Unk_main_00496C78.h"

extern "C" void sub_main_00498D64(Unk_00496C78_Codes* dst, const Unk_00496C78_Codes* src) {
    dst->m_codes[0] = src->m_codes[0];
    dst->m_codes[1] = src->m_codes[1];
    s16 i = 0;
    do {
        dst->m_codes[i + 2] = src->m_codes[i + 2];
        dst->m_codes[i + 3] = src->m_codes[i + 3];
        i += 2;
    } while (i < 0xE);
    s16 j = 0;
    do {
        dst->m_codes[j + 0x10] = src->m_codes[j + 0x10];
        dst->m_codes[j + 0x16] = src->m_codes[j + 0x16];
        dst->m_codes[j + 0x11] = src->m_codes[j + 0x11];
        dst->m_codes[j + 0x17] = src->m_codes[j + 0x17];
        j += 2;
    } while (j < 6);
    dst->m_codes[28] = src->m_codes[28];
    dst->m_codes[30] = src->m_codes[30];
    dst->m_codes[29] = src->m_codes[29];
    dst->m_codes[31] = src->m_codes[31];
}
