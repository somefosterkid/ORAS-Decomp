#ifndef DLLBATTLE_UNK_DLLBATTLE_SLOTTABLE_000AE314_H
#define DLLBATTLE_UNK_DLLBATTLE_SLOTTABLE_000AE314_H
#include "types.h"
// g6t1019: DllBattle 0x000AE314 swaps 3-byte slot records (ten at +0) and rewrites a byte map (+0x38 ptr, +0x3c count)
// through a bounds-checked accessor that falls back to the dummy byte at +0x40. Offsets are the game's; names are guesses.
struct Unk_DllBattle_SlotRec {
    u8 m_0;     // nonzero = in use (0x000AE314 asserts on 0)
    u8 m_1;     // owner key compared with the caller's key
    u8 m_2;     // map index, 0x1f = none
};
struct Unk_DllBattle_SlotTable {
    Unk_DllBattle_SlotRec m_rec[10];
    u8 unk_1e[0x38 - 0x1e];
    u8 *m_map38;
    u32 m_count3c;
    u8 m_dummy40;

    u8 &MapAt(u32 i)
    {
        if (m_map38 == 0 || i >= m_count3c) {
            return m_dummy40;
        }
        return m_map38[i];
    }
};
#endif
