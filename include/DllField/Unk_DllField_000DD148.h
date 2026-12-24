#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000DD148_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000DD148_H
#include "types.h"
#include "Vec3.h"
// object turned by DllField 000DD148; only the members that function touches are known
struct Unk_DllField_000DD148_Actor {
    u8 m_00[0x64];
    f32 m_64;       // turn angle of this step
    Vec3 m_68;      // facing direction
};
struct Unk_DllField_000DD148_Ctx {
    u8 m_00[0xc];
    s32 m_0c;
};
#endif
