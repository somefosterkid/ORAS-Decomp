//! DllContest:0x000008A8 sub_DllContest_000008A8
#include "types.h"
#include "DllContest/Unk_sub_DllContest_000008A8_Arg0.h"

extern "C" void sub_DllContest_000008A8(Unk_sub_DllContest_000008A8_Arg0 *a0, f32 x, f32 y, f32 z)
{
    a0->m_10.x = x;
    a0->m_10.y = y;
    a0->m_10.z = z;
    a0->m_4C = 1;
}
