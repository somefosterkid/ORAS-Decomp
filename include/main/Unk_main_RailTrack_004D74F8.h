#ifndef UNK_MAIN_RAILTRACK_004D74F8_H
#define UNK_MAIN_RAILTRACK_004D74F8_H

#include "types.h"
#include "Vec3.h"

struct Unk_RailKey_004D74F8 {
    u32 m_0;
    u32 unk_4;
    f32 m_8;
    f32 m_C;
};

struct Unk_RailTrack_004D74F8 {
    u8 unk_0[0xC];
    Unk_RailKey_004D74F8 m_C[32];
    Vec3 m_20C[32];
    Vec3 m_38C[32];
    Vec3 m_50C[32];
    Vec3 m_68C[32];
};

struct Unk_RailSpan_004D74F8 {
    u32 m_0;
    f32 m_4;
};

#endif
