#include "Unk_main_small_00353EDC.h"

//! 0x00107794 _Z12sub_00107794i
bool sub_00107794(int i)
{
    if (i >= 0 && data_006173F0.m_cc > i) {
        Unk_main_Entry8 *e = data_006173F0.m_c8 + i;
        if (e->m_04 & 1)
            return true;
    }
    return false;
}
