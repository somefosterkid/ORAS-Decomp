#include "Unk_Selector1C.h"

//! 0x0010E144 _ZN14Unk_Selector1C7GetSlotEj
u32 Unk_Selector1C::GetSlot(u32 i)
{
    Unk_Slot16* p;
    if (m_1c == 0)
        p = m_34;
    else if (m_1d == 0)
        p = m_44;
    else
        p = m_30;
    if (i < 2)
        p += i;
    return p->m_00;
}

// not matched (register allocation of 3 temps differs): 0x00113498
void Unk_Flags00::Init()
{
    m_00 = 0;
    m_04 = 0;
    m_05_lo = 0;
    m_06 = 1;
    m_08 = -1;
    m_0c = 0;
}
