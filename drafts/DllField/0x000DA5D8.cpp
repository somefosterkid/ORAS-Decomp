//@flags: fpreg
//! DllField:0x000DA5D8 sub_DllField_000DA5D8
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_Vec2F.h"
#include "DllField/Unk_DllField_FadeArea_000DA5D8.h"

extern "C" f32 data_005A573C;
extern "C" f32 sub_DllField_00000FD0(f32 dist, f32 inner, f32 outer);
extern "C" void sub_DllField_00087A38(Unk_DllField_FadeOwner_000DA5D8 *owner, u32 id, f32 rate);

static inline f32 FadeRate(Unk_DllField_Vec2F d, f32 halfW, f32 halfH, f32 range)
{
    Unk_DllField_Vec2F a(fabsf(d.x), fabsf(d.y));
    f32 rate = 1.0f;
    if (a.x > halfW || a.y > halfH) {
        f32 inner = data_005A573C;
        f32 sq = d.x * d.x;
        sq += d.y * d.y;
        f32 dist = sqrtf(sq);
        if (a.x > halfW) {
            inner = dist * halfW / a.x;
        }
        if (a.y > halfH) {
            f32 t = dist * halfH / a.y;
            if (inner > t) {
                inner = t;
            }
        }
        if (inner < range) {
            rate = 1.0f - sub_DllField_00000FD0(dist, inner, range);
        }
    }
    return rate;
}
extern "C" void sub_DllField_000DA5D8(Unk_DllField_FadeOwner_000DA5D8 *owner, const Vec3 *pos, const Unk_DllField_FadeArea_000DA5D8 *area, const Unk_DllField_FadeTarget_000DA5D8 *target)
{
    Unk_DllField_Vec2F half;
    half.x = area->m_width * 0.5f;
    const Unk_DllField_FadeArea_000DA5D8 *area_s = area;
    half.y = area_s->m_height * 0.5f;
    Unk_DllField_Vec2F center(half.x + area_s->m_x, half.y + area_s->m_y);
    f32 range = area_s->m_range;
    Unk_DllField_Vec2F d(pos->x - center.x, pos->y - center.y);
    sub_DllField_00087A38(owner, target->m_17, FadeRate(d, half.x, half.y, range));
}
