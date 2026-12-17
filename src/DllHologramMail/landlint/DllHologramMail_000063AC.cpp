//@flags: fpreg
//! DllHologramMail:0x000063AC sub_DllHologramMail_000063AC
#include "types.h"
#include "DllHologramMail/HmMailMain.h"
#include "proto/sub_DllHologramMail_0000658C.h"

extern "C" void sub_DllHologramMail_000063AC(HmMailMain *self, s32 flag) {
    u8 st;
    switch (sub_DllHologramMail_00000900(self->m_8304)) {
    case 1:
        if (flag == 0) {
            sub_DllHologramMail_0000A9D4(self);
            return;
        }
        sub_DllHologramMail_00000908(self->m_8304);
        st = 1;
        break;
    case 3:
        sub_DllHologramMail_0000658C(self->m_830c->m_88, 0x24);
        sub_DllHologramMail_00000910(self->m_8304);
        st = 3;
        break;
    case 2:
        sub_DllHologramMail_00000918(self->m_8304);
        st = 2;
        break;
    case 4:
        sub_DllHologramMail_0000658C(self->m_830c->m_88, 0x23);
        self->m_8314 = 7;
        return;
    case 5:
        st = 11;
        break;
    case 0:
    default:
        sub_DllHologramMail_0000658C(self->m_830c->m_88, 0x1E);
        self->m_8314 = 7;
        return;
    }
    self->m_8314 = st;
}
