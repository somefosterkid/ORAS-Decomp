// The shadow texture resource and the texture unit commands made from it (code.bin 0x00310FC0; names are ours, bit
// meanings from the PICA200 registers).
#ifndef NW_GFX_RESSHADOWTEXTURE_00310FC0_H
#define NW_GFX_RESSHADOWTEXTURE_00310FC0_H

#include "types.h"
#include "nw_gfx_TextureSettings.h"

namespace nw { namespace gfx {

// the texel data of one image
struct ResTextureImageData {
    u8 m_Pad00[0x0c];
    ResPtr<void> m_Texels;      // +0x0c: in the file
    u8 m_Pad10[0x18 - 0x10];
    void *m_LocationAddress;    // +0x18: a copy in graphics memory, null for none
};
struct ResShadowTextureData : public ResSceneObjectData {
    u8 m_Pad04[0x18 - 0x04];
    u32 m_Height;               // +0x18
    u32 m_Width;                // +0x1c
    u8 m_Pad20[0x34 - 0x20];
    u32 m_Format;               // +0x34
    ResPtr<ResTextureImageData> m_Image;   // +0x38
    u8 m_IsPerspective;         // +0x3c
    f32 m_ZBias;                // +0x40
};

} }

#endif
