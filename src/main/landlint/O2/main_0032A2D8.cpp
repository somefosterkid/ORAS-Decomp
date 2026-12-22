//@flags: O2
//! 0x0032A2D8 sub_main_0032A2D8
#include "types.h"
#include "Unk_main_r9U7_g6t1366.h"

extern "C" void sub_main_0032A2D8(Unk_main_0032A2D8 *p, const u8 *c)
{
    const float k = 1.0f / 255.0f;
    sub_main_0050C0FC(p->m_2b8, c[0] * k, c[1] * k, c[2] * k, c[3] * k);
}
