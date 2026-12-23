#ifndef HOIST_UNK_00061A04_0007C71C_H
#define HOIST_UNK_00061A04_0007C71C_H

#include "types.h"

struct Unk_00061A04_0007C71C {
    struct Unk_DllBattle_PokeParam *m_values[6];
    u8 m_count;
    struct Unk_DllBattle_PokeParam *f_DllBattle_0007C71C(u32 i);
    u8 GetCount();
};

#endif
