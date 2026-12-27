//@flags: fpregO2
#include <new>
#include "DllTownmap/Unk_DllTownmap_vtable_0000F638.h"

//~ DllTownmap:0x00009590 _ZN30Unk_DllTownmap_vtable_0000F4883vf2Ev
bool Unk_DllTownmap_vtable_0000F488::vf2() {
    void* p = sub_001235A8(sizeof(Unk_DllTownmap_vtable_0000F168), m_heap);
    m_worker24 = p ? new (p) Unk_DllTownmap_vtable_0000F168(m_param, sub_001E7CDC(this)->m_shared) : 0;
    return true;
}
