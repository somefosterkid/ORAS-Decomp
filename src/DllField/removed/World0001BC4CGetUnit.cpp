// the one-instruction body is inlined at every call by the linker and dropped (docs/g6/IDIOMS.md, idiom 7):
// DllField 0001BC4C has "mov r0, r7; ldr r0, [r0, #0xaf8]" where the calls were.
#include "DllField/Unk_DllField_Mover0001BC4C.h"

//!removed _ZNK26Unk_DllField_World0001BC4C7GetUnitEv
Unk_DllField_Unit0001BC4C *Unk_DllField_World0001BC4C::GetUnit() const
{
    return m_af8;
}
