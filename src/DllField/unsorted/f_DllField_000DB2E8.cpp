#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_000DB2E8_Item.h"
#include "DllField/Unk_000DB2E8.h"

// sets the byte at +0xC of the object it is given to 7 (it does not touch its own)
//! DllField:0x000DB2E8 f_DllField_000DB2E8
void Unk_000DB2E8::f_DllField_000DB2E8(Unk_000DB2E8_Item* item) { item->m_value = 7; }
