//! DllKawaigari:0x000429EC sub_DllKawaigari_000429EC
#include "types.h"
#include "DllKawaigari/KgHost.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "DllKawaigari/sub_DllKawaigari_00000D18.h"
#include "DllKawaigari/sub_DllKawaigari_00000D20.h"
extern "C" void sub_DllKawaigari_000429EC(KgHost *host)
{
    Unk_main_vtable_005DD6F8 *arc = ::new (host->m_setup.m_heap) Unk_main_vtable_005DD6F8(host->m_setup.m_heap, 0x29, 1);
    host->m_2c = sub_DllKawaigari_00000D18(host->m_24, host->m_setup.m_part, arc, 0, 1, 0);
    delete arc;
    sub_DllKawaigari_00000D20(host->m_24, host->m_2c, 0x10000);
    arc = ::new (host->m_setup.m_heap) Unk_main_vtable_005DD6F8(host->m_setup.m_heap, 0x2a, 1);
    host->m_28 = sub_DllKawaigari_00000D18(host->m_24, host->m_setup.m_part, arc, 0, 1, 0);
    delete arc;
    sub_DllKawaigari_00000D20(host->m_24, host->m_28, 0x10000);
    host->m_slots = new (host->m_setup.m_heap) KgSlot[2];
}
