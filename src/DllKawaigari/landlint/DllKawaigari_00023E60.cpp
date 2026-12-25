//! DllKawaigari:0x00023E60 sub_DllKawaigari_00023E60
#include "types.h"
#include "DllKawaigari/KgGrayImage.h"
extern "C" s32 sub_DllKawaigari_00023E60(const KgGrayImage *img, const KgPixelRect *r, s32 *out)
{
    if (img->m_c > 0x100) {
        return -1;
    }
    const s32 bottom = r->m_bottom;
    const s32 top = r->m_top;
    const s32 stride = img->m_stride;
    const s32 left = r->m_left;
    const s32 right = r->m_right;
    for (s32 y = top; y <= bottom; y++, out++) {
        *out = 0;
        const u8 *row = img->m_pixels + y * stride + left;
        for (s32 x = 0; x <= right - left; x++) {
            *out += row[x];
        }
    }
    return 0;
}
