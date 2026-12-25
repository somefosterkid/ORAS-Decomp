//! DllSequence:0x00005880 sub_DllSequence_00005880
#include "types.h"
#include "DllSequence/Seq_TrackCommand.h"
extern "C" void sub_DllSequence_00000348(u8 item, const Vec3 *pos);
extern "C" void sub_DllSequence_00005880(Seq_SlotMove *self) {
    f32 frames = (f32)self->ElapsedNow();
    Vec3 pos;
    sub_DllSequence_00000348(self->m_18, Seq_ItemPos(&pos, self->m_base, self->m_step, frames));
}
