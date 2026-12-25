//! 0x00340144 sub_main_00340144
#include "types.h"
#include "proto/sub_main_0033B918.h"
#include "main/Unk_main_0033F8C4.h"
extern "C" void sub_main_00340144(Unk_main_0033F8C4 *self)
{
    Unk_main_0033F8C4_Init *t = self->m_158;
    if (t->m_24 != 0) {
        self->m_164 = 1;
        t->Set20(1);
        self->m_13C->Set2D(false);
        sub_main_0033B918(self->m_13C->m_1094, 0);
    }
}
