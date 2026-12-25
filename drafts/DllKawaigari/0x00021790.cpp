//@flags: fpreg
//! DllKawaigari:0x00021790 sub_DllKawaigari_00021790
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_LineProfile_0000E464.h"

extern "C" void sub_DllKawaigari_000001A0(void *dst, s32 size);

static inline f32 KgStart(f32 pos, s32 size, f32 step) {
    return pos - step * (f32)(size >> 1);
}

extern "C" s32 sub_DllKawaigari_00021790(s32 x, s32 y, const Unk_DllKawaigari_GreyImage *src, Unk_DllKawaigari_GreyImage *dst, double scale) {
    s32 srcW = src->m_width14;
    s32 srcH = src->m_height18;
    s32 srcStride = src->m_stride1C;
    s32 w = dst->m_width14;
    s32 h = dst->m_height18;
    s32 stride = dst->m_stride1C;
    sub_DllKawaigari_000001A0(dst->m_data, stride * h);
    const u8 *data = src->m_data;
    f32 step = 1.0f / (f32)scale;
    f32 sy = KgStart(y, h, step);
    u8 *const base = dst->m_data;
    for (s32 j = 0; j < h; j++) {
        s32 iy = (s32)sy;
        if (iy >= 0 && iy < srcH - 1) {
            f32 fy = sy - (f32)iy;
            f32 sx = (f32)x - step * (f32)(w >> 1);
            for (s32 i = 0; i < w; i++) {
                s32 ix = (s32)sx;
                if (ix >= 0 && ix < srcW - 1) {
                    f32 fx = sx - (f32)ix;
                    f32 w00 = (1.0f - fx) * (1.0f - fy);
                    f32 w10 = fx * (1.0f - fy);
                    f32 w01 = (1.0f - fx) * fy;
                    f32 w11 = fx * fy;
                    base[i + j * stride] = (u8)(w00 * data[iy * srcStride + ix] + w10 * (data + iy * srcStride)[ix + 1] + w01 * (data + iy * srcStride)[ix + srcStride] + w11 * (data + iy * srcStride)[ix + srcStride + 1]);
                }
                sx += step;
            }
        }
        sy += step;
    }
    dst->m_originX20 = w >> 1;
    dst->m_originY24 = h >> 1;
    return 0;
}
