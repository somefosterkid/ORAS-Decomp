//! 0x004D7DA8 sub_main_004D7DA8
#include "Unk_main_vtable_005DEDE0.h"
extern "C" void sub_main_004D7DA8(Unk_main_vtable_005DEDE0 *self, const Unk_main_RailPos *src, Unk_main_RailPos *dst, u32 to)
{
    f32 zv = src->m_8;
    f32 wv = src->m_c;
    dst->m_key = src->m_key;
    self->vf6(&dst->m_c, &dst->m_8, to, 1, wv, zv);
}
