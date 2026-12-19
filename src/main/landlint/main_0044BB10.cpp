//! 0x0044BB10 sub_main_0044BB10
#include "types.h"
#include "main/Unk_main_0044B6E4.h"
#include "main/sub_main_0014EA9C.h"
extern "C" void sub_main_0044BB10(Unk_main_0044B6E4* self, u32 value)
{
    if (self->m_28 == 0) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    Unk_main_0044B6E4_Arg arg;
    arg.m00 = 6;
    arg.m04 = self->m_24;
    arg.m0C = value;
    sub_main_0044B6E4(self, &arg);
    self->m_20 = self->m_24;
    self->m_38[self->m_28] = 0;
    self->m_28 -= 1;
    self->m_24 = self->m_38[self->m_28];
}
