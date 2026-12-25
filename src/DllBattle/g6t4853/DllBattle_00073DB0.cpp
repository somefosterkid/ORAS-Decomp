//! DllBattle:0x00073DB0 _ZN22Unk_DllBattle_00017D6820f_DllBattle_00073DB0EP27Unk_DllBattle_00017D68Setup
#include "types.h"
#include "DllBattle/Unk_DllBattle_00017D68.h"
#include "DllBattle/sub_00073DE8.h"

void Unk_DllBattle_00017D68::f_DllBattle_00073DB0(Unk_DllBattle_00017D68Setup *setup) {
    u8 temp_r3;
    u8 var_r2;
    temp_r3 = setup->m_4a;
    var_r2 = 0;
    m_815 = temp_r3;
    for (;;) {
        if (m_list[var_r2] == temp_r3) {
            break;
        }
        var_r2 += 1;
        if ((u32) var_r2 >= 0xAU) {
            var_r2 = 0xA;
            break;
        }
    }
    m_816 = var_r2;
    sub_00073DE8(this, setup);
}
