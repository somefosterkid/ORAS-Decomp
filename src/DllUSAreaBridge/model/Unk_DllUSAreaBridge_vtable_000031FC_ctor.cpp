//! DllUSAreaBridge:0x000022F4 _ZN35Unk_DllUSAreaBridge_vtable_000031FCC1EP17Unk_Pokecen_Owner
#include "types.h"
#include "Unk_DllUSPokecen_vtable_00001094.h"
#include "DllUSAreaBridge/Unk_DllUSAreaBridge_vtable_000031FC.h"
#include "DllUSAreaBridge/Unk_DllUSAreaBridge_vtable_000031CC.h"
#include "DllUSAreaBridge/Unk_DllUSAreaBridge_vtable_0000319C.h"

Unk_DllUSAreaBridge_vtable_000031FC::Unk_DllUSAreaBridge_vtable_000031FC(Unk_Pokecen_Owner *owner)
    : Unk_iface_field_FieldUniqueSequence(owner), m_8(owner), m_c(0)
{
    switch (owner->m_f0) {
    case 17:
        m_c = new (owner->m_04) Unk_DllUSAreaBridge_vtable_000031CC;
        break;
    case 12:
        m_c = new (owner->m_04) Unk_DllUSAreaBridge_vtable_0000319C;
        break;
    }
    if (m_c != 0) {
        m_c->m_4 = owner;
        m_c->vf6();
    }
}
