//@flags: fpreg
//! 0x004CB6F0 sub_main_004CB6F0
#include "types.h"
#include "gfl_grp_g3d_SceneNode_g6t1180.h"
#include "Unk_main_vtable_005DBC74.h"   // nw::gfx::Model

extern "C" s32 sub_main_004CB6F0(gfl::grp::g3d::SceneNode *self) {
    return nw::ut::DynamicCast<Unk_main_vtable_005DBC74>(self->GetSceneObject())->m_1f6;
}
