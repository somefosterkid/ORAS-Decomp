#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_000DBB20_Item.h"
#include "DllField/Unk_000DBB20.h"

// sets the byte at +0xC of the object it is given to 7 (it does not touch its own)
//! DllField:0x000DBB20 f_DllField_000DBB20
void Unk_000DBB20::f_DllField_000DBB20(Unk_000DBB20_Item* item) { item->m_value = 7; }
