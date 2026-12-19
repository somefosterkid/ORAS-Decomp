#ifndef INCLUDE_DLLTITLE_UNK_DLLTITLE_ROTMTXOWNER_H
#define INCLUDE_DLLTITLE_UNK_DLLTITLE_ROTMTXOWNER_H
// g6t971: a DllTitle object holding a rotation matrix at +0xB8 (set by DllTitle 0x0001317C from an angle in degrees)
#include "types.h"
#include "MathTypes.h"

struct Unk_DllTitle_RotMtxOwner {
    u8 unk_0[0xb8];
    Mtx44 m_b8;  // +0xb8
};

#endif
