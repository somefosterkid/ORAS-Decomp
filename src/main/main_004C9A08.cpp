//! 0x004C9A08 sub_main_004C9A08
#include "types.h"
#include "nw_gfx_SceneContext.h"
#include "nw_gfx_SceneObject.h"
#include "Unk_main_vtable_005DBCA8.h"
#include "Unk_main_vtable_005DDA9C.h"

extern "C" nw::gfx::CameraNode *sub_main_004C9A08(Unk_main_vtable_005DDA9C *self) {
    Unk_CameraOwner_0039487C *owner;
    if ((owner = self->m_94) != 0) {
        return owner->vf21();
    }
    nw::gfx::CameraNode *node = self->vf9();
    const nw::ut::RuntimeTypeInfo *type = &data_006172D8;  // needed for the match
    return nw::ut::CheckedCast(node, type);
}
