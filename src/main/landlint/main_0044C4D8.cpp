//! 0x0044C4D8 sub_main_0044C4D8
#include "types.h"
#include "main/Unk_main_0044B6E4.h"
#include "main/sub_main_0044C4D8.h"
static void SetCurrent7(Unk_main_0044B6E4 *self, u32 value)
{
    Unk_main_0044B6E4_Arg arg;
    arg.m00 = 7;
    arg.m04 = value;
    sub_main_0044B6E4(self, &arg);
    self->m_2c = value;
}
extern "C" void sub_main_0044C4D8(Unk_main_0044B6E4 *self, u32 value)
{
    Unk_main_0044B6E4 *self2 = self;  // needed for the match
    u32 value2 = value;  // needed for the match
    SetCurrent7(self2, value2);
}
