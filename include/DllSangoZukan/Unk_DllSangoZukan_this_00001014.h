#ifndef DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_THIS_00001014_H
#define DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_THIS_00001014_H

#include "types.h"
#include "Vec3.h"

// The object DllSangoZukan:0x00001014 constructs (g6t883; names are guesses, the offsets are the game's).
// m_30 is built by the out-of-line Vec3Init ctor armlink inlined: the ctor's returned this
// gives the game's "add r0, r0, #4; vstmia r0, {s0-s2}; sub r0, r0, #0x30".
class Unk_DllSangoZukan_this_00001014 {
public:
    Unk_DllSangoZukan_this_00001014();

    s32 m_00;
    s32 m_04;
    u32 m_08;
    u32 m_0c;
    u32 m_10;
    u32 m_14;
    u8 m_unk18[0x10]; // not set by the constructor
    u8 m_28;
    u8 m_29;
    u32 m_2c;
    Vec3Init m_30;
    u8 m_3c;
    u8 m_3d;
    u32 m_40;
};

#endif
