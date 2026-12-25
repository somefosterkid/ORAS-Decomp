//@flags: fpreg
//! 0x003495C0 sub_main_003495C0
#include "types.h"
#include "main/sub_main_0034903C.h"
#include "main/sub_main_003A3804.h"

extern "C" void sub_main_003495C0(Unk_Ribbon_0034903C *self, const Vec3Ctor &p0, const Vec3Ctor &p1, const Vec3Ctor &p2,
                                  const Vec3Ctor &p3, const Vec3Ctor &p4, const Vec3Ctor &middle, const Vec4Ctor &c0,
                                  const Vec4Ctor &c1, const Vec4Ctor &c2, const Vec4Ctor &c3, const Vec4Ctor &c4,
                                  const Vec4Ctor &c5) {
    self->m_0[0] = p0;
    self->m_0[1] = p1;
    self->m_0[2] = p2;
    self->m_0[3] = p3;
    self->m_0[4] = p4;
    self->m_0[5] = middle;
    self->m_48[0] = c0;
    self->m_48[1] = c1;
    self->m_48[2] = c2;
    self->m_48[3] = c3;
    self->m_48[4] = c4;
    self->m_48[5] = c5;
    self->m_298.m_0 = 0;
    self->m_298.m_4 = 1;
    self->m_vertices = sub_main_003A3804(5 * 8 * 3);
    for (s32 i = 0; i < 5; i++) {
        s32 before = (i + 4) % 5;
        s32 from = (i + 5) % 5;
        s32 to = (i + 6) % 5;
        s32 after = (i + 7) % 5;
        sub_main_0034903C(self, i, self->m_0[before], self->m_0[from], self->m_0[to], self->m_0[after], self->m_48[from],
                          self->m_48[to]);
    }
}
