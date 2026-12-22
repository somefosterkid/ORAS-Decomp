// functions armlink inlined at every call and then removed (no address in the game): match.py removed_inline()
// checks each inlined call site against the body compiled here
#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"

//!removed _ZNK9Btl_Rec386GetM38Ev
u16 Btl_Rec38::GetM38() const
{
    return m_38;
}

//!removed _ZNK9Btl_Rec386GetM3bEv
u8 Btl_Rec38::GetM3b() const
{
    return m_3b;
}

//!removed _ZN9Btl_Rec386SetM0cEPFvvE
void Btl_Rec38::SetM0c(void (*callback)())
{
    m_0c = callback;
}
