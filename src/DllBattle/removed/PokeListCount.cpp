// the count getter of the battle's list of pokemon: armlink inlined it at every call
#include "types.h"
#include "DllBattle/Unk_00061A04_0007C71C.h"

//!removed _ZN21Unk_00061A04_0007C71C8GetCountEv
u8 Unk_00061A04_0007C71C::GetCount()
{
    return m_count;
}
