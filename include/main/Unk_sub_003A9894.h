#ifndef MAIN_UNK_SUB_003A9894_H
#define MAIN_UNK_SUB_003A9894_H

#include "types.h"
#include "Vec3.h"

// The global whose +0x14 is divided by 180 (only that word is known).
struct Unk_data_005A4300 {
    u8 m_00[0x14];
    f32 m_14;
};
extern Unk_data_005A4300 data_005A4300;

// The object 0x003A9894 sets up (only the members written there are known; size unknown).
struct Unk_sub_003A9894 {
    u8 m_00[0x64];
    f32 m_64;
    f32 m_68;
    f32 m_6C;
    Vec3 m_70;
    bool m_7C;

    void SetVec(f32 x, f32 y, f32 z) { m_70.x = x; m_70.y = y; m_70.z = z; }
};
extern "C" void sub_main_003A95A0(Unk_sub_003A9894 *, const Vec3 &);

#endif
