#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_000DF940_Item.h"

#include "DllField/Unk_000DF940.h"

// the word at +0x20 of the object it is given (it does not read its own)
//! DllField:0x000DF940 f_DllField_000DF940
u32 Unk_000DF940::f_DllField_000DF940(const Unk_000DF940_Item* item) { return item->m_value; }
