//@flags: fpreg
//! 0x00379A90 sub_main_00379A90
#include "main/Unk_main_00379A90.h"
#include "main/sub_main_00379B84.h"

extern "C" void sub_main_00379A90(Unk_main_00379A90 *arg0, u8 arg1) {
    u32 var_r4;
    Unk_main_00379A90_Part *temp_r0;
    var_r4 = 0;
    do {
        temp_r0 = arg0->m_180[arg0->m_1d0][var_r4];
        if (temp_r0 != 0) {
            temp_r0->SetVisible(0);
        }
        if (arg0->m_180[arg1][var_r4] != 0) {
            arg0->m_180[arg1][var_r4]->SetVisible(1);
        }
        var_r4 += 1;
    } while (var_r4 < 3U);
    arg0->m_1d0 = arg1;
    switch (arg1) {
    default:
        return;
    case 0:
    case 1:
    case 3:
        sub_main_00379B84(arg0, arg0->m_1c8, -1);
        return;
    case 2:
    case 4:
        sub_main_00379B84(arg0, arg0->m_1cc, -1);
        return;
    case 5:
        sub_main_00379B84(arg0, arg0->m_1cc, 0);
        sub_main_00379B84(arg0, arg0->m_1cc, 1);
        sub_main_00379B84(arg0, arg0->m_1c8, 2);
        return;
    }
}
