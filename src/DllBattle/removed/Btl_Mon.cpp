// functions armlink inlined at every call and then removed (no address in the game): match.py removed_inline()
// checks each inlined call site against the body compiled here
#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"

//!removed _ZNK7Btl_Mon6GetM0cEv
u16 Btl_Mon::GetM0c() const
{
    return m_0c;
}

//!removed _ZNK7Btl_Mon6GetM12Ev
u16 Btl_Mon::GetM12() const
{
    return m_12;
}
