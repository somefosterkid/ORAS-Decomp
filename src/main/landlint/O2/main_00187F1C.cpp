//@flags: O2
//! 0x00187F1C sub_main_00187F1C
#include "types.h"
#include "main/Unk_sub_main_00187F1C.h"
static __forceinline u32 Offset(const u8 *block, const u8 *base) { return block - base; }
extern "C" void sub_main_00187F1C(Unk_sub_main_00187F1C *self, u8 *block)
{
  u32 index = Offset(block, self->m_base) / self->m_blockSize;
  u32 one = 1;
  self->m_used[index >> 3] = self->m_used[index >> 3] & ~(one << (index & 7));
  self->m_usedCount--;
}
