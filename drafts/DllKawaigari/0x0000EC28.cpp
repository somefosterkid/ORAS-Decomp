//@flags: fpreg
//! DllKawaigari:0x0000EC28 sub_DllKawaigari_0000EC28
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_LineProfile_0000E464.h"
#include "DllKawaigari/Unk_DllKawaigari_ShapeFit_0000C5CC.h"
#include "DllKawaigari/Unk_DllKawaigari_Contour_0000D548.h"
// the double index (x, then y) of the five corner points of each eye
extern "C" const s32 data_DllKawaigari_000A62E0[2][5];
extern "C" s32 sub_DllKawaigari_00021790(s32 x, s32 y, const Unk_DllKawaigari_GreyImage *src, Unk_DllKawaigari_GreyImage *dst,
                                         Unk_DllKawaigari_ShapeWork *work, double scale);
extern "C" s32 sub_DllKawaigari_00004DCC(const Unk_DllKawaigari_GreyImage *img, s32 x, s32 y, s32 w, s32 h, f32 *out);

static inline s32 Round(double v)
{
    return (s32)(v < 0.0 ? v - 0.5 : v + 0.5);
}
// the list stays sorted: order 1 = largest first, order 0 = smallest first
static inline s32 AddPeak(s32 *xs, s32 *ys, f32 *values, s32 n, s32 x, s32 y, f32 value, s32 max, s32 order)
{
    if (n == 0) {
        ys[0] = y;
        xs[0] = x;
        values[0] = value;
        n = 1;
    } else {
        const f32 *p = values;
        for (s32 i = 0; i < n; i++) {
            if ((order == 1 && *p++ < value) || (order == 0 && *p++ > value)) {
                if (n < max) {
                    n++;
                }
                s32 j = n - 1;
                s32 *toX = &xs[j];
                s32 *toY = &ys[j];
                f32 *toV = &values[j];
                const s32 *fromX = toX - 1;
                const s32 *fromY = toY - 1;
                const f32 *fromV = toV - 1;
                s32 m = j - i;
                for (s32 k = m - 1; k >= 0; k--) {
                    *toX-- = *fromX--;
                    *toY-- = *fromY--;
                    *toV-- = *fromV--;
                }
                xs[i] = x;
                ys[i] = y;
                values[i] = value;
                break;
            }
        }
    }
    return n;
}
static inline s32 FindNearest(const s32 *xs, const s32 *ys, const f32 *values, s32 count, s32 x, s32 y, u8 best, f32 least)
{
    s32 found = -1;
    for (s32 i = 0; i < count; i++) {
        if (*values++ < least) {
            break;
        }
        s32 dx = *xs - x;
        s32 dy = *ys - y;
        s32 d = dx * dx + dy * dy;
        if (d < best) {
            found = i;
            best = d;
        }
        xs++;
        ys++;
    }
    return found;
}
static inline void PutPoint(double *d, s32 x, s32 y, const Unk_DllKawaigari_GreyImage *src)
{
    *d++ = (double)(x - src->m_originX20);
    *d = (double)(src->m_originY24 - y);
}

// finds the corners and lids of both eyes: the five tracked points of an eye are moved to the peaks of a corner filter
// run on a small crop, then four more points (between the corners) are appended to the point list
extern "C" s32 sub_DllKawaigari_0000EC28(const Unk_DllKawaigari_GreyImage *src, Unk_DllKawaigari_PointListD *points,
                                         Unk_DllKawaigari_ShapeWork *work)
{
    double scale;
    const Unk_DllKawaigari_ContourLink *links = points->m_links;
    if (links[27].m_id4 != 0x40100 || links[29].m_id4 != 0x40104 || links[28].m_id4 != 0x41102 || links[30].m_id4 != 0x42106 || links[31].m_id4 != 0x50100 || links[34].m_id4 != 0x4020C || links[32].m_id4 != 0x40208 || links[33].m_id4 != 0x4120A || links[35].m_id4 != 0x4220E || links[36].m_id4 != 0x50201) {
        sub_DllKawaigari_000001C8();
    }
    for (s32 eye = 0; eye < 2; eye++, points->m_count += 4) {
        {
            s32 maxX, minX, maxY, minY;
            const double *p = &points->m_xy[data_DllKawaigari_000A62E0[eye][0]];
            work->m_eye[0].m_x = maxX = minX = Round(*p++ + (double)src->m_originX20);
            work->m_eye[0].m_y = maxY = minY = Round((double)src->m_originY24 - *p);
            for (s32 i = 1; i < 5; i++) {
                p = &points->m_xy[data_DllKawaigari_000A62E0[eye][i]];
                s32 x = Round(*p++ + (double)src->m_originX20);
                if (maxX < x) {
                    maxX = x;
                } else if (x < minX) {
                    minX = x;
                }
                work->m_eye[i].m_x = x;
                s32 y = Round((double)src->m_originY24 - *p);
                if (maxY < y) {
                    maxY = y;
                } else if (y < minY) {
                    minY = y;
                }
                work->m_eye[i].m_y = y;
            }
            s32 w = maxX - minX;
            if (w < 1) {
                return -1;
            }
            s32 h = maxY - minY;
            if (h < 1) {
                return -1;
            }
            s32 state = -1;
            scale = 5.0 / (double)h;
            minX -= 10;
            minY -= 5;
            w += 20;
            h += 10;
            s32 cropW = Round(scale * (double)w);
            s32 cropH = Round(scale * (double)h);
            Unk_DllKawaigari_GreyImage crop;
            crop.m_data = work->m_image.m_data;
            crop.m_width14 = cropW + 12;
            crop.m_height18 = cropH + 12;
            crop.m_stride1C = work->m_image.m_stride1C;
            s32 halfW = cropW >> 1;
            s32 halfH = cropH >> 1;
            s32 cx = minX + (w >> 1);
            s32 cy = minY + (h >> 1);
            if (cropW * cropH <= 10000 && crop.m_stride1C * crop.m_height18 <= 40000 && sub_DllKawaigari_00021790(cx, cy, src, &crop, work, scale) == 0) {
                state = sub_DllKawaigari_00004DCC(&crop, 6, 6, cropW, cropH, work->m_response);
                if (state == 0) {
                    Unk_DllKawaigari_PeakList *minima = &work->m_minima;
                    minima->m_count = 0;
                    work->m_maxima.m_count = 0;
                    const f32 *r = &work->m_response[cropW + 1];
                    s32 x, y;
                    for (y = 1; y < cropH - 1; y++) {
                        for (x = 1; x < cropW - 1; x++) {
                            s32 isMax = 1;
                            f32 value = *r++;
                            s32 isMin = 1;
                            const f32 *q = r - cropW - 1;
                            s32 rows = 3;
                            while (rows-- > 0) {
                                s32 step = cropW - 3;
                                for (s32 i = 0; i < 3; i++) {
                                    f32 v = *q++;
                                    if (v > value) {
                                        isMax = 0;
                                    }
                                    if (v < value) {
                                        isMin = 0;
                                    }
                                }
                                q += step;
                            }
                            if (isMax == 1) {
                                const s32 &k = 1;
                                work->m_maxima.m_count = AddPeak(work->m_maxima.m_x, work->m_maxima.m_y, work->m_maxima.m_value, work->m_maxima.m_count, x, y, value, 10, 1);
                            }
                            if (isMin == 1) {
                                work->m_minima.m_count = AddPeak(work->m_minima.m_x, work->m_minima.m_y, work->m_minima.m_value, work->m_minima.m_count, x, y, value, 10, 0);
                            }
                        }
                        r += 2;
                    }
                    for (s32 i = 0; i < 5; i++) {
                        work->m_eye[i].m_found = 0;
                    }
                    s32 tx = Round((double)(work->m_eye[4].m_x - cx) * scale + (double)halfW);
                    s8 ty = Round((double)(work->m_eye[4].m_y - cy) * scale + (double)halfH);
                    s32 k_2 = 4;
                    f32 k_3 = 0.4f;
                    s32 n = FindNearest(work->m_maxima.m_x, work->m_maxima.m_y, work->m_maxima.m_value, work->m_maxima.m_count, tx, ty, k_2, k_3);
                    if (n != -1) {
                        s32 dx = Round((double)(work->m_maxima.m_x[n] - halfW) / scale + (double)cx) - work->m_eye[4].m_x;
                        s32 dy = Round((double)(work->m_maxima.m_y[n] - halfH) / scale + (double)cy) - work->m_eye[4].m_y;
                        work->m_eye[4].m_x += dx;
                        work->m_eye[4].m_y += dy;
                        work->m_eye[4].m_found = 1;
                        for (s32 i = 0; i < 2; i++) {
                            s32 x = work->m_eye[i].m_x + dx;
                            s32 sx = Round((double)(x - cx) * scale + (double)halfW);
                            s32 y = work->m_eye[i].m_y + dy;
                            s32 sy = Round((double)(y - cy) * scale + (double)halfH);
                            s32 m = FindNearest(work->m_maxima.m_x, work->m_maxima.m_y, work->m_maxima.m_value, work->m_maxima.m_count, sx, sy, 4, 0.0f);
                            if (m != -1) {
                                work->m_eye[i].m_x = Round((double)(work->m_maxima.m_x[m] - halfW) / scale + (double)cx);
                                work->m_eye[i].m_y = Round((double)(work->m_maxima.m_y[m] - halfH) / scale + (double)cy);
                                work->m_eye[i].m_found = 1;
                            } else {
                                work->m_eye[i].m_y = y;
                                work->m_eye[i].m_x = x;
                            }
                        }
                        work->m_eye[2].m_x += dx;
                        work->m_eye[2].m_y += dy;
                        work->m_eye[3].m_x += dx;
                        work->m_eye[3].m_y += dy;
                    }
                }
            }
            for (s32 i = 0; i < 5; i++) {
                double *d = &points->m_xy[data_DllKawaigari_000A62E0[eye][i]];
                *d++ = (double)(work->m_eye[i].m_x - src->m_originX20);
                *d = (double)(src->m_originY24 - work->m_eye[i].m_y);
            }
            for (s32 i = 0; i < 4; i++) {
                s32 x, y;
                work->m_lid[i].m_found = 0;
                switch (i) {
                case 1:
                    x = Round((double)work->m_eye[2].m_x * 0.5 + (double)work->m_eye[1].m_x * 0.5);
                    y = Round((double)work->m_eye[2].m_y * 0.7 + (double)work->m_eye[1].m_y * 0.3);
                    break;
                default:
                    x = Round((double)work->m_eye[3].m_x * 0.5 + (double)work->m_eye[0].m_x * 0.5);
                    y = Round((double)work->m_eye[3].m_y * 0.7 + (double)work->m_eye[0].m_y * 0.3);
                    break;
                case 2:
                    x = Round((double)work->m_eye[1].m_x * 0.5 + (double)work->m_eye[3].m_x * 0.5);
                    y = Round((double)work->m_eye[1].m_y * 0.3 + (double)work->m_eye[3].m_y * 0.7);
                    break;
                case 0:
                    x = Round((double)work->m_eye[0].m_x * 0.5 + (double)work->m_eye[2].m_x * 0.5);
                    y = Round((double)work->m_eye[0].m_y * 0.3 + (double)work->m_eye[2].m_y * 0.7);
                    break;
                }
                if (state == 0) {
                    s32 tx = Round((double)(x - cx) * scale + (double)halfW);
                    s32 ty_2 = Round((double)(y - cy) * scale + (double)halfH);
                    s32 n = FindNearest(work->m_minima.m_x, work->m_minima.m_y, work->m_minima.m_value, work->m_minima.m_count, tx, ty_2, 4, 0.0f);
                    if (n != -1) {
                        work->m_lid[i].m_x = Round((double)(work->m_minima.m_x[n] - halfW) / scale + (double)cx);
                        work->m_lid[i].m_y = Round((double)(work->m_minima.m_y[n] - halfH) / scale + (double)cy);
                        work->m_lid[i].m_found = 1;
                    } else {
                        work->m_lid[i].m_x = Round((double)(tx - halfW) / scale + (double)cx);
                        work->m_lid[i].m_y = Round((double)(ty_2 - halfH) / scale + (double)cy);
                    }
                } else {
                    work->m_lid[i].m_x = x;
                    work->m_lid[i].m_y = y;
                }
            }
        }
        double *d = &points->m_xy[points->m_count * 2];
        switch (eye) {
        case 0:
            *d++ = (double)(work->m_lid[0].m_x - src->m_originX20);
            *d++ = (double)(src->m_originY24 - work->m_lid[0].m_y);
            *d++ = (double)(work->m_lid[1].m_x - src->m_originX20);
            *d++ = (double)(src->m_originY24 - work->m_lid[1].m_y);
            *d++ = (double)(work->m_lid[2].m_x - src->m_originX20);
            *d++ = (double)(src->m_originY24 - work->m_lid[2].m_y);
            *d++ = (double)(work->m_lid[3].m_x - src->m_originX20);
            *d = (double)(src->m_originY24 - work->m_lid[3].m_y);
            continue;
        default:
            *d++ = (double)(work->m_lid[1].m_x - src->m_originX20);
            *d++ = (double)(src->m_originY24 - work->m_lid[1].m_y);
            *d++ = (double)(work->m_lid[0].m_x - src->m_originX20);
            *d++ = (double)(src->m_originY24 - work->m_lid[0].m_y);
            *d++ = (double)(work->m_lid[3].m_x - src->m_originX20);
            *d++ = (double)(src->m_originY24 - work->m_lid[3].m_y);
            *d++ = (double)(work->m_lid[2].m_x - src->m_originX20);
            *d = (double)(src->m_originY24 - work->m_lid[2].m_y);
            break;
        }
    }
    return 0;
}
