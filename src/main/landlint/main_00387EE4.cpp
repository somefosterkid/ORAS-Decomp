//! 0x00387EE4 sub_main_00387EE4
#include "types.h"
#include "gfl_grp_g3d_SceneNodeObject.h"
#include "Unk_main_vtable_005DBC74.h"   // nw::gfx::Model

//! 0x00387EE4 sub_main_00387EE4
extern "C" void sub_main_00387EE4(gfl::grp::g3d::SceneNode *self, s32 bit) {
  s32 bit_c = bit;
  gfl::grp::g3d::SceneNode * self_l = self;
  s32 bit_l = bit_c;
    nw::ut::DynamicCast<Unk_main_vtable_005DBC74>(self_l->GetSceneObject())->m_21c &= ~(1 << (bit_l + 24));
}
