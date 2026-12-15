#ifndef DLLSEQUENCE_UNK_SEQANGLEOBJ_H
#define DLLSEQUENCE_UNK_SEQANGLEOBJ_H

#include "Vec3.h"
#include "types.h"

// Names are guesses; only the Vec3 at +0x2C is the game's.
struct Unk_SeqAngleObj {
    u8 m_pad0[0x2C];
    Vec3 m_angle;
};

#endif
