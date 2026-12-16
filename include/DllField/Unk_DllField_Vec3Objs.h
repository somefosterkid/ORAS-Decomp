#ifndef DLLFIELD_UNK_DLLFIELD_VEC3OBJS_H
#define DLLFIELD_UNK_DLLFIELD_VEC3OBJS_H

#include "Vec3.h"

// an id (-1 = none) and a position, built by DllField 0x00037A78.
struct Unk_DllField_IdPos {
    s32 m_0;
    Vec3 m_4;
    Unk_DllField_IdPos();
};

// a flag at 0xcc and a Vec3 at 0xd0, reset by DllField 0x0007E1E0.
struct Unk_DllField_FlagPos {
    u8 m_00[0xcc];
    u8 m_cc;
    Vec3 m_d0;
};

#endif
