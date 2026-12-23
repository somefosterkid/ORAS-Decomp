//@flags: fpreg
//! 0x004CB304 sub_main_004CB304
#include "types.h"
#include "gfl_grp_g3d_SceneNodeObject.h"
#include "Unk_main_vtable_005DBC74.h"   // nw::gfx::Model

extern "C" s32 sub_main_00176C84(gfl::grp::g3d::SceneNode *self);

extern "C" u32 sub_main_004CB304(gfl::grp::g3d::SceneNode *self, s32 index) {
    u32 result;
    s32 count = sub_main_00176C84(self);
    if (index < count) {
        result = nw::ut::DynamicCast<Unk_main_vtable_005DBC74>(self->GetSceneObject())->m_164[index]->m_8->m_10;
    } else {
        result = 0;
    }
    return result;
}
