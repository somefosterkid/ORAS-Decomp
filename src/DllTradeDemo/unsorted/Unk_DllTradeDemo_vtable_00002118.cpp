#include "types.h"
#include "DllTradeDemo/Unk_DllTradeDemo_vtable_00002118.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllTradeDemo_00000550(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllTradeDemo:0x00001A70 Unk_DllTradeDemo_vtable_00002118D0Ev
//! DllTradeDemo:0x00001AA8 Unk_DllTradeDemo_vtable_00002118D2Ev
Unk_DllTradeDemo_vtable_00002118::~Unk_DllTradeDemo_vtable_00002118() {
    if (m_14) {
        f_DllTradeDemo_00000550(m_14);
        m_14 = 0;
    }
}
