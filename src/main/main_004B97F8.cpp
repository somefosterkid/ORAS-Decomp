//! 0x004B97F8 sub_main_004B97F8
#include "types.h"
#include "nw_gfx_SceneContext.h"

extern "C" const Vec3 *sub_main_004B97F8(nw::gfx::CameraNode *camera) {
    const nw::gfx::ResTargetView *res = static_cast<const nw::gfx::ResTargetView *>(camera->m_ViewUpdater->GetResource());
    const nw::gfx::ResTargetView *aim;
    if ((res != 0) && (res->m_TypeInfo & 0x80000000)) {
        aim = res;
    } else {
        aim = 0;
    }
    const nw::gfx::ResTargetView *lookAt = static_cast<const nw::gfx::ResTargetView *>(camera->m_ViewUpdater->GetResource());
    if ((lookAt != 0) && !(lookAt->m_TypeInfo & 0x40000000)) {
        lookAt = 0;
    }
    if (aim != 0) {
        return &aim->m_TargetPosition;
    }
    if (lookAt != 0) {
        return &lookAt->m_TargetPosition;
    }
    return &lookAt->m_TargetPosition;
}
