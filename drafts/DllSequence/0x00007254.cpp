//@flags: fpreg
//! DllSequence:0x00007254 Unk_DllSequence_vtable_00017EC8::vf8
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00017EC8.h"
#include "DllSequence/Unk_SeqVec3.h"
#include "DllSequence/sub_DllSequence_000004B8.h"

void Unk_DllSequence_vtable_00017EC8::vf8() {
    void *const *o = &m_10[m_18].m_8;
    sub_DllSequence_000004B8((*o), &m_44);
    f32 *p = &m_2c.x;
    const f32 *q = &m_44.x;
    p[0] += q[0];
    p[1] += q[1];
    p[2] += q[2];
    if (m_1c != m_20) {
        Unk_SeqVec3 a(m_2c);
        m_38 = Unk_SeqVec3Div(a - m_44, (f32)(s32)(m_20 - m_1c));
    }
}
