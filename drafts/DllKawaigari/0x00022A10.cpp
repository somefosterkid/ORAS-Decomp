//@flags: fpreg
//! DllKawaigari:0x00022A10 sub_DllKawaigari_00022A10
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_ShapeFit_0000C5CC.h"
#include "DllKawaigari/Unk_DllKawaigari_EyeMeasure.h"

extern "C" {
void sub_DllKawaigari_000001C8();
s32 data_DllKawaigari_00010924(const void *a, const void *b);
void sub_DllKawaigari_00000470(void *base, u32 num, u32 size, s32 (*compare)(const void *, const void *));
extern const s32 data_DllKawaigari_000F1BB8[][5];
double fabs(double);
}

static __forceinline double AbsMax(double a, double b) {
    if (a >= b) {
        return a;
    }
    return b;
}

static __forceinline s32 RoundToInt(double v) {
    return (s32)(v < 0.0 ? v - 0.5 : v + 0.5);
}

static __forceinline s32 Step1(s32 total, s32 &bestRun, s32 &bestMax, s32 &run, s32 &runMax, s32 below) {
    total += below;
    if (below != 0) {
        run++;
        if (runMax < below) {
            runMax = below;
        }
    } else if (bestRun < run) {
        bestRun = run;
        bestMax = runMax;
        run = 0;
        runMax = 0;
    }
    return total;
}
static __forceinline double Value1(double c0_1, double m2_1, double y3_1, double m1_1, double x3_1) { return c0_1 + m2_1 * ( ( double ) ( ( ( ( double ) ( y3_1 - m1_1 * x3_1 ) ) - c0_1 ) / ( m2_1 - m1_1 ) ) ); }
static __forceinline void Piece1(Unk_DllKawaigari_EyeMeasure *eye, double score, double ratio) { eye -> m_score = score ; eye -> m_ratio = ratio ; eye -> m_flag = 0 ; }
extern "C" s32 sub_DllKawaigari_00022A10(const Unk_DllKawaigari_GreyImage *img, const Unk_DllKawaigari_PointListD *points,
                                         s32 side, Unk_DllKawaigari_EyeMeasure *eye, Unk_DllKawaigari_ShapeWork *work) {
    const s32 *index = data_DllKawaigari_000F1BB8[side];
    eye->m_score = 0.0;
    eye->m_ratio = 0.0;
    eye->m_flag = 0;
    const double *p = &points->m_xy[index[0]];
    {
        double x0 = *p++;
        double y0 = *p;
        p = &points->m_xy[index[1]];
        double x1 = *p++;
        double y1 = *p;
        p = &points->m_xy[index[2]];
        double x2 = *p++;
        double y2 = *p;
        double dx = x1 - x2;
        double dy = y2 - y1;
        double len = AbsMax(fabs(dy), fabs(dx));
        if (len < 1e-10) {
        } else {
            double a = dy / len;
            p = &points->m_xy[index[3]];
            double x3 = *p++;
            double y3 = *p;
            p = &points->m_xy[index[4]];
            double x4 = *p++;
            double y4 = *p;
            double b = dx / len;
            double m1 = -a / b;
            double c4 = y4 - m1 * x4;
            double m2 = b / a;
            double c0 = y0 - m2 * x0;
            double c1 = y1 - m2 * x1;
            double c2 = y2 - m2 * x2;
            double c0p = y0 - m1 * x0;
            double yd = Value1(c0, m2, y3, m1, x3);
            double xa = (c2 - c0p) / (m1 - m2);
            double xb = (c1 - c0p) / (m1 - m2);
            double yu = c0 + m2 * ((double) ((c4 - c0) / (m2 - m1)));
            s32 up = RoundToInt(yd - y0);
            s32 down = RoundToInt(y0 - yu);
            s32 left = RoundToInt(x0 - xb) - 2;
            s32 right = RoundToInt(xa - x0) - 2;
            if (up < 0 || down < 0 || up + down < 4 || left < 0 || right < 0 || left + right < 4) {
                eye->m_flag = 1;
                return -1;
            }
            s32 rows = up + down + 1;
            Unk_DllKawaigari_DiffProfile *patch = &work->m_diffProfile;
            s32 cols = left + right + 1;
            s16 *dst = patch->m_diff;
            const u8 *data = img->m_data;
            s32 width = img->m_width14;
            s32 originX = img->m_originX20;
            s32 height = img->m_height18;
            s32 stride = img->m_stride1C;
            s32 originY = img->m_originY24;
            s32 bottom = height - 1;
            if (!(rows * cols > 10000)) {
            } else {
                sub_DllKawaigari_000001C8();
            }
            for (s32 x = -left; x <= right; x++) {
                s32 originX_in = originX;
                double u = x0 + ((s32) (-up)) * a + x * b + originX_in;
                double v = y0 + ((s32) (-up)) * b - x * a + originY;
                s32 px = RoundToInt(u);
                s32 py = bottom - RoundToInt(v);
                for (s32 j = -up; j <= down; j++) {
                    s16 value;
                    if (!(px >= 0 && px < width && py >= 0 && py < height)) {
                        value = 0;
                    } else {
                        value = data[py * stride + px];
                    }
                    u += a;
                    v += b;
                    *dst++ = value;
                    px = RoundToInt(u);
                    py = bottom - RoundToInt(v);
                }
            }
            patch->m_count = rows;
            patch->m_start = up;
            patch->m_4E2C = left;
            patch->m_4E24 = cols;
            s32 count = 0;
            {
                const s16 *column = patch->m_diff;
                s32 columns = patch->m_4E24;
                for (s32 i = 0; i < columns; i++) {
                    s32 best = 0x200;
                    const s16 *q = column;
                    s32 prev = *q++;
                    s32 cur = *q++;
                    s32 next = *q++;
                    for (s32 j = 0; j < patch->m_count - 3; j++) {
                        s32 before = prev - cur;
                        s32 after = next - cur;
                        if ((before > 0 && after > 0) || (before >= 0 && after > 0) || (before > 0 && after >= 0)) {
                            if (cur < best) {
                                best = cur;
                            }
                        }
                        prev = cur;
                        cur = next;
                        next = *q++;
                    }
                    if (best != 0x200) {
                        work->unk_36BC8[count++] = best;
                    }
                    column += patch->m_count;
                }
            }
            double score = 0.0;
            double ratio = score;
            if (count != 0) {
                s32 *list = work->unk_36BC8;
                sub_DllKawaigari_00000470(list, count, 4, data_DllKawaigari_00010924);
                s32 n = RoundToInt(count * 0.9);
                s32 sum = 0;
                for (s32 k = 0; k < n; k++) {
                    sum += list[k];
                }
                s32 base = RoundToInt((double)sum / n);
                s32 n2 = patch->m_4E24;
                for (s32 t = 0; t < 5; t++) {
                    s32 threshold = base + t * 2;
                    const s16 *q = patch->m_diff;
                    s32 total = 0;
                    s32 bestRun = 0;
                    s32 bestMax = 0;
                    s32 run = 0;
                    s32 runMax = 0;
                    s32 i = 0;
                    if (i < n2) {
                        do {
                            s32 below = 0;
                            for (s32 j = 0; j < patch->m_count; j++) {
                                if (*q++ < threshold) {
                                    below++;
                                }
                            }
                            total = Step1(total, bestRun, bestMax, run, runMax, below);
                            i++;
                        } while (n2 > i);
                    }
                    if (bestRun < run) {
                        bestRun = run;
                        bestMax = runMax;
                    }
                    ratio = (double)bestMax / bestRun;
                    score = total / ((n2 * n2) * 0.4);
                    if (RoundToInt(count * 0.8) < bestRun) {
                        break;
                    }
                    if ((RoundToInt(count * 0.3) < bestRun) & (ratio > 0.4)) {
                        break;
                    }
                }
            }
            Piece1(eye, score, ratio);
            if (ratio < 1.0 + score * -7.0 || ratio < 0.3) {
                eye->m_flag = 1;
            }
            return 0;
        }
    }
    return -1;
}
