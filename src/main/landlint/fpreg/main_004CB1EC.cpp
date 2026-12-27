//@flags: fpreg
//! 0x004CB1EC sub_main_004CB1EC
#include "types.h"
#include "main/nw_gfx_ResLookups_g6t3696.h"
#include "gfl_grp_g3d_SceneNodeObject.h"
#include "main/sub_main_00176C84.h"
#include "Unk_main_vtable_005DE168.h"

using namespace nw::gfx;

  // needed for the match
static inline s32 Count(const MaterialUserData *entry) {
    if (entry == 0) {
        return -2;
    }
    return entry->m_Count;
}

extern "C" void sub_main_004CB1EC(gfl::grp::g3d::SceneNode *self, s32 material, s32 index, Unk_main_vtable_005DE168 *slot) {
    if (slot == 0) {
        return;
    }
    s32 rhs = sub_main_00176C84(self);
    if (material < rhs) {
        Unk_main_vtable_005DE168 *out = slot;  // needed for the match
        Model *model = nw::ut::DynamicCastOrNull<Model>(self->GetSceneObject());
        ResDicData *dic = ResOffsetRef<ResDicData>(&model->m_Materials[material]->m_Res->m_UserDataOffset).m_Data;
        const MaterialUserData *entry = ResDicValue<MaterialUserData>(dic, index);
        out->m_8 = reinterpret_cast<const Unk_main_004CE8D0_Block *>(entry);
        out->m_4 = Count(entry);
    }
}
