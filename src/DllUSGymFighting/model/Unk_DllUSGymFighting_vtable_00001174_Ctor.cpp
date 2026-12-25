//@flags: fpreg
//! DllUSGymFighting:0x00000B98 _ZN36Unk_DllUSGymFighting_vtable_00001174C1EP17Unk_Pokecen_Owner
#include "types.h"
#include "DllUSGymFighting/Unk_DllUSGymFighting_vtable_00001174.h"

extern const u8 data_DllUSGymFighting_0000106C[];

Unk_DllUSGymFighting_vtable_00001174::Unk_DllUSGymFighting_vtable_00001174(Unk_Pokecen_Owner *owner)
    : Unk_iface_field_FieldUniqueSequence(owner), m_8(owner), m_134(0)
{
    Unk_main_Heap *heap = m_8->m_04;
    void *system = m_8->m_10;
    m_c = new (heap) Unk_Pokecen_Object(heap, system, 0x12, data_DllUSGymFighting_0000106C, 8);
}
