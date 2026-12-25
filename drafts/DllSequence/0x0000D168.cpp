//@flags: fpreg
//! DllSequence:0x0000D168 sub_DllSequence_0000D168
#include "types.h"
#include "DllSequence/Seq_TrackCommand.h"
static inline Vec3 Scale(const Vec3 &a, f32 s) { const f32 z = a.z * s; const f32 y = a.y * s; const f32 x = a.x * s;  return Seq_MakeVec3(x, y, z); }
static inline Vec3 Sum(const Vec3 &a, const Vec3 &b) { const f32 y = a.y + b.y; const f32 x = a.x + b.x; const f32 z = a.z + b.z;  return Seq_MakeVec3(x, y, z); }
static inline Vec3 *Pos(Vec3 *out, const Vec3 &base, const Vec3 &step, f32 t) { const Vec3 &way = Scale(step, t); *out = Sum(base, way); return out; }
extern "C" void sub_DllSequence_0000D168(Seq_SlotMove *self) {
    Vec3 pos;
    self->m_10[self->m_18].m_4->vf24(Pos(&pos, self->m_base, self->m_step, (f32)self->ElapsedRef()));
}
