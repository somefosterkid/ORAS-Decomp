#ifndef INCLUDE_UNK_DLLFIELD_0002BCA8_H
#define INCLUDE_UNK_DLLFIELD_0002BCA8_H

#include "types.h"
#include "Vec3.h"

// Distance fade of a group of map model parts (sub_DllField_0002BCA8); names from the use, offsets from the code.
struct Unk_DllField_0002BCA8 {
    u8 m_active : 1;
    u8 unk_00_1 : 1;
    u8 m_shown : 1;
    u8 unk_00_3 : 1;
    u8 m_hit : 1;
    u8 m_far : 1;
    u8 unk_00_6 : 2;
    u8 m_level;      // +0x01, 0 (hidden) .. 8 (opaque)
    u8 m_partCount;  // +0x02
    u8 unk_03;
    s16 m_parts[8];  // +0x04
    u8 unk_14[0x18];
    Vec3 m_center;   // +0x2c
    f32 m_38;        // +0x38
};

#endif
