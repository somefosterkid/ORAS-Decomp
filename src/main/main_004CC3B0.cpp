//! 0x004CC3B0 sub_main_004CC3B0
#include "types.h"
#include "main/Unk_CameraFrustum_0037B1A8.h"
#include "Unk_main_small_00353EDC.h"
#include "gdata/main.h"

extern "C" f32 sub_main_004CC3B0(Unk_CameraOwner_0039487C *camera) {
    f32 fovy;
    f32 aspect;
    f32 nearClip;
    f32 farClip;
    if (sub_main_004CBA84(camera) != 0) {
        for (;;) {
            if (data_006173F0.m_6c != 0) {
                data_006173F0.m_6c(data_005A55FC);
            }
        }
    }
    sub_main_004B975C(camera->vf21(), &fovy, &aspect, &nearClip, &farClip);
    return fovy;
}
