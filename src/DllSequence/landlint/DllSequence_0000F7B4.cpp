//! DllSequence:0x0000F7B4 sub_DllSequence_0000F7B4
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018E54.h"

extern "C" void sub_DllSequence_0000F7B4(Unk_DllSequence_vtable_00018E54 *arg0) {
    if (arg0->m_38 != 0) {
        return;
    }
    Unk_DllSequence_vtable_00018E54 *arg0_c = arg0;
    if (arg0_c->m_2a == 0) {
        arg0_c->vf6();
        arg0_c->m_2a = 1U;
    }
}
