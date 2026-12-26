//@flags: fpreg
//! DllSequence:0x000057E0 sub_DllSequence_000057E0
#include "types.h"
#include "DllSequence/Unk_DllSequence_Follow.h"
extern "C" void sub_DllSequence_00000350(u8 index, Vec3 *out);
static __forceinline void Sub(Vec3 *out, const Vec3 &a, const Vec3 &b) { out->x = a.x - b.x; out->y = a.y - b.y; out->z = a.z - b.z; }
static __forceinline void Scale(Vec3 *out, const Vec3 &a, f32 k) { out->x = a.x * k; out->y = a.y * k; out->z = a.z * k; }
static __forceinline void Div(Vec3 *out, const Vec3 &a, f32 s) { Scale(out, a, 1.0f / s); }
extern "C" void sub_DllSequence_000057E0(Unk_DllSequence_Follow *self)
{
    if (self->m_1c != self->m_20) {
        sub_DllSequence_00000350((u8)self->m_18, &self->m_44);
        Vec3 d;
        s32 n = self->m_20 - self->m_1c;
        Sub(&d, self->m_2c, self->m_44);
        Div(&self->m_38, d, (f32)n);
    }
}
