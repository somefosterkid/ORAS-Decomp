//! 0x004CBA84 sub_main_004CBA84
#include "types.h"
#include "nw_gfx_SceneContext.h"
#include "main/Unk_CameraFrustum_0037B1A8.h"
#include "Unk_main_small_00353EDC.h"
#include "main/data_005A55FC.h"

static __forceinline const u32 *Cast(const u32 *p, u32 m) {
    const u32 *r;
    if (p == 0)
        r = 0;
    else
        r = (*p & m) != 0 ? p : 0;
    return r;
}

extern "C" s32 sub_main_004CBA84(Unk_CameraOwner_0039487C *camera) {
    nw::gfx::CameraNode *node = camera->vf21();
    const u32 *p = node->m_ProjectionUpdater->v4();
    const u32 *const &a = Cast(p, 0x20000000);
    if (a != 0) {
        return 0;
    }
    const u32 *const &b = Cast(p, 0x80000000);
    if (b != 0) {
        return 1;
    }
    const u32 *const &c = Cast(p, 0x40000000);
    if (c != 0) {
        return 2;
    }
    for (;;) {
        void (*fn)(const void *) = data_006173F0.m_6c;
        if (fn != 0) {
            fn(data_005A55FC);
        }
    }
}
