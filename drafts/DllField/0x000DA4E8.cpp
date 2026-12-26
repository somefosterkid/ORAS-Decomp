//! DllField:0x000DA4E8 sub_DllField_000DA4E8
#include <math.h>
#include "types.h"
#include "MathTypes.h"
#include "DllField/Unk_DllField_flow_0002BC58_A0.h"
extern "C" f32 sub_DllField_00000FD0(Unk_DllField_flow_0002BC58_A0 *, Unk_DllField_flow_0002BC58_A0 *, u8, f32, f32, f32);
static __forceinline f32 Rate(f32 a, f32 b, f32 t) {
    if (t <= 0.0f) return a;
    if (t >= 1.0f) return b;
    return a + t * (b - a);
}
extern "C" f32 sub_DllField_000DA4E8(Unk_DllField_flow_0002BC58_A0 *self, Unk_DllField_flow_0002BC58_A0 *arg1, f32 *arg2) {
    Vec3 d;
  Unk_DllField_flow_0002BC58_A0 * arg1_l = arg1;
    d.x = (*(f32 *)((u8 *)(self) + 0x20)) - self->m_2c;
    d.y = (*(f32 *)((u8 *)(self) + 0x24)) - self->m_30;
    d.z = (*(f32 *)((u8 *)(self) + 0x28)) - self->m_34;
    if (self->m_0 & 2) {
        f32 s = Rate(0.15f, 1.0f, sub_DllField_00000FD0(self, arg1_l, self->m_0, (*(f32 *)((u8 *)(arg1_l) + 4)) - (*(f32 *)((u8 *)(self) + 0x18)), 45.0f, 70.0f));
        d.x *= s;
        d.z *= s;
    }
    d.x *= arg2[0];
    d.y *= arg2[1];
    d.z *= arg2[2];
    return fabsf(d.x) + fabsf(d.y) + fabsf(d.z);
}
