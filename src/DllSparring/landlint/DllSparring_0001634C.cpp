//! DllSparring:0x0001634C sub_0001634C
#include "DllSparring/Unk_DllSparring_Rec1634C.h"

static inline Vec3 operator-(const Vec3& a, const Vec3& b)
{
    Vec3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}

void Unk_DllSparring_Rec1634C::sub_0001634C(const Vec3* from, const Vec3* to, u32 id, const SpParams* params)
{
    m_a8 = 2;
    m_b4 = id;
    m_04 = 0;
    m_1c.x = 0.0f;
    m_1c.y = 0.0f;
    m_1c.z = 0.0f;
    m_34 = params->m_8;
    m_40.x = 0.0f;
    m_40.y = 0.0f;
    m_40.z = 0.0f;
    m_d0 = *from;
    m_dc = *from;
    m_e8 = *from;
    Vec3 d = *to - *from;
    sub_DllSparring_0000DF10(&m_100, &d);
    f32 s = params->m_0;
    f32 x = m_100.x;
    m_100.x = x * s;
    m_100.y *= s;
    m_100.z *= s;
    m_10c = 0;
    m_110 = params;
}
