//@flags: fpreg
//! 0x00370F78 sub_main_00370F78
#include "types.h"
#include "MathTypes.h"
#include "main/Unk_sub_main_00370F78.h"

extern "C" s32 sub_main_00370D2C(Unk_sub_main_00370F78_Arg0V4 *self, s32 a1);

extern "C" void sub_main_00370F78(Unk_sub_main_00370F78_Arg0V4 *self, s32 arg1, s8 arg2)
{
    self->m_0 = arg2;
    if (arg2 == 1) {
        self->m_0 = 0;
        self->m_14 = Vec4Init(0.0f, 0.0f, 0.0f, 0.0f);
        self->m_34 = Vec4Init(0.0f, 0.0f, 0.0f, 1.0f);
    } else if (arg2 == 2) {
        self->m_0 = 0;
        self->m_14 = Vec4Init(1.0f, 1.0f, 1.0f, 0.0f);
        self->m_34 = Vec4Init(1.0f, 1.0f, 1.0f, 1.0f);
    }
    sub_main_00370D2C(self, arg1);
}
