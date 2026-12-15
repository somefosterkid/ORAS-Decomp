#include "DllBattle/Unk_DllBattle_ByteReader.h"

extern "C" void sub_0014EA9C(u32 a, u32 b, u32 c);

//! DllBattle:0x0005169C f_DllBattle_0005169C
u32 Unk_DllBattle_ByteReader::f_DllBattle_0005169C() {
    if (m_pos >= m_size - 2) {
        sub_0014EA9C(0, 0, 0);
    }
    u32 r = (m_data[m_pos] << 16) | (m_data[m_pos + 1] << 8) | m_data[m_pos + 2];
    m_pos += 3;
    return r;
}
