//@flags: fpreg
//! DllUSPokecen:0x0000092C _ZN32Unk_DllUSPokecen_vtable_00001094C1EP17Unk_Pokecen_Owner
#include "types.h"
#include "Unk_DllUSPokecen_vtable_00001094.h"

extern const u8 data_DllUSPokecen_0000101C[];

Unk_DllUSPokecen_vtable_00001094::Unk_DllUSPokecen_vtable_00001094(Unk_Pokecen_Owner *owner)
    : m_04(owner), m_08(owner), m_0c(0), m_10(0), m_14(0), m_20(0)
{
    Unk_main_Heap *heap = m_08->m_04;
    void *system = m_08->m_10;
    m_0c = new (heap) Unk_Pokecen_Object(heap, system, 7, data_DllUSPokecen_0000101C, 8);
    m_1c[0] = 0;
    m_1c[1] = 0;
}
