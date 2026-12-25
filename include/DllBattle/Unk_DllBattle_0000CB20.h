#ifndef G6_DLLBATTLE_0000CB20_H
#define G6_DLLBATTLE_0000CB20_H

#include "types.h"

// Local of DllBattle:0x0000CB20: the 5 bit indices unpacked from one word, then the number of table entries to apply.
struct Unk_DllBattle_0000CB20_List {
    u8 m_index[6];
    u32 m_count;
};

#endif
