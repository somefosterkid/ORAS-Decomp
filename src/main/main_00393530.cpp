//@flags: fpregO2
//! 0x00393530 sub_main_00393530
#include "types.h"
#include "main/Unk_CameraFrustum_0037B1A8.h"
#include "Unk_main_small_00353EDC.h"
#include "gdata/main.h"
#include "main/sub_main_00315F18.h"

extern "C" void sub_main_00393530(Unk_CameraOwner_0039487C *camera, const Vec3 *value)
{
    s32 type = sub_main_004CB8A0(camera);
    if (type != 0 && type != 1) {
        while (1) {
            if (data_006173F0.m_6c != 0) {
                data_006173F0.m_6c(&data_005A55FC);
            }
        }
    }
    sub_main_00315F18(camera->vf21(), value);
}
