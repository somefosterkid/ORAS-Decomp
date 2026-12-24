//! 0x004E07F4 sub_main_004E07F4
#include "types.h"
#include "Vec3.h"
#include "main/Unk_sub_main_004E07F4_Arg0.h"
static __forceinline Vec3 Mul(const Vec3 &v, f32 s) { Vec3 r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
extern "C" void sub_main_004E07F4(Unk_sub_main_004E07F4_Arg0 *self, Vec3 *out) {
    if (self->m_59 != 1) {
        out->x = 0.0f;
        out->y = 0.0f;
        out->z = 0.0f;
        return;
    }
    *out = Mul(self->m_108, -2.0f);
}
