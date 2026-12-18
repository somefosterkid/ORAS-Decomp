//! DllField:0x0006A080 _ZN26Unk_DllField_StateObj6A08011SwitchStateEj
#include "types.h"
#include "DllField/Unk_DllField_StateObj6A080.h"
void Unk_DllField_StateObj6A080::SwitchState(u32 next)
{
    (this->*data_DllField_000F9E70[m_state].m_fn)(next);
    m_sub = 0;
    m_state = next;
}
