//! 0x00356A1C sub_main_00356A1C
#include "types.h"
#include "main/Unk_main_struct_00356A1C.h"

extern "C" void sub_main_00356A1C(Unk_main_struct_00356A1C *self) {
    delete self->m_34;
    delete self->m_38;
    if (self->m_4c & 4) {
        delete self->m_30;
        self->m_4c &= ~4;
    }
    if (self->m_4c & 2) {
        delete self->m_2c;
        self->m_4c &= ~2;
    }
}
