//! 0x00310110 sub_main_00310110
#include "types.h"
#include "nw_gfx_ResPtr.h"
#include "main/Unk_TextureSetup_00310110.h"

using namespace nw::gfx;

extern "C" void sub_main_0030D1F4(Unk_TextureData *, Unk_TextureImage *, u32);

extern "C" void sub_main_00310110(Unk_TextureData *object)
{
    Unk_TextureData *texture = (object != 0 && !(~object->m_TypeInfo & 0x20000021)) ? object : 0;
    if (texture->m_Owner != 0) {
        return;
    }
    texture->m_Owner = object;
    ResRef<Unk_TextureImage> ref = ResOffsetRef<Unk_TextureImage>(&texture->m_ImageOffset);
    Unk_TextureImage *image = ref.m_Data;
    u32 flags = texture->m_Flags;
    if (image->m_Allocator != 0) {
        image->m_Address = 0;
        return;
    }
    if (flags == 0) {
        flags = 0x02010000;
    }
    sub_main_0030D1F4(object, image, flags);
}
