//! DllField:0x00088F3C sub_DllField_00088F3C
#include "types.h"
#include "Unk_DllField_vtable_0010769C.h"
extern "C" void sub_DllField_000002D8(void *p);
extern "C" void sub_DllField_00088F3C(Unk_DllField_vtable_0010769C *self) {
    if (self->m_c != 0) {
        delete self->m_c;
        self->m_c = 0;
    }
    if (self->m_10 != 0) {
        sub_DllField_000002D8(self->m_10);
        self->m_10 = 0;
    }
    self->m_4 = 0;
    self->m_8 = 0;
    self->m_14 = 0;
    self->m_1c = Unk_DllField_0010769C_Params();
}
