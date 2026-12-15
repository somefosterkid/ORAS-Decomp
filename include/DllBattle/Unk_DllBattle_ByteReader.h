#ifndef DLLBATTLE_BYTEREADER_H
#define DLLBATTLE_BYTEREADER_H

#include "types.h"

// A cursor over an in-place byte buffer (names guessed).
struct Unk_DllBattle_ByteReader {
    u32 m_size;
    u32 m_pos;
    u8 m_data[1];

    u32 f_DllBattle_0005169C();
};

#endif
