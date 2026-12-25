//@flags: fpreg
//! DllHologramMail:0x00004BB8 sub_DllHologramMail_00004BB8
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EF70.h"
#include "DllHologramMail/sub_DllHologramMail_00000718.h"
#include "DllHologramMail/sub_DllHologramMail_00000720.h"
#include "DllHologramMail/sub_DllHologramMail_00000728.h"
#include "DllHologramMail/sub_DllHologramMail_00000730.h"
extern "C" void sub_DllHologramMail_00004BB8(Unk_DllHologramMail_vtable_0000EF70 *self) {
    if (self->m_38 != 0) {
        if (self->m_34 != 0) {
            if (sub_DllHologramMail_00000718(self->m_34) == 0) {
                if (self->m_34 != 0) {
                    delete self->m_34;
                    self->m_34 = 0;
                }
                self->m_38 = 0;
            }
        } else {
            self->m_38 = 0;
        }
    }
    s32 i = 0;
    do {
        sub_DllHologramMail_00000720(self->m_44[i]);
        i = i + 1;
    } while (i < 2);
    bool b = self->m_3a != 0;
    u8 *p = 0;
    if (b) {
        p = self->m_10;
    }
    if (!(!b || p == 0)) {
        void *v = sub_DllHologramMail_00000728(p);
        sub_DllHologramMail_00000730(self->m_14, v, self->m_18);
    }
}
