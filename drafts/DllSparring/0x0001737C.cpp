//@flags: O2
//! DllSparring:0x0001737C sub_DllSparring_0001737C
#include "types.h"
#include "DllSparring/SparringCamPreset.h"
extern SparringCamPresetHead data_DllSparring_00000048;
extern Vec3 data_DllSparring_00000064;
extern Vec3 data_DllSparring_00000070[3];
extern "C" void sub_DllSparring_0001737C(void)
{
    const f32 lo = 0.7f;
    const f32 hi = 1.0f;
    data_DllSparring_00000048.m_gain[0] = lo;
    data_DllSparring_00000048.m_gain[1] = lo;
    data_DllSparring_00000048.m_gain[2] = hi;
    data_DllSparring_00000048.m_gain[3] = hi;
    data_DllSparring_00000048.m_first.Set(0.0f, 0.75f, 1.45f);
    data_DllSparring_00000064.Set(0.0f, -0.8f, 0.95f);
    data_DllSparring_00000070[0].Set(-45.0f, 30.0f, 90.0f);
    data_DllSparring_00000070[1].Set(0.0f, 30.0f, 120.0f);
    const f32 &k = 30.0f;
    data_DllSparring_00000070[2].Set(45.0f, k, 90.0f);
}
