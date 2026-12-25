//! DllPorocCase:0x00008430 sub_DllPorocCase_00008430
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010ADC.h"
#include "DllPorocCase/sub_DllPorocCase_0000018C.h"
#include "DllPorocCase/sub_DllPorocCase_0000086C.h"
extern "C" s32 sub_DllPorocCase_00008430(Unk_DllPorocCase_vtable_00010ADC *self, s32 a, s32 b)
{
  s16 pos = (s16)(b * self->m_9c + a);
  u64 r = sub_DllPorocCase_0000086C(self->m_dc, self->m_aa);
  u32 hi = (u32)(r >> 32);
  if (hi != 0 || self->m_e2 != 0 || self->m_11c != 0) {
    sub_DllPorocCase_0000018C(0, 0, 0);
  }
  s32 lo = (s32)sub_DllPorocCase_0000086C(self->m_dc, self->m_aa);
  s16 idx = (s16)(lo * self->m_9c + pos);
  return idx >= 0 && self->m_98 > idx;
}
