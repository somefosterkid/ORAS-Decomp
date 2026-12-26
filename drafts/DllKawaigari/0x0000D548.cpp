//@flags: fpreg
//! DllKawaigari:0x0000D548 sub_DllKawaigari_0000D548
#include "types.h"
#include <math.h>
#include "DllKawaigari/Unk_DllKawaigari_Contour_0000D548.h"
// the unit normal (Q14) of a closed contour at point idx: the two edges to its neighbours, weighted by the
// other edge's length (an angle bisector), turned a quarter; a degenerate corner falls back to the shorter edge.
static inline const Unk_DllKawaigari_Point16 &ContourPoint(const Unk_DllKawaigari_Contour *contour, s32 i)
{
    s32 i_s = i;
    if (i >= contour->m_count) {
        sub_DllKawaigari_000001C8();
    }
    return contour->m_pts[i_s];
}

static inline s16 ToQ14(double v)
{
    v *= 16384.0;
    return (s16)(s32)(v + (v > 0.0 ? 0.5 : -0.5));
}

static __forceinline double FromQ(s32 v, s32 bits) {
    return v / (double)(1 << bits);
}

extern "C" s32 sub_DllKawaigari_0000D548(const Unk_DllKawaigari_Contour *contour, s32 idx, s16 *nx, s16 *ny)
{
    s16 * nx_l = nx;
    s16 * ny_l = ny;
    s16 *nx_c = nx_l;
    s32 h1 = idx;
    const Unk_DllKawaigari_Point16 &p = ContourPoint(contour, h1);
    s32 pxq = p.x;
    s32 pyq = p.y;
    const Unk_DllKawaigari_ContourLink *link = &contour->m_links[h1];
    double px = FromQ(pxq, 7);
    double py = FromQ(pyq, 7);
    const Unk_DllKawaigari_Point16 &q = ContourPoint(contour, link->m_prev8);
    s32 qxq = q.x;
    s32 qyq = q.y;
    double ax = px - FromQ(qxq, 7);
    double ay = py - FromQ(qyq, 7);
    double la = sqrt(ay * ay + (ax * ax));
    const Unk_DllKawaigari_Point16 &r = ContourPoint(contour, link->m_nextC);
    s32 rxq = r.x;
    s32 ryq = r.y;
    double bx = FromQ(rxq, 7) - px;
    double by = FromQ((s16)ryq, 7) - py;
    double lb = sqrt(bx * bx + by * by);
    double h6 = (double) (-(lb * ax + la * bx));
    double m = fabs(((double) (lb * ay + la * by)));
    if (fabs((h6)) <= m) {
    } else {
        m = fabs(((double) (-(lb * ax + la * bx))));
    }
    double ux;
    double uy;
    double h5 = by;
    if (m < 1e-10) {
        double h4 = h5;
        if (la >= lb) {
            ax = ax;
            ay = la >= lb ? ay : h5;
        } else {
            ax = bx;
            ay = la >= lb ? ay : h4;
        }
        if ((m = fabs(ax)) >= fabs(ay)) {
        } else {
            m = fabs(ay);
        }
        uy = -ax / m;
        if (m < 1e-10) {
            return -1;
        }
        ux = ay / m;
    } else {
        ux = ((double) (lb * ay + la * h5)) / m;
        double h2 = m;
        double h0 = h2;
        uy = ((double) (-(lb * ax + la * bx))) / h0;
    }
    *nx_c = ToQ14(ux);
    s32 h3 = ToQ14(uy);
    *ny_l = h3;
    return 0;
}
