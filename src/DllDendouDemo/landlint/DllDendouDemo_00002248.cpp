//! DllDendouDemo:0x00002248 sub_DllDendouDemo_00002248
#include "types.h"
#include "DllDendouDemo/Unk_DllDendouDemo_struct_00001D04.h"
#include "DllDendouDemo/sub_DllDendouDemo_000004B0.h"
#include "DllDendouDemo/sub_DllDendouDemo_00000270.h"
extern u32 data_000040DC[];
extern u32 data_DllDendouDemo_00004000[];
extern "C" void sub_DllDendouDemo_00002248(Unk_DllDendouDemo_struct_00001D04 *self, u32 param_2, u32 param_3, u32 param_4)
{
  if ((param_2 < 0x14) && (self->m_50 != '\x01')) {
    sub_DllDendouDemo_000004B0(self->m_4, 0, data_DllDendouDemo_00004000[self->m_54], 0, data_000040DC[param_2]);
    self->m_50 = 1;
    self->m_54 ^= 1;
    return;
  }
  sub_DllDendouDemo_00000270(0U, 0U, 0U);
}
