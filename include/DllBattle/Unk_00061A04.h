#ifndef HOIST_UNK_00061A04_H
#define HOIST_UNK_00061A04_H

#include "types.h"

struct Unk_DllBattle_EntryTable;

struct Unk_00061A04 {
    Unk_DllBattle_EntryTable* m_values[6];  // one entry table per side
    u8 m_count;
    Unk_DllBattle_EntryTable* f_DllBattle_00061A04(u32 i);
};

#endif
