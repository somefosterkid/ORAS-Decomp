//! DllBattle:0x00012E08 sub_DllBattle_00012E08
#include "types.h"
#include "DllBattle/Unk_DllBattle_00012E08.h"
extern "C" void sub_DllBattle_00000558(Unk_sub_main_00371D74_Arg0 *arg0, f32 a, f32 b, f32 c);
extern "C" void sub_DllBattle_00000560(void *a0, Unk_sub_main_00371D74_Arg0 *a1, void *a2);
extern "C" void sub_DllBattle_00012E08(Unk_DllBattle_00012E08 *self) {
    if (self->m_c == 0) {
        return;
    }
    Unk_DllBattle_00012E08_Info *info = self->m_0;
    if (info->m_ec) {
        sub_DllBattle_00000558(self->m_c, self->m_a8, info->m_f8, self->m_a4 + info->m_f8);
        sub_DllBattle_00000560(self->m_8, self->m_c, self->m_10);
    }
}
