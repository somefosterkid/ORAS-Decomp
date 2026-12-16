#include "types.h"
#include "DllBattleVideoPlayer/Unk_DllBattleVideoPlayer_vtable_0000FF90.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllBattleVideoPlayer_00000AA8(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllBattleVideoPlayer:0x0000DA5C Unk_DllBattleVideoPlayer_vtable_0000FF90D0Ev
//! DllBattleVideoPlayer:0x0000DA94 Unk_DllBattleVideoPlayer_vtable_0000FF90D2Ev
Unk_DllBattleVideoPlayer_vtable_0000FF90::~Unk_DllBattleVideoPlayer_vtable_0000FF90() {
    if (m_14) {
        f_DllBattleVideoPlayer_00000AA8(m_14);
        m_14 = 0;
    }
}
