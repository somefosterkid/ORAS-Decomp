//! DllBattle:0x00073DB0 _ZN22Unk_DllBattle_00017D6820f_DllBattle_00073DB0EP27Unk_DllBattle_00017D68Setup
#include "types.h"
#include "DllBattle/Unk_DllBattle_00017D68.h"
#include "DllBattle/sub_00073DE8.h"

void Unk_DllBattle_00017D68::f_DllBattle_00073DB0(Unk_DllBattle_00017D68Setup *setup) {
    u8 value;
    u8 index;
    value = setup->m_4a;
    index = 0;
    m_815 = value;
    for (;;) {
        if (m_list[index] == value) {
            break;
        }
        index += 1;
        if ((u32) index >= 0xAU) {
            index = 0xA;
            break;
        }
    }
    m_816 = index;
    sub_DllBattle_00073DE8(this, setup);
}
