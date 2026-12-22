#pragma once
#include "types.h"

// Object whose member at 0x20 is handed to f_DllBattle_000D375C (guessed).
struct Unk_DllBattle_Rec20 {
    u8 m_unk00[0x20];
    u8 m_20[4];
    // out of line in src/DllBattle/removed/: armlink inlined the call ('add r0, r0, #0x20') and dropped the body
    u8* GetM20();
};
