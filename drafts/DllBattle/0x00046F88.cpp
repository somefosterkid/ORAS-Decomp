//! DllBattle:0x00046F88 sub_DllBattle_00046F88
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/StateTrace.h"

static __forceinline void SetStep(u32 step) {
    if (data_DllBattle_00109364.m_step != step) {
        data_DllBattle_00109364.m_step = step;
    }
}
extern "C" void sub_DllBattle_00046F88(Unk_DllBattle_vtable_000E57E0 *self) {
    SetStep(2040);
    self->m_262 = 0;
    self->m_6bc = 0;
    if (self->vf25() == 3) {
        goto rot;
    }
done:
    self->m_190->m_40 = self->m_6c4;
    return;
rot:
    switch (self->m_700) {
    case 8:
        {
            self->m_6bc = 3;
            self->m_764->m_kind6.m_cmd = 6;
            self->m_764->m_kind6.m_dir = 2;
            if (self->m_768 != 0) {
                self->m_768->m_rotate = *self->m_764;
                self->m_6c4 = 2;
                self->m_760 = self->m_768->m_member[2].m_mon;
            }
        }
        break;
    case 9:
        {
            self->m_6bc = 3;
            self->m_764->m_kind6.m_cmd = 6;
            self->m_764->m_kind6.m_dir = 1;
            {
                BtlRotationSelect * *g_768 = &self->m_768;
                if ((*g_768) != 0) {
                    self->m_768->m_rotate = *self->m_764;
                    self->m_6c4 = 1;
                    self->m_760 = self->m_768->m_member[1].m_mon;
                }
            }
        }
        break;
    default:
        {
            self->m_700 = 2;
            self->m_6c4 = 0;
            self->m_760 = self->m_768->m_member[0].m_mon;
            self->m_6bc = 0;
        }
        break;
    }
    goto done;
}
