#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_000DF320_Item.h"

#include "DllField/Unk_000DF320.h"

// the word at +0x20 of the object it is given (it does not read its own)
//! DllField:0x000DF320 f_DllField_000DF320
u32 Unk_000DF320::f_DllField_000DF320(const Unk_000DF320_Item* item) { return item->m_value; }
