//! 0x003931AC sub_main_003931AC
#include "types.h"
#include "main/Unk_CameraFrustum_0037B1A8.h"
#include "main/sub_main_003153BC.h"
#include "main/sub_main_00393BD0.h"

extern "C" void sub_main_003931AC(Unk_CameraOwner_0039487C *camera, f32 x, f32 y, f32 z)
{
    s32 type = sub_main_004CB8A0(camera);
    if (type != 2) {
        sub_main_00393BD0(camera, type, x, y, z);
        return;
    }
    {  // needed for the match
        nw::gfx::CameraNode *node = camera->vf21();
        Vec3 v;
        v.x = x;
        v.y = y;
        v.z = z;
        sub_main_003153BC(node, &v);
    }
}
