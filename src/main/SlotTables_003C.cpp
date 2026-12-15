#include "types.h"
#include "Unk_main_003E5410.h"

u16* sub_003FE270(void* table, u32 index);

//! 0x003E5410 _ZN17Unk_main_003E54108SetSlotsEttPv
void Unk_main_003E5410::SetSlots(u16 a, u16 b, void* table)
{
    m_2c0 = a;
    u16 second = b;
    m_2c2 = second;
    m_2bc = table;
    u16* p;
    p = sub_003FE270(m_2bc, m_2c0);
    s32 index = m_2c2;
    u16* q = sub_003FE270(m_2bc, (u16)index);
    *p = 0;
    *q = 0;
}
