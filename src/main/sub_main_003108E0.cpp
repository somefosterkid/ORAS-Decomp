//! 0x003108E0 sub_main_003108E0
#include "types.h"
#include "nw_gfx_ResTextureImage.h"
extern void (*data_00616D88)(u32 buffer, u32 area, u32 name, u32 address);
using namespace nw::gfx;

static __forceinline void Release(ResPtr<ResImageBufferData> &ptr, u32 name)
{
    ResImageBufferData *image = ptr.NullFirst().m_Data;
    if (image->m_BufferObject != 0) {
        data_00616D88(image->m_BufferObject, 0x101, name, image->m_LocationAddress);
        image->m_LocationAddress = 0;
    }
}
extern "C" void sub_main_003108E0(ResSceneObjectData *res)
{
    ResTextureImageData *tex;
    if (res != 0 && (res->m_TypeInfo & 0x20000021) == 0x20000021) {
        tex = static_cast<ResTextureImageData *>(res);
    } else {
        tex = 0;
    }
    if (tex->m_TextureObject != 0) {
        Release(tex->m_Image, tex->m_TextureObject);
        tex->m_TextureObject = 0;
    }
}
