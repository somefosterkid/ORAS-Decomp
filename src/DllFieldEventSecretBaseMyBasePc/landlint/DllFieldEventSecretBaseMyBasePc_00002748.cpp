//! DllFieldEventSecretBaseMyBasePc:0x00002748 sub_DllFieldEventSecretBaseMyBasePc_00002748
#include "types.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_0000745C.h"

extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00002748(Unk_DllFieldEventSecretBaseMyBasePc_vtable_0000745C *self) {
    u32 i;

    i = 0;
    do {
        if (self->m_44[i] != 0) {
            delete self->m_44[i];
            self->m_44[i] = 0;
        }
        if (self->m_14[i] != 0) {
            delete self->m_14[i];
            self->m_14[i] = 0;
        }
        i += 1;
    } while (i < 0xCU);
    if (self->m_c != 0) {
        delete self->m_c;
        self->m_c = 0;
    }
}
