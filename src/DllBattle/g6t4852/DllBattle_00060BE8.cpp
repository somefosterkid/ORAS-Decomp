//@flags: fpreg
//! DllBattle:0x00060BE8 sub_DllBattle_00060BE8
#include "types.h"
#include "Unk_DllBattle_4DE0C.h"
#include "DllBattle/sub_DllBattle_0005FD7C.h"
#include "DllBattle/sub_DllBattle_0005F9BC.h"

extern "C" void sub_DllBattle_00060BE8(Unk_DllBattle_4DE0C *self) {
    Unk_DllBattle_4DE0C_ShowArg arg;
    u32 shown = sub_DllBattle_0005FD7C(self, self->m_76[2]);
    u32 other = sub_DllBattle_0005F9BC(self, self->m_76[2]);
    arg.m_0 = sub_DllBattle_0005F938(self, self->m_76[2]);
    bool differs;
    if (self->m_76[2] != shown) {
        differs = 1;
    } else {
        differs = 0;
    }
    arg.m_4 = differs;
    bool differsOther;
    if (self->m_76[2] != other) {
        differsOther = 1;
    } else {
        differsOther = 0;
    }
    arg.m_5 = differsOther;
    arg.m_6 = self->m_76[0];
    self->m_60->v6(&arg);
}
