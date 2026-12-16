#ifndef HOIST_UNK_DLLBATTLE_000466EC_SUB_H
#define HOIST_UNK_DLLBATTLE_000466EC_SUB_H

#include "types.h"

struct Unk_DllBattle_000466EC_Sub {
    u8 unk_0[0x4];
    s8 m_active;     // +0x4 (guess)
    u8 unk_5[0x1B0 - 0x5];
    f32 m_value;     // +0x1B0 (guess: a current amount)
    f32 m_limit;     // +0x1B4 (guess: the amount it must reach)

    // both read as 0 while inactive (guess)
    f32 GetValue() const { return m_active ? m_value : 0.0f; }
    f32 GetLimit() const { return m_active ? m_limit : 0.0f; }
};

#endif
