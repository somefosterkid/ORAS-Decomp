// landlint_glob: table data_0057BA44, 16 bytes per element, fields at the offsets the code reads/writes
#ifndef INCLUDE_UNK_DATA_0057BA44_H
#define INCLUDE_UNK_DATA_0057BA44_H

#include "types.h"

struct Unk_data_0057BA44 {
    u8 unk_0[0x4];
    s32 m_4;
    s32 m_8;
    u8 unk_c[0x4];
};

#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_data_0057BA44_size_check[(sizeof(Unk_data_0057BA44) == 0x10) ? 1 : -1];  /* element stride of the game's table */
#endif

#endif
