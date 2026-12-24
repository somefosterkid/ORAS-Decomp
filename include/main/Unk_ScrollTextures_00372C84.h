// The material textures code.bin 0x00372C84 points at off-screen images, one picture per slot (names are guesses;
// offsets are the game's).
#ifndef MAIN_UNK_SCROLLTEXTURES_00372C84_H
#define MAIN_UNK_SCROLLTEXTURES_00372C84_H

#include "types.h"
#include "gfl_grp_g3d_SceneNodeObject.h"
#include "Unk_main_vtable_005DBC74.h"
#include "nw_gfx_FragmentLighting_g6t996.h"
#include "nw_gfx_TextureSettings.h"
#include "main/Unk_ScreenQuad.h"

// An entry of the replacement texture list: only its texture is read.
struct Unk_ScrollTextureEntry {
    u8 m_0[0x20];
    nw::gfx::ResTextureData *m_20;
};

struct Unk_ScrollLayer {
    u32 m_0;
    gfl::grp::g3d::SceneNode *m_4;  // the model whose first material is written
    s32 m_8;                        // 1-based index into the replacement list, 0: the shared image
    f32 m_c;                        // scroll speed, horizontal
    f32 m_10;                       // scroll speed, vertical
    f32 m_14;                       // brightness
};

struct Unk_ScrollTextures {
    u32 m_0;
    Unk_QuadImage *m_4[3];              // +0x4
    u32 m_10;
    gfl::grp::g3d::SceneNode *m_14;     // +0x14
    u8 m_18[0x20 - 0x18];
    Unk_QuadImage *m_20;                // +0x20
    u32 m_24;
    Unk_ScrollTextureEntry **m_28;      // +0x28
    u8 m_2c[0x34 - 0x2c];
    u32 m_34;                           // +0x34, number of layers
    Unk_ScrollLayer *m_38;              // +0x38
    f32 m_3c;                           // +0x3c, scroll time
    f32 m_40;                           // +0x40, brightness of all layers
};

// a channel of a float colour as the 8 bits the combiner takes
static inline u32 Unk_ColorChannel(f32 value) {
    if (value > 1.0f) {
        value = 1.0f;
    } else if (value < 0.0f) {
        value = 0.0f;
    }
    return static_cast<u8>(0.5f + value * 255.0f);
}

static inline void Unk_SetConstantColor0(nw::gfx::ResMaterialData *res, f32 r, f32 g, f32 b, f32 a) {
    nw::gfx::MaterialColorData &colors = res->m_Color;
    nw::gfx::FloatColor4 &color = colors.m_Constants[0];
    color.r = r;
    color.g = g;
    color.b = b;
    color.a = a;
    colors.m_ConstantWords[0] = Unk_ColorChannel(color.a) << 24 | Unk_ColorChannel(color.b) << 16 |
                                Unk_ColorChannel(color.g) << 8 | Unk_ColorChannel(color.r);
}

// a texture coordinator's scale and translation, rebuilt only on a change
static inline void Unk_SetScale(nw::gfx::ResTextureCoordinator c, f32 x, f32 y) {
    nw::lyt::Vec2 &current = c.m_Data->m_Scale;
    if (current.x != x || current.y != y) {
        current.x = x;
        current.y = y;
        c.m_Data->SetDirty(true);
    }
}

static inline void Unk_SetTranslate(nw::gfx::ResTextureCoordinator c, f32 x, f32 y) {
    nw::lyt::Vec2 &current = c.m_Data->m_Translate;
    if (current.x != x || current.y != y) {
        current.x = x;
        current.y = y;
        c.m_Data->SetDirty(true);
    }
}

#endif
