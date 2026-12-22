//@flags: fpreg
//! 0x004CA9C4 sub_main_004CA9C4
#include "types.h"
#include "gfl_grp_g3d_SceneNode_g6t1180.h"
#include "Unk_main_vtable_005DB4C8.h"   // nw::gfx::VertexLight

extern "C" Unk_main_vtable_005DB4C8 *sub_main_004CA9C4(gfl::grp::g3d::SceneNode *self) {
    return nw::ut::DynamicCast<Unk_main_vtable_005DB4C8>(self->GetSceneObject());
}
