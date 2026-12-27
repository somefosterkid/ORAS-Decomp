//! 0x0047F3D0 sub_main_0047F3D0
#include "Unk_Spread47F.h"
#include "types.h"
static __forceinline f32 AtLeast(const f32 &v, f32 low)
{
    if (v >= low) {
        return v;
    }
    return low;
}
static __forceinline void Piece1(Unk_Spread47F *p, f32 c, f32 v) { p -> m_44 = c * 0.2f - v ; }
static inline void Part_sub_main_0047F3D0(Unk_Spread47F *p, f32 a, const f32 &c, f32 d, f32 n) {
    f32 d_in = d;
    f32 dd = d_in * d_in;
    f32 ac = a * c;
    f32 m = dd + ac;
    f32 q5 = n / m;
    f32 q5_in = q5;
    f32 t = q5_in * 5.0f;
    f32 u = AtLeast(t, 6.0f);
    f32 v = AtLeast(u, 6.0f);
    p->m_20 = u + c * 0.2f;
    Piece1(p, c, v);
    p->m_24[0] = 0.0f;
    p->m_48[0] = -0.0f;
    f32 x = p->m_00;
    f32 q = p->m_04;
    f32 y = p->m_08;
    p->m_34[0] = y;
    p->m_58[0] = y;
    p->m_48[1] = -(v * x);
    p->m_34[1] = q + y;
    p->m_58[1] = y + q;
    p->m_24[2] = x * (u * 2.0f);
    p->m_34[2] = y + q * 2.0f;
    p->m_24[3] = x * (u * 3.0f);
    p->m_34[3] = y + q * 3.0f;
    p->m_24[1] = x * u;
    p->m_58[2] = y + q * 2.0f;
    p->m_58[3] = y + q * 3.0f;
    p->m_48[2] = (p->m_00) * (v * -2.0f);
    p->m_48[3] = (p->m_00) * (v * -3.0f);
}
extern "C" void sub_main_0047F3D0(Unk_Spread47F *p) {
    f32 a = p->m_10 * p->m_0C;
    f32 c = p->m_18;
    f32 d = p->m_14;
    f32 cc = c * c;
    f32 n = cc * a;
    Part_sub_main_0047F3D0(p, a, c, d, n);
}
