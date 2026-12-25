//! 0x003881EC sub_main_003881EC
#include "types.h"
#include "gfl_grp_g3d_SceneNodeObject.h"
#include "nw_gfx_Model_g6t888.h"
#include "main/sub_main_00176C84.h"
extern "C" void sub_main_003881EC(gfl::grp::g3d::SceneNode *self, s32 index, u32 value) {
    s32 i = index;  // needed for the match
    gfl::grp::g3d::SceneNode *node = self;  // needed for the match
    s32 count = sub_main_00176C84(node);
    s32 j = i;  // needed for the match
    if (j < count) {
        nw::gfx::Model *model = static_cast<nw::gfx::Model *>(nw::ut::CheckedCast(node->GetSceneObject(), &data_006172DC));
        model->m_Materials.m_Elements[j]->m_54->m_298 = value;
    }
}
