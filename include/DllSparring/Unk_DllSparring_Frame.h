#ifndef INCLUDE_DLLSPARRING_UNK_DLLSPARRING_FRAME_H
#define INCLUDE_DLLSPARRING_UNK_DLLSPARRING_FRAME_H
#include "Vec3.h"
// three 0x10-byte rows whose first three floats are passed on to sub_DllSparring_000008E0 (names are guesses)
struct Unk_DllSparring_Frame {
    Vec3 m_x;
    u32 m_0c;
    Vec3 m_y;
    u32 m_1c;
    Vec3 m_z;
    u32 m_2c;
};
#endif
