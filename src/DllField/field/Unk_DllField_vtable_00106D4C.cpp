#include "DllField/Unk_DllField_vtable_00106D4C.h"

// not matched (DllField:0x000100E4 D1, 0x00010078 D0): REGS-ONLY, the game zeroes m_owned through r1, ours r0; ~12 forms tried
Unk_DllField_vtable_00106D4C::~Unk_DllField_vtable_00106D4C()
{
    m_owned.Reset();
    m_heap.sub_00361208();
}
