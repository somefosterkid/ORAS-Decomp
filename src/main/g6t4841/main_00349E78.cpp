//@flags: O2
//! 0x00349E78 sub_main_00349E78
#include "types.h"
#include "proto/sub_main_00349E78.h"
#include "main/sub_main_0034D608.h"

extern "C" void sub_main_00349E78(Unk_main_struct_00349DEC *self) {
    self->m_4 = -1;
    self->m_20 = -1;
    self->m_3c = -1;
    self->m_58 = -1;
    self->m_74 = -1;
    self->m_90 = 0;
    f32 cur = self->m_c4;
    f32 lim = self->m_94;
    if (cur < lim) {
    } else {
        lim = self->m_98;
    }
    Vec3Init a(cur, 0.0f, 0.0f);
    Vec3Init b(self->m_c8, 0.0f, 0.0f);
    Vec3Init c(lim, 0.0f, 0.0f);
    Vec3Init d(-self->m_c8, 0.0f, 0.0f);
    sub_main_0034D608(self, 0, &a, &b);
    sub_main_0034D608(self, self->m_a4, &c, &d);
    u32 key = self->m_a4;
    self->m_b4 = lim;
    self->m_ac = 0;
    self->m_b0 = key;
}
