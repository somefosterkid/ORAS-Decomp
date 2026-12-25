//! 0x001F4058 sub_main_001F4058
#include "types.h"
#include "main/Unk_BitReader_001F4058.h"

extern "C" s32 sub_main_001F4058(Unk_BitReader_001F4058* reader, u32 count) {
    while (reader->m_bits < count) {
        if (reader->m_left == 0) return -1;
        reader->m_value <<= 8;
        reader->m_value += *reader->m_data;
        reader->m_data++;
        reader->m_left--;
        reader->m_bits += 8;
    }
    reader->m_bits -= count;
    return (reader->m_value >> reader->m_bits) & ((1 << count) - 1);
}
