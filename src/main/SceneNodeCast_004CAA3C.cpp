//@flags: fpreg
//! 0x004CAA3C sub_main_004CAA3C
#include "types.h"
#include "gfl_grp_g3d_SceneNode_g6t1180.h"
#include "Unk_main_vtable_005DB504.h"   // nw::gfx::AmbientLight

extern "C" Unk_main_vtable_005DB504 *sub_main_004CAA3C(gfl::grp::g3d::SceneNode *self) {
    return nw::ut::DynamicCast<Unk_main_vtable_005DB504>(self->GetSceneObject());
}
