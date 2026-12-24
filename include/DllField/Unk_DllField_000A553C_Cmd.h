#ifndef INCLUDE_UNK_DLLFIELD_000A553C_CMD_H
#define INCLUDE_UNK_DLLFIELD_000A553C_CMD_H

#include "types.h"
#include "Vec3.h"

// The command record read by DllField:0x000A553C (the name is a guess).
struct Unk_DllField_000A553C_Cmd {
    u8 m_0;
    u8 unk_1[0x7];
    Vec3 m_8;
    u8 unk_14[0x5];
    u8 m_19;
    u8 unk_1A[0xa];
    Vec3 m_24;
    u32 m_30;
    f32 m_34;
};

#endif
