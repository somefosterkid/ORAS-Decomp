//@flags: fpreg
//! DllField:0x0006C4E4 sub_DllField_0006C4E4
#include "DllField/Unk_DllField_vtable_0010ABB0.h"
#include "DllField/Unk_DllField_vtable_0010AA40.h"

extern "C" void sub_DllField_00071260(Unk_DllField_vtable_0010A9EC *self);
extern "C" Unk_DllField_vtable_0010AA50 *sub_DllField_000B6F54(Unk_DllField_vtable_0010ABB0 *self, u32 a1, u32 a2, u32 a3,
                                                               u32 a4, u32 a5, u8 *mem, u32 a7, u32 a8);

// PssProc: replaces the sub-process by a new Unk_DllField_vtable_0010ABB0
extern "C" void sub_DllField_0006C4E4(Unk_DllField_vtable_0010AA40 *self, u32 a1, u32 a2, u32 a3) {
    if (self->m_20 != 0) {
        sub_DllField_00071260(self->m_20);
    }
    Unk_DllField_vtable_0010ABB0 *next = new (static_cast<Unk_main_Heap *>(self->m_04)) Unk_DllField_vtable_0010ABB0(self->m_28f);
    self->m_430 = sub_DllField_000B6F54(next, a1, self->m_10, self->m_14, self->m_08, self->m_1c, self->m_30, a3, a2);
}
