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
    Unk_DllField_flow_0002BC58_A0 * h13 = self;
    Vec3 d;
    f32 h7 = *(f32 *)((u8 *)(self) + 0x24);
    Unk_DllField_flow_0002BC58_A0 * h9 = self;
    f32 h16 = *(f32 *)((u8 *)(self) + 0x20);
    f32 h11 = *(f32 *)((u8 *)(self) + 0x28);
    f32 h6 = h9->m_2c;
    f32 h5 = (h7) - self->m_30;
    f32 h17 = (h11) - self->m_34;
    Unk_DllField_flow_0002BC58_A0 * arg1_l = arg1;
    d.x = (h16) - h6;
    d.y = h5;
    d.z = h17;
    u8 h1 = self->m_0;
    if (h13->m_0 & 2) {
        f32 h10 = 0.15f;
        f32 h8;
        f32 * h0 = (f32 *)((u8 *)(arg1_l) + 4);
        f32 h4 = 1.0f;
        u8 * h15 = (u8 *)(h13);
        f32 * h3 = (f32 *)(h15 + 0x18);
        h8 = h10;
        f32 h2 = 70.0f;
        f32 h12 = *h0;
        f32 s = Rate(h8, h4, sub_DllField_00000FD0(h13, arg1_l, h1, (h12) - (*h3), 45.0f, h2));
        d.x *= s;
        d.z *= s;
    }
    f32 h14 = arg2[1];
    d.x *= arg2[0];
    d.y *= h14;
    d.z *= arg2[2];
    return fabsf(d.y) + fabsf(d.x) + fabsf(d.z);
}
