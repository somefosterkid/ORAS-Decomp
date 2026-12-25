//! 0x004CB650 sub_main_004CB650
#include "types.h"
#include "gfl_grp_g3d_SceneNodeObject.h"
#include "Unk_main_vtable_005DB66C.h"   // nw::gfx::SkeletalModel
#include "main/Unk_main_004CB650.h"
static __forceinline Unk_Elem30_004CB650 *At(s32 i, const Unk_ElemRange_004CB650 *r, Unk_Elem30_004CB650 *const &none) { if (i >= 0 && r->Size() > i) return &r->m_Begin[i]; return none; }
extern "C" Unk_Elem30_004CB650 *sub_main_004CB650(gfl::grp::g3d::SceneNode *self, s32 index) {
    s32 index_l = index;
    gfl::grp::g3d::SceneNode * self_l = self;
    Unk_main_vtable_005DB66C *node = nw::ut::DynamicCast<Unk_main_vtable_005DB66C>(self_l->GetSceneObject());
    const Unk_ElemRange_004CB650 *range = reinterpret_cast<const Unk_ElemRange_004CB650 *>(node->m_220->vf7());
    s32 arg1_0 = index_l;
    return At(arg1_0, range, 0);
}
