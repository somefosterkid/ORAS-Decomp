// g6w427: getters of Unk_DllBattle_PokeParam that armlink inlined at every call and then dropped (no address).
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

//!removed _ZNK23Unk_DllBattle_PokeParam7GetCoreEv
Unk_DllBattle_PokeCore *Unk_DllBattle_PokeParam::GetCore() const
{
    return m_0;
}

//!removed _ZNK23Unk_DllBattle_PokeParam6GetM12Ev
u16 Unk_DllBattle_PokeParam::GetM12() const
{
    return m_12;
}
