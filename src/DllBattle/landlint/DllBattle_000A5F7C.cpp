//! DllBattle:0x000A5F7C sub_DllBattle_000A5F7C
#include "types.h"
#include "glob/Unk_data_DllBattle_0000F474.h"
extern Unk_data_DllBattle_0000F474 data_DllBattle_0000F474;
extern "C" void sub_DllBattle_000A5F7C(void) {
    for (u32 i = 0; i < 8; i++) {
        if (data_DllBattle_0000F474.m_14[i] != 0) {
            delete data_DllBattle_0000F474.m_14[i];
            data_DllBattle_0000F474.m_14[i] = 0;
        }
        if (data_DllBattle_0000F474.m_34[i] != 0) {
            delete data_DllBattle_0000F474.m_34[i];
            data_DllBattle_0000F474.m_34[i] = 0;
        }
    }
    if (data_DllBattle_0000F474.m_10 != 0) {
        delete data_DllBattle_0000F474.m_10;
        data_DllBattle_0000F474.m_10 = 0;
    }
    if (data_DllBattle_0000F474.m_c != 0) {
        delete data_DllBattle_0000F474.m_c;
        data_DllBattle_0000F474.m_c = 0;
    }
    if (data_DllBattle_0000F474.m_8 != 0) {
        delete data_DllBattle_0000F474.m_8;
        data_DllBattle_0000F474.m_8 = 0;
    }
}
