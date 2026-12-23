//@flags: fpreg
//! 0x0035F0C4 sub_main_0035F0C4
#include "types.h"
#include "Unk_PointList35F0C4.h"
extern "C" void sub_main_0035F0C4(Unk_PointList35F0C4 *self, const Unk_PointSrc35F0C4 *src, u32 count, u16 a, u16 b, u16 c) {
    Unk_PointList35F0C4 *self_s = self;
    if (count > 20) {
        sub_removed(0, 0, 0);
    }
    sub_main_003016E0(self->m_points, sizeof(self->m_points));
    self->m_count = 0;
    self->m_1da = 0;
    self->m_1dc = 0;
    self_s->m_1de = 0;
    for (u32 i = 0; i < count; i++) {
        self_s->m_points[i].pos = *(const Unk_PointVec35F0C4 *)&src[i].x;
        self_s->m_points[i].m_c = src[i].m_c;
        self_s->m_points[i].m_d = src[i].m_d;
    }
    self_s->m_1da = a;
    self_s->m_count = count;
    self_s->m_1dc = b;
    self_s->m_1de = c;
}
