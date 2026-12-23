//! DllUSSecretBase:0x00001E40 _ZN33Unk_DllUSSecretBase_Info_00001E40C1Ev
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_Info_00001E40.h"
// g6t1004: twin of SBPlaceInfo::SBPlaceInfo (DllUSSecretBase 0x000083EC)
Unk_DllUSSecretBase_Info_00001E40::Unk_DllUSSecretBase_Info_00001E40()
    : m_00(data_DllUSSecretBase_000123A4), m_04(3), m_08(0), m_0c(0.0f, 0.0f, 0.0f), m_18(0.0f, 0.0f, 0.0f),
      m_24(0.0f, 0.0f, 0.0f), m_30(0), m_32(0), m_34(0), m_36(0)
{
    int kHeld0 = 0;
    m_9c = kHeld0;
    m_a0 = kHeld0;
    m_a4 = kHeld0;
    m_b4 = kHeld0;
    m_a8 = kHeld0;
    m_ac = kHeld0;
    m_b0 = kHeld0;
    for (u32 i = kHeld0; i < 5; i++) {
        m_38[i].m_04 = kHeld0;
        m_38[i].m_08 = kHeld0;
        m_38[i].m_0c = kHeld0;
        m_38[i].m_10 = kHeld0;
        m_38[i].m_00 = kHeld0;
    }
}
