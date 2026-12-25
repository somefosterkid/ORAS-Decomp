//! DllUSPassage:0x00001EF0 _ZN32Unk_DllUSPassage_vtable_000034E0C1EP17Unk_Pokecen_Owner
#include "types.h"
#include "DllUSPassage/Unk_DllUSPassage_vtable_000034E0.h"

extern const u8 data_DllUSPassage_00003000[];

Unk_DllUSPassage_vtable_000034E0::Unk_DllUSPassage_vtable_000034E0(Unk_Pokecen_Owner *owner)
    : Unk_iface_field_FieldUniqueSequence(owner), m_8(owner), m_14(0)
{
    m_c = m_8->m_04;
    m_10 = m_8->m_10;
    m_20 = new (m_c) Unk_Pokecen_Object(m_c, m_10, 3, data_DllUSPassage_00003000, 8);
}
