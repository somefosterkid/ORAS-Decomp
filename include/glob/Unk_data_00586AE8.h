// landlint_glob: table data_00586AE8, 36 bytes per element, fields at the offsets the code reads/writes
#ifndef INCLUDE_UNK_DATA_00586AE8_H
#define INCLUDE_UNK_DATA_00586AE8_H

#include "types.h"

struct Unk_data_00586AE8 {
    u8 unk_0[0x2];
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 unk_5[0x6];
    u8 m_b;
    u8 m_c;
    u8 m_d;
    u16 m_e;
    u16 m_10;
    u8 m_12;
    u8 m_13;
    u8 m_14;
    u8 m_15;
    u16 m_16;
    u8 m_18;
    u8 unk_19[0x7];
    u16 m_20;
    u8 m_22;
    u8 unk_23[0x1];
};

#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_data_00586AE8_size_check[(sizeof(Unk_data_00586AE8) == 0x24) ? 1 : -1];  /* element stride of the game's table */
#endif

#endif
