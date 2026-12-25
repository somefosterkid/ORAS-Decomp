//! DllField:0x000756E0 sub_DllField_000756E0
#include "types.h"
#include "DllField/Unk_DllField_this_00075638.h"

extern "C" u32 sub_DllField_000756E0(Unk_DllField_this_00075638 *self)
{
    bool flag;

    if ((((self->m_24 != 1 && self->m_24 != 2) && (self->m_24 != 3 && self->m_24 != 0xc)) && (self->m_24 != 4 && self->m_24 != 0xd))
       && (((self->m_24 != 0xe && self->m_24 != 0xf && (self->m_24 != 0x10 && self->m_24 != 0x11)) &&
           ((self->m_24 != 0x12 && self->m_24 != 0x13) && self->m_24 != 6)))) {
        Unk_DllField_this_00075638_State *state = self->m_34->m_100;
        flag = state->m_e54 != -1;
        if (flag) {
        }
        if (!flag || state->m_fc8 == 1) {
            return 0;
        }
    }
    return 1;
}
