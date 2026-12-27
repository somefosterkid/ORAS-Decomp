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
    double * outScale_l = outScale;
    s32 n = pts->m_count - 1;
    const double *p = pts->m_xy;
    double maxX = *p++;
    double minX = maxX;
    double maxY = *p++;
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
    double h1 = minX;
    if (1.0 > maxX - h1) {
        return -1;
    }
    double h0 = (double)self->m_cropSizeE4;
    double scale = h0 / (maxX - h1) / (double)(1 << shift);
    s16 size = 0x190 >> shift;
    s32 h14 = (s16)size & ~7;
    dst->m_width14 = (s16)size;
    dst->m_height18 = size;
    dst->m_stride1C = h14;
    if ((u16)((s32) (size & 7))) {
        dst->m_stride1C = (h14) + 8;
    }
    double h6 = maxX;
    s32 ix = Round((h6 + minX) * 0.5);
    double h4 = minY;
    h4 = h4;
    double h15 = maxY;
    s32 iy = Round((h15 + h4) * 0.5);
    s32 h2 = src->m_height18;
    s32 h5 = iy;
    s32 y = h5 + src->m_originY24;
    s32 h3 = ix;
    s32 h12 = h3;
    s32 x = src->m_originX20 + h12;
    {
        n = h2 - y - 1;
        if (sub_DllKawaigari_00021790(x, n, src, dst, work, scale) < 0) {
            return -1;
        }
        *outScale_l = scale;
        *outX = ix;
        s32 h13 = h5;
        h13 = h13;
        *outY = h13;
    }
    return 0;
}
