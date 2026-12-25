//! 0x00372C84 sub_main_00372C84
#include "types.h"
#include "main/Unk_ScrollTextures_00372C84.h"
#include "main/Unk_ScreenQuad.h"
#include "Unk_ModelMaterial_g6t1190.h"
#include "Unk_main_vtable_005DBC74.h"
#include "nw_gfx_TextureSettings.h"

extern "C" void sub_main_00176C10(Unk_QuadImage *image, f32 *a, f32 *b, f32 *c, f32 *d);
extern "C" s32 sub_main_0016B5D0(Unk_QuadImage *image);
extern "C" s32 sub_main_0016B620(Unk_QuadImage *image);
extern "C" void sub_main_0030F0A8(nw::gfx::ResTextureMapper *mapper, nw::gfx::ResTextureData *tex);

static inline f32 Unk_Max(f32 a, f32 b) {
    return a > b ? a : b;
}

static __forceinline void SetColor(nw::gfx::ResMaterialData *res, f32 r, f32 g, f32 b, f32 a) {
    nw::gfx::MaterialColorData &colors = res->m_Color;
    nw::gfx::FloatColor4 &color = colors.m_Constants[0];
    color.r = r;
    color.g = g;
    color.b = b;
    color.a = a;
    u32 red = Unk_ColorChannel(color.r);
    u32 green = Unk_ColorChannel(color.g);
    u32 blue = Unk_ColorChannel(color.b);
    colors.m_ConstantWords[0] = Unk_ColorChannel(color.a) << 24 | blue << 16 | green << 8 | red;
}

template <typename T, typename S> static __forceinline T *Cast(S *object) {
    const nw::ut::RuntimeTypeInfo *type = T::GetTypeInfo();
    if (object && object->GetRuntimeTypeInfo()->IsDerivedFrom(type)) {
        return static_cast<T *>(object);
    }
    return 0;
}

extern "C" void sub_main_00372C84(Unk_ScrollTextures *self, s32 unused, u32 index) {
    if (index >= 3) {
        Unk_RenderHalt();
    }
    Unk_ModelMaterial_g6t1190 *m = Cast<Unk_main_vtable_005DBC74>(self->m_14->GetSceneObject())->m_164[0];
    Unk_ModelMaterialColor_g6t1190 *res = m->m_3c;
    nw::gfx::ResTextureMapper mapper;
    mapper.m_Data = res->m_TextureMappers[0].Ptr();
    Unk_QuadImage *image = self->m_4[index];
    nw::gfx::ResTexture *texture = image->m_20;
    if (texture == 0) {
        Unk_RenderHalt();
    }
    sub_main_0030F0A8(&mapper, texture->m_Data);
    res->m_2B0 = 0;
    f32 minX;
    f32 minY;
    f32 maxY;
    f32 maxX;
    sub_main_00176C10(self->m_4[index], &minY, &minX, &maxY, &maxX);
    f32 scaleX;
    f32 scaleY;
    f32 y;
    f32 x;
    scaleX = (maxX - minX) / (f32)sub_main_0016B620(self->m_4[index]);
    scaleY = (maxY - minY) / (f32)sub_main_0016B5D0(self->m_4[index]);
    x = Unk_Max(minX, 0.0f);
    y = Unk_Max(minY, 0.0f);
    x = (-x / (f32)sub_main_0016B620(self->m_4[index])) / scaleX;
    y = (-y / (f32)sub_main_0016B5D0(self->m_4[index])) / scaleY;
    for (u32 i = 0; i < self->m_34; i++) {
        Unk_ModelMaterial_g6t1190 *m2 = Cast<Unk_main_vtable_005DBC74>(self->m_38[i].m_4->GetSceneObject())->m_164[0];
        Unk_ModelMaterialColor_g6t1190 *mapperRes = m2->m_3c;
        nw::gfx::ResTextureMapper layerMapper;
        layerMapper.m_Data = mapperRes->m_TextureMappers[0].Ptr();
        if (self->m_38[i].m_8 == 0) {
            nw::gfx::ResTexture *shared = self->m_20->m_20;
            if (shared == 0) {
                Unk_RenderHalt();
            }
            sub_main_0030F0A8(&layerMapper, shared->m_Data);
        } else {
            sub_main_0030F0A8(&layerMapper, self->m_28[self->m_38[i].m_8 - 1]->m_20);
        }
        mapperRes->m_2B0 = 0;
        f32 u = x + self->m_38[i].m_c * self->m_3c;
        f32 v = y + self->m_38[i].m_10 * self->m_3c;
        {
            nw::gfx::ResMaterialData *coordinatorRes = m2->m_38;
            nw::gfx::ResTextureCoordinator coordinator(&coordinatorRes->m_Coordinators[0]);
            Unk_SetScale(coordinator, scaleX, scaleY);
            Unk_SetTranslate(coordinator, u, v);
            coordinatorRes->m_2A8 = 0;
        }
        f32 bright = self->m_38[i].m_14 * self->m_40;
        nw::gfx::ResMaterialData *colorRes = m2->m_30;
        SetColor(colorRes, bright, bright, bright, 1.0f);
        colorRes->m_2B4 = 0;
    }
}
