// per-function argument layout: fields at the offsets the code touches, pads between
#ifndef INCLUDE_DLLBATTLE_UNK_F_DLLBATTLE_00041934_ARG0_H
#define INCLUDE_DLLBATTLE_UNK_F_DLLBATTLE_00041934_ARG0_H

#include "types.h"
#include "DllBattle/Unk_BattleEndObj.h"

struct Unk_f_DllBattle_00041934_Arg0 {
    u8 pad_0[0x328];
    s32 m_328[10];                 // +0x328 object counts
    Unk_BattleEndObj **m_350[10];  // +0x350 object arrays
    u8 pad_378[0xc8];
    u8 m_440;
    u8 pad_441[0x27b];
    s32 m_6bc;
};

#endif
