//! DllSequence:0x0000B7E4 sub_DllSequence_0000B7E4
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018590.h"
#include "proto/sub_DllSequence_000005C8.h"

static inline void *Unk_cur(Unk_iface_xy_system_sequence_ICommand *p) { Unk_SeqSlot *b = p->m_10; int i = p->m_18; Unk_SeqSlot *e = b + i; return e->m_0; }
extern "C" void sub_DllSequence_0000B7E4(Unk_DllSequence_vtable_00018590 *self)
{
  sub_DllSequence_000005C8(Unk_cur(self), self->m_2c != 0);
}
