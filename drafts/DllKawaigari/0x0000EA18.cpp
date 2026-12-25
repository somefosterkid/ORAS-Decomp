//@flags: fpreg
//! DllKawaigari:0x0000EA18 sub_DllKawaigari_0000EA18
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_LineProfile_0000E464.h"
#include "DllKawaigari/Unk_DllKawaigari_ShapeFit_0000C5CC.h"
extern "C" s32 sub_DllKawaigari_00021790(s32 x, s32 y, const Unk_DllKawaigari_GreyImage *src, Unk_DllKawaigari_GreyImage *dst,
                                         Unk_DllKawaigari_ShapeWork *work, double scale);
static inline s32 Round(double v)
{
    return (s32)(v < 0.0 ? v - 0.5 : v + 0.5);
}
// crops the bounding box of pts out of src into dst (0x190 >> shift pixels wide), centred and scaled
//! DllKawaigari:0x0000EA18 sub_DllKawaigari_0000EA18
extern "C" s32 sub_DllKawaigari_0000EA18(const Unk_DllKawaigari_CropOwner *self, const Unk_DllKawaigari_PointListD *pts,
                                         const Unk_DllKawaigari_GreyImage *src, s32 shift, Unk_DllKawaigari_GreyImage *dst,
                                         double *outScale, s32 *outX, s32 *outY, Unk_DllKawaigari_ShapeWork *work)
{
    s32 n = pts->m_count - 1;
    const double *p = pts->m_xy;
    double maxX = *p++;
    double maxY = *p++;
    double minX = maxX;
    double minY = maxY;
    for (s32 i = n - 1; i >= 0; i--) {
        double x = *p++;
        if (maxX < x) {
            maxX = x;
        } else if (minX > x) {
            minX = x;
        }
        double y = *p++;
        if (maxY < y) {
            maxY = y;
        } else if (minY > y) {
            minY = y;
        }
    }
    double w = maxX - minX;
    if (1.0 > w) {
        return -1;
    }
    double scale = (double)self->m_cropSizeE4 / w / (double)(1 << shift);
    s32 size = 0x190 >> shift;
    dst->m_width14 = size;
    dst->m_stride1C = size & ~7;
    if (size & 7) {
        dst->m_stride1C = (size & ~7) + 8;
    }
    dst->m_height18 = size;
    s32 ix = Round((maxX + minX) * 0.5);
    s32 iy = Round((maxY + minY) * 0.5);
    s32 y = iy + src->m_originY24;
    s32 x = src->m_originX20 + ix;
    {
        s32 arg1_1 = src->m_height18 - y - 1;
        if (sub_DllKawaigari_00021790(x, arg1_1, src, dst, work, scale) < 0) {
            return -1;
        }
        *outScale = scale;
        *outX = ix;
        *outY = iy;
    }
    return 0;
}
