// landlint_glob: table data_0058201C, 20 bytes per element, fields at the offsets the code reads/writes
#ifndef INCLUDE_UNK_DATA_0058201C_H
#define INCLUDE_UNK_DATA_0058201C_H

#include "types.h"

struct Unk_data_0058201C {
    u16 m_0;
    u8 unk_2[0x2];
    s32 m_4;
    s32 m_8;
    s32 m_C;
    u16 m_10;
    u16 m_12;
};

#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_data_0058201C_size_check[(sizeof(Unk_data_0058201C) == 0x14) ? 1 : -1];  /* element stride of the game's table */
#endif

#endif
