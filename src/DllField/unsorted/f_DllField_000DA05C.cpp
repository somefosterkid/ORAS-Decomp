#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_000DA05C_Part.h"

#include "DllField/Unk_000DA05C.h"

// the address of the member at +0x144
//! DllField:0x000DA05C f_DllField_000DA05C
Unk_000DA05C_Part* Unk_000DA05C::f_DllField_000DA05C() { return &m_part; }
