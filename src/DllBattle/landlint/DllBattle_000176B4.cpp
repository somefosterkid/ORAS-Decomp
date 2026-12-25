//! DllBattle:0x000176B4 sub_DllBattle_000176B4
#include "DllBattle/Unk_DllBattle_Steps_000DBF18.h"

extern "C" s32 sub_DllBattle_000176B4(Unk_DllBattle_Steps_000DBF18 *self, u32 *step)
{
    if (*step != 0) {
        if (*step >= 0xB)
            return 1;
        if ((self->*data_DllBattle_000DBF18[*step])(&self->m_4C)) {
            self->m_4C = 0;
            ++*step;
        }
        return 0;
    }
    self->m_4C = 0;
    ++*step;
    return 0;
}
