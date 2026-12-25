//! DllSequence:0x00005A8C sub_DllSequence_00005A8C
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00017C28.h"
#include "DllSequence/sub_DllSequence_00000360.h"

using nw::lyt::Vec2;
static inline Vec2 V2Mul(const Vec2 &a, f32 s) { Vec2 r; r.x = a.x * s; r.y = a.y * s; return r; }
static inline Vec2 V2Add(const Vec2 &a, const Vec2 &b) { Vec2 r; r.x = a.x + b.x; r.y = a.y + b.y; return r; }
extern "C" void sub_DllSequence_00005A8C(Unk_DllSequence_vtable_00017C28 *self) {
    s32 cur = self->m_1c;
    Unk_SeqContext *seqContext = self->m_c;
    s32 lim = seqContext->m_2d8;
    s32 left = cur <= lim ? lim - cur : -1;
    Vec2 vec2 = V2Mul(self->m_3c, (f32)left);
    Vec2 p = V2Add(self->m_44, vec2);
    Unk_SeqContext *seqContext2 = self->m_c;
    sub_DllSequence_00000360(seqContext2->m_38, self->m_2c, self->m_30, &p);
}
