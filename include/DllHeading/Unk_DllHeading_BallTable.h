#ifndef INCLUDE_DLLHEADING_UNK_DLLHEADING_BALLTABLE_H
#define INCLUDE_DLLHEADING_UNK_DLLHEADING_BALLTABLE_H

#include "types.h"
#include "main/Unk_0014D580.h"

// two words handed to sub_DllHeading_00000268 by value
struct Unk_DllHeading_BallPair {
    u32 m_0;
    u32 m_4;
};
// one row of the table behind the 24 names at DllHeading data 0x00013778 (0x10 bytes)
struct Unk_DllHeading_BallEntry {
    u16 m_0;
    u8 m_2;
    u32 m_4;
    Unk_DllHeading_BallPair m_8;
};
struct Unk_DllHeading_BallTable {
    u32 names[24];
    Unk_DllHeading_BallEntry entries[24];
};
extern const Unk_DllHeading_BallTable data_DllHeading_00013778;
extern "C" void sub_DllHeading_00000268(Unk_0014D580* handle, u16 a1, const void *name, u32 a3, Unk_DllHeading_BallPair pair);

#endif
