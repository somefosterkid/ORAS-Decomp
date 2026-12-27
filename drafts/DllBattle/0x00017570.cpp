//@flags: fpreg
//! DllBattle:0x00017570 sub_DllBattle_00017570
#include "DllBattle/Unk_DllBattle_Steps_000DBF18.h"

extern "C" s32 sub_DllBattle_000006D0(void);
extern "C" s32 sub_DllBattle_000006D8(s32);
extern "C" s32 sub_DllBattle_000006E0(void);
extern "C" void sub_DllBattle_0007B8AC(Unk_DllBattle_Steps_Owner *owner);

extern "C" u32 sub_DllBattle_00017570(Unk_DllBattle_Steps_000DBF18 *self)
{
    if (!(self->m_81C & 1)) {
        bool stop = sub_DllBattle_000006D8(sub_DllBattle_000006D0()) != 0;
        if (!stop) {
            sub_DllBattle_000006D0();
            stop = sub_DllBattle_000006E0() != 0;
        }
        if (stop) {
            self->m_81C |= 1;
            for (s32 i = 0; (u32)i < 4; ++i) {
                Unk_DllBattle_Steps_Task *t = self->m_828[i];
                if (t) {
                    t->m_9F |= 2;
                }
            }
        }
    } else if (self->m_81C & 2) {
        return 1;
    }
    u32 found = 0;
    for (u32 i = 0; i < 4; ++i) {
        Unk_DllBattle_Steps_Task *task = self->m_828[i];
        s32 h1 = 0;
        if (task && (task->*task->m_30)()) {
            found = 1;
            task = self->m_828[i];
            {
                { s32 *g_7d0 = &self->m_7D0; s32 * h2 = (s32 *) (&(*g_7d0));
                u8 * h3 = task->m_3C;
                s32 * h4 = h2;
                (*(h4)) = task->m_38;
                u8 h0 = task->m_3C[0];
                self->m_7D4[h1] = h0;
                self->m_7D4[1] = h3[1];
                u8 *list1 = task->m_3C;
                self->m_7D4[2] = list1[2];
                self->m_7D4[3] = task->m_3C[3]; }
}
        }
    }
    { Unk_DllBattle_Steps_Owner * *g_14 = &self->m_14; sub_DllBattle_0007B8AC((*g_14));
    self->m_14->vf34();
    return found; }
}
