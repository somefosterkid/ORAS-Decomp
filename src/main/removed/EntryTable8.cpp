// function armlink inlined at every call and then removed (no address in the game): match.py removed_inline()
// checks each inlined call site against the body compiled here
#include "types.h"
#include "main/Unk_EntryTable8.h"

//!removed _ZNK15Unk_EntryTable86GetResEv
Unk_EntryTable8Res *Unk_EntryTable8::GetRes() const
{
    return m_4;
}
