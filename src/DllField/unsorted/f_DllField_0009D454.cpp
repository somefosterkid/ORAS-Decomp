#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_0009D454_A.h"
#include "DllField/Unk_0009D454.h"

// calls f_DllField_00078484 of the object at +0x164 and answers 0
//! DllField:0x0009D454 f_DllField_0009D454
u32 Unk_0009D454::f_DllField_0009D454() {
    m_a->f_DllField_00078484();
    return 0;
}
