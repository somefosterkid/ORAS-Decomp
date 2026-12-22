//@flags: fpreg
//! 0x004CA910 sub_main_004CA910
#include "types.h"
#include "gfl_grp_g3d_SceneNode_g6t1180.h"
#include "Unk_main_vtable_005DBC38.h"   // nw::gfx::Light

extern "C" Unk_main_vtable_005DBC38 *sub_main_004CA910(gfl::grp::g3d::SceneNode *self) {
    return nw::ut::DynamicCast<Unk_main_vtable_005DBC38>(self->GetSceneObject());
}
