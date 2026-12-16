#include "DllField/Unk_FieldSelector58.h"

//! DllField:0x00082D90 Unk_FieldSelector58::Check
bool Unk_FieldSelector58::Check()
{
    switch (m_mode) {
    case 0:
        return m_a->Check(12) != 0;
    case 1:
        return m_b->Check(5) != 0;
    case 2:
        return m_b->Check(9) != 0;
    case 3:
        return m_b->Check(1) != 0;
    case 4:
        return m_b->Check(5) != 0;
    default:
        sub_0014EA9C(0, 0, 0);
        return true;
    }
}
