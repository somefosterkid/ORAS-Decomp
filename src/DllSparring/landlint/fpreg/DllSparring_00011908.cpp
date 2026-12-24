//@flags: fpreg
//! DllSparring:0x00011908 _ZN31Unk_DllSparring_vtable_00019188D0Ev
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_00019188.h"
#include "proto/sub_DllSparring_00000808.h"
extern "C" void sub_DllSparring_00000868(Unk_DllSparring_vtable_00019188_Target *a, void *b);
extern "C" void sub_DllSparring_00000890(u32 a, Unk_DllSparring_vtable_00019188_Target *b);
static __forceinline void Notify(Unk_DllSparring_vtable_00019188 *self, u32 v) { self->vf10(v); }
Unk_DllSparring_vtable_00019188::~Unk_DllSparring_vtable_00019188() {
    if (m_10 != 0) {
        if (m_1c != 0) {
            sub_DllSparring_00000808(m_c, m_10->m_1d0, 0, -1);
            sub_DllSparring_00000868(m_10, m_c);
            Notify(this, 0);
            m_1c = 0;
        }
        sub_DllSparring_00000890(m_8, m_10);
        m_10 = 0;
    }
}
