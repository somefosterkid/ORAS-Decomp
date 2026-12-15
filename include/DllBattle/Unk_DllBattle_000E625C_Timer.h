#ifndef DLLBATTLE_UNK_DLLBATTLE_000E625C_TIMER_H
#define DLLBATTLE_UNK_DLLBATTLE_000E625C_TIMER_H

#include "types.h"

// Names are guesses; the offsets are the game's (the vtable 000E625C users).
struct Unk_DllBattle_000E625C_Timer {
    u8 unk_00[8];
    void* m_08;   // null selects the wrap-to-start branch
    u8 unk_0c[4];
    f32 m_10;
    u8 unk_14[4];
    f32 m_18;
};

#endif
