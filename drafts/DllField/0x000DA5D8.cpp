//! DllField:0x000DA5D8 sub_DllField_000DA5D8
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_FadeArea_000DA5D8.h"

extern "C" f32 data_005A573C;
extern "C" f32 sub_DllField_00000FD0(f32 dist, f32 inner, f32 outer);
extern "C" void sub_DllField_00087A38(Unk_DllField_FadeOwner_000DA5D8 *owner, u32 id, f32 rate);

static __forceinline f32 FadeRate(f32 dx, f32 dy, f32 halfW, f32 halfH, f32 range)
{
    f32 absX = fabsf(dx);
    f32 absY = fabsf(dy);
    f32 rate = 1.0f;
    if (absX > halfW || absY > halfH) {
        f32 dist = sqrtf(dx * dx + dy * dy);
        f32 inner = data_005A573C;
        if (absX > halfW) {
            inner = dist * halfW / absX;
        }
        if (absY > halfH) {
            f32 t = dist * halfH / absY;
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

extern "C" void sub_DllField_000DA5D8(Unk_DllField_FadeOwner_000DA5D8 *owner, const Vec3 *pos,
                                      const Unk_DllField_FadeArea_000DA5D8 *area,
                                      const Unk_DllField_FadeTarget_000DA5D8 *target)
{
    f32 halfW = area->m_width * 0.5f;
    f32 halfH = area->m_height * 0.5f;
    sub_DllField_00087A38(owner, target->m_17,
                          FadeRate(pos->x - (area->m_x + halfW), pos->y - (area->m_y + halfH),
                                   halfW, halfH, area->m_range));
}
