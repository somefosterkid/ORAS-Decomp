//@flags: fpreg
//! 0x004CAF6C sub_main_004CAF6C
#include "types.h"
#include "gfl_grp_g3d_SceneNodeObject.h"
#include "Unk_main_vtable_005DB66C.h"
#include "nw_gfx_ResDic.h"
#include "Unk_ModelMaterial_g6t1190.h"
extern "C" s32 sub_main_004CAF6C(gfl::grp::g3d::SceneNode *self, const char *name) {
    Unk_main_vtable_005DB66C *model = nw::ut::DynamicCastOrNull<Unk_main_vtable_005DB66C>(self->GetSceneObject());
    nw::gfx::ResDic dic(nw::gfx::ResOffsetRef<nw::gfx::ResDicData>(&model->m_220->m_8->m_BoneDicOffset).m_Data);
    return dic.FindIndexOrNone(name);
}
