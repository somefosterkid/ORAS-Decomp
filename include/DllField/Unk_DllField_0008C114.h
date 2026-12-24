#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_0008C114_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_0008C114_H
#include "types.h"
#include "Vec3.h"

// a view point kept at a distance behind a target (guessed names; DllField:0x0008C114)
struct Unk_DllField_0008C114 {
    Vec3 m_pos;      // +0x00
    Vec3 m_target;   // +0x0C
    Vec3 m_dir;      // +0x18
    u8 unk_24[0xC];
    f32 m_distance;  // +0x30
};

#endif
