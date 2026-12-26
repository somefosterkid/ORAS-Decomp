//@flags: fpreg
//! DllSequence:0x000097B0 Unk_DllSequence_vtable_00018360::vf8
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018360.h"
#include "DllSequence/sub_DllSequence_00000610.h"
void Unk_DllSequence_vtable_00018360::vf8() {
    
    u32 i = m_18;  // needed for the match
    sub_DllSequence_00000610(m_10[i].m_0, &m_44);
    f32 *p = &m_2c.x;
    const f32 *q = &m_44.x;
    p[0] += q[0];
    p[1] += q[1];
    p[2] += q[2];
    if (m_1c != m_20) {
        Unk_SeqStepVec3 a(m_2c);
        Unk_SeqStepVec3 d = (a - m_44) / (f32)(s32)(m_20 - m_1c);
        m_38.x = d.x;
        m_38.y = d.y;
        m_38.z = d.z;
    }
}
