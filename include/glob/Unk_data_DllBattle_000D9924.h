// landlint_glob: table data_DllBattle_000D9924, 24 bytes per element, fields at the offsets the code reads/writes
#ifndef INCLUDE_UNK_DATA_DLLBATTLE_000D9924_H
#define INCLUDE_UNK_DATA_DLLBATTLE_000D9924_H

#include "types.h"

struct Unk_data_DllBattle_000D9924 {
    u8 unk_0[0x8];
    s32 m_8;
    u8 unk_C[0xC];
};

#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_data_DllBattle_000D9924_size_check[(sizeof(Unk_data_DllBattle_000D9924) == 0x18) ? 1 : -1];  /* element stride of the game's table */
#endif

#endif
