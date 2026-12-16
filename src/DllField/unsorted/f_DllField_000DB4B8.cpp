#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_000DB4B8_Item.h"

#include "DllField/Unk_000DB4B8.h"

// the word at +0x20 of the object it is given (it does not read its own)
//! DllField:0x000DB4B8 f_DllField_000DB4B8
u32 Unk_000DB4B8::f_DllField_000DB4B8(const Unk_000DB4B8_Item* item) { return item->m_value; }
