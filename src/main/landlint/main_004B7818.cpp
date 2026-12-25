//! 0x004B7818 sub_main_004B7818
#include "types.h"
#include "Vec3.h"
#include "nw_gfx_AnimBlend.h"
#include "main/sub_main_004B7818.h"
using nw::gfx::CalculatedTransform;

static inline void Scale(Vec3 *out, const Vec3 *p, f32 k) {
    out->x = p->x * k;
    out->y = p->y * k;
    out->z = p->z * k;
}
static inline void Add(Vec3 *out, const Vec3 *a, const Vec3 *b) {
    out->x = a->x + b->x;
    out->y = a->y + b->y;
    out->z = a->z + b->z;
}

// adds the source's weighted scale to the blended transform, or starts the sum with it
extern "C" void sub_main_004B7818(void *self, CalculatedTransform *target, const CalculatedTransform *source, f32 weight) {
    if (weight != -1.0f) {
        Vec3 &scale = target->m_Scale;
        if (target->m_Flags.IsOn(3)) {
            Scale(&scale, &source->m_Scale, weight);
        } else {
            Vec3 scaled;
            scaled.y = source->m_Scale.y * weight;
            scaled.x = source->m_Scale.x * weight;
            scaled.z = source->m_Scale.z * weight;
            Add(&scale, &scale, &scaled);
        }
        target->m_Flags.bits = (target->m_Flags.bits & ~8u) | 0x800;
    }
}
