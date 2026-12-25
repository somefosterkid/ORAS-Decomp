//! DllField:0x00083B3C sub_DllField_00083B3C
#include "types.h"
#include "Unk_DllField_vtable_0010916C.h"
#include "DllField/sub_DllField_000043C8.h"
extern "C" void sub_DllField_00083B3C(Unk_DllField_vtable_0010916C *self)
{
    switch (self->m_4) {
    case 1:
        if (self->m_8 != 0) {
            delete self->m_8;
            self->m_8 = 0;
        }
        break;
    case 2:
        if (self->m_c != 0) {
            sub_DllField_000043C8(self->m_c);
            self->m_c = 0;
        }
        break;
    }
    if (self->m_10 != 0) {
        delete self->m_10;
        self->m_10 = 0;
    }
    if (self->m_14 != 0) {
        delete self->m_14;
        self->m_14 = 0;
    }
    self->m_4 = 0;
}
