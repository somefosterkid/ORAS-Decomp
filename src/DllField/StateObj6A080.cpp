#include "DllField/Unk_DllField_StateObj6A080.h"

//! DllField:0x0006A080 Unk_DllField_StateObj6A080::SwitchState
void Unk_DllField_StateObj6A080::SwitchState(u32 next)
{
    (this->*data_DllField_000F9E70[m_state].m_fn)(next);
    m_sub = 0;
    m_state = next;
}
