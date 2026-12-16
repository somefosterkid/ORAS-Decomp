#ifndef HOIST_UNK_000D2224_H
#define HOIST_UNK_000D2224_H

#include "types.h"

struct Unk_000D2224 {
    u8 unk_0[0xC];
    u16 m_a;
    u8 unk_E[0xD];
    u8 unk_1B_0 : 5; u8 m_useB : 1;
    u8 unk_1C[0xD8];
    u16 m_b;
    u16 f_DllBattle_000D2224();
};

#endif
