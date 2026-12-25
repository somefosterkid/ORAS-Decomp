//! DllSparringMenu:0x00005B98 sub_DllSparringMenu_00005B98
#include "types.h"
#include "G6T4610Objects.h"

extern "C" void sub_DllSparringMenu_00005B98(Unk_SM5B98_Listener *listener, int value) {
    Unk_SM5B98_Screen &self = static_cast<Unk_SM5B98_Screen &>(*listener);
    u32 value2;
    if (value == 1) {
        value2 = 2;
    } else {
        if (value != 0x10) {
            if (value == 0x11) {
                self.m_8c = 4;
            }
            return;
        }
        value2 = 3;
    }
    self.m_8c = value2;
}
