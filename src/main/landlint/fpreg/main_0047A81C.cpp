//@flags: fpreg
//! 0x0047A81C sub_main_0047A81C
#include "types.h"
#include "gfl_grp_g3d_SceneNodeObject.h"
#include "Unk_main_vtable_005DBC74.h"   // nw::gfx::Model
extern "C" s32 sub_main_00176C84(gfl::grp::g3d::SceneNode *self);

//! 0x0047A81C sub_main_0047A81C
extern "C" void sub_main_0047A81C(gfl::grp::g3d::SceneNode *self, u32 value, s32 index) {
    gfl::grp::g3d::SceneNode* self_c76 = self;
    u32 value_c = value;
    if (!(index == -1)) {
        Unk_ModelMaterialColor_g6t1190 *color = nw::ut::DynamicCast<Unk_main_vtable_005DBC74>(self_c76->GetSceneObject())->m_164[index]->m_3c;
        { u32 *g_158 ; g_158 = &color->m_158; color->m_158 = ((*g_158) & 0xff00ffff) | (value_c << 24 >> 8); }
} else {
        s32 i = 0;
        if (0 < sub_main_00176C84(self_c76)) {
            do {
                sub_main_0047A81C(self_c76, value_c, i);
                i = i + 1;
            } while (i < sub_main_00176C84(self_c76));
        }
    }
}
