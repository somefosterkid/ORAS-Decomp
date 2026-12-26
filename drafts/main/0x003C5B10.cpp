//@flags: fpreg
//! 0x003C5B10 sub_main_003C5B10
#include "types.h"
#include "main/Unk_Image_003C5B10.h"

extern "C" {
s32 sub_00126174(s32 a, s32 b, s32 c);
void sub_main_003C6348(Unk_Image_003C5B10 *dst, Unk_ImageArea_003C5B10 *src, Unk_PixelDesc_003C5804 *dstDesc, Unk_PixelDesc_003C5804 *srcDesc);
void sub_main_003C6150(const Unk_Image_003C5B10 *img, const Unk_PixelDesc_003C5804 *desc, s32 x, s32 y, f32 *r, f32 *g, f32 *b, f32 *a);
void sub_main_003C6204(Unk_ImageBuffer_003C5B10 *buf, Unk_PixelDesc_003C5804 *desc, s32 index, f32 r, f32 g, f32 b, f32 a);
}

static __forceinline void SetPixel(const Unk_Image_003C5B10 *img, const Unk_PixelDesc_003C5804 *desc, s32 x, s32 y, f32 r, f32 g, f32 b, f32 a) {
    u32 lx = x & 7;
    f32 b_in = b;
    u32 ly = y & 7;
    u32 lyl = ly & 3;
    Unk_PixelDesc_003C5804 rec = *desc;
    s32 index = (img->m_c * 8 * (y >> 3) + ((x >> 3) << 6)) + ((lx >> 2) * 16 + ((ly >> 2) << 5)) + (((lx & 3) >> 1) * 4) + ((lx & 3) & 1) + ((lyl >> 1) * 8) + ((lyl & 1) * 2);
    Unk_ImageBuffer_003C5B10 buf = img->m_0;
    sub_main_003C6204(&buf, &rec, index, r, g, b_in, a);
}

extern "C" void sub_main_003C5B10(Unk_Image_003C5B10 *dst, Unk_ImageArea_003C5B10 *src, s32 mode) {
  s32 mode_l = mode;
    if (mode_l != 1) {
        sub_00126174(0, 0, 0);
    }
    Unk_PixelDesc_003C5804 dstDesc;
    Unk_PixelDesc_003C5804 srcDesc;
    sub_main_003C6348(dst, src, &dstDesc, &srcDesc);
    f32 one = 1.0f;
    for (s32 x = dst->m_c - 1; x >= 0; x--) {
        for (s32 y = dst->m_10 - 1; y >= 0; y--) {
            if (src->m_14 <= x && src->m_18 <= y && x <= src->m_24 + src->m_14 && y <= src->m_28 + src->m_18) {
                f32 da;
                f32 sr, sg, sb, sa;
                sub_main_003C6150(&src->m_0, &srcDesc, src->m_1c + x - src->m_14, src->m_20 + y - src->m_18, &sr, &sg, &sb, &sa);
                  f32 dr, dg, db;
                sub_main_003C6150(dst, &dstDesc, x, y, &dr, &dg, &db, &da);
                da += sa;
                f32 inv = 1.0f - sa;
                if (da > 1.0f) {
                    da = 1.0f;
                }
                SetPixel(dst, &dstDesc, x, y, dr * inv + sr * sa, sg * sa + (dg * inv), db * inv + sb * sa, da);
            }
        }
    }
}
