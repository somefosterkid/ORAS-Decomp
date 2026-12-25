//@flags: fpreg
//! DllSequence:0x00005340 sub_DllSequence_00005340 //@flags: fpreg
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00017AA0.h"
#include "DllSequence/Unk_SeqSlot.h"
extern "C" void sub_DllSequence_00000328(s32 handle, u32 slot, f32 v);
static __forceinline const Unk_SeqSlot &Slot(const Unk_iface_xy_system_sequence_ICommand *c) { return c->m_10[c->m_18]; }
extern "C" void sub_DllSequence_00005340(Unk_DllSequence_vtable_00017AA0 *self) {
 sub_DllSequence_00000328(Slot(self).m_14, self->m_18, (f32)self->m_30 / 127.0f);
}
