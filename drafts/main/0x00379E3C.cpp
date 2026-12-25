//@flags: fpreg
//! 0x00379E3C sub_main_00379E3C
#include "types.h"
#include "Unk_main_00379E3C.h"
#include "Unk_main_vtable_005DBC74.h"
#include "nw_gfx_TextureSettings.h"
#include "Unk_ModelMaterial_g6t1190.h"

using namespace nw::gfx;

static inline nw::lyt::Vec2 MakeVec2(f32 x, f32 y) {
    nw::lyt::Vec2 v;
    v.x = x;
    v.y = y;
    return v;
}

static __forceinline void Piece1(ResTextureCoordinator *coords, const nw::lyt::Vec2 texScale) { coords[0].SetScale(texScale); coords[1].SetScale(texScale); }
static __forceinline void Piece2(ResTextureCoordinator *coords, f32 width, f32 scale) { coords[2].SetTranslate(MakeVec2(0.0f, 1.0f / width * scale)); }
static __forceinline void Piece3(ResTextureCoordinator *coords, f32 height, f32 scale) { coords[2].SetTranslate(MakeVec2(-1.0f / height * scale, 0.0f)); }
extern "C" void sub_main_00379E3C(Unk_main_00379E3C *self, f32 width, f32 height, f32 scale) {
    self->m_1d4 = scale;
    const nw::lyt::Vec2 texScale = MakeVec2(height / 256.0f, width / 512.0f);
    for (s32 i = 0; i < 6; i++) {
        for (u32 j = 0; j < 3; j++) {
            Unk_SceneHolder *holder = self->m_180[i][j];
            if (holder) {
                Unk_main_vtable_005DBC74 *model = nw::ut::DynamicCast<Unk_main_vtable_005DBC74>(holder->GetModel());
                Unk_ModelMaterialColor_g6t1190 *material = model->m_164[0]->m_3c;
                ResTextureCoordinator coords[3];
                coords[0] = ResTextureCoordinator(&material->m_Coordinators[0]);
                coords[1] = ResTextureCoordinator(&material->m_Coordinators[1]);
                coords[2] = ResTextureCoordinator(&material->m_Coordinators[2]);
                Piece1(coords, texScale);
                coords[2].SetScale(texScale);
                if (!(i != 4 && i != 5)) {
                    switch (j) {
                    case 1:
                        coords[1].SetTranslate(MakeVec2(0.0f, 1.0f / width * scale));
                        coords[2].SetTranslate(MakeVec2(0.0f, -1.0f / width * scale));
                        break;
                    case 0:
                        coords[1].SetTranslate(MakeVec2(1.0f / height * scale, 0.0f));
                        Piece3(coords, height, scale);
                        break;
                    default:
                        coords[1].SetTranslate(MakeVec2(1.0f / height * scale, 0.0f));
                        coords[2].SetTranslate(MakeVec2(0.0f, 1.0f / width * scale));
                        break;
                    }
                } else {
                    coords[1].SetTranslate(MakeVec2(1.0f / height * scale, 0.0f));
                    Piece2(coords, width, scale);
                }
            }
        }
    }
}
