//! DllSangoZukan:0x0000352C _ZN33Unk_DllSangoZukan_vtable_00030AA8C1ERK27Unk_DllSangoZukan_FlowSetup
#include "types.h"
#include "HeapNew.h"
#include "Unk_StructorLayouts.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AA8.h"

Unk_DllSangoZukan_vtable_00030AA8::Unk_DllSangoZukan_vtable_00030AA8(const Unk_DllSangoZukan_FlowSetup &setup)
    : m_8(setup.m_0), m_c(setup.m_4), m_10(setup.m_8), m_14(setup.m_c), m_18(setup.m_10), m_1c(setup.m_14),
      m_20(setup.m_18), m_24(0), m_28(0), m_2c(0), m_30(0), m_34(0), m_38(0), m_3c(0), m_40(0), m_44(0), m_48(0),
      m_4c(0), m_50(0)
{
    m_10 = new (m_8->vf13()) Unk_main_vtable_005DE60C(m_8->vf13());
    m_14 = new (m_8->vf13()) Unk_main_vtable_005DE60C(m_c->vf13());
}
