#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_000DCF7C_Item.h"

#include "DllField/Unk_000DCF7C.h"

// the word at +0x20 of the object it is given (it does not read its own)
//! DllField:0x000DCF7C f_DllField_000DCF7C
u32 Unk_000DCF7C::f_DllField_000DCF7C(const Unk_000DCF7C_Item* item) { return item->m_value; }
