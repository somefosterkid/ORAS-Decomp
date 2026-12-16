#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_0008C078_B.h"

#include "DllField/Unk_0008C078_A.h"
#include "DllField/Unk_0008C078.h"

// the word at +0x20 of the object at +0x1C of the object at +0x60
//! DllField:0x0008C078 f_DllField_0008C078
u32 Unk_0008C078::f_DllField_0008C078() { return m_a->m_b->m_value; }
