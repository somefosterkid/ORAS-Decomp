//@flags: fpreg
//! DllSequence:0x0000E1AC sub_DllSequence_0000E1AC
// twin of DllSequence:0x0000E328 sub_DllSequence_0000E328 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "DllSequence/Seq_TrackCommand.h"
// the step is scaled by operator*, the base added component by component
static __forceinline Vec3 *Seq_ActorLinePos(Vec3 *out, const Vec3 &base, const Vec3 &step, f32 t) {
    *out = Seq_SumVec3(base, step * t);
    return out;
}
extern "C" void sub_DllSequence_0000E1AC(Seq_SlotMove *self) {
    Unk_SeqActor *actor = self->m_10[self->m_18].m_4;
    Vec3 pos;
    actor->vf22(Seq_ActorLinePos(&pos, self->m_base, self->m_step, (f32)self->ElapsedRefs()));
}