#include "types.h"

// Class, field and function names are guesses.

#include "DllBattle/Unk_DllBattle_0004EC34_Elem.h"

#include "DllBattle/Unk_DllBattle_0004EC34.h"

//! DllBattle:0x0004EC34 f_DllBattle_0004EC34
u8 Unk_DllBattle_0004EC34::f_DllBattle_0004EC34(u8 a1, u8* out) {
    u32 iter;
    u8 count = 0;
    f_DllBattle_0006B408(&iter);
    Unk_DllBattle_0004EC34_Elem* elem;
    while (f_DllBattle_0006B2AC(&iter, &elem)) {
        u8 id = elem->m_id;
        if (a1 == 0x1F || id == 0x1F || (a1 >= 12) != (id >= 12)) {
            out[count++] = id;
        }
    }
    return count;
}
