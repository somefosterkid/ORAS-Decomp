#ifndef INCLUDE_UNK_CAMERA_00392F54_H
#define INCLUDE_UNK_CAMERA_00392F54_H
#include "types.h"
#include "Vec3.h"
// the camera object sub_main_003156BC creates: only the fields code.bin 0x00392F54 writes
struct Unk_Camera_00392F54 {
    u8 pad_0[0x4c];
    f32 m_mtx[3][4];   // +0x4c, the last column is the position
    u8 pad_7c[0x88 - 0x7c];
    u32 m_flags;       // +0x88
    u8 pad_8c[0x294 - 0x8c];
    f32 m_294;         // +0x294
    void SetPosition(const Vec3 &position) {
        Vec3 v = position;
        m_mtx[0][3] = v.x;
        m_mtx[1][3] = v.y;
        m_mtx[2][3] = v.z;
        m_flags |= 0x800;
    }
};
#endif
