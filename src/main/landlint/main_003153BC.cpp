//! 0x003153BC sub_main_003153BC
#include "types.h"
#include "main/Unk_CameraBlock_003153BC.h"
#include "main/sub_main_003153BC.h"

extern "C" void sub_main_003153BC(nw::gfx::CameraNode *camera, const Vec3 *value)
{
    u32 *flags = const_cast<u32 *>(camera->m_ViewUpdater->v4());
    if (flags != 0 && (*flags & 0x20000000) == 0) {
        flags = 0;
    }
    reinterpret_cast<Unk_CameraBlock_003153BC *>(flags)->m_8 = *value;
}
