//@flags: fpreg
//! 0x00387AC4 sub_main_00387AC4
#include "types.h"
#include "gfl_grp_g3d_SceneNodeObject.h"
#include "Unk_main_vtable_005DBC74.h"   // nw::gfx::Model

extern "C" void sub_main_00387AC4(gfl::grp::g3d::SceneNode *self, s32 on) {
    nw::ut::DynamicCast<Unk_main_vtable_005DBC74>(self->GetSceneObject())->m_1f6 = on != 0;
}
