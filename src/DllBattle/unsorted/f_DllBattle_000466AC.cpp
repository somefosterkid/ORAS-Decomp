#include "types.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_DllBattle_000466AC_Sub.h"

#include "DllBattle/Unk_DllBattle_000466AC.h"

// true when the sub-object is inactive, or not blocked and its value has reached its limit
//! DllBattle:0x000466AC f_DllBattle_000466AC
bool Unk_DllBattle_000466AC::f_DllBattle_000466AC() {
    Unk_DllBattle_000466AC_Sub* sub = m_sub;
    if (sub->m_active == 0) {
        return true;
    }
    if (sub->m_blocked == 0) {
        if (sub->m_value < sub->m_limit) {
            return false;
        }
        return true;
    }
    return false;
}
