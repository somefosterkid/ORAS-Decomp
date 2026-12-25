//! DllField:0x000B3568 sub_DllField_000B3568
#include "DllField/Unk_DllField_vtable_0010AD6C.h"
#include "DllField/Unk_DllField_vtable_0010AA40.h"

extern "C" void sub_DllField_00071260(Unk_DllField_vtable_0010A9EC *self);
extern "C" Unk_DllField_vtable_0010AA50 *sub_DllField_000BB37C(Unk_DllField_vtable_0010AD6C *self, u32, u32, u32 *, u32, u32, u32, u32, u8 *);

// PssProc: replaces the sub-process by a new Unk_DllField_vtable_0010AD6C
extern "C" void sub_DllField_000B3568(Unk_DllField_vtable_0010AA40 *self) {
    if (self->m_20 != 0) {
        sub_DllField_00071260(self->m_20);
    }
    self->m_430 = sub_DllField_000BB37C(new (static_cast<Unk_main_Heap *>(self->m_04)) Unk_DllField_vtable_0010AD6C, self->m_10, self->m_08, self->m_438.m_w, self->m_1c, self->m_28, self->m_0c, self->m_24, self->m_30);
}
