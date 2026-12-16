// landlint_glob: table data_00588AF4, 22 bytes per element, fields at the offsets the code reads/writes
#ifndef INCLUDE_UNK_DATA_00588AF4_H
#define INCLUDE_UNK_DATA_00588AF4_H

#include "types.h"

struct Unk_data_00588AF4 {
    u8 unk_0[0x1];
    u8 m_1;
    u8 unk_2[0x1];
    u8 m_3;
    u8 m_4;
    u8 unk_5[0x1];
    u16 m_6;
    u16 m_8;
    u8 unk_A[0x2];
    u16 m_c;
    u8 unk_E[0x8];
};

#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_data_00588AF4_size_check[(sizeof(Unk_data_00588AF4) == 0x16) ? 1 : -1];  /* element stride of the game's table */
#endif

#endif
