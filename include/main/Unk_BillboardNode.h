#ifndef MAIN_UNK_BILLBOARDNODE_H
#define MAIN_UNK_BILLBOARDNODE_H
// g6t975: the node sub_main_004B5324 builds a billboard matrix for: its world matrix at 0 (the translation
// column is copied into the result) and a flag word at 0x3c (bit 0x20 = face the given axis, else y up).
#include "MathTypes.h"

struct Unk_BillboardNode {
    Mtx34 m_world;
    u32 m_unk30;
    u32 m_unk34;
    u32 m_unk38;
    u32 m_flags3C;
};

#endif
