// functions armlink inlined at every call and then removed (no address in the game): match.py removed_inline()
// checks each inlined call site against the body compiled here
#include "DllField/Unk_DllField_FmPmnFlow.h"

//!removed _ZN22Unk_DllField_FmPmnFlow8GetSlotsEv
Unk_DllField_PmnSlot *Unk_DllField_FmPmnFlow::GetSlots()
{
    return m_slots;
}

//!removed _ZNK22Unk_DllField_FmPmnFlow5GetC4Ev
u32 Unk_DllField_FmPmnFlow::GetC4() const
{
    return m_c4;
}

//!removed _ZNK22Unk_DllField_FmPmnFlow5GetD0Ev
u32 Unk_DllField_FmPmnFlow::GetD0() const
{
    return m_d0;
}

//!removed _ZNK20Unk_DllField_PmnProc5Get24Ev
Unk_DllField_vtable_00106CA4 *Unk_DllField_PmnProc::Get24() const
{
    return m_24;
}
