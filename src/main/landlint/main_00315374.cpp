//! 0x00315374 sub_main_00315374
#include "types.h"
#include "main/Unk_CameraFrustum_0037B1A8.h"
#include "main/sub_main_003153BC.h"
#include "main/sub_main_00393BD0.h"

extern "C" void sub_main_00315374(Unk_CameraOwner_0039487C *camera, const Vec3 *value) {
    s32 type = sub_main_004CB8A0(camera);
    if (type != 2) {
        sub_main_00393BD0(camera, type, value->x, value->y, value->z);
        return;
    }
    sub_main_003153BC(camera->vf21(), value);
}
