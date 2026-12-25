#ifndef MAIN_UNK_BITARRAY_0041511C_H
#define MAIN_UNK_BITARRAY_0041511C_H
#include <string.h>
#include "types.h"

// One bit per number, all clear at first (0x0041511C keeps one per DCF folder for the file numbers in use).
template <s32 COUNT>
struct Unk_BitArray_0041511C {
    u8 m_0[(COUNT + 7) / 8];

    Unk_BitArray_0041511C() { memset(m_0, 0, sizeof(m_0)); }
    bool IsSet(s32 index) const { return (m_0[index / 8] & (1 << (index % 8))) != 0; }
    void Set(s32 index) { m_0[index / 8] |= 1 << (index % 8); }
};
#endif
