//@flags: fpreg
//! DllField:0x0000D4E8 _ZN28Unk_DllField_vtable_00106C94D1Ev
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106C94.h"
static __forceinline void Finalize(Unk_DllField_vtable_00106C94 *self) {
    for (u32 i = 0; i < 10; i++) {
        if (self->m_38F0[i] != 0) {
            self->m_38F0[i]->Release();
            self->m_38F0[i] = 0;
        }
    }
}
Unk_DllField_vtable_00106C94::~Unk_DllField_vtable_00106C94() {
    if (m_20 != 0) {
        delete m_20;
        m_20 = 0;
    }
    Finalize(this);
}
