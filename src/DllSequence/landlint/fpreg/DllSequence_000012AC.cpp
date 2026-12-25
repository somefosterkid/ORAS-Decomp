//@flags: fpreg
//! DllSequence:0x000012AC sub_DllSequence_000012AC //@flags: fpreg
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_000177E8.h"
#include "DllSequence/Unk_SeqSlot.h"
extern "C" void sub_DllSequence_000001E0(s32 handle, u32 slot, f32 v);
static __forceinline const Unk_SeqSlot &Slot(const Unk_iface_xy_system_sequence_ICommand *c) { return c->m_10[c->m_18]; }
extern "C" void sub_DllSequence_000012AC(Unk_DllSequence_vtable_000177E8 *self) {
 sub_DllSequence_000001E0(Slot(self).m_14, self->m_18, (f32)self->m_30 / 127.0f);
}
