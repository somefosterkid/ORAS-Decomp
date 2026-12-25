//! DllField:0x00094384 _ZN25Unk_sub_DllField_00094384C1Ei
#include "types.h"
#include "DllField/Unk_DllField_0001D684.h"
extern "C" void sub_DllField_000019C0(Unk_sub_DllField_00000FB0 *self, const Vec3 &scale);
static __forceinline void Copy(Vec3 &d, const Unk_DllField_0001D684_Words3 &s) { CopyBlockTo<u32, 3>(reinterpret_cast<u32 *>(&d), s.v); }
__forceinline Unk_DllField_00094384_Pair::Unk_DllField_00094384_Pair()
{
    sub_DllField_00000FB8(&m_0, 2.0f, data_00581C1C);
}

static __forceinline void Put(Vec3 &d, const Vec3 &s) { d = s; }
Unk_sub_DllField_00094384::Unk_sub_DllField_00094384(s32 small)
    : m_0(*reinterpret_cast<const Vec3 *>(data_00672DA0.v)), m_c(data_00672DA0)
{
    m_50 = false;
    m_54 = 1.0f;
    Put(m_58, data_00672DD0);
    sub_DllField_00000FB8(&m_18.m_0, 3.0f, data_00581C1C);
    sub_DllField_000019C0(&m_18.m_0, Vec3Init(m_54, m_54, m_54));
    if (small) {
        m_50 = false;
        m_54 = 2.7f;
        m_58 = Vec3Init(0.01f, 0.01f, 0.07f);
    } else {
        m_50 = true;
        m_54 = 4.5f;
    }
}
