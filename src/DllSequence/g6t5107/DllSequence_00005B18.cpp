//@flags: fpreg
//! DllSequence:0x00005B18 sub_DllSequence_00005B18
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00017C28.h"
#include "DllSequence/Unk_SeqContext.h"
#include "DllSequence/sub_DllSequence_00000368.h"
#include "DllSequence/Vec2LytRet.h"

static __forceinline Vec2LytRet operator-(const nw::lyt::Vec2 &a, const nw::lyt::Vec2 &b) {
    return Vec2LytRet(a.x - b.x, a.y - b.y);
}

static __forceinline Vec2LytRet operator*(const nw::lyt::Vec2 &a, f32 s) {
    return Vec2LytRet(a.x * s, a.y * s);
}

static __forceinline Vec2LytRet operator/(const nw::lyt::Vec2 &a, f32 n) {
    return a * (1.0f / n);
}

extern "C" void sub_DllSequence_00005B18(Unk_DllSequence_vtable_00017C28 *self) {
    if (self->m_1c != self->m_20) {
        sub_DllSequence_00000368(self->m_c->m_38, self->m_2c, self->m_30, &self->m_44);
        self->m_3c = (self->m_34 - self->m_44) / (f32)(s32)(self->m_20 - self->m_1c);
    }
}
