//! DllSequence:0x0000D848 sub_DllSequence_0000D848
#include "types.h"
#include "DllSequence/Seq_TrackCommand.h"
#include "DllSequence/Unk_SeqCmd10610.h"
extern "C" void sub_DllSequence_0000D848(Seq_SlotMove *self) {
    Unk_SeqSlotObj *obj = self->m_10[self->m_18].m_c;
    obj->m_228 = Seq_LinePos(self->m_base, self->m_step, (f32)self->ElapsedRef());
    obj->m_337 = 1;
    sub_DllSequence_00000900(static_cast<Unk_SeqShadow10610 *>(obj->m_1d4), obj->m_228.y);
}
