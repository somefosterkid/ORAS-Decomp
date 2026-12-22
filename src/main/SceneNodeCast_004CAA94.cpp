//@flags: fpreg
//! 0x004CAA94 sub_main_004CAA94
#include "types.h"
#include "gfl_grp_g3d_SceneNode_g6t1180.h"
#include "Unk_main_vtable_005DB5C8.h"   // nw::gfx::FragmentLight

extern "C" Unk_main_vtable_005DB5C8 *sub_main_004CAA94(gfl::grp::g3d::SceneNode *self) {
    return nw::ut::DynamicCast<Unk_main_vtable_005DB5C8>(self->GetSceneObject());
}
