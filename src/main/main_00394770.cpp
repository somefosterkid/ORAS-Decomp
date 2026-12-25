//! 0x00394770 sub_main_00394770
#include "types.h"
#include "main/Unk_CameraFrustum_0037B1A8.h"
#include "Unk_main_small_00353EDC.h"
#include "gdata/main.h"
#include "main/sub_main_00315B5C.h"

extern "C" void sub_main_00394770(Unk_CameraOwner_0039487C *camera, f32 value)
{
    if (sub_main_004CBA84(camera) != 0) {
        while (1) {
            if (data_006173F0.m_6c != 0) {
                data_006173F0.m_6c(&data_005A55FC);
            }
        }
    }
    f32 aspect;
    f32 nearClip;
    f32 farClip;
    f32 fovy;
    sub_main_004B975C(camera->vf21(), &fovy, &aspect, &nearClip, &farClip);
    sub_main_00315B5C(camera->vf21(), value, aspect, nearClip, farClip);
}
