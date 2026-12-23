#ifndef DLLBATTLE_UNK_POKESET_H
#define DLLBATTLE_UNK_POKESET_H
#include "types.h"
struct Unk_DllBattle_PokeParam;
// Pointer view of the set filled by sub_DllBattle_0006F3F4 / 0006F4C8; count at +0x6e on the 3DS.
struct Unk_DllBattle_PokeSet {
    Unk_DllBattle_PokeParam *m_arr[10];
    u16 m_28[10];
    u16 m_3c[10];
    u8 m_50[10];
    u8 unk_5A[0x14];
    u8 m_count;
    u8 m_maxCount;
    u8 m_70;
};
#endif
