//! 0x004B9A2C sub_main_004B9A2C
#include "types.h"
#include "nw_gfx_SceneContext.h"

extern "C" f32 sub_main_004B9A2C(nw::gfx::CameraNode *camera) {
    return static_cast<const nw::gfx::CameraProjectionRes *>(camera->m_ProjectionUpdater->GetResource())->m_Near;
}
