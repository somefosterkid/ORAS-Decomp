//! 0x003C8E84 sub_main_003C8E84
//@flags: fpreg
#include "types.h"
#include "main/Unk_main_003C8E84.h"

extern "C" void sub_main_003C8E84(Unk_Trail_003C8E84 *self, const Unk_Quad_003C8E84 *a, const Unk_Point_003C8E84 *b,
                                  const Vec3 *c, const Unk_Words<3> *d, const Unk_Words<3> *e) {
    self->m_C[self->m_80C] = *a;
    self->m_20C[self->m_80C] = *b;
    self->m_38C[self->m_80C] = *c;
    self->m_50C[self->m_80C] = *d;
    self->m_68C[self->m_80C] = *e;
    self->m_80C = (self->m_80C + 1) % 0x20;
}
