#ifndef DLLPOKELIST_UNK_DLLPOKELIST_00007A34_H
#define DLLPOKELIST_UNK_DLLPOKELIST_00007A34_H

#include "types.h"
#include "DllPokeList/sub_DllPokeList_00000414.h"

// the list data: one kind byte per entry at +0x40 (9 = none)
struct Unk_DllPokeList_Data_00007A34 {
    u8 unk_0[0x40];
    u8 m_40[3];

    u8 Get(u32 i) const { return m_40[i]; }
    void Set(u32 i, u8 kind) { m_40[i] = kind; }
};

// the object of DllPokeList:0x00007A34; only the fields it reads
struct Unk_DllPokeList_00007A34 {
    u8 unk_0[0xc];
    Unk_Tiny65_E *m_c;
    u8 unk_10[0xc];
    Unk_DllPokeList_Data_00007A34 *m_1c;
};

#endif
