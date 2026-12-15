#include "Unk_DllBattle_vtable_000E57E0.h"

extern "C" void sub_0014EA9C(u32 a, u32 b, u32 c);

//! DllBattle:0x000D10AC _ZN17Unk_DllBattle_Ctx11FlagMatchesEj
bool Unk_DllBattle_Ctx::FlagMatches(u32 f) {
    return (m_815 & 1) == f;
}

//! DllBattle:0x000D1104 _ZN17Unk_DllBattle_Ctx8SlotUsedEj
bool Unk_DllBattle_Ctx::SlotUsed(u32 i) {
    if (i < 4) {
        return m_84[i] != 0;
    }
    sub_0014EA9C(0, 0, 0);
    return true;
}
