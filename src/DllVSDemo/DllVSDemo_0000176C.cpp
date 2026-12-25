//@flags: fpreg
//! DllVSDemo:0x0000176C sub_DllVSDemo_0000176C
#include "types.h"
#include <new>
#include "DllVSDemo/Unk_DllVSDemo_vtable_000033F4.h"
#include "DllVSDemo/sub_DllVSDemo_00000300.h"
#include "DllVSDemo/sub_DllVSDemo_00000308.h"

extern "C" void sub_DllVSDemo_0000176C(Unk_DllVSDemo_vtable_000033F4 *self) {
    u32 i = 0;
    do {
        if (self->m_38 != 0) {
            if (self->m_3c[i] != 0) {
                sub_DllVSDemo_00000300(self->m_38, self->m_3c[i], 0, 0);
                self->m_3c[i] = 0;
            }
        }
        i += 1;
    } while (i < 4U);
    if (self->m_38 != 0) {
        delete self->m_38;
        self->m_38 = 0;
    }
    if (self->m_2c != 0) {
        operator delete(sub_DllVSDemo_00000308(self->m_2c));
        self->m_2c = 0;
    }
    if (self->m_30 != 0) {
        operator delete(sub_DllVSDemo_00000308(self->m_30));
        self->m_30 = 0;
    }
    if (self->m_34 != 0) {
        operator delete(sub_DllVSDemo_00000308(self->m_34));
        self->m_34 = 0;
    }
}
