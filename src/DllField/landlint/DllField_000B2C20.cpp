//! DllField:0x000B2C20 sub_DllField_000B2C20
#include "DllField/Unk_DllField_vtable_0010AE9C.h"
#include "DllField/Unk_DllField_vtable_0010AA40.h"

extern "C" void sub_DllField_00071260(Unk_DllField_vtable_0010A9EC *self);
extern "C" Unk_DllField_vtable_0010AA50 *sub_DllField_000BF8D4(Unk_DllField_vtable_0010AE9C *self, u32, u32, u32, u32, u32, u8, u32 *, u32, u32, u8 *);

// PssProc: replaces the sub-process by a new Unk_DllField_vtable_0010AE9C
extern "C" void sub_DllField_000B2C20(Unk_DllField_vtable_0010AA40 *self) {
    if (self->m_20 != 0) {
        sub_DllField_00071260(self->m_20);
    }
    self->m_430 = sub_DllField_000BF8D4(new (static_cast<Unk_main_Heap *>(self->m_04)) Unk_DllField_vtable_0010AE9C, self->m_10, self->m_08, self->m_14, self->m_1c, self->m_28, self->m_498, self->m_488.m_w, self->m_0c, self->m_24, self->m_30);
}
