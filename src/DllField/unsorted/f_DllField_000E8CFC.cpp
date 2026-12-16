#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_000E8CFC_Quad.h"
#include "DllField/Unk_000E8CFC.h"

// a copy of the four words at +0x438
//! DllField:0x000E8CFC f_DllField_000E8CFC
Unk_000E8CFC_Quad Unk_000E8CFC::f_DllField_000E8CFC() { return m_quad; }
