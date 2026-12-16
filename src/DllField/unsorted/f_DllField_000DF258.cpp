#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_000DF258_Item.h"
#include "DllField/Unk_000DF258.h"

// clears the word at +0xC and sets the byte at +0x10 to 4 of the object it is given (not its own)
//! DllField:0x000DF258 f_DllField_000DF258
void Unk_000DF258::f_DllField_000DF258(Unk_000DF258_Item* item) {
    item->m_a = 0;
    item->m_b = 4;
}
