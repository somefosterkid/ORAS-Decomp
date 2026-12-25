//! 0x0033BF3C sub_main_0033BF3C
#include "types.h"
#include "main/Objects_g6t4800.h"
#include "main/sub_main_0047D5DC.h"

extern "C" void sub_main_0033BF3C(Unk_main_Obj_0033BF3C *self) {
    if (self->m_2c != -1) {
        sub_main_0047D5DC(self->m_14, self->m_2c);
    }
    self->m_10 = 0;
    self->m_2c = -1;
    self->m_30 &= 0xbfffffff;
}
