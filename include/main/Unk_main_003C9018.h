#ifndef G6_MAIN_UNK_MAIN_003C9018_H
#define G6_MAIN_UNK_MAIN_003C9018_H

#include "types.h"
#include "main/RailVec3.h"

// Two vectors sub_main_003C9C00 blends between the nodes of a rail segment (one pair per side).
struct Unk_NodeFrame_003C9C00 {
    RailVec3 m_0;
    RailVec3 m_C;
};

// One end of a rail segment. Side 0 is taken when the place lies behind the middle line (across < 0), side 1 otherwise.
struct Unk_Node_003C9018 {
    u8 pad_0[0x10];
    RailVec3 m_pos;                    // 0x10: 0x003C95F4 starts its search there
    RailVec3 m_1C;                     // 0x1C: up vector, 0x003CA710 turns it from node to node
    RailVec3 m_28;                     // 0x28: tangent of the curve at the node (0x003CA35C)
    Unk_NodeFrame_003C9C00 m_34[2];    // 0x34, 0x4C
    RailVec3 m_64[2];                  // 0x64, 0x70
};

#endif
