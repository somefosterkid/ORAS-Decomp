//~ DllField:0x000B2CA4 sub_DllField_000B2CA4
#define UNK_DLLFIELD_ABCC_DTOR_EXTERN
#include "DllField/Unk_DllField_vtable_0010ACCC.h"
#include "DllField/Unk_DllField_vtable_0010AA40.h"

extern "C" void sub_DllField_00071260(Unk_DllField_vtable_0010A9EC *self);
extern "C" Unk_DllField_vtable_0010AA50 *sub_DllField_000BA4A8(Unk_DllField_vtable_0010ACCC *self, u32 a1, u32 a2, u32 a3,
                                                               u32 a4, u32 a5, Unk_DllField_ProcWords *words, u32 a7, u32 a8,
                                                               u8 *mem, u32 a10);

// PssProc: replaces the sub-process by a new Unk_DllField_vtable_0010ACCC
extern "C" void sub_DllField_000B2CA4(Unk_DllField_vtable_0010AA40 *self, u32 a1) {
    if (self->m_20 != 0) {
        sub_DllField_00071260(self->m_20);
    }
    Unk_DllField_vtable_0010ACCC *next = new (self->m_04) Unk_DllField_vtable_0010ACCC;
    self->m_430 = sub_DllField_000BA4A8(next, self->m_10, self->m_08, self->m_14, self->m_1c, self->m_28, &self->m_448,
                                        self->m_0c, self->m_24, self->m_30, a1);
}
