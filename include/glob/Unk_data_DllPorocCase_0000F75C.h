// landlint_glob: table data_DllPorocCase_0000F75C, 28 bytes per element, fields at the offsets the code reads/writes
#ifndef INCLUDE_UNK_DATA_DLLPOROCCASE_0000F75C_H
#define INCLUDE_UNK_DATA_DLLPOROCCASE_0000F75C_H

#include "types.h"

struct Unk_data_DllPorocCase_0000F75C {
    u8 unk_0[0x4];
    s32 m_4;
    u8 unk_8[0x14];
};

#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_data_DllPorocCase_0000F75C_size_check[(sizeof(Unk_data_DllPorocCase_0000F75C) == 0x1C) ? 1 : -1];  /* element stride of the game's table */
#endif

#endif
