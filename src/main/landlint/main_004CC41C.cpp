//! 0x004CC41C sub_main_004CC41C
#include "types.h"
#include "main/Unk_CameraFrustum_0037B1A8.h"

// the aspect ratio of the camera's projection
extern "C" f32 sub_main_004CC41C(Unk_CameraOwner_0039487C *camera) {
    f32 aspect = 0.0f;
    switch (sub_main_004CBA84(camera)) {
    case 0: {
        f32 fovy, nearClip, farClip;
        sub_main_004B975C(reinterpret_cast<nw::gfx::CameraNode *>(camera->vf21()), &fovy, &aspect, &nearClip,
                          &farClip);
        break;
    }
    case 1: {
        f32 left, right, top, bottom, nearClip, farClip;
        sub_main_004B992C(reinterpret_cast<nw::gfx::CameraNode *>(camera->vf21()), &left, &right, &bottom, &top,
                          &nearClip, &farClip);
        aspect = (right - left) / (top - bottom);
        break;
    }
    case 2: {
        f32 left, right, top, bottom, nearClip, farClip;
        sub_main_004B9878(reinterpret_cast<nw::gfx::CameraNode *>(camera->vf21()), &left, &right, &bottom, &top,
                          &nearClip, &farClip);
        aspect = (right - left) / (top - bottom);
        break;
    }
    }
    return aspect;
}
