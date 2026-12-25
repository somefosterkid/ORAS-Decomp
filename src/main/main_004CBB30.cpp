//@flags: fpreg
//! 0x004CBB30 sub_main_004CBB30
#include "types.h"
#include "Vec3.h"
#include "main/Unk_CameraFrustum_0037B1A8.h"

extern "C" void sub_main_004CBB30(Unk_CameraOwner_0039487C *camera, Vec3 *position, Vec3 *target) {
    Unk_CameraOwner_0039487C *owner = camera;  // needed for the match
    nw::gfx::CameraNode *node = owner->vf21();
    position->x = node->m_LocalMatrix.m[0][3];
    position->y = node->m_LocalMatrix.m[1][3];
    position->z = node->m_LocalMatrix.m[2][3];
    sub_main_004CBB74(camera, target);
}
