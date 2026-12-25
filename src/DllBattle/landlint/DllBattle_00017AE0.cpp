//! DllBattle:0x00017AE0 sub_DllBattle_00017AE0
#include "types.h"
#include "DllBattle/Unk_DllBattle_00017D68.h"

//! DllBattle:0x00017AE0 sub_DllBattle_00017AE0
extern "C" s32 sub_DllBattle_00017AE0(Unk_DllBattle_00017D68 *self) {
    self->m_820 = new (self->m_heap) Unk_DllBattle_00017D68View(self, self->m_28, &self->m_group[1], self->m_heap);
    self->m_817 = 1;
    return 1;
}
