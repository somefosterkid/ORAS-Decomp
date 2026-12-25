// gfl::str::StrBuf getter armlink inlined at every call and removed: the game shows "add r0, sp, #k; nop; ldr r0, [r0, #4]"
#include "Unk_main_vtable_005DE3BC.h"

//!removed _ZNK24Unk_main_vtable_005DE3BC6GetPtrEv
const u16 *Unk_main_vtable_005DE3BC::GetPtr() const
{
    return static_cast<const u16 *>(m_4);
}
