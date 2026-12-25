#ifndef HOIST_UNK_00051210_H
#define HOIST_UNK_00051210_H

#include "types.h"

struct Unk_00051210 {
    u16 m_a;
    u16 m_x : 7; u16 m_y : 7;
    u32 m_args[8];  // m_y of them used
    void f_DllBattle_00051210(u32 x, u16 a);
    void f_DllBattle_000511D8(u32 v);
};

#endif
