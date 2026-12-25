//! 0x00279CD0 sub_main_00279CD0
#include "types.h"

#include "main/Unk_00279CD0.h"



extern const Unk_00279CD0_Pair data_0059B430;
extern "C" s32 sub_0018B22C(Unk_00279CD0_Arg48 *arg0);

extern "C" s32 sub_main_00279CD0(Unk_00279CD0 *self)
{
    Unk_00279CD0_Arg48 *arg = &self->m_48;
    f32 x = data_0059B430.m_0;
    f32 y = data_0059B430.m_4;
    self->m_74 = self;
    self->m_6c = x;
    self->m_70 = y;
    self->m_78 = 0;
    return sub_0018B22C(arg);
}
