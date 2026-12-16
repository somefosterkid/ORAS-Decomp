#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllEggDemo/Unk_EggInner.h"

#include "DllEggDemo/Unk_EggMid.h"

#include "DllEggDemo/Unk_Egg008C0.h"

// answers 2 when the word at +0x30 of the object three levels down is 4, else 8
//! DllEggDemo:0x000008C0 f_DllEggDemo_000008C0
u32 Unk_Egg008C0::f_DllEggDemo_000008C0() {
    return m_1c->m_0->m_30 == 4 ? 2 : 8;
}
