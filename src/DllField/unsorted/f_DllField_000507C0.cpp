#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_000507C0_Pair.h"

#include "DllField/Unk_000507C0_Item.h"
#include "DllField/Unk_000507C0.h"

// the two words at +4 and +8 of the object it is given, joined as high and low half (it does not read its own)
//! DllField:0x000507C0 f_DllField_000507C0
u32 Unk_000507C0::f_DllField_000507C0(const Unk_000507C0_Item* item) {
    Unk_000507C0_Pair pair = item->m_pair;
    return (pair.m_high << 16) + pair.m_low;
}
