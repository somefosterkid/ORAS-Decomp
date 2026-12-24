#ifndef DLLFIELD_UNK_DLLFIELD_SLIDECAM_0001D974_H
#define DLLFIELD_UNK_DLLFIELD_SLIDECAM_0001D974_H
#include "types.h"
#include "Vec3.h"
struct Unk_DllField_vtable_00107254;
// sub_DllField_0001D974: camera state that swings the yaw back over 1.5 time units and rebuilds its view matrix.
// Names are guesses.
struct Unk_DllField_SlideCam_0001D974 {
    Unk_DllField_vtable_00107254 *m_owner00;
    u8 m_done04;
    f32 m_time08;
    f32 m_startYaw0C;
    f32 m_mtx10[3][4];
    Vec3 m_eye40;
    Vec3 m_dir4C;
    f32 m_yaw58;
    f32 m_pitch5C;
    Vec3 m_pos60;
    Vec3 m_pos6C;
    f32 m_scale78;
    u8 m_7C;
};
#endif
