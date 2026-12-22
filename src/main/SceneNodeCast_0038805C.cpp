//@flags: fpreg
//! 0x0038805C sub_main_0038805C
#include "types.h"
#include "gfl_grp_g3d_SceneNode_g6t1180.h"
#include "Unk_main_vtable_005DBC74.h"   // nw::gfx::Model

extern "C" void sub_main_0038805C(gfl::grp::g3d::SceneNode *self) {
    nw::ut::DynamicCast<Unk_main_vtable_005DBC74>(self->GetSceneObject())->m_21c &= 0x00FFFFFF;
}
