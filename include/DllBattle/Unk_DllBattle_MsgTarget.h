#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_MSGTARGET_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_MSGTARGET_H
#include "types.h"

struct Unk_DllBattle_MsgStep {
    s32 m_0;  // counted from 1
    s32 m_4;
};

// What a move/target message is about (DllBattle:0x000A6404).
struct Unk_DllBattle_MsgTarget {
    u32 m_0;  // the pokemon's id (low byte used)
    Unk_DllBattle_MsgStep m_4;
};

#endif
