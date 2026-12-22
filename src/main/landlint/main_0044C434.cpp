//! 0x0044C434 sub_main_0044C434
#include "types.h"
#include "main/Unk_main_struct_00115134.h"
#include "main/Unk_main_0044B6E4_Arg.h"
extern "C" void sub_main_0044C434(Unk_main_struct_00115134 *self) {
    Unk_main_0044B6E4_Arg arg;
    arg.m00 = 9;
    arg.m04 = self->m_2c;
    sub_main_0044B6E4(self, &arg);
    self->m_20 = self->m_2c;
    { u32*at_1 = (u32*)&self->m_2c; *at_1 = 0; }
}
