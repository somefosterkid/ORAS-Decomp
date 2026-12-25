//! DllField:0x000756E0 sub_DllField_000756E0
#include "types.h"
#include "DllField/Unk_DllField_this_00075638.h"

extern "C" u32 sub_DllField_000756E0(Unk_DllField_this_00075638 *self)
{
    u8 bVar1;
    u32 uVar2;
    bool bVar3;

    bVar1 = self->m_24;
    if ((((bVar1 != 1 && bVar1 != 2) && (bVar1 != 3 && bVar1 != 0xc)) && (bVar1 != 4 && bVar1 != 0xd))
       && (((bVar1 != 0xe && bVar1 != 0xf && (bVar1 != 0x10 && bVar1 != 0x11)) &&
           ((bVar1 != 0x12 && bVar1 != 0x13) && bVar1 != 6)))) {
        Unk_DllField_this_00075638_State *state = self->m_34->m_100;
        bVar3 = state->m_e54 != -1;
        if (bVar3) {
            uVar2 = state->m_fc8;
        }
        if (!bVar3 || uVar2 == 1) {
            return 0;
        }
    }
    return 1;
}
