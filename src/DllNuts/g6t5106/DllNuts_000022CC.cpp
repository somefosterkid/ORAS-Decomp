//! DllNuts:0x000022CC sub_DllNuts_000022CC
#include "types.h"
#include "DllNuts/Unk_DllNuts_flow_000022CC_A0.h"
#include "DllNuts/Unk_DllNuts_Views.h"
#include "DllNuts/sub_DllNuts_00000210.h"
#include "DllNuts/sub_DllNuts_000001E8.h"

extern "C" void sub_DllNuts_000022CC(Unk_DllNuts_flow_000022CC_A0 *self)
{
    if (self->m_entry[self->m_184].m_20 == -1) {
        self->m_entry[self->m_184].m_1C = 1;
    } else {
        self->m_entry[self->m_184].m_10 = self->m_entry[self->m_184].m_4;
    }
    sub_DllNuts_00000210(&self->m_lyt, self->m_c, data_DllNuts_0000D064[self->m_184].m_c);
    sub_DllNuts_000001E8(&self->m_lyt, self->m_c, data_DllNuts_0000D064[self->m_184].m_d, 0, 1);
}
