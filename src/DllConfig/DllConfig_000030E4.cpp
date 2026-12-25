//! DllConfig:0x000030E4 sub_DllConfig_000030E4
#include "types.h"
#include "DllConfig/Unk_DllConfig_vtable_00004650.h"
#include "DllConfig/sub_DllConfig_00000180.h"
#include "DllConfig/sub_DllConfig_000004C8.h"
#include "DllConfig/sub_DllConfig_000004D0.h"

extern u32 data_00004000[];

extern "C" u32 sub_DllConfig_000030E4(Unk_DllConfig_vtable_00004650 *self)
{
  s32 done;
  u32 high;

  if (self->m_74 == 0) {
    sub_DllConfig_000004C8(2, 2);
    self->m_74 = self->m_74 + 1;
    return 0;
  }
  if (self->m_74 != 1) {
    sub_DllConfig_00000180(0, 0, 0);
    return 1;
  }
  done = sub_DllConfig_000004D0();
  if (done != 0) {
    high = data_00004000[11];
    self->m_6c = data_00004000[10];
    self->m_70 = high;
    self->m_74 = 0;
  }
  return 0;
}
