#ifndef HOIST_UNK_00061A04_H
#define HOIST_UNK_00061A04_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

struct Unk_DllBattle_PokeParam;

struct Unk_00061A04 {
    Unk_DllBattle_PokeParam* m_values[6];  // one entry table per side
    u8 m_count;
    Unk_DllBattle_PokeParam* f_DllBattle_00061A04(u32 i);
};

#endif
