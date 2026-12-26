//! DllSequence:0x00014568 _ZN31Unk_DllSequence_vtable_00019558D1Ev
#include "types.h"
#include "HeapNew.h"
#include "DllSequence/Unk_DllSequence_vtable_00019558.h"
#include "DllSequence/Unk_DllSequence_vtable_00019558_C.h"

extern "C" void sub_DllSequence_0000A0B0(Unk_DllSequence_vtable_00019558 *self, int mode);

Unk_DllSequence_vtable_00019558::~Unk_DllSequence_vtable_00019558() {
    sub_DllSequence_0000A0B0(this, 0);
    if (m_181c) {
        delete m_18;
    }
    delete m_c->m_13c;
    operator delete(m_10);
    if (m_c) {
        delete m_c;
        m_c = 0;
    }
}
