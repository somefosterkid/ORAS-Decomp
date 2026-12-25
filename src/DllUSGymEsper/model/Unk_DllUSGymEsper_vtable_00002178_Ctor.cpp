//@flags: fpreg
//! DllUSGymEsper:0x00001288 _ZN33Unk_DllUSGymEsper_vtable_00002178C1EP17Unk_Pokecen_Owner
#include "types.h"
#include "DllUSGymEsper/Unk_DllUSGymEsper_vtable_00002178.h"

extern const u8 data_DllUSGymEsper_00002000[];

Unk_DllUSGymEsper_vtable_00002178::Unk_DllUSGymEsper_vtable_00002178(Unk_Pokecen_Owner *owner)
    : Unk_iface_field_FieldUniqueSequence(owner), m_10(0), m_190(0)
{
    m_8 = owner;
    Unk_main_Heap *heap = m_8->m_04;
    void *system = m_8->m_10;
    m_c = new (heap) Unk_Pokecen_Object(heap, system, 0x10, data_DllUSGymEsper_00002000, 8);
}
