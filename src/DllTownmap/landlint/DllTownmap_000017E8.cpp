//! DllTownmap:0x000017E8 sub_DllTownmap_000017E8
//@flags: fpreg
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F168.h"

extern "C" void sub_DllTownmap_000017E8(Unk_DllTownmap_vtable_0000F168 *self, const Unk_DllTownmap_Request *request) {
    self->m_48 = 2;
    self->m_4c = *request;
    self->m_60 = 1;
}
