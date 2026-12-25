// functions armlink inlined at every call and then removed (no address in the game): match.py removed_inline()
// checks each inlined call site against the body compiled here
#include "DllField/Unk_DllField_struct_00038BD4.h"
#include "DllField/Unk_Field36.h"

//!removed GetActorMotion
extern "C" Unk_DllField_struct_00038BD4_1AC *GetActorMotion(const Unk_DllField_struct_00038BD4 *actor)
{
    return actor->m_1ac;
}

//!removed _ZNK15Unk_F36Owner1B06Get1B0Ev
Unk_F36Deletable* Unk_F36Owner1B0::Get1B0() const
{
    return m_obj1B0;
}
