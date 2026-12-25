//@flags: fpreg
//! 0x004CB380 sub_main_004CB380
#include "types.h"
#include "gfl_grp_g3d_SceneNodeObject.h"
#include "Unk_main_vtable_005DBC74.h"   // nw::gfx::Model
extern "C" s32 sub_main_00176C84(gfl::grp::g3d::SceneNode *self);
#include "Unk_ResDic004CE69C.h"
extern "C" s32 sub_main_004CB380(gfl::grp::g3d::SceneNode *self, s32 index, s32 key) {
    s32 count = sub_main_00176C84(self);
    if (index < count) {
        Unk_main_vtable_005DBC74 *model = nw::ut::DynamicCastOrNull<Unk_main_vtable_005DBC74>(self->GetSceneObject());
        Unk_ModelMaterialRes_g6t1190 *res = model->m_164[index]->m_8;
        Dic dic(nw::gfx::ResOffsetOr<u8>(reinterpret_cast<s32 *>(&res->m_14), 0));
        return dic.find(key);
    }
    return -1;
}
