#include "types.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_DllBattle_0006783C_Sub.h"

#include "DllBattle/Unk_DllBattle_0006783C.h"

// id, with 9 and 11 exchanged when the sub-object asks for it
//! DllBattle:0x0006783C f_DllBattle_0006783C
u32 Unk_DllBattle_0006783C::f_DllBattle_0006783C(u32 id) {
    Unk_DllBattle_0006783C_Sub* sub = m_sub;
    if (sub != 0) {
        switch (id) {
        case 9:
            if (sub->m_swap != 0) {
                return 11;
            }
            break;
        case 11:
            if (sub->m_swap != 0) {
                return 9;
            }
            break;
        }
    }
    return id;
}
