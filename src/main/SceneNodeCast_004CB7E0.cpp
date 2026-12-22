//@flags: fpreg
//! 0x004CB7E0 sub_main_004CB7E0
#include "types.h"
#include "gfl_grp_g3d_SceneNode_g6t1180.h"
#include "Unk_main_vtable_005DBCA8.h"   // nw::gfx::Camera

extern "C" Unk_main_vtable_005DBCA8 *sub_main_004CB7E0(gfl::grp::g3d::SceneNode *self) {
    return nw::ut::DynamicCast<Unk_main_vtable_005DBCA8>(self->GetSceneObject());
}
