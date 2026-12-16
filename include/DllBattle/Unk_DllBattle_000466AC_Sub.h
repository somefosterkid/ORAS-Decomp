#ifndef HOIST_UNK_DLLBATTLE_000466AC_SUB_H
#define HOIST_UNK_DLLBATTLE_000466AC_SUB_H

#include "types.h"

struct Unk_DllBattle_000466AC_Sub {
    u8 unk_0[0x4];
    u8 m_active;     // +0x4 (guess)
    u8 unk_5[0x1B0 - 0x5];
    f32 m_value;     // +0x1B0 (guess: a current amount)
    f32 m_limit;     // +0x1B4 (guess: the amount it must reach)
    u8 unk_1B8[0x1BC - 0x1B8];
    u8 m_blocked;    // +0x1BC (guess)
};

#endif
