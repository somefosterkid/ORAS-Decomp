#include "types.h"
#include "Unk_FloatSlots.h"

//! 0x00181404 _ZN14Unk_FloatSlots4SetBEjf
void Unk_FloatSlots::SetB(u32 mask, f32 v)
{
    for (u32 i = 0; i < m_count && mask != 0; i++, mask >>= 1) {
        if (mask & 1)
            m_slot[i].m_b = v;
    }
}

//! 0x001815B0 _ZN14Unk_FloatSlots4SetAEjf
void Unk_FloatSlots::SetA(u32 mask, f32 v)
{
    for (u32 i = 0; i < m_count && mask != 0; i++, mask >>= 1) {
        if (mask & 1)
            m_slot[i].m_a = v;
    }
}

//! 0x001815F0 _ZN14Unk_FloatSlots4SetCEjf
void Unk_FloatSlots::SetC(u32 mask, f32 v)
{
    for (u32 i = 0; i < m_count && mask != 0; i++, mask >>= 1) {
        if (mask & 1)
            m_slot[i].m_c = v;
    }
}

//! 0x00181630 _ZN14Unk_FloatSlots7SetFlagEjj
void Unk_FloatSlots::SetFlag(u32 mask, u32 v)
{
    for (u32 i = 0; i < m_count && mask != 0; i++, mask >>= 1) {
        if (mask & 1)
            m_slot[i].m_flag = v;
    }
}
