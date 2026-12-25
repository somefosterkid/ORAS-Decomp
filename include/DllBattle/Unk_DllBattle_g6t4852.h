#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_G6T4852_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_G6T4852_H

#include "types.h"
#include "gfl/grp/RenderTargetController.h"

// the object 00064328 takes the pane position from
struct Unk_DllBattle_Obj_00064328 {
    u8 m_0[0x20];
    gfl::grp::RenderTargetController *m_20;
};

// what 0006B408 answers: the first pokemon of the four slots that can come in
struct Unk_DllBattle_Out_0006B408 {
    u8 m_0;     // slot
    s8 m_1;     // member
    s8 m_2;     // 1: none found
    s8 m_3;
};

#endif
