// g6t377: the battle-side object DllBattle code passes to sub_DllBattle_0007A934 (a value getter taking an id,
// e.g. 0xd / 0xe) and sub_DllBattle_00071668, returned by sub_DllBattle_00058C4C. Only the offsets the landed
// sources read are known; the size is not (no vtable, no allocation site found). Name is a guess.
#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_POKEPARAM_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_POKEPARAM_H

#include "types.h"

struct Unk_DllBattle_PokeCore;   // g6w427: the pokemon data object; passed to the 0x9E0/0x9E8/0x828/0x1680/0x1688 imports
struct Unk_DllBattle_PokeParam {
    Unk_DllBattle_PokeCore *m_0;   // +0x0 (g6w427, cluster 20 status-panel setup)
    u8 unk_4[0xE];
    u16 m_12;       // +0x12 (g6w427): != 0 selects the 0x10 pane state
    u8 unk_14[0x5];
    // g6w427: one-instruction getter; armlink inlined every bl to it (the game's 'mov r0, rX; ldr r0, [r0]')
    Unk_DllBattle_PokeCore *GetCore() const;
    u16 GetM12() const;
    u8 m_19;        // +0x19: passed to sub_DllBattle_0008226C (0x000C56CC), read in 0x0006257C
    u8 unk_1A[0x2]; // +0x1A: base of a u32 table at +0x1C read by 0x0006257C
    u32 m_sick[0x26];   // +0x1c (g6t963): per-condition words, low 3 bits = active (0x00006F18 reads [0x13] and [k])
    u8 unk_B4[0xa1];
    u8 m_155;           // +0x155 (g6t963)
    u8 unk_156[0x14];
    u8 m_16a;           // +0x16a (g6t963): bit 1 tested by 0x00006F18
};

#endif
