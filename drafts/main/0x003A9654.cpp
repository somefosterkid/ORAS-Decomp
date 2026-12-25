//@flags: fpregO2
//! 0x003A9654 sub_main_003A9654
#include "types.h"
#include "main/Unk_003A9654.h"

static __forceinline Unk_AngleSinCos YawPair(f32 angle) {
    Unk_AngleSinCos r;
    sub_main_00164584(angle, &r.sin, &r.cos);
    return r;
}

extern "C" void sub_main_003A9654(Unk_OrbitView* self) {
    Unk_Mtx34 m;
    Unk_Mtx34* pm = &m;
    *pm = *sub_0017A428();
    m.w[0][3] = self->m_4c.x;
    m.w[1][3] = self->m_4c.y;
    m.w[2][3] = self->m_4c.z;
    Unk_AngleSinCos pitch;
    sub_main_00164584(self->m_68 * 40.743664f, &pitch.sin, &pitch.cos);
    Unk_AngleSinCos a_11 = pitch;
    sub_main_003A8C24(a_11, &m);
      Unk_AngleSinCos yaw = YawPair(self->m_6c * 40.743664f);
    sub_main_003A8BC0(yaw, &m);
    f32 d = self->m_64;
    Unk_Point3 p;
    p.x = m.w[0][3] + m.w[0][2] * d;
    p.y = m.w[1][3] + m.w[1][2] * d;
    p.z = m.w[2][3] + m.w[2][2] * d;
    self->m_40 = p;
}
