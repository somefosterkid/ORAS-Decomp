//! DllBattle:0x00070FD0 sub_DllBattle_00070FD0
#include "types.h"
#include "DllBattle/Unk_DllBattle_Bits_00070FD0.h"

extern "C" u32 sub_DllBattle_00070FD0(Unk_DllBattle_Bits_00070FD0 *p) {
    u32 old = p->m_raw;
    p->m_a = 0;
    p->m_c = p->m_b;
    p->m_d = 0;
    return old;
}
