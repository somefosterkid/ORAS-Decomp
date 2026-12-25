//@flags: fpregO2
//! 0x00392F00 sub_main_00392F00
#include "types.h"
#include "main/Unk_CameraFrustum_0037B1A8.h"
#include "Unk_main_small_00353EDC.h"
#include "gdata/main.h"
#include "main/sub_main_00315E2C.h"

extern "C" void sub_main_00392F00(Unk_CameraOwner_0039487C *camera, const Vec3 *value)
{
    if (sub_main_004CB8A0(camera) != 1) {
        while (1) {
            if (data_006173F0.m_6c != 0) {
                data_006173F0.m_6c(&data_005A55FC);
            }
        }
    }
    sub_main_00315E2C(camera->vf21(), value);
}
