//! 0x00372B10 sub_main_00372B10
#include "types.h"
#include "nw_gfx_ResTextureImage.h"
extern "C" void sub_00157FF4(void);
extern "C" void sub_0050D390(u8 *a, u8 *b, u32 h, u32 w, u32 fmt);
static __forceinline u8 *Pixels(nw::gfx::ResTextureImageData *t) {
    u8 *const none = 0;
    nw::gfx::ResImageBufferData *img = t->m_Image.Ptr();
    if (img->m_LocationAddress)
        return (u8 *)img->m_LocationAddress;
    return img->m_Data.Ptr();
}
extern "C" void sub_main_00372B10(s32 unused, nw::gfx::ResTextureImageData *src, nw::gfx::ResTextureImageData *dst) {
    if (src != 0 && (~src->m_TypeInfo & 0x20000011) != 0) src = 0;
    u8 *from = Pixels(src);
    if (dst != 0 && (~dst->m_TypeInfo & 0x20000011) != 0) dst = 0;
    u8 *to = Pixels(dst);
    u32 height = src->m_Height;
    u32 width = src->m_Width;
    u32 format;
    switch (src->m_HwFormat & 0xff) {
    case 0: format = 0x8058; break;
    case 1: format = 0x8051; break;
    case 3: format = 0x8D62; break;
    default: format = 0x8056; break;
    }
    sub_00157FF4();
    sub_0050D390(from, to, width, height, format);
}
