//! DllStatus:0x0000C758 _ZN29Unk_DllStatus_vtable_000113BCC1Ev
#include "types.h"
#include "DllStatus/Unk_DllStatus_vtable_000113BC.h"
#include "DllStatus/StatusStates.h"
#include "DllStatus/sub_DllStatus_00000B78.h"


Unk_DllStatus_vtable_000113BC::Unk_DllStatus_vtable_000113BC()
    : m_48(0), m_4c(0), m_50(0), m_54(0), m_58(0), m_5c(0), m_60(0), m_64(0), m_68(0), m_70(-1), m_74(0), m_78(0), m_7c(0) {
    m_80 = data_DllStatus_00010000.m_top2[13];
    m_88 = data_DllStatus_00010000.m_top2[14];
    m_90 = 0;
    sub_DllStatus_00000B78(0x1002);
}
