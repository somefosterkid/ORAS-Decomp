// g6t8229: per-function layout of 0x003BE31C: two nodes, each with a matrix at +0x30
#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_003BE31C_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_003BE31C_H

#include "types.h"
#include "MathTypes.h"

struct Unk_main_Node_003BE31C {
    u8 pad_0[0x30];
    Mtx34 m_30;
};

struct Unk_main_Pair_003BE31C {
    u8 pad_0[8];
    Unk_main_Node_003BE31C *m_8;
    Unk_main_Node_003BE31C *m_C;
};

#endif
