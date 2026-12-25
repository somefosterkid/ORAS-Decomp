//@flags: fpregO2
//! 0x00480A2C sub_main_00480A2C
#include "main/Unk_sub_main_00480A2C.h"
static __forceinline Vec3 *Put(Vec3 *p, const Vec3 &v) {
    *p = v;
    return p + 1;
}
extern "C" void sub_main_00480A2C(Unk_sub_main_00480A2C *o) {
    s32 zero = 0;
    o->m_00[0] = zero;
    o->m_00[1] = zero;
    o->m_00[2] = zero;
    o->m_00[3] = zero;
    o->m_00[4] = zero;
    Vec3 *p = o->m_14;
    p = Put(p, data_00672DA0);
    Put(p, data_00672DA0);
    o->m_2C = data_00672DA0;
    o->m_38[0] = zero;
    o->m_38[1] = zero;
    o->m_38[2] = zero;
}
