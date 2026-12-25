//@flags: fpreg
//! DllUSGymFlight:0x0000229C _ZN33Unk_DllUSGymFlightVtable_00009848C1EP17Unk_Pokecen_Owner
#include "types.h"
#include "Unk_DllUSPokecen_vtable_00001094.h"
#include "DllUSGymFlight/Unk_DllUSGymFlightVtable_00009848.h"

extern const u8 data_DllUSGymFlight_00003085[];

Unk_DllUSGymFlightVtable_00009848::Unk_DllUSGymFlightVtable_00009848(Unk_Pokecen_Owner *owner)
    : Unk_iface_field_FieldUniqueSequence(owner), m_c8(0), m_cc(0),
      m_d0(0), m_d4(0), m_d8(0), m_dc(0)
{
    m_8 = owner;
    Unk_main_Heap *heap = owner->m_04;
    void *system = owner->m_10;
    m_c = new (heap) Unk_Pokecen_Object(heap, system, 5, data_DllUSGymFlight_00003085, 8);
    m_14 = 0;
    m_18 = 0;
    m_19 = 0;
    for (u32 i = 0; i < 7; i++) {
        m_1c[i] = 0;
    }
}
