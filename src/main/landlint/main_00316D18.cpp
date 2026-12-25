//! 0x00316D18 sub_main_00316D18
#include "types.h"
#include "main/Unk_CameraBlock_00316D18.h"
#include "main/sub_main_00316D18.h"

extern "C" void sub_main_00316D18(nw::gfx::CameraNode *camera, f32 value)
{
    u32 *flags = const_cast<u32 *>(camera->m_ViewUpdater->v4());
    if (flags != 0 && !(*flags & 0x80000000)) {
        flags = 0;
    }
    reinterpret_cast<Unk_CameraBlock_00316D18 *>(flags)->m_14 = value;
}
