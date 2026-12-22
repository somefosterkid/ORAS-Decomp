//@flags: fpreg
//! DllBattle:0x0002BC48 sub_DllBattle_0002BC48
#include "types.h"
#include "DllBattle/Btl_SeGate.h"
extern "C" void sub_DllBattle_0002BC48(Btl_DelayStep *self) {
    self->m_58 = 0x64;
    self->m_64 = true;
    Btl_PlaySeIfNotSkipped(self->m_4, 0xD001B, 0, -1);
    self->m_68 = 0xA;
}
