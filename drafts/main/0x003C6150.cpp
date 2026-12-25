//@flags: fpreg
//! 0x003C6150 sub_main_003C6150
#include "types.h"
#include "main/Unk_Image_003C5B10.h"

extern "C" void sub_main_003C5F18(const Unk_ImageBuffer_003C5B10 *buf, const Unk_PixelDesc_003C5804 *desc, s32 index, f32 *r, f32 *g, f32 *b, f32 *a);

static __forceinline void Get(const Unk_Image_003C5B10 *img, s32 width, Unk_PixelDesc_003C5804 d, s32 x, s32 y, f32 *r, f32 *g, f32 *b, f32 *a) {
    u32 lx = x & 7;
    u32 ly = y & 7;
    u32 xh = lx >> 2;
    u32 yh = ly >> 2;
    u32 xl = lx & 3;
    u32 yl = ly & 3;
    s32 tile = (width << 3) * (y >> 3) + ((x >> 3) << 6);
    s32 half = (xh << 4) + (yh << 5);
    s32 index = (half + tile) + ((xl & 1) + ((xl >> 1) << 2) + ((yl >> 1) << 3) + ((yl & 1) << 1));
    Unk_ImageBuffer_003C5B10 buf = img->m_0;
    sub_main_003C5F18(&buf, &d, index, r, g, b, a);
}

extern "C" void sub_main_003C6150(const Unk_Image_003C5B10 *img, const Unk_PixelDesc_003C5804 *desc, s32 x, s32 y, f32 *r, f32 *g, f32 *b, f32 *a) {
    Get(img, img->m_c, *desc, x, y, r, g, b, a);
}
