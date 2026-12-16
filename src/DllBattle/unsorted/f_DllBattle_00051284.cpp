#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_00051284_B.h"

#include "DllBattle/Unk_00051284_A.h"
#include "DllBattle/Unk_00051284.h"

// the byte at +0x19 of what f_DllBattle_00076BF0 of the object at +8 answers, or 0x1F when it answers null
//! DllBattle:0x00051284 f_DllBattle_00051284
u8 Unk_00051284::f_DllBattle_00051284() {
    Unk_00051284_B* b = m_a->f_DllBattle_00076BF0();
    return b ? b->m_value : 0x1F;
}
