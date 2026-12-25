//! DllField:0x0004A54C sub_DllField_0004A54C
#include "types.h"
#include "DllField/FieldEventState.h"
#include "DllField/sub_DllField_00001F00.h"
#include "proto/sub_DllField_0008212C.h"

extern "C" u32 sub_DllField_0004A54C(FieldEventState *self)
{
  sub_DllField_00001F00(self->m_0, 0);
  sub_DllField_0008212C(self, self->m_a, 2, 0, 0, 1);
  return 1;
}
