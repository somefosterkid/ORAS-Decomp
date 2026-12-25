//! DllSequence:0x000092DC sub_DllSequence_000092DC
#include "types.h"
#include "DllSequence/Unk_SeqCommandViews.h"
#include "DllSequence/sub_DllSequence_000005C0.h"

extern "C" void sub_DllSequence_000092DC(Unk_SeqCommand_000092DC *self)
{
  if ((self->m_38 == 0) && (self->m_3c != 0)) {
    { Unk_SeqSlot **g_10 = &self->m_10; u32 *g_18 = &self->m_18; Unk_SeqSlot **g = g_10; Unk_SeqSlot *e = (*g) + (*g_18); e->m_0 = 0; }
    sub_DllSequence_000005C0(self->m_3c, self->m_c->m_handle, 1, -1);
    return;
  }
  return;
}
