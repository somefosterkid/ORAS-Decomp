//! DllKawaigari:0x00011FC0 sub_DllKawaigari_00011FC0
#include "DllKawaigari/KgGrayImage.h"

extern "C" s32 sub_DllKawaigari_00011FC0(KgGrayImage *dst, const KgGrayImage *src)
{
    s32 ret;
    if (dst->m_pixels == 0 || src->m_pixels == 0) {
        ret = -1;
    } else {
        if (dst->m_stride != src->m_stride || dst->m_8 != src->m_8) {
            ret = -56;
        } else {
            s32 height = dst->m_8;
            s32 width = dst->m_stride;
            u8 *bottom = const_cast<u8 *>(dst->m_pixels) + (height - 1) * width;
            u8 *top = const_cast<u8 *>(dst->m_pixels);
            for (s32 x = 0; x < width; x++) {
                bottom[x] = 0;
                top[x] = 0;
            }
            u8 *right = const_cast<u8 *>(dst->m_pixels) + width - 1;
            u8 *left = const_cast<u8 *>(dst->m_pixels);
            for (s32 y = 0; y < height; y++) {
                left[y * width] = 0;
                right[y * width] = 0;
            }
            for (s32 y = 0; y < height - 2; y++) {
                const u8 *s = &src->m_pixels[y * width + width + 1];
                u8 *d = const_cast<u8 *>(&dst->m_pixels[y * width + width + 1]);
                for (s32 x = 0; x < width - 2; x++) {
                    s32 v = *(s + x - width) - *(s + x + width);
                    if (v < 0) {
                        v = 0;
                    } else if (v > 0xff) {
                        v = 0xff;
                    }
                    d[x] = v;
                }
            }
            ret = 0;
        }
    }
    return ret;
}
