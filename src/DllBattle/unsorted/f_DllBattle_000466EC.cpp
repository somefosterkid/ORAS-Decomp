#include "types.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_DllBattle_000466EC_Sub.h"

#include "DllBattle/Unk_DllBattle_000466EC.h"

// whether the limit is less than 30 above the value
//! DllBattle:0x000466EC f_DllBattle_000466EC
bool Unk_DllBattle_000466EC::f_DllBattle_000466EC() {
    Unk_DllBattle_000466EC_Sub* sub = m_sub;
    f32 limit = sub->GetLimit();
    f32 value = sub->GetValue();
    f32 sum = value + 30.0f;
    return limit < sum;
}
