#ifndef INCLUDE_MAIN_UNK_MAIN_0066E9A0_H
#define INCLUDE_MAIN_UNK_MAIN_0066E9A0_H

#include "types.h"
#include "nn/nex/RecursiveMutex.h"

// the global at 0x0066E9A0 that sub_main_001753A4 returns
struct Unk_main_0066E9A0 {
    u8 pad_0[0x1c4];
    nn::nex::RecursiveMutex m_1c4;
};

#endif
