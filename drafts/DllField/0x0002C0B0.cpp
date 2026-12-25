//@flags: fpreg
//! DllField:0x0002C0B0 _ZN25Unk_DllField_sub_0002C0B0C1Ev
#include "types.h"
#include "DllField/Unk_DllField_sub_0002C0B0.h"
extern Vec3 data_00672DA0;
static __forceinline void SetVec3(Vec3 *d, Vec3 s) { *d = s; }
Unk_DllField_sub_0002C0B0::Unk_DllField_sub_0002C0B0() {
    m_0 = m_0 & ~0x32;
    m_0 |= 0xD;
    m_1 = 8;
    m_2 = 0;
    Vec3 *p = &m_14;
    SetVec3(p++, data_00672DA0);
    SetVec3(p, data_00672DA0);
    SetVec3(&m_2c, data_00672DA0);
    m_38 = 0.0f;
    m_4[0] = -1;
    m_4[1] = -1;
    m_4[2] = -1;
    m_4[3] = -1;
    m_4[4] = -1;
}

