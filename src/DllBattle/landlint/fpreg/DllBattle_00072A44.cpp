//@flags: fpreg
//! DllBattle:0x00072A44 sub_DllBattle_00072A44
#include "types.h"
#include "DllBattle/Unk_DllBattle_00017D68.h"

extern "C" void sub_DllBattle_00072A44(Unk_DllBattle_00017D68View *self, s32 flag, u32 index, s8 type) {
    if (index >= 4U) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (self->m_button[index].m_0 != 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    Unk_DllBattle_Obj_000754B8 **slots = data_DllBattle_001092B0.m_8;
    const Unk_DllBattle_00017D68Move &move = self->m_18->Get(index);
    Unk_DllBattle_Obj_000754B8 *obj = sub_DllBattle_000754B8(slots, flag, index, self->m_14);
    Unk_DllBattle_00017D68Button &btn = self->m_button[index];  // needed for the match
    btn.m_b = (u8) index;
    btn.m_0 = obj;
    btn.m_a = 0;
    btn.m_move = &move;
    btn.m_8 = move.m_18;
    btn.m_9 = (u8) type;
}
