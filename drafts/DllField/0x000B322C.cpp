//@flags: fpreg
//! DllField:0x000B322C sub_DllField_000B322C
#include "DllField/Unk_DllField_vtable_0010ADD0.h"
#include "DllField/Unk_DllField_vtable_0010AA40.h"

extern "C" void sub_DllField_00071260(Unk_DllField_vtable_0010A9EC *self);
extern "C" void *sub_DllField_000005E8(u32 set, const Unk_DllField_ProcWords *key);
extern "C" u8 sub_DllField_000005B8(void *unit);
extern "C" Unk_DllField_vtable_0010AA50 *sub_DllField_000BBC2C(Unk_DllField_vtable_0010ADD0 *self, u32, u32, u32, u32, u32, u32, u32, u32, u8 *, Unk_DllField_ProcWords);

// PssProc: replaces the sub-process by a new Unk_DllField_vtable_0010ADD0
extern "C" void sub_DllField_000B322C(Unk_DllField_vtable_0010AA40 *self) {
    if (self->m_20 != 0) {
        sub_DllField_00071260(self->m_20);
    }
    Unk_DllField_vtable_0010ADD0 *next = new (static_cast<Unk_main_Heap *>(self->m_04)) Unk_DllField_vtable_0010ADD0;
    Unk_DllField_ProcWords key = self->m_438;
    self->m_498 = sub_DllField_000005B8(sub_DllField_000005E8(self->m_18, &key));
    self->m_430 = sub_DllField_000BBC2C(next, self->m_10, self->m_08, self->m_14, self->m_1c, self->m_28, self->m_2c, self->m_0c,
                                       self->m_24, self->m_30, self->m_438);
}
