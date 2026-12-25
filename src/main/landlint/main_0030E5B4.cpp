//! 0x0030E5B4 sub_main_0030E5B4
#include "types.h"
#include "nw_gfx_TextureSettings.h"
#include "nw_gfx_ResLocationFlags.h"
#include "nw_ut_MoveArray_g6t697.h"

using namespace nw::gfx;

// make a reference texture that points at the given texture (or at the target of the given reference)
extern "C" ResTextureData *sub_main_0030E5B4(nw::os::IAllocator *allocator, ResTextureData *texture)
{
    ResTextureData *reference = static_cast<ResTextureData *>(allocator->Alloc(sizeof(ResTextureData), 4));
    if (reference == 0) {
        return 0;
    }
    *reference = ResTextureData();
    reference->m_TypeInfo = ResTextureData::TYPE_REFERENCE;
    switch (texture->m_TypeInfo) {
    case ResPixelTextureData::TYPE_IMAGE:
        reference->m_Target.SetIfAny(texture);
        break;
    case ResPixelTextureData::TYPE_CUBE:
        reference->m_Target.SetIfAny(texture);
        break;
    case ResTextureData::TYPE_REFERENCE:
        reference->m_Target.SetIfAny(texture->m_Target.Ptr());
        break;
    case 0x20000002:
        reference->m_Target.SetIfAny(texture);
        break;
    }
    return reference;
}
