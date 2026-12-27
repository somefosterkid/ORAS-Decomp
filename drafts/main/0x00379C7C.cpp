//@flags: fpreg
//! 0x00379C7C sub_main_00379C7C
#include "types.h"
#include "Vec3.h"
#include "Unk_main_003794D0Set.h"
#include "gfl_grp_g3d_SceneNodeObject.h"
#include "nw_gfx_FragmentLighting_g6t996.h"
#include "Unk_ModelMaterial_g6t1190.h"
#include "Unk_main_vtable_005DBC74.h"

static __forceinline void SetRgb(nw::gfx::FloatColor4 *color, Vec3 source) { *reinterpret_cast<Vec3 *>(color) = source; }
static __forceinline u32 PackColor(const nw::gfx::FloatColor4 &color) {
    u32 red = Unk_ColorChannel(color.r);
    u32 green = Unk_ColorChannel(color.g);
    u32 blue = Unk_ColorChannel(color.b);
    return Unk_ColorChannel(color.a) << 24 | blue << 16 | green << 8 | red;
}
static __forceinline void SetColor(nw::gfx::MaterialColorData &colors, const Vec3 &source, f32 a) {
    nw::gfx::FloatColor4 &color = colors.m_Constants[1];
    colors.m_Constants[1].a = a;
    SetRgb(&color, source);
    colors.m_ConstantWords[1] = PackColor(colors.m_Constants[1]);
}
extern "C" void sub_main_00379C7C(Unk_main_003794D0Set *self, Vec3 source, f32 a) {
    Vec3 source_l = source;
    f32 a_l = a;
    for (s32 i = 0; i < 6; i++) {
        for (u32 j = 0; j < 3; j++) {
            gfl::grp::g3d::SceneNode *node = reinterpret_cast<gfl::grp::g3d::SceneNode *>(self->m_nodes[i].m_all[j]);
            gfl::grp::g3d::SceneNode * h0 = node;
            if (h0 != 0) {
                Unk_main_vtable_005DBC74 *model = nw::ut::DynamicCastOrNull<Unk_main_vtable_005DBC74>(h0->GetSceneObject());
                f32 arg1_2 = a_l;
                Unk_main_vtable_005DBC74 * h1 = model;
                SetColor(h1->m_164[0]->m_3c->m_Color, source_l, arg1_2);
            }
        }
    }
}
