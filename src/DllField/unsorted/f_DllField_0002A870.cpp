#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_0002A870_A.h"
#include "DllField/Unk_0002A870.h"

// keeps an object at +0x18 and its word at +0x1A8 at +0x1C, and its second argument at +0x24
//! DllField:0x0002A870 f_DllField_0002A870
void Unk_0002A870::f_DllField_0002A870(Unk_0002A870_A* a, u32 c) {
    m_a = a;
    m_b = a->m_value;
    m_c = c;
}
