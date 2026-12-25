//! DllBattle:0x00041D60 sub_DllBattle_00041D60
#include "types.h"

#include "DllBattle/Unk_DllBattle_00041D60.h"

extern "C" const Unk_DllBattle_000E0BA4 data_DllBattle_000E0BA4;

extern "C" Unk_DllBattle_CmdActor *sub_DllBattle_00074614(Unk_DllBattle_00041D60 *mgr, u32 index);
extern "C" u32 sub_DllBattle_0007466C(Unk_DllBattle_00041D60 *mgr, u32 id, int a, int b);

extern "C" void sub_DllBattle_00041D60(Unk_DllBattle_00041D60 *self)
{
    if (self->m_738) {
        if ((self->*self->m_738)()) {
            self->m_738 = data_DllBattle_000E0BA4.m_94;
        }
    }
    if (self->m_444->m_14 == 0) {
        s32 *wait_p = &self->m_758;
        s32 wait = *wait_p;
        if (!(wait == 1 && self->m_750 == 0)) {
            if (wait <= self->m_750 ? !self->m_755 : wait == self->m_750) {
                int type = 0;
                self->m_755 = true;
                u32 index = sub_DllBattle_0007466C(self, type, 0, 0);
                Unk_DllBattle_CmdActor *actor = sub_DllBattle_00074614(self, index);
                if (actor == 0) {
                    return;
                }
                if (!actor->IsShown()) {
                    return;
                }
                actor->v62((u8)self->m_75c, 1);
                actor->v55(0);
                actor->m_c4 = 0x13;
                return;
            }
        }
        if (self->m_754) {
            if (wait < 0) {
                *wait_p = wait + 1;
            } else {
                self->m_754 = false;
            }
        }
    }
}
