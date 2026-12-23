#ifndef UNK_DLLFIELD_PLACEMENT_00003028_H
#define UNK_DLLFIELD_PLACEMENT_00003028_H

#include "types.h"
#include "Vec3.h"

// The placement record DllField 0x3028 takes as its fourth argument (built by the Pawn native 0x5AA68).
struct Unk_DllField_Placement_00003028 {
    u16 m_0;
    Vec3 m_4;    // position
    s32 m_10;
    Vec3 m_14;   // (0, 0, 1)
    Vec3 m_20;   // (0, 1, 0)
};

#endif
