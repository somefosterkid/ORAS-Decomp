#ifndef UNK_MTX33_003F0AA4_H
#define UNK_MTX33_003F0AA4_H
#include "types.h"
// A 3x3 row-major float matrix. The name is a guess.
struct Unk_Mtx33_003F0AA4 {
    f32 m00, m01, m02;
    f32 m10, m11, m12;
    f32 m20, m21, m22;
};
// Static data holding the default axis order at 0x174.
struct Unk_data_00586C14_003F0AA4 {
    u8 unk_0[0x174];
    s32 m_174[3];
};
#endif
