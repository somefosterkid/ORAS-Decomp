//! 0x0033C350 sub_main_0033C350
#include "types.h"
#include "Unk_main_vtable_005DCC68.h"
#include "main/sub_main_0047D5DC.h"
#include "Unk_main_vtable_005E1014.h"



extern "C" void sub_main_0033C350(Unk_main_vtable_005DCC68 *self)
{
  if (self->m_2c != 0xffffffff) {
    sub_main_0047D5DC(reinterpret_cast<Unk_main_vtable_005E1014 *>(self->m_14), self->m_2c);
  }
  u32 f = self->m_30;
  self->m_10 = 0;
  self->m_2c = 0xffffffff;
  self->m_30 = f & 0xbfffffff | 0x80000000;
  return;
}
