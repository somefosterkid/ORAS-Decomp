//@flags: fpreg
//! DllField:0x00043998 _ZN27Unk_DllField_Pools_00043998C1Ev
#include "types.h"
#include "DllField/Unk_DllField_Pools_00043998.h"

extern "C" void sub_DllField_0008055C(Unk_DllField_Pools_00043998 *self);

Unk_DllField_Pools_00043998::Unk_DllField_Pools_00043998()
{
    s32 none = -1;
    for (u32 i = 0; i < 0x14; i++) {
        Unk_DllField_Color_00043998 color;
        color.r = none;
        color.g = none;
        color.b = none;
        color.a = 0;
        Unk_DllField_Pair_00043998 pair;
        pair.lo = none;
        m_2d50[i].m_0 = 0;
        pair.hi = none;
        m_2d50[i].m_1 = 0;
        m_2d50[i].m_c = 0;
        m_2d50[i].m_8 = pair;
        m_2d50[i].m_4 = color;
    }
    sub_DllField_0008055C(this);
}
