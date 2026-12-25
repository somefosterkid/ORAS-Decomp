//! DllSparringMenu:0x00005B98 sub_DllSparringMenu_00005B98
#include "types.h"
#include "G6T4610Objects.h"

extern "C" void sub_DllSparringMenu_00005B98(Unk_SM5B98_Listener *param_1, int param_2) {
    Unk_SM5B98_Screen &self = static_cast<Unk_SM5B98_Screen &>(*param_1);
    u32 uVar1;
    if (param_2 == 1) {
        uVar1 = 2;
    } else {
        if (param_2 != 0x10) {
            if (param_2 == 0x11) {
                self.m_8c = 4;
            }
            return;
        }
        uVar1 = 3;
    }
    self.m_8c = uVar1;
}
