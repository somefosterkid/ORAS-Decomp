//@flags: fpreg
//! DllBattle:0x0005FCF8 sub_DllBattle_0005FCF8
#include "types.h"
#include "Unk_DllBattle_4DE0C.h"
#include "DllBattle/sub_DllBattle_0005FD7C.h"
#include "DllBattle/sub_DllBattle_0005F9BC.h"

extern "C" void sub_DllBattle_0005FCF8(Unk_DllBattle_4DE0C *self) {
    u32 next = sub_DllBattle_0005FD7C(self, self->m_76[2]);
    u32 prev = sub_DllBattle_0005F9BC(self, self->m_76[2]);
    Unk_DllBattle_4DE0C_ShowArg arg;
    arg.m_0 = sub_DllBattle_0005F938(self, self->m_76[2]);
    arg.m_6 = self->m_75;
    bool changed;
    if (self->m_76[2] != next) {
        changed = true;
    } else {
        changed = false;
    }
    arg.m_4 = changed;
    bool linked;
    if (self->m_76[2] != prev) {
        linked = true;
    } else {
        linked = false;
    }
    arg.m_5 = linked;
    self->m_5c->v6(&arg);
}
