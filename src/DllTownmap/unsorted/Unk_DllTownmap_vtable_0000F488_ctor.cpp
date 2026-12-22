//@flags: fpreg
#include "DllTownmap/Unk_DllTownmap_vtable_0000F638.h"

// the Proc makes its own heap (id 0xCE) under heap 0x16
//! DllTownmap:0x00009654 _ZN30Unk_DllTownmap_vtable_0000F488C1EPv
Unk_DllTownmap_vtable_0000F488::Unk_DllTownmap_vtable_0000F488(void* param) : m_worker24(0), m_param(param) {
    m_heap = sub_001120AC(sub_0012BCA4(0x16), 0xCE, 0x19000, 0, 0);
}
