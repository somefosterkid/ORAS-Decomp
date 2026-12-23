//@flags: fpreg
//! 0x00388328 sub_main_00388328
#include "types.h"
#include "gfl_grp_g3d_SceneNodeObject.h"
#include "Unk_main_vtable_005DB66C.h"   // nw::gfx::SkeletalModel
extern "C" s32 sub_main_00388328(gfl::grp::g3d::SceneNode *self) {
    Unk_main_vtable_005DB66C *model = nw::ut::DynamicCast<Unk_main_vtable_005DB66C>(self->GetSceneObject());
    return model->m_220->vf7()->m_Matrices.Size();
}
