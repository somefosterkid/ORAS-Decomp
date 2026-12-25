//@flags: fpreg
//! DllBattle:0x0005A2D8 sub_DllBattle_0005A2D8
#include "types.h"
#include "Unk_DllBattle_4DE0C.h"
#include "DllBattle/sub_DllBattle_0005A1A8.h"
#include "DllBattle/sub_DllBattle_0005A0FC.h"

extern "C" void sub_DllBattle_0005A2D8(Unk_DllBattle_4DE0C *self)
{
    Unk_DllBattle_4DE0C_ShowArg arg;
    u32 prev = sub_DllBattle_0005A1A8(self, self->m_74);
    u32 next = sub_DllBattle_0005A0FC(self, self->m_74);
    arg.m_0 = sub_DllBattle_0005F938(self, self->m_74);
    arg.m_6 = self->m_71;
    arg.m_4 = self->m_74 != prev;
    arg.m_5 = self->m_74 != next;
    self->m_5c->v6(&arg);
}
