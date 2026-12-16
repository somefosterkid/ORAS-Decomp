// g6t377: the battle-side object DllBattle code passes to sub_DllBattle_0007A934 (a value getter taking an id,
// e.g. 0xd / 0xe) and sub_DllBattle_00071668, returned by sub_DllBattle_00058C4C. Only the offsets the landed
// sources read are known; the size is not (no vtable, no allocation site found). Name is a guess.
#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_POKEPARAM_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_POKEPARAM_H

#include "types.h"

struct Unk_DllBattle_PokeParam {
    u8 unk_0[0x19];
    u8 m_19;        // +0x19: passed to sub_DllBattle_0008226C (0x000C56CC), read in 0x0006257C
    u8 unk_1A[0x2]; // +0x1A: base of a u32 table at +0x1C read by 0x0006257C
};

#endif
