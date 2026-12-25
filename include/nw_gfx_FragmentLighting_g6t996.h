// nw::gfx fragment lighting colours as code.bin 0x00319550 reads them (g6t996; names are ours).
// Colours are packed 8-bit RGBA words (byte 0 = red); PICA wants 10-bit channels red << 20 | green << 10 | blue.
#ifndef NW_GFX_FRAGMENTLIGHTING_G6T996_H
#define NW_GFX_FRAGMENTLIGHTING_G6T996_H
#include "types.h"

namespace nw { namespace gfx {

// four floats the command builder writes in reverse order (w, z, y, x) through sub_main_0019B5A8
struct FloatColor4 {
    f32 r, g, b, a;
};

// the resource data of an ambient light: its colour
struct ResAmbientLightData {
    u8 m_Pad00[0xc8];
    u32 m_Ambient;     // +0xc8
};

// the resource data of a fragment light: its four colours
struct ResFragmentLightData {
    u8 m_Pad00[0xfc];
    u32 m_Ambient;     // +0xfc
    u32 m_Diffuse;     // +0x100
    u32 m_Specular0;   // +0x104
    u32 m_Specular1;   // +0x108
};

// a light scene object: vtable, allocator, then its resource
template <typename Res> struct LightNode {
    void *m_Vtable;    // +0x0 (the scene object's vtable)
    void *m_Allocator; // +0x4
    Res *m_Res;        // +0x8
};

// the lighting environment the material is drawn with
struct FragmentLightingEnv {
    LightNode<ResAmbientLightData> *m_AmbientLight;     // +0x0
    u8 m_Pad04[0x20];
    LightNode<ResFragmentLightData> **m_FragmentLights; // +0x24
    u8 m_Pad28[0x7c];
    s32 m_FragmentLightCount;                           // +0xa4
};

// the material colours of a shading parameter
struct MaterialColorData {
    u8 m_Pad00[0x10];
    FloatColor4 m_Constant1;   // +0x10
    FloatColor4 m_Constant0;   // +0x20
    u8 m_Pad30[0x20];
    FloatColor4 m_Constants[6];   // +0x50: the constant colours of the combiner stages
    u32 m_Emission;            // +0xb0
    u32 m_Ambient;             // +0xb4
    u32 m_Diffuse;             // +0xb8
    u32 m_Specular0;           // +0xbc
    u32 m_Specular1;           // +0xc0
    u32 m_ConstantWords[6];    // +0xc4: m_Constants packed to 8-bit RGBA
    u32 m_DC;
};

// one 8-bit channel times another, as the hardware's 10-bit fraction: (2a + 1)(2b + 1) / 1024
inline u32 MulColorChannel(u32 a, u32 b) { return ((a * 2 + 1) * (b * 2 + 1)) >> 10; }

// the product of two packed colours, red << 20 | green << 10 | blue
inline u32 MulColorPica(u32 a, u32 b) {
    return MulColorChannel(a & 0xff, b & 0xff) << 20 | MulColorChannel((a & 0xff00) >> 8, (b & 0xff00) >> 8) << 10 |
           MulColorChannel((a & 0xff0000) >> 16, (b & 0xff0000) >> 16);
}

// a packed colour as is
inline u32 ColorPica(u32 c) { return (c & 0xff) << 20 | ((c >> 8) & 0xff) << 10 | ((c >> 16) & 0xff); }

} }
// a channel of a float colour as the 8 bits the combiner takes
static inline u32 Unk_ColorChannel(f32 value) {
    if (value > 1.0f) {
        value = 1.0f;
    } else if (value < 0.0f) {
        value = 0.0f;
    }
    return static_cast<u8>(0.5f + value * 255.0f);
}

#endif
