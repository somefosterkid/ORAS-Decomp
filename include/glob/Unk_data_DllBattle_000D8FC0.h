// landlint_glob: table data_DllBattle_000D8FC0, 32 bytes per element, fields at the offsets the code reads/writes
#ifndef INCLUDE_UNK_DATA_DLLBATTLE_000D8FC0_H
#define INCLUDE_UNK_DATA_DLLBATTLE_000D8FC0_H

#include "types.h"

struct Unk_data_DllBattle_000D8FC0 {
    u8 unk_0[4];
    s32 m_4;
    u8 unk_8[8];
    s32 m_10;
    u8 unk_14[0xC];
};

#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_data_DllBattle_000D8FC0_size_check[(sizeof(Unk_data_DllBattle_000D8FC0) == 0x20) ? 1 : -1];  /* element stride of the game's table */
#endif

#endif
