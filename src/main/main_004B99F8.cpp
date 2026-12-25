//! 0x004B99F8 sub_main_004B99F8
#include "types.h"
#include "nw_gfx_SceneContext.h"

extern "C" f32 sub_main_004B99F8(nw::gfx::CameraNode *camera) {
    return static_cast<const nw::gfx::ResProjectionClip *>(camera->m_ProjectionUpdater->GetResource())->m_FarClip;
}
