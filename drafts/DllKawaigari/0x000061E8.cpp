//@flags: fpreg
//! DllKawaigari:0x000061E8 sub_DllKawaigari_000061E8
#include <math.h>
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_ShapeFit_0000C5CC.h"
extern "C" double sub_DllKawaigari_000001D0(double y, double x);
extern "C" double sub_DllKawaigari_000001D8(double a);
extern "C" double sub_DllKawaigari_000001E0(double a);
extern "C" void sub_DllKawaigari_0000204C(Unk_DllKawaigari_GreyImage *img);
extern "C" void sub_DllKawaigari_00006D60(const Unk_DllKawaigari_GreyImage *src, s32 shift, Unk_DllKawaigari_GreyImage *dst);
extern "C" void sub_DllKawaigari_00007D94(Unk_DllKawaigari_GreyImage *img, const Unk_DllKawaigari_ShapeLevel *level,
                                          Unk_DllKawaigari_Contour *contour, Unk_DllKawaigari_ShapeWork *work);
extern "C" void sub_DllKawaigari_0000CD08(Unk_DllKawaigari_PointListD *points, Unk_DllKawaigari_ShapeWork *work);
extern "C" void sub_DllKawaigari_0000DB58(const Unk_DllKawaigari_Similarity *sim, const Unk_DllKawaigari_Contour *src,
                                          Unk_DllKawaigari_PointListD *dst);
extern "C" s32 sub_DllKawaigari_0000EA18(const Unk_DllKawaigari_CropOwner *self, const Unk_DllKawaigari_PointListD *pts,
                                         const Unk_DllKawaigari_GreyImage *src, s32 shift, Unk_DllKawaigari_GreyImage *dst,
                                         double *outScale, s32 *outX, s32 *outY, Unk_DllKawaigari_ShapeWork *work);
extern "C" void sub_DllKawaigari_0000EC28(const Unk_DllKawaigari_GreyImage *src, Unk_DllKawaigari_PointListD *points,
                                          Unk_DllKawaigari_ShapeWork *work);
extern "C" void sub_DllKawaigari_00010940(const Unk_DllKawaigari_PointListD *dst, const Unk_DllKawaigari_PointListD *src,
                                          Unk_DllKawaigari_Similarity *sim);
extern "C" void sub_DllKawaigari_00022A10(Unk_DllKawaigari_GreyImage *img, Unk_DllKawaigari_PointListD *points, s32 side,
                                          const void *model, Unk_DllKawaigari_ShapeWork *work);

static __forceinline double fromFixed(s16 v, s32 q) {
    return (double)v / (1 << q);
}

static __forceinline void placeShape(const Unk_DllKawaigari_Contour *mean, Unk_DllKawaigari_PointListD *out, double cx,
                                     double cy, s32 w, s32 h, s32 sizeW, s32 sizeH) {
    if (sizeW == 0 || sizeH == 0) {
        sub_DllKawaigari_000001C8();
    }
    double sx = (double)w / (double)sizeW;
    double sy = (double)h / (double)sizeH;
    if (mean->m_count != out->m_count) {
        sub_DllKawaigari_000001C8();
    }
    s32 n = mean->m_count;
    const Unk_DllKawaigari_Point16 *q = mean->m_pts;
    double *p = out->m_xy;
    const s16 *r = &q->x;
    for (s32 i = n; --i >= 0;) {
        *p++ = cx + *r++ / 128.0 * sx;
        *p++ = cy + *r++ / 128.0 * sy;
    }
}

static __forceinline void doubleQ7(s16 *p, s32 n, s32 k) {
    for (s32 i = n; --i >= 0;) {
        *p = *p * k;
        p++;
    }
}

extern "C" s32 sub_DllKawaigari_000061E8(const Unk_DllKawaigari_GreyImage *image, const Unk_DllKawaigari_CropOwner *models,
                                         s32 unused, const Unk_DllKawaigari_Contour *mean, s32 mode,
                                         const Unk_DllKawaigari_FaceRect *face, s32 levelCount,
                                         Unk_DllKawaigari_PointListD *out, const void *eyeModel0, const void *eyeModel1,
                                         Unk_DllKawaigari_ShapeWork *work) {
    double sy;
    double fix = 128.0;
    const Unk_DllKawaigari_CropOwner *model = &models[*face->m_pose];
    work->m_shape.m_count = model->m_levels[1].m_count;
    work->m_shape.m_links = model->m_levels[1].m_links;
    s32 sizeW = model->m_cropSizeE4;
    s32 sizeH = model->m_cropSizeE4;
    s32 fw = face->m_w;
    s32 ox = image->m_originX20;
    s32 oy = image->m_originY24;
    s32 fx = face->m_x;
    s32 ex0 = face->m_eye0X;
    s32 fy = face->m_y;
    s32 ex1 = face->m_eye1X;
    s32 fh = face->m_h;
    s32 ey0 = face->m_eye0Y;
    s32 ey1 = face->m_eye1Y;
    if (mode != 2) {
        sub_DllKawaigari_000001C8();
    }
    if (!(ex0 >= fx && fx + fw >= ex0 && ey0 >= fy && fy + fh >= ey0 && ex1 >= fx && fx + fw >= ex1 && ey1 >= fy && fy + fh >= ey1 && ex1 > ex0)) {
        double cx = (double)(fx - ox) + fw * 0.5;
        double cy = (double)(oy - fy) - fh * 0.5;
        {
            Unk_DllKawaigari_PointListD *out = &work->m_shape;
            if (sizeW == 0 || sizeH == 0) {
                sub_DllKawaigari_000001C8();
            }
            double sx = (double)fw / (double)sizeW;
            sy = (double)fh / (double)sizeH;
            if (mean->m_count != out->m_count) {
                sub_DllKawaigari_000001C8();
            }
            s32 n = mean->m_count;
            const Unk_DllKawaigari_Point16 *q = mean->m_pts;
            double *p = out->m_xy;
            const s16 *r = &q->x;
            for (s32 i = n; --i >= 0;) {
                *p++ = cx + *r++ / 128.0 * sx;
                *p++ = cy + *r++ / 128.0 * sy;
            }
        }
    } else {
        Unk_DllKawaigari_ContourLink links[3] = {};
        double srcXy[6];
        srcXy[0] = ex0 - ox;
        srcXy[1] = oy - ey0;
        srcXy[2] = ex1 - ox;
        srcXy[3] = oy - ey1;
        double dx = ex1 - ex0;
        double dy = ey1 - ey0;
        double dist = sqrt(dx * dx + dy * dy);
        double cx = (double)(fx - ox) + fw * 0.5;
        double cy = (double)(oy - fy) - fh * 0.5;
        double r;
        if (*face->m_pose == 0) {
            r = fw * 0.5 + dist * 0.3;
        } else {
            r = fw * 0.5 + dist * 0.5;
        }
        double angle = sub_DllKawaigari_000001D0(-dy, dx);
        srcXy[4] = cx + r * sub_DllKawaigari_000001D8(angle);
        srcXy[5] = cy - r * sub_DllKawaigari_000001E0(angle);
        Unk_DllKawaigari_PointListD srcList;
        srcList.m_links = links;
        srcList.m_count = 3;
        srcList.m_xy = srcXy;
        Unk_DllKawaigari_PointListD dstList;
        double dstXy[6];
        dstXy[0] = fromFixed(mean->m_pts[31].x, 7);
        dstXy[1] = fromFixed(mean->m_pts[31].y, 7);
        dstXy[2] = fromFixed(mean->m_pts[36].x, 7);
        dstXy[3] = fromFixed(mean->m_pts[36].y, 7);
        dstXy[4] = fromFixed(mean->m_pts[7].x, 7);
        dstXy[5] = fromFixed(mean->m_pts[7].y, 7);
        dstList.m_count = 3;
        dstList.m_xy = dstXy;
        dstList.m_links = links;
        Unk_DllKawaigari_Similarity sim;
        sub_DllKawaigari_00010940(&srcList, &dstList, &sim);
        sub_DllKawaigari_0000DB58(&sim, mean, &work->m_shape);
    }
    if (levelCount < 1 || model->m_levelCount < levelCount) {
        sub_DllKawaigari_000001C8();
    }
    s32 last = model->m_levelCount - levelCount;
    if (last == 0) {
        last = 1;
    }
    double scale;
    s32 cropX;
    s32 cropY;
    if (sub_DllKawaigari_0000EA18(model, &work->m_shape, image, last, &work->m_image, &scale, &cropX, &cropY, work) < 0) {
        return -1;
    }
    {
        s32 n = work->m_shape.m_count;
        double *p = work->m_shape.m_xy;
        for (s32 i = n; --i >= 0;) {
            *p = (*p - cropX) * scale;
            p++;
            *p = (*p - cropY) * scale;
            p++;
        }
    }
    s32 level = model->m_levelCount - 1;
    if (!(level < last)) {
    } else {
        sub_DllKawaigari_000001C8();
    }
    {
        s32 n = work->m_shape.m_count * 2;
        const double *src = work->m_shape.m_xy;
        s32 shift = level - last;
        s16 *dst = &work->m_contour.m_pts->x;
        for (s32 i = 0; i < n; i++) {
            dst[i] = (s32)(((double) (src[i] / (1 << shift) * fix)) + (((double) (src[i] / (1 << shift) * fix)) > 0.0 ? 0.5 : -0.5));
        }
    }
    work->m_contour.m_count = work->m_shape.m_count;
    work->m_contour.m_links = (Unk_DllKawaigari_ContourLink *)model->m_levels[level].m_links;
    for (; level >= last; level--) {
        sub_DllKawaigari_00006D60(&work->m_image, level - last, &work->m_levelImage);
        for (s32 i = 0; i < work->m_contour.m_count; i++) {
            if ((work->m_contour.m_links[i].m_type0 & 0xf) == 3) {
                sub_DllKawaigari_0000204C(&work->m_levelImage);
                break;
            }
        }
        sub_DllKawaigari_00007D94(&work->m_levelImage, &model->m_levels[level], &work->m_contour, work);
        if (level == last) {
            s32 n = work->m_shape.m_count;
            double *p = work->m_shape.m_xy;
            const s16 *r = &work->m_contour.m_pts->x;
            for (s32 i = n; --i >= 0;) {
                *p++ = *r++ / 128.0;
                *p++ = *r++ / 128.0;
            }
            sub_DllKawaigari_00022A10(&work->m_levelImage, &work->m_shape, 0, eyeModel0, work);
            sub_DllKawaigari_00022A10(&work->m_levelImage, &work->m_shape, 1, eyeModel1, work);
        }
        if (level != last) {
            s32 n = work->m_shape.m_count * 2;
            s16 *p = &work->m_contour.m_pts->x;
            doubleQ7(p, n, 2);
            work->m_contour.m_links = (Unk_DllKawaigari_ContourLink *)model->m_levels[level - 1].m_links;
        }
    }
    {
        s32 n = work->m_shape.m_count;
        double *p = out->m_xy;
        const s16 *r = &work->m_contour.m_pts->x;
        for (s32 i = n; --i >= 0;) {
            *p++ = cropX + *r++ / 128.0 / scale;
            *p++ = cropY + *r++ / 128.0 / scale;
        }
    }
    out->m_count = work->m_contour.m_count;
    out->m_links = model->m_levels[1].m_links;
    sub_DllKawaigari_0000CD08(out, work);
    sub_DllKawaigari_0000EC28(image, out, work);
    {
        double *p = out->m_xy;
        s32 n = out->m_count;
        for (s32 i = n; --i >= 0;) {
            *p = *p + image->m_originX20;
            p++;
            *p = image->m_originY24 - *p;
            p++;
        }
    }
    return 0;
}
