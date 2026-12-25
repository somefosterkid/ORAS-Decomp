//! DllSequence:0x000092DC sub_DllSequence_000092DC
#include "types.h"
#include "DllSequence/Unk_SeqCommandViews.h"
#include "DllSequence/sub_DllSequence_000005C0.h"

extern "C" void sub_DllSequence_000092DC(Unk_SeqCommand_000092DC *self)
{
  if ((self->m_38 == 0) && (self->m_3c != 0)) {
    u32 *ptr = &self->m_18; Unk_SeqSlot **g = &self->m_10; Unk_SeqSlot *e = (*g) + (*ptr); e->m_0 = 0;  // needed for the match
    sub_DllSequence_000005C0(self->m_3c, self->m_c->m_handle, 1, -1);
    return;
  }
  return;
}
