#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_000DE288_Item.h"

#include "DllField/Unk_000DE288.h"

// the word at +0x20 of the object it is given (it does not read its own)
//! DllField:0x000DE288 f_DllField_000DE288
u32 Unk_000DE288::f_DllField_000DE288(const Unk_000DE288_Item* item) { return item->m_value; }
