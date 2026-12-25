//@flags: fpreg
//! DllField:0x000967C0 sub_DllField_000967C0
#include "types.h"
#include "DllField/Unk_CamCapture_000967C0.h"

extern "C" {
Unk_CamWork_000967C0 *sub_DllField_00001048(void);
void sub_DllField_00000BF0(Unk_Camera_000967C0 *camera, Vec3 *eye);
void sub_DllField_00001848(Unk_Camera_000967C0 *camera, Vec3 *target);
void sub_DllField_00001858(Unk_CamShot_000967C0 *shot);
f32 sub_DllField_000018C0(Unk_Camera_000967C0 *camera);
void sub_DllField_00003858(Unk_CamShotPair_000967C0 *pair, Unk_CamShot_000967C0 *dst, Unk_CamShot_000967C0 *src);
void sub_DllField_00001D40(Unk_sub_00483314_Arg0 *arg);
}

static __forceinline Unk_Camera_000967C0 *GetCamera(void) {
    return sub_DllField_00001048()->m_0C->m_48->m_100->m_camera;
}

static __forceinline void Capture(Unk_CamShot_000967C0 *shot, Unk_Camera_000967C0 *camera) {
    Vec3 eye;
    Vec3 target;
    sub_DllField_00000BF0(camera, &eye);
    sub_DllField_00001848(camera, &target);
    sub_DllField_00001858(shot);
    shot->m_00 = 0;
    shot->m_eye = eye;
    shot->m_target = target;
    shot->m_fov = sub_DllField_000018C0(camera) * 57.295776f;
    shot->m_20 = 0.0f;
}

extern "C" s32 sub_DllField_000967C0(void) {
    Unk_CamShot_000967C0 *shot = &sub_DllField_00001048()->m_1C->m_shot[1];
    Capture(shot, GetCamera());
    shot->m_25 = 2;
    shot->m_24 = 1;
    Unk_CamShotPair_000967C0 *pair = &GetCamera()->m_blend;
    sub_DllField_00003858(pair, &pair->m_shot[0], shot);
    Unk_CamPark_000967C0 *park = sub_DllField_00001048()->m_1C;
    Unk_CamShot_000967C0 *next = &park->m_shot[2];
    next->m_24 = 1;
    Capture(next, GetCamera());
    pair = &GetCamera()->m_blend;
    sub_DllField_00003858(pair, &pair->m_shot[1], next);
    sub_DllField_00001D40(&sub_DllField_00001048()->m_1C->m_78);
    sub_DllField_00001048();
    return 0;
}
