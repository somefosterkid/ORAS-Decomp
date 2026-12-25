//@flags: O2
//! 0x003802EC sub_main_003802EC
#include "main/Unk_sub_00380134.h"

extern "C" void sub_main_003802EC(Unk_sub_00380134 *self)
{
  u32 n;
  s32 i;

  self->m_1c = 0;
  f32 value = 0.0f;
  f32 value2 = 1.0f;
  self->m_28 = 0.0f;
  self->m_2c = value;
  self->m_30 = value2;
  self->m_34 = 0.0f;
  self->m_38 = 0.0f;
  n = self->m_8.m_4;
  if (n != 0) {
    i = 0;
    do {
      n = n - 1;
      u16 *data = self->m_8.m_0; data[i] = 0xffff;
      i = i + 1;
    } while (n != 0);
  }
}
