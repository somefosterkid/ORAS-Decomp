//! DllSequence:0x00006EB0 sub_DllSequence_00006EB0
#include "types.h"
#include "DllSequence/Seq_TrackCommand.h"
extern "C" void sub_DllSequence_00000490(s32 camera, u32 a1, u32 a2, const Vec3 *pos);
extern "C" void sub_DllSequence_00006EB0(Seq_CameraMove *self) {
    Vec3 pos;
    Seq_CameraPos(&pos, self->m_base, self->m_step, (f32)self->ElapsedRefs());
    sub_DllSequence_00000490(self->m_c->m_38, self->m_2c, self->m_30, &pos);
}
