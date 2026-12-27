//! DllKawaigari:0x00022614 sub_DllKawaigari_00022614
#include "types.h"
// bilinear resample of a w x h block of src into dst; stepX / stepY are the 8.8 fixed-point source steps
extern "C" void sub_DllKawaigari_00022614(const u8 *src, s32 srcStride, s16 unused2, u8 *dst, s32 w, s32 h, s32 dstStride,
                                          u32 stepX, u32 stepY)
{
    u8 *dst_c = dst;
    u32 v = 0;
    s32 skip = dstStride - (s16)unused2;
    s32 h_in = h;
    for (s16 j = 0; j < h_in; j++) {
        {
            u32 fy = v;
            u32 gy = 0x100 - fy;
            const u8 *row = src + (v >> 8) * srcStride;
            u32 u = 0;
            if (w > 0) {
                u8 *out = dst_c;
                s32 w_in = w;
                s32 i = 0;
                s32 n = w_in;
                do {
                    u32 h0 = stepX * i + u;
                    const u8 *p = row + (stepX * i + u >> 8);
                    s16 fx = h0 & 0xFF;
                    s16 gx = 0x100 - fx;
                    *out++ = (u8)((gx * p[srcStride] + fx * p[srcStride + 1]) * fy + (gx * p[0] + fx * p[1]) * gy >> 16);
                    i++;
                } while ((n = (s16)(n - 1)) != 0);
                dst_c += w;
            }
        }
        v += stepY;
        dst_c += skip;
    }
}
