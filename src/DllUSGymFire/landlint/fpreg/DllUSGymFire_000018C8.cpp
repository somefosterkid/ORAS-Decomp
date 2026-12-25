//@flags: fpreg
//! DllUSGymFire:0x000018C8 _ZN32Unk_DllUSGymFire_vtable_00002208C1EP17Unk_Pokecen_Owner
#include "types.h"
#include "DllUSGymFire/Unk_DllUSGymFire_vtable_00002208.h"

extern const u8 data_DllUSGymFire_00002008[];

Unk_DllUSGymFire_vtable_00002208::Unk_DllUSGymFire_vtable_00002208(Unk_Pokecen_Owner *owner)
    : Unk_iface_field_FieldUniqueSequence(owner), m_10(0)
{
    m_8 = owner;
    Unk_main_Heap *heap = owner->m_04;
    void *system = owner->m_10;
    m_c = new (heap) Unk_Pokecen_Object(heap, system, 0x12, data_DllUSGymFire_00002008, 8);
    m_10 = 0;
    m_14 = 0;
    m_18[0] = 0;
    m_18[1] = 0;
    m_18[2] = 0;
    m_24[0] = 0;
    m_24[1] = 0;
    m_24[2] = 0;
    m_30 = 0;
}
