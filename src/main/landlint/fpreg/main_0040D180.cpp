//@flags: fpreg
//! 0x0040D180 sub_main_0040D180
#include "types.h"
#include "main/Unk_main_StateMachine_0040D180.h"
extern "C" void sub_main_0040D180(Unk_main_StateMachine_0040D180 *self, u8 state)
{
    Unk_main_StateMachine_0040D180::Func leave = data_00695E74[self->m_state];
    (self->*leave)();
    self->m_state = state;
    Unk_main_StateMachine_0040D180::Func enter = data_00695E54[state];
    (self->*enter)();
}
