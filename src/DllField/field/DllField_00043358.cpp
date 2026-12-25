//! DllField:0x00043358 sub_DllField_00043358
#include "types.h"
#include "DllField/Unk_DllField_vtable_00109150.h"

extern "C" void sub_DllField_00043358(Unk_DllField_vtable_00109150 *self) {
    self->m_4b[0] = -1;
    {
        s8 *g_5 = &self->m_4b[1];
        g_5[0] = -1;
        g_5[1] = -1;
        g_5[2] = 0;
        self->m_8 = -1;
        self->m_a = -1;
        self->m_c = 0;
    }
}
