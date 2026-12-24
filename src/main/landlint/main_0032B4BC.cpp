//! 0x0032B4BC sub_main_0032B4BC
#include "main/Unk_sub_main_0032B4BC_Arg0.h"
extern "C" void sub_main_0032B4F4(Unk_main_Pos3Holder *arg0, f32 arg_s0);
extern "C" void sub_main_0032B4BC(Unk_main_Pos3Owner *self, const f32 *v)
{
    self->m_69c.SetX(v[0]);
    self->m_69c.SetY(v[1]);
    sub_main_0032B4F4(&self->m_69c, v[2]);
}
