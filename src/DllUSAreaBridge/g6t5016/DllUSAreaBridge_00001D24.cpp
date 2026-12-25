//@flags: fpreg
//! DllUSAreaBridge:0x00001D24 sub_DllUSAreaBridge_00001D24
#include "types.h"
#include "DllUSAreaBridge/Unk_DllUSAreaBridge_vtable_000031CC.h"
#include "DllUSAreaBridge/sub_DllUSAreaBridge_00000210.h"
#include "DllUSAreaBridge/sub_DllUSAreaBridge_00000218.h"
#include "DllUSAreaBridge/sub_DllUSAreaBridge_00000240.h"

extern "C" void sub_00381FD0(void *end);

extern "C" void sub_DllUSAreaBridge_00001D24(Unk_DllUSAreaBridge_vtable_000031CC *self)
{
    if (self->m_24 != 0) {
        for (s32 row = 0; row < self->m_18; row++) {
            for (u32 i = 0; i < self->m_24[row].m_c; i++) {
                delete self->m_24[row].m_0[i].m_0;
            }
            if (self->m_24[row].m_8 != 0) {
                self->m_24[row].m_8->Release();
                delete self->m_24[row].m_8;
            }
            delete self->m_24[row].m_4;
            sub_DllUSAreaBridge_00000210(self->m_24[row].m_0);
        }
        sub_DllUSAreaBridge_00000210(self->m_24);
    }
    if (self->m_20 != 0) {
        s32 i = 0;
        do {
            self->m_20[i].Release();
            i += 1;
        } while (i < 2);
        sub_DllUSAreaBridge_00000240(self->m_20, &sub_00381FD0);
    }
    if (self->m_8 != 0) {
        operator delete(sub_DllUSAreaBridge_00000218(self->m_8));
    }
}
