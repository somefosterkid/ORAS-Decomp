//! 0x00315E2C sub_main_00315E2C
#include "types.h"
#include "main/Unk_CameraBlock_00315E2C.h"
#include "main/sub_main_00315E2C.h"

extern "C" void sub_main_00315E2C(nw::gfx::CameraNode *camera, const Vec3 *value)
{
    u32 *flags = const_cast<u32 *>(camera->m_ViewUpdater->v4());
    if (flags != 0 && (*flags & 0x40000000) == 0) {
        flags = 0;
    }
    reinterpret_cast<Unk_CameraBlock_00315E2C *>(flags)->m_14 = *value;
}
