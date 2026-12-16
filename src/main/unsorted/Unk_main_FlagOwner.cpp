#include "Unk_main_FlagOwner.h"

extern void sub_0011F074(u32, u32, u32);

//! 0x00461B9C Unk_main_FlagOwner::SetFlag
void Unk_main_FlagOwner::SetFlag(u32 which, u32 value) {
    if (m_4 == 0)
        sub_0011F074(0, 0, 0);
    switch (which) {
    case 0: m_4->m_f0 = value; break;
    case 1: m_4->m_f1 = value; break;
    case 2: m_4->m_f2 = value; break;
    case 3: m_4->m_f3 = value; break;
    case 4: m_4->m_f4 = value; break;
    case 5: m_4->m_f5 = value; break;
    case 6: m_4->m_f6 = value; break;
    case 7: m_4->m_f7 = value; break;
    case 8: m_4->m_f8 = value; break;
    case 9: m_4->m_f9 = value; break;
    case 10: m_4->m_f10 = value; break;
    default: sub_0011F074(0, 0, 0); break;
    }
}
