//@flags: fpreg
//! DllSparring:0x000170AC sub_DllSparring_000170AC
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_000198A8.h"

extern "C" void sub_DllSparring_000170AC(Unk_DllSparring_vtable_000198A8 *self, u32 a1, u32 a2, u32 a3, u8 a4) {
    if (self->m_owned0C != 0) {
        self->m_owned0C->vf4(a1, a2);
        self->m_90 = a3;
        self->m_94 = a4;
    }
}
