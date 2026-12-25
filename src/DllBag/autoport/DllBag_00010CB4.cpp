//! DllBag:0x00010CB4 sub_DllBag_00010CB4
#include "types.h"
#include "DllBag/sub_DllBag_000001E8.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"

extern "C" void sub_DllBag_0000A55C(Unk_DllBag_vtable_00015C68 *);
extern "C" s32 sub_DllBag_00010CB4(Unk_DllBag_vtable_00015C68 *self)
{
  Unk_DllBag_MainSystemView *view = self->m_58;
  sub_DllBag_0000A55C(self);
  sub_DllBag_000001E8(view->m_0->m_8,2,3,1);
  return 0x45;
}
