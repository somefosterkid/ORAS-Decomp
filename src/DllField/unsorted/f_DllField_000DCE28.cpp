#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_000DCE28_Item.h"
#include "DllField/Unk_000DCE28.h"

// sets the byte at +0xC of the object it is given to 7 (it does not touch its own)
//! DllField:0x000DCE28 f_DllField_000DCE28
void Unk_000DCE28::f_DllField_000DCE28(Unk_000DCE28_Item* item) { item->m_value = 7; }
