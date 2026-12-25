//! DllShinkaDemo:0x00002228 sub_DllShinkaDemo_00002228
#include "types.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_struct_00001BEC.h"
#include "DllShinkaDemo/sub_DllShinkaDemo_00002228.h"
#include "proto/sub_DllShinkaDemo_00000610.h"

extern "C" void sub_DllShinkaDemo_00002228(Unk_DllShinkaDemo_struct_00001BEC *self, u32 a1, u32 a2)
{
  if ((self->m_10 == 0) &&
     ((self->m_14 & 1) == 0 || self->m_14 == 0)) {
    sub_DllShinkaDemo_00000610(0, 0, 0);
  }
  if ((self->m_1c != 0) ||
     (((self->m_20 & 1) != 0 && (self->m_20 != 0)))) {
    sub_DllShinkaDemo_00000610(0, 0, 0);
  }
  self->m_18 = 0;
  self->m_1c = a1;
  self->m_20 = a2;
  return;
}

