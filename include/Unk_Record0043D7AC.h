#ifndef UNK_RECORD0043D7AC_H
#define UNK_RECORD0043D7AC_H

#include "types.h"

// A byte buffer built from a range (begin, end, capacity).
struct Unk_ByteVector0043D7AC {
    u8 *m_begin;
    u8 *m_end;
    u8 *m_cap;
};

struct Unk_Record0043D7AC {
    u8 m_00[0x18];
    const u8 *m_18;
    const u8 *m_1C;
};

#endif
