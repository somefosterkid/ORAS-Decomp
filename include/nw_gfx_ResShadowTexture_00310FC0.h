// The shadow texture resource and the texture unit commands made from it (code.bin 0x00310FC0; names are ours, bit
// meanings from the PICA200 registers).
#ifndef NW_GFX_RESSHADOWTEXTURE_00310FC0_H
#define NW_GFX_RESSHADOWTEXTURE_00310FC0_H

#include "types.h"
#include "nw_gfx_TextureSettings.h"
#include "nw_gfx_ResTextureImage.h"

namespace nw { namespace gfx {

struct ResShadowTextureData : public ResTextureImageData {
    u8 m_IsPerspective;         // +0x3c
    f32 m_ZBias;                // +0x40
};

} }

#endif
