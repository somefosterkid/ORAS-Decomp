// per-function layout for sub_DllBattle_00085C34 (g6t531): the battle object's fields at the offsets the code touches
#ifndef INCLUDE_DLLBATTLE_UNK_SUB_DLLBATTLE_00085C34_ARG1_H
#define INCLUDE_DLLBATTLE_UNK_SUB_DLLBATTLE_00085C34_ARG1_H

#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_00085C34_Obj.h"

// the sub-block at +0x200 (flag byte at +0x61 of it, i.e. +0x261)
struct Unk_sub_DllBattle_00085C34_Sub {
    u8 pad_0[0x61];
    u8 m_61;
};

struct Unk_sub_DllBattle_00085C34_Arg1 {
    u8 pad_0[0x1ec];
    s32 m_1ec;
    u8 pad_1f0[0x10];
    Unk_sub_DllBattle_00085C34_Sub m_200;
    u8 pad_262[0xc6];
    s32 m_328[10];                              // +0x328 object counts, per index
    Unk_sub_DllBattle_00085C34_Obj **m_350[10]; // +0x350 object arrays, per index
};

#endif
