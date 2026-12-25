#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_LEVELINFO_000698DC_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_LEVELINFO_000698DC_H

#include "types.h"

// the object DllField 0x000698DC reads a species and two counts from (names are guesses)
struct Unk_DllField_LevelInfo_000698DC {
    u8 m_0[0x14C];
    u16 m_species;
    u8 m_14E[0x15C - 0x14E];
    u32 m_need;
    u32 m_count;
};

#endif
