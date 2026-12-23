//@flags: fpreg
//! 0x004CAF10 sub_main_004CAF10
#include "types.h"
#include "gfl_grp_g3d_SceneNodeObject.h"
#include "Unk_main_vtable_005DB66C.h"   // nw::gfx::SkeletalModel

extern "C" u32 sub_main_004CAF10(gfl::grp::g3d::SceneNode *self) {
    return nw::ut::DynamicCast<Unk_main_vtable_005DB66C>(self->GetSceneObject())->m_220->m_8->m_18;
}
