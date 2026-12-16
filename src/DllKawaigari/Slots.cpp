#include "Unk_DllKawaigari_Slots.h"

//! DllKawaigari:0x0001DF7C f_DllKawaigari_0001DF7C
void Unk_KgSlotOwner::f_DllKawaigari_0001DF7C(u32 slot, u32 idx, u32 bit)
{
    Unk_KgSlotPart* p = static_cast<Unk_KgSlotPart*>(sub_004C9138(m_slots[slot].m_set, idx));
    p->m_flags = (p->m_flags & 0xFE) | bit;
}

//! DllKawaigari:0x0001DECC f_DllKawaigari_0001DECC
void Unk_KgSlotOwner::f_DllKawaigari_0001DECC(u32 slot, u32 idx, const Unk_KgVec3* pos)
{
    Unk_KgSlotPart* p = static_cast<Unk_KgSlotPart*>(sub_004C9138(m_slots[slot].m_set, idx));
    p->m_pos = *pos;
    p->m_flags &= 0xCF;
}

//! DllKawaigari:0x0001DE44 f_DllKawaigari_0001DE44
void Unk_KgSlotOwner::f_DllKawaigari_0001DE44(f32 scale)
{
    Unk_KgSlotPart* p = static_cast<Unk_KgSlotPart*>(sub_004C9138(m_slots[1].m_set, m_index));
    p->m_scaleX = scale;
    p->m_scaleY = scale;
    p->m_flags &= 0xCF;
}

//! DllKawaigari:0x0001DE80 f_DllKawaigari_0001DE80
void Unk_KgSlotOwner::f_DllKawaigari_0001DE80(u32 kind, u32 bit)
{
    const u32* row = data_DllKawaigari_000E0FF0[kind];
    for (s32 i = 0; i < 2; i++)
        f_DllKawaigari_0001DE80b(row[i], bit);
}

void Unk_KgSlotOwner::f_DllKawaigari_0001DE80b(u32 idx, u32 bit)
{
    Unk_KgSlotPart* p = static_cast<Unk_KgSlotPart*>(sub_004C9138(m_slots[1].m_set, idx));
    p->m_flags = (p->m_flags & 0xFE) | bit;
}
