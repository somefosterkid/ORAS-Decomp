//! DllSkyTrip:0x0000371C sub_DllSkyTrip_0000371C
#include "types.h"
#include "Unk_main_r9U7_g6t1366.h"

extern "C" void sub_DllSkyTrip_0000371C(Unk_DllSkyTrip_0000371C *p)
{
    const Unk_DllSkyTrip_0000371C_Src *s = p->m_2c;
    if (s->m_84 != 13) {
        CopyBlock<u32, 3> v;
        v.v[0] = s->m_24;
        v.v[1] = s->m_28;
        v.v[2] = s->m_38;
        p->m_8 = v;
        p->m_5 = 0;
        p->m_6 = 0;
    }
}
