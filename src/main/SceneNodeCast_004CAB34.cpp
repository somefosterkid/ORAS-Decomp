//@flags: fpreg
//! 0x004CAB34 sub_main_004CAB34
#include "types.h"
#include "gfl_grp_g3d_SceneNode_g6t1180.h"
#include "Unk_main_vtable_005DB740.h"   // nw::gfx::HemiSphereLight

extern "C" Unk_main_vtable_005DB740 *sub_main_004CAB34(gfl::grp::g3d::SceneNode *self) {
    return nw::ut::DynamicCast<Unk_main_vtable_005DB740>(self->GetSceneObject());
}
