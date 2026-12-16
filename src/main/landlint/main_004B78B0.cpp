//@flags: fpreg
//! 0x004B78B0 sub_main_004B78B0
#include "MainFloat8.h"

void sub_main_004B78B0(u32, MainFloat8Dst* dst, const MainFloat8Pair* src)
{
    dst->m_08 = src->m_00;
    dst->m_28 = src->m_20;
}
