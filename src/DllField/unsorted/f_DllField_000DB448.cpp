#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_000DB448_Item.h"
#include "DllField/Unk_000DB448.h"

// sets the word at +8 of the object it is given to 0x35 (it does not touch its own)
//! DllField:0x000DB448 f_DllField_000DB448
void Unk_000DB448::f_DllField_000DB448(Unk_000DB448_Item* item) { item->m_value = 0x35; }
