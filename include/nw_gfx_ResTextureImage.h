#ifndef NW_GFX_RESTEXTUREIMAGE_H
#define NW_GFX_RESTEXTUREIMAGE_H
// Release of a texture's GPU buffer (code.bin 0x00310184, 0x003108E0); names are ours.
#include "types.h"
#include "nw_gfx_ResPtr.h"

namespace nw { namespace gfx {

struct ResImageBufferData {
    u8 unk_00[0x0c];
    ResPtr<u8> m_Data;              // +0x0c: the pixels in the file
    u8 unk_10[0x18 - 0x10];
    u32 m_LocationAddress;          // +0x18
    u32 m_BufferObject;             // +0x1c
};

struct ResTextureImageData : ResSceneObjectData {
    u8 unk_04[0x18 - 0x04];
    u32 m_Height;                   // +0x18
    u32 m_Width;                    // +0x1c
    u8 unk_20[0x2c - 0x20];
    u32 m_TextureObject;            // +0x2c
    u8 unk_30[0x34 - 0x30];
    u32 m_HwFormat;                 // +0x34
    ResPtr<ResImageBufferData> m_Image;   // +0x38
};

} }

#endif
