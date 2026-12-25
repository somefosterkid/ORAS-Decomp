// DllPuzzle table at 0xE0F4: one 0x310-byte record per puzzle, seven rows of 26 words (summed by 0xA464)
#ifndef INCLUDE_DLLPUZZLE_UNK_DATA_DLLPUZZLE_0000E0F4_H
#define INCLUDE_DLLPUZZLE_UNK_DATA_DLLPUZZLE_0000E0F4_H

#include "types.h"

struct Unk_data_DllPuzzle_0000E0F4 {
    u8 unk_0[0x38];
    s32 m_38[7][26];
};

extern Unk_data_DllPuzzle_0000E0F4 data_DllPuzzle_0000E0F4[];

#endif
