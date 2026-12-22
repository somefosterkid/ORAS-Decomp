// landlint_glob: table data_DllField_000FBE20, 4 bytes per element, fields at the offsets the code reads/writes
#ifndef INCLUDE_UNK_DATA_DLLFIELD_000FBE20_H
#define INCLUDE_UNK_DATA_DLLFIELD_000FBE20_H

#include "types.h"

struct Unk_data_DllField_000FBE20 {
    s32 m_0;
};

#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_data_DllField_000FBE20_size_check[(sizeof(Unk_data_DllField_000FBE20) == 0x4) ? 1 : -1];  /* element stride of the game's table */
#endif

#endif
