//! DllSangoZukan:0x00028DC0 sub_DllSangoZukan_00028DC0
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_struct_000296B4.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000EB0.h"

extern "C" void sub_DllSangoZukan_00028DC0(Unk_DllSangoZukan_struct_000296B4 *self) {
    switch (self->m_74) {
    case 0:
        if (self->m_4c != 0) {
            delete self->m_4c;
            self->m_4c = 0;
        }
        if (self->m_48 != 0) {
            delete self->m_48;
            self->m_48 = 0;
        }
        self->m_40 = 0;
        if (self->m_3c != 0) {
            delete self->m_3c;
            self->m_3c = 0;
        }
        self->m_74++;
    case 1:
        self->m_74++;
    case 2:
        if (self->m_38 != 0) {
            delete self->m_38;
            self->m_38 = 0;
        }
        if (self->m_34 != 0) {
            operator delete(sub_DllSangoZukan_00000EB0(self->m_34));
            self->m_34 = 0;
        }
        self->m_74++;
    case 3:
        self->m_74++;
    case 4:
        self->m_70 = (self->m_70 + 1) % 9;
        self->m_74 = 0;
        break;
    }
}
