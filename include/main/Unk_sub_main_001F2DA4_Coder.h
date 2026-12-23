#ifndef INCLUDE_UNK_SUB_MAIN_001F2DA4_CODER_H
#define INCLUDE_UNK_SUB_MAIN_001F2DA4_CODER_H
#include "types.h"

// Adaptive symbol model of the range decoder: two tables of 1 << bits words in the caller's work buffer.
struct Unk_sub_main_001F2DA4_Model {
    u32 *m_freq;
    u32 *m_sym;
    u32 m_total;
    u8 m_bits;

    Unk_sub_main_001F2DA4_Model(u32 *work, u8 bits)
    {
        m_bits = bits;
        m_freq = work;
        m_sym = work + (1 << bits);
        u32 count = 1 << bits;
        for (u32 i = 0; i < count; i++) {
            m_freq[i] = 1;
            m_sym[i] = i;
        }
        m_total = count;
    }
};

struct Unk_sub_main_001F2DA4_Decoder {
    u32 m_low;
    u32 m_range;
    u32 m_code;
    u8 m_c;
    u32 m_10;

    Unk_sub_main_001F2DA4_Decoder() : m_low(0), m_range(0x80000000), m_code(0), m_c(0), m_10(0) {}
};

#endif
