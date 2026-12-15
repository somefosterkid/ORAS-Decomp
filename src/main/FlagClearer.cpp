#include "Unk_FlagClearer.h"

//! code.bin:0x003269A4 _ZN15Unk_FlagClearer5ResetEv
void Unk_FlagClearer::Reset() {
    sub_00329BD0(&m_150);
    if (m_13c)
        m_13c->m_4d &= 0xFB;
}
