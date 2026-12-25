#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_DFENTRY_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_DFENTRY_H

#include "types.h"

struct DFEntry {  // 0x28-byte list record (names guessed)
    s64 m_00;
    s32 m_08;
    u16 m_0C[14];
};

#endif
