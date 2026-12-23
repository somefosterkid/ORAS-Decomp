#ifndef MAIN_GFX_HEMISPHERELIGHT_H
#define MAIN_GFX_HEMISPHERELIGHT_H
#include "types.h"
#include "nw_gfx_FragmentLighting_g6t996.h"
// hemisphere lighting as code.bin 0x002F5250 sends it to the vertex shader (names are ours)
struct Unk_HemiVec3 {
    f32 x, y, z;
};
struct Unk_HemiVec4 {
    f32 x, y, z, w;
};
struct Unk_HemiMtx34 {
    f32 m[3][4];
};
struct Unk_HemiLightData {
    u8 m_00[0x18];
    u32 m_Flags;                        // +0x18
    u8 m_1c[0x9c];
    nw::gfx::FloatColor4 m_GroundColor; // +0xb8
    nw::gfx::FloatColor4 m_SkyColor;    // +0xc8
    Unk_HemiVec3 m_Direction;           // +0xd8
    f32 m_LerpFactor;                   // +0xe4
};
class Unk_HemiLightNode {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual const Unk_HemiMtx34 *GetWorldMatrix(); // +0x14
    void *m_04;
    const Unk_HemiLightData *m_Res;     // +0x8
    void *m_Parent;                     // +0xc
};
struct Unk_HemiMaterialRes {
    u32 m_Flags;
};
struct Unk_HemiMaterial {
    u8 m_00[8];
    const Unk_HemiMaterialRes *m_Res;   // +0x8
};
struct Unk_HemiCamera {
    u8 m_00[0x148];
    Unk_HemiMtx34 m_ViewMatrix;         // +0x148
};
struct Unk_HemiDrawState {
    u8 m_00[8];
    const Unk_HemiMaterial *m_Material; // +0x8
    u8 m_0c[0x38];
    Unk_HemiLightNode *m_HemiLight;     // +0x44
    u8 m_48[0x5c];
    const Unk_HemiCamera *m_Camera;     // +0xa4
};
#endif
