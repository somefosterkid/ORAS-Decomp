//! 0x003E70D4 sub_main_003E70D4
#include "types.h"
#include "main/Unk_main_StateOwner_003E70D4.h"
extern "C" void sub_main_0044FC88(s32, s32, s32, s32);
extern "C" void sub_main_0056B1D0(Unk_main_State_003E70D4 *);
extern "C" void sub_main_003E70D4(Unk_main_StateOwner_003E70D4 *self) {
    if (self->m_04->m_23C == 4) {
        sub_main_0044FC88(0x60000, 0, -1, 0);
        sub_main_0056B1D0(self->m_04);
    }
    if (self->m_04->m_23C == 4) {
        return;
    }
    return;
}
