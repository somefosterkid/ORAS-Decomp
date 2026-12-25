//@flags: fpreg
//! 0x00483224 sub_main_00483224
#include "types.h"
#include "MathTypes.h"
#include "NwMath.h"
#include "main/Unk_LookAtCam.h"

extern "C" void sub_main_003F0A18(Mtx33f *pOut, const Vec3 *pDir, const Vec3 *pUp);

extern "C" void sub_main_00483224(Unk_LookAtCam *cam)
{
    f32 tx = cam->m_target78.x;
    f32 ty = cam->m_target78.y;
    f32 tz = cam->m_target78.z;
    
    f32 py = cam->m_pos6C.y;
    f32 pz = cam->m_pos6C.z;
    Vec3 dir;
    dir.Set(tx - (cam->m_pos6C.x), ty - py, tz - pz);
    nw::math::VEC3Normalize(&dir, &dir);
    Mtx33f rot;
    sub_main_003F0A18(&rot, &dir, &cam->m_up84);
    cam->m_view94.m[0][0] = rot.m[0][0];
    cam->m_view94.m[0][1] = rot.m[0][1];
    cam->m_view94.m[0][2] = rot.m[0][2];
    cam->m_view94.m[0][3] = cam->m_pos6C.x;
    cam->m_view94.m[1][0] = rot.m[1][0];
    cam->m_view94.m[1][1] = rot.m[1][1];
    cam->m_view94.m[1][2] = rot.m[1][2];
    cam->m_view94.m[1][3] = cam->m_pos6C.y;
    cam->m_view94.m[2][0] = rot.m[2][0];
    cam->m_view94.m[2][1] = rot.m[2][1];
    cam->m_view94.m[2][2] = rot.m[2][2];
    cam->m_view94.m[2][3] = cam->m_pos6C.z;
    cam->m_unkC4 = cam->m_unk90;
}
