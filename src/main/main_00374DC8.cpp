//@flags: fpreg
//! 0x00374DC8 sub_main_00374DC8
#include "Unk_main_vtable_005DD974.h"
#include "main/Unk_main_00374DC8.h"
#include "main/sub_main_0031F574.h"

static __forceinline bool Busy(Unk_main_vtable_005DDA20 *p) { return p->m_4 == 0x20000 || p->m_4 == 0x30000; }

extern "C" void sub_main_00374DC8(Unk_main_vtable_005DDA20 *self, Unk_main_00374DC8_Arg *arg)
{
  bool ok;
  u32 result;
  Unk_DDA20_ObjList *list;
  u32 a3;
  u32 a4;
  u32 i;

  if (arg == 0) {
    return;
  }
  if (((self->m_44 & 4) == 0) && ((self->m_44 & 2) != 0)) {
    ok = true;
    for (i = 0; list = self->m_40->m_30, i < list->m_4; i = i + 1) {
      if (list->m_0[i] != 0) {
        a3 = 0;
        a4 = 0;
        if (Busy(self)) a3 = self->m_2c;
        if (Busy(self)) a4 = self->m_14;
        result = sub_main_0031F574(list->m_0[i], arg->m_40, a3, a4);
        u32 failed = result >> 31;
        if (failed) ok = false;
        self->m_48 = result & 0xffff;
      }
    }
    if (ok) {
        self->m_44 |= 4;
    }
  }
  return;
}
