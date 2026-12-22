//@flags: fpreg
//! DllHeading:0x000058FC sub_DllHeading_000058FC
#include "types.h"
#include "DllHeading/Unk_DllHeading_flow_000008F0_A0.h"
#include "DllHeading/sub_DllHeading_00000278.h"
extern const Vec3 data_DllHeading_00000000[];
extern "C" void sub_DllHeading_000058FC(Unk_DllHeading_flow_000008F0_A0 *p, s32 idx)
{
    if (p->m_1c[idx].m_34 != 0x1F9) {
        sub_DllHeading_00000278(&p->m_pad0[4], p->m_10, p->m_1c[idx].m_34);
    }
    if (p->m_1c[idx].m_4 == 3) {
        p->m_1c[idx].m_28 = data_DllHeading_00000000[14];
    } else {
        p->m_1c[idx].m_28 = data_DllHeading_00000000[11];
    }
    p->m_1c[idx].m_10 = 0.0f;
    p->m_1c[idx].m_0 = idx;
    p->m_1c[idx].m_5 = 0;
    p->m_1c[idx].m_8 = 0;
    p->m_1c[idx].m_c = 0;
    p->m_1c[idx].m_34 = 0x1F9;
    p->m_1c[idx].m_36 = 0;
    p->m_1c[idx].m_37 = 0;
    for (u8 i = 0; i < 3; i++) {
        p->m_1c[idx].m_38[i] = 0;
    }
}
