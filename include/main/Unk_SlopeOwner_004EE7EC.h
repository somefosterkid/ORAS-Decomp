#ifndef INCLUDE_MAIN_UNK_SLOPEOWNER_004EE7EC_H
#define INCLUDE_MAIN_UNK_SLOPEOWNER_004EE7EC_H

#include "types.h"
#include "Vec3.h"

struct Unk_SlopeHit_004EE7EC {
    u8 unk_0[0xF8];
    Vec3 m_pos;
    Vec3 m_normal;
};

struct Unk_SlopeOwner_004EE7EC {
    u8 unk_0[0xC];
    Unk_SlopeHit_004EE7EC *m_hit;
};

#endif
