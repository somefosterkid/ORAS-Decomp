//@flags: fpregO2
//! 0x004CBB74 sub_main_004CBB74
#include "types.h"
#include "Vec3.h"
#include "main/Unk_CameraFrustum_0037B1A8.h"
#include "Unk_main_small_00353EDC.h"
#include "gdata/main.h"

extern "C" void sub_main_004CBB74(Unk_CameraOwner_0039487C *camera, Vec3 *target) {
    s32 type = sub_main_004CB8A0(camera);
    if (type == 0 || type == 1) {
        *target = *sub_main_004B97F8(camera->vf21());
    } else {
        for (;;) {
            if (data_006173F0.m_6c != 0) {
                data_006173F0.m_6c(data_005A55FC);
            }
        }
    }
}
