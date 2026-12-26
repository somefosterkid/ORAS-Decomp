//@flags: fpreg
//! DllBattle:0x00073110 _ZN26Unk_DllBattle_00017D68View20f_DllBattle_00073110EP26Unk_DllBattle_Obj_000754B8jh
#include "types.h"
#include "DllBattle/Unk_DllBattle_00017D68.h"

void Unk_DllBattle_00017D68View::f_DllBattle_00073110(Unk_DllBattle_Obj_000754B8 *item, u32 index, u8 type) {
    if (index >= 4) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (m_button[index].m_0 != 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    const Unk_DllBattle_00017D68Move &move = m_18->Get(index);
    Unk_DllBattle_00017D68Button &btn = m_button[index];  // needed for the match
    btn.m_b = index;
    btn.m_0 = item;
    btn.m_a = 1;
    btn.m_move = &move;
    btn.m_8 = move.m_18;
    btn.m_9 = type;
}
