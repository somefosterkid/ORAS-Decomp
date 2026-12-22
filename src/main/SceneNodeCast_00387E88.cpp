//@flags: fpreg
//! 0x00387E88 sub_main_00387E88
#include "types.h"
#include "gfl_grp_g3d_SceneNode_g6t1180.h"
#include "Unk_main_vtable_005DBC74.h"   // nw::gfx::Model

extern "C" void sub_main_00387E88(gfl::grp::g3d::SceneNode *self) {
    nw::ut::DynamicCast<Unk_main_vtable_005DBC74>(self->GetSceneObject())->m_21c |= 0xFF000000;
}
