//! DllKawaigari:0x000210D4 sub_DllKawaigari_000210D4
#include "types.h"
#include "DllKawaigari/KgGrayImage.h"
extern "C" s32 sub_DllKawaigari_000210D4(const KgGrayImage *img, const KgPixelRect *r)
{
    if (img->m_c > 0x100) {
        return -1;
    }
    s32 sum = 0;
    const s32 top = r->m_top;
    const s32 stride = img->m_stride;
    for (s32 y = top; y <= r->m_bottom; y++) {
        const u8 *row = img->m_pixels + (y * stride + r->m_left);
        for (s32 x = 0; x <= r->m_right - r->m_left; x++) {
            sum += row[x];
        }
    }
    return sum;
}
