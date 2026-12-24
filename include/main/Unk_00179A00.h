#ifndef INCLUDE_UNK_00179A00_H
#define INCLUDE_UNK_00179A00_H
#include "types.h"

// An owned wide string (name guessed). The buffer has a u32 element count in front of the text
// and the 8-byte allocation hook header (Unk_AllocHeader) in front of the count.
struct Unk_00179A00 {
    u32 m_0;
    u16 *m_4;
};

#endif
