//@flags: fpreg
//! 0x003A8FA8 _ZNK24Unk_EllipseArea_003A8FA85ClampEP5Vec2fS1_
#include <math.h>
#include "types.h"
#include "Unk_EllipseArea_003A8FA8.h"

static inline f32 Length(const Vec2f &v)
{
    return sqrtf(v.x * v.x + v.y * v.y);
}
static inline Vec2f Sub(const Vec2f &a, const Vec2f &b)
{
    Vec2f r;
    r.y = a.y - b.y;
    r.x = a.x - b.x;
    return r;
}

static __forceinline bool Ask1(f32 v, f32 limit) {
    if (v < limit) {
        return true;
    }
    return false;
}

bool Unk_EllipseArea_003A8FA8::Clamp(Vec2f *point, Vec2f *over) const
{
    Vec2f * h1 = over;
    Vec2f *over_s = over;
    f32 radiusX = m_radiusX;
    {
        f32 radiusY = m_radiusY;
        f32 radiusY_in = radiusY;
        if (radiusX == 0.0f) {
            f32 limit;
            f32 v = point->y;
            bool hit = false;
            if (v > 0.0f) {
                limit = radiusY_in;
                if (limit < v) {
                    v = limit;
                    hit = true;
                }
            } else {
                limit = -radiusY_in;
                if (Ask1(v, limit)) {
                    v = limit;
                    hit = true;
                }
            }
            if (h1) {
                h1->y = 0.0f;
            }
            if (hit) {
                if (over) {
                    over->y = point->y - limit;
                }
                point->y = v;
            }
            point->x = 0.0f;
            if (over_s) {
                over_s->x = 0.0f;
            }
            return true;
        }
        if (radiusY_in == 0.0f) {
            f32 limit;
            f32 v = point->x;
            f32 h0 = 0.0f;
            bool hit = false;
            if (v > h0) {
                limit = radiusX;
                if (limit < v) {
                    v = limit;
                    hit = true;
                }
            } else {
                limit = -radiusX;
                if (v < limit) {
                    v = limit;
                    hit = true;
                }
            }
            if (over_s) {
                over_s->x = h0;
            }
            if (hit) {
                if (over_s) {
                    over_s->x = point->x - limit;
                }
                point->x = v;
            }
            point->y = h0;
            if (over_s) {
                over_s->y = h0;
            }
            return true;
        }
    }
    if (Length(Sub(*point, m_focus1)) + Length(Sub(*point, m_focus0)) > m_distanceSum) {
        if (point->x == 0.0f) {
            f32 y = point->y > 0.0f ? m_radiusY : -m_radiusY;
            if (over_s) {
                over_s->x = 0.0f;
                over_s->y = point->y - y;
            }
            point->x = 0.0f;
            point->y = y;
        } else {
            f32 slope = point->y / point->x;
            f32 x = m_radiusX * m_radiusY / sqrtf(m_radiusYSquare + m_radiusXSquare * (slope * slope));
            if (point->x < 0.0f) {
                x = -x;
            }
            f32 y = slope * x;
            if (over_s) {
                over_s->x = point->x - x;
                over_s->y = point->y - y;
            }
            point->x = x;
            point->y = y;
        }
        return true;
    }
    return false;
}
