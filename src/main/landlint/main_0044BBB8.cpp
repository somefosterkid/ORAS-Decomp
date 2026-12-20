//! 0x0044BBB8 sub_main_0044BBB8
#include "types.h"
#include "main/Unk_main_0044B6E4.h"
#include "main/sub_main_0014EA9C.h"
extern "C" void sub_main_0044BBB8(Unk_main_0044B6E4* self)
{
    Unk_main_0044B6E4_Arg arg;
    if (self->m_28 >= 3) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    arg.m00 = 5;
    sub_main_0044B6E4(self, &arg);
    self->m_38[++self->m_28] = self->m_20;
    self->m_24 = self->m_20;
    self->m_20 = 0;
}
