//! DllField:0x0008BA78 sub_DllField_0008BA78
#include "DllField/Unk_DllField_0001D684.h"
static __forceinline void Part1(Unk_DllField_0001D684_Pair &val_1) { f32 k = 0.9599311f ; f32 k_2 = 0.13962634f ; val_1 . Set ( k , k_2 ) ; }
extern "C" void sub_DllField_0008BA78(Unk_DllField_0001D684_Part94 *self, Unk_DllField_0001D684_Param *out, u8 a) {
    out->a.m_0.x = 0.5235988f;
    out->a.m_c = 0.26f;
    out->a.m_18 = 8.0f;
    out->b.m_20 = 50.0f;
    float const &c0 = 0.15707964f;
    out->a.m_8 = c0;
    out->a.m_1c = 6.0f;
    out->b.m_24.Set(10.0f, 100.0f);
    out->b.m_2c.Set(100.0f, 10.0f);
    out->a.m_0.y = 0.0f;
    out->a.m_14 = 0.0f;
    out->a.m_10 = 0.0f;
    out->b.m_34.x = 5.0f;
    out->b.m_34.y = 3.4906585f;
    out->b.m_34.z = 2.0f;
    switch (a) {
    case 1:
        out->a.m_10 = 13.0f;
        out->a.m_18 = 6.3f;
        out->b.m_34.x = 6.0f;
        out->b.m_34.y = 4.1887903f;
        out->a.m_c = 0.0f;
        Part1(out->a.m_0);
        out->b.m_2c.Set(48.0f, 12.0f);
        break;
    case 2:
        out->a.m_8 = -0.05235988f;
        out->a.m_18 = 10.599999f;
        out->b.m_2c.x = 117.0f;
        break;
    case 3:
        out->a.m_8 = 0.31415927f;
        out->a.m_18 = 15.0f;
        out->a.m_c = 0.17f;
        out->b.m_2c.x = 180.0f;
        break;
    }
}
