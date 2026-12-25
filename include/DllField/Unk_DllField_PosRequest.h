#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_POSREQUEST_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_POSREQUEST_H

#include "types.h"
#include "Vec3.h"

// argument 1 of DllField 0x000585D0: an id at +4 and a position at +8 (three floats).
struct Unk_DllField_PosRequest {
    u8 unk_0[4];
    s32 m_04;
    Vec3 m_08;
};

#endif
